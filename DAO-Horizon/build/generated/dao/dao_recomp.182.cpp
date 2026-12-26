#include "dao_funcs.182.h"

DEFINE_REX_FUNC(sub_82218E68) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r11,r11,796
	r11.s64 = r11.s64 + 796;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r25,r7
	r25.u64 = ctx.r7.u64;
	// lwz r4,4(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mr r24,r8
	r24.u64 = ctx.r8.u64;
	// mr r23,r9
	r23.u64 = ctx.r9.u64;
	// bl 0x822187d8
	sub_822187D8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r4,r11,-23032
	ctx.r4.s64 = r11.s64 + -23032;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822204b8
	sub_822204B8(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82218f28
	if (cr6.eq) goto loc_82218F28;
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82218f28
	if (cr6.eq) goto loc_82218F28;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// addi r29,r29,-8
	r29.s64 = r29.s64 + -8;
	// addi r27,r11,-23000
	r27.s64 = r11.s64 + -23000;
	// addi r26,r10,-23020
	r26.s64 = ctx.r10.s64 + -23020;
loc_82218EDC:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a93ad8
	sub_82A93AD8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ld r5,8(r29)
	ctx.r5.u64 = REX_LOAD_U64(r29.u32 + 8);
	// bl 0x82220628
	sub_82220628(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a93ad8
	sub_82A93AD8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwzu r5,16(r29)
	ea = 16 + r29.u32;
	ctx.r5.u64 = REX_LOAD_U32(ea);
	r29.u32 = ea;
	// bl 0x822204b8
	sub_822204B8(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(r30.u32, r28.u32, xer);
	// blt cr6,0x82218edc
	if (cr6.lt) goto loc_82218EDC;
loc_82218F28:
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x822177a8
	sub_822177A8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,-22948
	ctx.r4.s64 = r11.s64 + -22948;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822204b8
	sub_822204B8(ctx, base);
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82218938
	sub_82218938(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_8221FAA0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r11,-22056
	ctx.r3.s64 = r11.s64 + -22056;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82220160) {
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
	// lwz r11,48(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x822201ec
	if (cr6.eq) goto loc_822201EC;
	// bl 0x822142f0
	sub_822142F0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r30,12
	ctx.r4.s64 = r30.s64 + 12;
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r30,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r30.u32);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// lwz r11,52(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 52);
	// stw r3,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r3.u32);
	// stw r3,52(r31)
	REX_STORE_U32(r31.u32 + 52, ctx.r3.u32);
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// stw r3,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r3.u32);
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// add r10,r30,r10
	ctx.r10.u64 = r30.u64 + ctx.r10.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r10,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// stw r11,56(r31)
	REX_STORE_U32(r31.u32 + 56, r11.u32);
loc_822201EC:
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

DEFINE_REX_FUNC(sub_82226368) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-4
	ctx.r3.s64 = ctx.r3.s64 + -4;
	// b 0x822191f0
	sub_822191F0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822263C8) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-8
	ctx.r3.s64 = ctx.r3.s64 + -8;
	// b 0x82221b38
	sub_82221B38(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822270F8) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r26,r7
	r26.u64 = ctx.r7.u64;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x822271b8
	if (!cr6.eq) goto loc_822271B8;
	// addi r11,r5,8
	r11.s64 = ctx.r5.s64 + 8;
	// rlwinm r30,r11,5,0,26
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// bl 0x822142f0
	sub_822142F0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8221fe00
	sub_8221FE00(ctx, base);
	// lis r11,-31958
	r11.s64 = -2094399488;
	// lwz r3,-26084(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + -26084);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x822274b0
	sub_822274B0(ctx, base);
	// bl 0x822142f0
	sub_822142F0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// b 0x822272ac
	goto loc_822272AC;
loc_822271B8:
	// addi r11,r31,9
	r11.s64 = r31.s64 + 9;
	// rlwinm r30,r11,5,0,26
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// bl 0x822142f0
	sub_822142F0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8221fe00
	sub_8221FE00(ctx, base);
	// bl 0x822142f0
	sub_822142F0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,2
	ctx.r5.s64 = 2;
	// rlwinm r4,r31,4,0,27
	ctx.r4.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8222723c
	if (cr6.eq) goto loc_8222723C;
	// addi r9,r29,-8
	ctx.r9.s64 = r29.s64 + -8;
	// mtctr r31
	ctr.u64 = r31.u64;
	// addi r10,r28,-4
	ctx.r10.s64 = r28.s64 + -4;
	// addi r11,r3,-8
	r11.s64 = ctx.r3.s64 + -8;
loc_82227228:
	// lwzu r8,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r8.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stw r8,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r8.u32);
	// ldu r8,8(r9)
	ea = 8 + ctx.r9.u32;
	ctx.r8.u64 = REX_LOAD_U64(ea);
	ctx.r9.u32 = ea;
	// stdu r8,16(r11)
	ea = 16 + r11.u32;
	REX_STORE_U64(ea, ctx.r8.u64);
	r11.u32 = ea;
	// bdnz 0x82227228
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82227228;
loc_8222723C:
	// lis r11,-31958
	r11.s64 = -2094399488;
	// lwz r3,-26084(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + -26084);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x822274b0
	sub_822274B0(ctx, base);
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
	// bl 0x822142f0
	sub_822142F0(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
loc_822272AC:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8221fed0
	sub_8221FED0(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_822382D0) {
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
	// stwu r1,-416(r1)
	ea = -416 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lwz r3,32(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 32);
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x822384dc
	if (!cr6.eq) goto loc_822384DC;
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
	sub_822206D0(ctx, base);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// li r11,1
	r11.s64 = 1;
	// stb r3,88(r1)
	REX_STORE_U8(ctx.r1.u32 + 88, ctx.r3.u8);
	// addi r10,r10,-21896
	ctx.r10.s64 = ctx.r10.s64 + -21896;
	// std r31,128(r1)
	REX_STORE_U64(ctx.r1.u32 + 128, r31.u64);
	// li r9,1970
	ctx.r9.s64 = 1970;
	// stw r31,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r31.u32);
	// stw r10,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stb r11,152(r1)
	REX_STORE_U8(ctx.r1.u32 + 152, r11.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r11,153(r1)
	REX_STORE_U8(ctx.r1.u32 + 153, r11.u8);
	// sth r9,154(r1)
	REX_STORE_U16(ctx.r1.u32 + 154, ctx.r9.u16);
	// stb r31,156(r1)
	REX_STORE_U8(ctx.r1.u32 + 156, r31.u8);
	// stb r31,157(r1)
	REX_STORE_U8(ctx.r1.u32 + 157, r31.u8);
	// stb r31,158(r1)
	REX_STORE_U8(ctx.r1.u32 + 158, r31.u8);
	// stb r31,96(r1)
	REX_STORE_U8(ctx.r1.u32 + 96, r31.u8);
	// stw r31,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, r31.u32);
	// stb r31,160(r1)
	REX_STORE_U8(ctx.r1.u32 + 160, r31.u8);
	// bl 0x82213848
	sub_82213848(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x822384d8
	if (cr0.eq) goto loc_822384D8;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// addi r25,r28,144
	r25.s64 = r28.s64 + 144;
	// addi r27,r11,-16792
	r27.s64 = r11.s64 + -16792;
	// addi r26,r10,-16776
	r26.s64 = ctx.r10.s64 + -16776;
loc_8223837C:
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// ld r5,128(r1)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r1.u32 + 128);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// beq 0x822383f4
	if (cr0.eq) goto loc_822383F4;
	// bl 0x82234668
	sub_82234668(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822384c4
	if (cr0.eq) goto loc_822384C4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82233630
	sub_82233630(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x822384c4
	if (cr0.eq) goto loc_822384C4;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r24,96(r30)
	r24.u64 = REX_LOAD_U32(r30.u32 + 96);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r3,r24
	cr6.compare<int32_t>(ctx.r3.s32, r24.s32, xer);
	// bge cr6,0x822384c4
	if (!cr6.lt) goto loc_822384C4;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r4,96(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 96);
	// bl 0x82232350
	sub_82232350(ctx, base);
	// b 0x822384c4
	goto loc_822384C4;
loc_822383F4:
	// addi r11,r1,320
	r11.s64 = ctx.r1.s64 + 320;
	// stw r26,192(r1)
	REX_STORE_U32(ctx.r1.u32 + 192, r26.u32);
	// stw r27,316(r1)
	REX_STORE_U32(ctx.r1.u32 + 316, r27.u32);
	// addi r10,r1,320
	ctx.r10.s64 = ctx.r1.s64 + 320;
	// std r31,296(r1)
	REX_STORE_U64(ctx.r1.u32 + 296, r31.u64);
	// addi r9,r1,320
	ctx.r9.s64 = ctx.r1.s64 + 320;
	// stw r31,304(r1)
	REX_STORE_U32(ctx.r1.u32 + 304, r31.u32);
	// li r8,-1
	ctx.r8.s64 = -1;
	// stw r31,0(r11)
	REX_STORE_U32(r11.u32 + 0, r31.u32);
	// stw r31,4(r11)
	REX_STORE_U32(r11.u32 + 4, r31.u32);
	// stw r10,320(r1)
	REX_STORE_U32(ctx.r1.u32 + 320, ctx.r10.u32);
	// stw r9,324(r1)
	REX_STORE_U32(ctx.r1.u32 + 324, ctx.r9.u32);
	// stb r31,196(r1)
	REX_STORE_U8(ctx.r1.u32 + 196, r31.u8);
	// stb r31,228(r1)
	REX_STORE_U8(ctx.r1.u32 + 228, r31.u8);
	// stb r31,260(r1)
	REX_STORE_U8(ctx.r1.u32 + 260, r31.u8);
	// stw r8,312(r1)
	REX_STORE_U32(ctx.r1.u32 + 312, ctx.r8.u32);
	// bl 0x82234668
	sub_82234668(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822384bc
	if (cr0.eq) goto loc_822384BC;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82233630
	sub_82233630(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x822384bc
	if (cr0.eq) goto loc_822384BC;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r1,196
	ctx.r3.s64 = ctx.r1.s64 + 196;
	// bl 0x82a94828
	sub_82A94828(ctx, base);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// lwz r4,96(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 96);
	// bl 0x82232350
	sub_82232350(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// addi r10,r1,296
	ctx.r10.s64 = ctx.r1.s64 + 296;
	// li r3,152
	ctx.r3.s64 = 152;
	// addi r29,r28,148
	r29.s64 = r28.s64 + 148;
	// ld r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U64(r11.u32 + 0);
	// std r9,0(r10)
	REX_STORE_U64(ctx.r10.u32 + 0, ctx.r9.u64);
	// ld r11,8(r11)
	r11.u64 = REX_LOAD_U64(r11.u32 + 8);
	// std r11,8(r10)
	REX_STORE_U64(ctx.r10.u32 + 8, r11.u64);
	// bl 0x82214348
	sub_82214348(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addic. r3,r3,8
	xer.ca = ctx.r3.u32 > 4294967287;
	ctx.r3.s64 = ctx.r3.s64 + 8;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x822384a4
	if (cr0.eq) goto loc_822384A4;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// bl 0x8223a030
	sub_8223A030(ctx, base);
loc_822384A4:
	// stw r29,0(r30)
	REX_STORE_U32(r30.u32 + 0, r29.u32);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// stw r11,4(r30)
	REX_STORE_U32(r30.u32 + 4, r11.u32);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// stw r30,0(r11)
	REX_STORE_U32(r11.u32 + 0, r30.u32);
	// stw r30,4(r29)
	REX_STORE_U32(r29.u32 + 4, r30.u32);
loc_822384BC:
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x822314c0
	sub_822314C0(ctx, base);
loc_822384C4:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82213848
	sub_82213848(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8223837c
	if (!cr0.eq) goto loc_8223837C;
loc_822384D8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822384DC:
	// bl 0x82233150
	sub_82233150(ctx, base);
	// lis r11,-32220
	r11.s64 = -2111569920;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,-18392
	ctx.r4.s64 = r11.s64 + -18392;
	// addi r3,r28,160
	ctx.r3.s64 = r28.s64 + 160;
	// bl 0x82239b40
	sub_82239B40(ctx, base);
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_8225A780) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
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
	// stfs f0,0(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// stfs f0,4(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// stfs f0,8(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// stfs f13,12(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8225F978) {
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
	// mulli r3,r4,68
	ctx.r3.s64 = static_cast<int64_t>(ctx.r4.u64 * static_cast<uint64_t>(68));
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// bne 0x8225f9a4
	if (!cr0.eq) goto loc_8225F9A4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8225fa38
	goto loc_8225FA38;
loc_8225F9A4:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// stw r30,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8225f9c0
	if (!cr6.eq) goto loc_8225F9C0;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x8225f9cc
	goto loc_8225F9CC;
loc_8225F9C0:
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
loc_8225F9CC:
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r11,r11,r4
	r11.u64 = ctx.r4.u64 - r11.u64;
	// srawi r11,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	r11.s64 = r11.s32 >> 3;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x8225f9fc
	if (!cr6.lt) goto loc_8225F9FC;
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x8225f9f0
	if (cr0.eq) goto loc_8225F9F0;
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,0(r4)
	REX_STORE_U64(ctx.r4.u32 + 0, r11.u64);
loc_8225F9F0:
	// addi r11,r4,8
	r11.s64 = ctx.r4.s64 + 8;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x8225fa0c
	goto loc_8225FA0C;
loc_8225F9FC:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826a4050
	sub_826A4050(ctx, base);
loc_8225FA0C:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x8225fa30
	if (cr6.eq) goto loc_8225FA30;
	// mr r11,r29
	r11.u64 = r29.u64;
	// mtctr r30
	ctr.u64 = r30.u64;
loc_8225FA20:
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// addi r11,r11,68
	r11.s64 = r11.s64 + 68;
	// bdnz 0x8225fa20
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8225FA20;
loc_8225FA30:
	// stw r10,20(r31)
	REX_STORE_U32(r31.u32 + 20, ctx.r10.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_8225FA38:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8226CB20) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// std r4,24(r1)
	REX_STORE_U64(ctx.r1.u32 + 24, ctx.r4.u64);
	// li r8,1
	ctx.r8.s64 = 1;
	// std r6,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, ctx.r6.u64);
	// std r5,-8(r1)
	REX_STORE_U64(ctx.r1.u32 + -8, ctx.r5.u64);
	// lwz r9,-12(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// lwz r11,-16(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + -16);
	// lwz r7,-4(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + -4);
	// lwz r6,-8(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
loc_8226CB40:
	// lwz r10,24(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 24);
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, xer);
	// bne cr6,0x8226cb5c
	if (!cr6.eq) goto loc_8226CB5C;
	// lwz r10,28(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// beq cr6,0x8226cb60
	if (cr6.eq) goto loc_8226CB60;
loc_8226CB5C:
	// li r10,0
	ctx.r10.s64 = 0;
loc_8226CB60:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8226cbcc
	if (!cr0.eq) goto loc_8226CBCC;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x8226cb78
	if (cr6.eq) goto loc_8226CB78;
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// b 0x8226cb80
	goto loc_8226CB80;
loc_8226CB78:
	// addi r6,r6,-4
	ctx.r6.s64 = ctx.r6.s64 + -4;
	// li r7,31
	ctx.r7.s64 = 31;
loc_8226CB80:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8226cb90
	if (cr6.eq) goto loc_8226CB90;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// b 0x8226cb9c
	goto loc_8226CB9C;
loc_8226CB90:
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// li r9,31
	ctx.r9.s64 = 31;
	// stw r11,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, r11.u32);
loc_8226CB9C:
	// lwz r10,0(r6)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// slw r5,r8,r7
	ctx.r5.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r7.u8 & 0x3F));
	// and. r10,r5,r10
	ctx.r10.u64 = ctx.r5.u64 & ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r9,-12(r1)
	REX_STORE_U32(ctx.r1.u32 + -12, ctx.r9.u32);
	// slw r5,r8,r9
	ctx.r5.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r9.u8 & 0x3F));
	// beq 0x8226cbc0
	if (cr0.eq) goto loc_8226CBC0;
	// or r10,r5,r10
	ctx.r10.u64 = ctx.r5.u64 | ctx.r10.u64;
	// b 0x8226cbc4
	goto loc_8226CBC4;
loc_8226CBC0:
	// andc r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 & ~ctx.r5.u64;
loc_8226CBC4:
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// b 0x8226cb40
	goto loc_8226CB40;
loc_8226CBCC:
	// ld r11,-16(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// std r11,0(r3)
	REX_STORE_U64(ctx.r3.u32 + 0, r11.u64);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82274C38) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -64, f31.u64);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lfs f0,224(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 224);
	f0.f64 = double(temp.f32);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// addi r30,r5,224
	r30.s64 = ctx.r5.s64 + 224;
	// lfs f31,-27328(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f31.f64 = double(temp.f32);
	// addi r31,r11,-27328
	r31.s64 = r11.s64 + -27328;
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// ble cr6,0x82274ea4
	if (!cr6.gt) goto loc_82274EA4;
	// lfs f0,228(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 228);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// ble cr6,0x82274ea4
	if (!cr6.gt) goto loc_82274EA4;
	// lfs f0,232(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 232);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// ble cr6,0x82274ea4
	if (!cr6.gt) goto loc_82274EA4;
	// li r3,120
	ctx.r3.s64 = 120;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82274da4
	if (cr0.eq) goto loc_82274DA4;
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lfs f13,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// li r10,2
	ctx.r10.s64 = 2;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r10,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// stfs f31,52(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// stfs f31,48(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// lis r10,18
	ctx.r10.s64 = 1179648;
	// stfs f31,44(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// addi r9,r9,-5952
	ctx.r9.s64 = ctx.r9.s64 + -5952;
	// lfs f0,-3140(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -3140);
	f0.f64 = double(temp.f32);
	// li r11,0
	r11.s64 = 0;
	// stfs f0,8(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// ori r8,r10,8
	ctx.r8.u64 = ctx.r10.u64 | 8;
	// stfs f31,12(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// addi r10,r3,8
	ctx.r10.s64 = ctx.r3.s64 + 8;
	// stfs f31,16(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stfs f31,20(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// stfs f0,24(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// stfs f31,28(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// stfs f31,32(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// stfs f31,36(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// stfs f0,40(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// stfs f0,8(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// stfs f31,12(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// stfs f31,16(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// stfs f31,20(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// stfs f0,24(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// stfs f31,28(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// stfs f31,32(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// stfs f31,36(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// stfs f0,40(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// stfs f31,52(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// stfs f31,48(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// stfs f31,44(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stfs f0,8(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// stfs f31,12(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// stfs f31,16(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// stfs f31,20(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// stfs f0,24(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// stfs f31,28(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// stfs f31,32(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// stfs f31,36(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// stfs f0,40(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// stfs f31,52(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// stfs f31,48(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// stfs f31,44(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// stw r8,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, ctx.r8.u32);
	// stfs f13,76(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 76, temp.u32);
	// sth r11,60(r3)
	REX_STORE_U16(ctx.r3.u32 + 60, r11.u16);
	// stfs f0,68(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 68, temp.u32);
	// sth r11,62(r3)
	REX_STORE_U16(ctx.r3.u32 + 62, r11.u16);
	// stfs f13,72(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 72, temp.u32);
	// stw r11,64(r3)
	REX_STORE_U32(ctx.r3.u32 + 64, r11.u32);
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
	// stfs f31,116(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 116, temp.u32);
	// stfs f31,112(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 112, temp.u32);
	// stfs f31,108(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 108, temp.u32);
	// b 0x82274da8
	goto loc_82274DA8;
loc_82274DA4:
	// li r31,0
	r31.s64 = 0;
loc_82274DA8:
	// lwz r11,40(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 40);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82274e14
	if (!cr6.gt) goto loc_82274E14;
	// addi r3,r11,1
	ctx.r3.s64 = r11.s64 + 1;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r28,r3
	r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// beq 0x82274e14
	if (cr0.eq) goto loc_82274E14;
	// addi r4,r29,20
	ctx.r4.s64 = r29.s64 + 20;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261d4a0
	sub_8261D4A0(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, xer);
	// blt cr6,0x82274de4
	if (cr6.lt) goto loc_82274DE4;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82274de8
	goto loc_82274DE8;
loc_82274DE4:
	// addi r11,r3,4
	r11.s64 = ctx.r3.s64 + 4;
loc_82274DE8:
	// addi r10,r28,-1
	ctx.r10.s64 = r28.s64 + -1;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_82274DF0:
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
	// bne 0x82274df0
	if (!cr0.eq) goto loc_82274DF0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// stw r28,84(r31)
	REX_STORE_U32(r31.u32 + 84, r28.u32);
loc_82274E14:
	// lbz r11,40(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 40);
	// li r10,7
	ctx.r10.s64 = 7;
	// lwz r9,56(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 56);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	r11.u64 = r11.u64 & ctx.r10.u64;
	// or r11,r11,r9
	r11.u64 = r11.u64 | ctx.r9.u64;
	// stw r11,56(r31)
	REX_STORE_U32(r31.u32 + 56, r11.u32);
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,108(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 108, temp.u32);
	// stfs f13,112(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 112, temp.u32);
	// stfs f12,116(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 116, temp.u32);
	// bl 0x82277ca8
	sub_82277CA8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x822777d0
	sub_822777D0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// li r5,36
	ctx.r5.s64 = 36;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lfs f0,36(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 36);
	f0.f64 = double(temp.f32);
	// stfs f0,44(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 44, temp.u32);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// lfs f0,40(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 40);
	f0.f64 = double(temp.f32);
	// stfs f0,48(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 48, temp.u32);
	// lfs f0,44(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 44);
	f0.f64 = double(temp.f32);
	// stfs f0,52(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 52, temp.u32);
	// bl 0x825900d0
	sub_825900D0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82274ea8
	goto loc_82274EA8;
loc_82274EA4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82274EA8:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_822AA268) {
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
	// bl 0x8251ddc0
	sub_8251DDC0(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x822aa2e4
	if (cr0.eq) goto loc_822AA2E4;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8251cfc0
	sub_8251CFC0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x822aa2e4
	if (!cr0.eq) goto loc_822AA2E4;
	// lwz r4,124(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 124);
	// lwz r30,88(r30)
	r30.u64 = REX_LOAD_U32(r30.u32 + 88);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x822aa2bc
	if (cr6.eq) goto loc_822AA2BC;
	// cmplw cr6,r4,r30
	cr6.compare<uint32_t>(ctx.r4.u32, r30.u32, xer);
	// beq cr6,0x822aa2bc
	if (cr6.eq) goto loc_822AA2BC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8251d830
	sub_8251D830(ctx, base);
loc_822AA2BC:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8251d940
	sub_8251D940(ctx, base);
	// stw r30,124(r31)
	REX_STORE_U32(r31.u32 + 124, r30.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8251da30
	sub_8251DA30(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x822aa2e8
	goto loc_822AA2E8;
loc_822AA2E4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822AA2E8:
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

DEFINE_REX_FUNC(sub_822B3DE8) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// bl 0x826cb7a8
	sub_826CB7A8(ctx, base);
	// lwz r29,76(r30)
	r29.u64 = REX_LOAD_U32(r30.u32 + 76);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lbz r11,0(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// beq cr6,0x822b3e1c
	if (cr6.eq) goto loc_822B3E1C;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x822b3e90
	goto loc_822B3E90;
loc_822B3E1C:
	// lis r31,-31954
	r31.s64 = -2094137344;
	// lwz r3,8396(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8396);
	// bl 0x822955d8
	sub_822955D8(ctx, base);
	// lwz r11,1(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 1);
	// lwz r10,76(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 76);
	// addi r29,r11,-5
	r29.s64 = r11.s64 + -5;
	// lwz r3,8396(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8396);
	// addi r4,r10,5
	ctx.r4.s64 = ctx.r10.s64 + 5;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// bl 0x82292f80
	sub_82292F80(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// lwz r3,8396(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8396);
	// beq 0x822b3e5c
	if (cr0.eq) goto loc_822B3E5C;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82295228
	sub_82295228(ctx, base);
	// b 0x822b3e60
	goto loc_822B3E60;
loc_822B3E5C:
	// bl 0x822955d8
	sub_822955D8(ctx, base);
loc_822B3E60:
	// lwz r9,80(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 80);
	// addi r11,r29,5
	r11.s64 = r29.s64 + 5;
	// lwz r10,76(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 76);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// subf r5,r11,r9
	ctx.r5.u64 = ctx.r9.u64 - r11.u64;
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x8270ff98
	sub_8270FF98(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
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
loc_822B3E90:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_822B8C78) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,18
	ctx.r4.s64 = 18;
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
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

DEFINE_REX_FUNC(sub_822BE1B8) {
	REX_FUNC_PROLOGUE();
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
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x825d7e08
	sub_825D7E08(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// addi r11,r11,13528
	r11.s64 = r11.s64 + 13528;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r10,r10,13924
	ctx.r10.s64 = ctx.r10.s64 + 13924;
	// addi r9,r9,13936
	ctx.r9.s64 = ctx.r9.s64 + 13936;
	// addi r11,r8,14028
	r11.s64 = ctx.r8.s64 + 14028;
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// stw r9,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r9.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,316
	ctx.r3.s64 = r31.s64 + 316;
	// bl 0x8261eff0
	sub_8261EFF0(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// addi r27,r11,-7876
	r27.s64 = r11.s64 + -7876;
	// li r30,0
	r30.s64 = 0;
	// addi r26,r10,1504
	r26.s64 = ctx.r10.s64 + 1504;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stw r30,372(r31)
	REX_STORE_U32(r31.u32 + 372, r30.u32);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stw r27,364(r31)
	REX_STORE_U32(r31.u32 + 364, r27.u32);
	// addi r25,r9,1596
	r25.s64 = ctx.r9.s64 + 1596;
	// stw r30,368(r31)
	REX_STORE_U32(r31.u32 + 368, r30.u32);
	// addi r24,r11,-1616
	r24.s64 = r11.s64 + -1616;
	// stw r26,360(r31)
	REX_STORE_U32(r31.u32 + 360, r26.u32);
	// addi r23,r10,-1524
	r23.s64 = ctx.r10.s64 + -1524;
	// stw r25,364(r31)
	REX_STORE_U32(r31.u32 + 364, r25.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stb r30,388(r31)
	REX_STORE_U8(r31.u32 + 388, r30.u8);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stw r30,384(r31)
	REX_STORE_U32(r31.u32 + 384, r30.u32);
	// stw r27,380(r31)
	REX_STORE_U32(r31.u32 + 380, r27.u32);
	// addi r9,r11,15288
	ctx.r9.s64 = r11.s64 + 15288;
	// stw r24,376(r31)
	REX_STORE_U32(r31.u32 + 376, r24.u32);
	// addi r8,r10,15380
	ctx.r8.s64 = ctx.r10.s64 + 15380;
	// stw r23,380(r31)
	REX_STORE_U32(r31.u32 + 380, r23.u32);
	// addi r11,r31,360
	r11.s64 = r31.s64 + 360;
	// stw r30,408(r31)
	REX_STORE_U32(r31.u32 + 408, r30.u32);
	// addi r10,r31,376
	ctx.r10.s64 = r31.s64 + 376;
	// stw r30,404(r31)
	REX_STORE_U32(r31.u32 + 404, r30.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r27,400(r31)
	REX_STORE_U32(r31.u32 + 400, r27.u32);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// stw r9,396(r31)
	REX_STORE_U32(r31.u32 + 396, ctx.r9.u32);
	// addi r9,r31,396
	ctx.r9.s64 = r31.s64 + 396;
	// stw r8,400(r31)
	REX_STORE_U32(r31.u32 + 400, ctx.r8.u32);
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// addi r11,r9,4
	r11.s64 = ctx.r9.s64 + 4;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,412
	ctx.r3.s64 = r31.s64 + 412;
	// bl 0x8228ab00
	sub_8228AB00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r11,r31,452
	r11.s64 = r31.s64 + 452;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stb r30,464(r31)
	REX_STORE_U8(r31.u32 + 464, r30.u8);
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r30,460(r31)
	REX_STORE_U32(r31.u32 + 460, r30.u32);
	// stw r27,456(r31)
	REX_STORE_U32(r31.u32 + 456, r27.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r24,452(r31)
	REX_STORE_U32(r31.u32 + 452, r24.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stw r23,456(r31)
	REX_STORE_U32(r31.u32 + 456, r23.u32);
	// addi r10,r10,14048
	ctx.r10.s64 = ctx.r10.s64 + 14048;
	// addi r9,r9,14140
	ctx.r9.s64 = ctx.r9.s64 + 14140;
	// stw r30,480(r31)
	REX_STORE_U32(r31.u32 + 480, r30.u32);
	// stw r27,472(r31)
	REX_STORE_U32(r31.u32 + 472, r27.u32);
	// addi r11,r11,-7840
	r11.s64 = r11.s64 + -7840;
	// stw r30,476(r31)
	REX_STORE_U32(r31.u32 + 476, r30.u32);
	// stw r10,468(r31)
	REX_STORE_U32(r31.u32 + 468, ctx.r10.u32);
	// stw r9,472(r31)
	REX_STORE_U32(r31.u32 + 472, ctx.r9.u32);
	// stw r11,484(r31)
	REX_STORE_U32(r31.u32 + 484, r11.u32);
	// addi r29,r31,484
	r29.s64 = r31.s64 + 484;
	// stw r30,500(r31)
	REX_STORE_U32(r31.u32 + 500, r30.u32);
	// addi r11,r31,468
	r11.s64 = r31.s64 + 468;
	// stw r30,504(r31)
	REX_STORE_U32(r31.u32 + 504, r30.u32);
	// addi r3,r29,12
	ctx.r3.s64 = r29.s64 + 12;
	// stw r30,508(r31)
	REX_STORE_U32(r31.u32 + 508, r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r30,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// stw r30,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r30.u32);
	// bl 0x823fbc90
	sub_823FBC90(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stw r27,488(r31)
	REX_STORE_U32(r31.u32 + 488, r27.u32);
	// addi r11,r11,13408
	r11.s64 = r11.s64 + 13408;
	// stw r30,492(r31)
	REX_STORE_U32(r31.u32 + 492, r30.u32);
	// addi r10,r10,13500
	ctx.r10.s64 = ctx.r10.s64 + 13500;
	// stw r11,484(r31)
	REX_STORE_U32(r31.u32 + 484, r11.u32);
	// addi r3,r31,556
	ctx.r3.s64 = r31.s64 + 556;
	// stw r10,488(r31)
	REX_STORE_U32(r31.u32 + 488, ctx.r10.u32);
	// addi r11,r29,4
	r11.s64 = r29.s64 + 4;
	// stw r30,520(r31)
	REX_STORE_U32(r31.u32 + 520, r30.u32);
	// stw r30,524(r31)
	REX_STORE_U32(r31.u32 + 524, r30.u32);
	// stw r30,528(r31)
	REX_STORE_U32(r31.u32 + 528, r30.u32);
	// stw r30,536(r31)
	REX_STORE_U32(r31.u32 + 536, r30.u32);
	// stw r30,540(r31)
	REX_STORE_U32(r31.u32 + 540, r30.u32);
	// stw r30,544(r31)
	REX_STORE_U32(r31.u32 + 544, r30.u32);
	// bl 0x822c8cb8
	sub_822C8CB8(ctx, base);
	// addi r3,r31,572
	ctx.r3.s64 = r31.s64 + 572;
	// bl 0x822c8cb8
	sub_822C8CB8(ctx, base);
	// addi r3,r31,596
	ctx.r3.s64 = r31.s64 + 596;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r31,624
	ctx.r3.s64 = r31.s64 + 624;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// stw r30,660(r31)
	REX_STORE_U32(r31.u32 + 660, r30.u32);
	// stw r30,664(r31)
	REX_STORE_U32(r31.u32 + 664, r30.u32);
	// addi r3,r31,712
	ctx.r3.s64 = r31.s64 + 712;
	// stw r30,668(r31)
	REX_STORE_U32(r31.u32 + 668, r30.u32);
	// stw r30,676(r31)
	REX_STORE_U32(r31.u32 + 676, r30.u32);
	// stw r30,680(r31)
	REX_STORE_U32(r31.u32 + 680, r30.u32);
	// stw r30,684(r31)
	REX_STORE_U32(r31.u32 + 684, r30.u32);
	// stw r30,692(r31)
	REX_STORE_U32(r31.u32 + 692, r30.u32);
	// stw r30,696(r31)
	REX_STORE_U32(r31.u32 + 696, r30.u32);
	// stw r30,700(r31)
	REX_STORE_U32(r31.u32 + 700, r30.u32);
	// bl 0x822c8cb8
	sub_822C8CB8(ctx, base);
	// addi r3,r31,728
	ctx.r3.s64 = r31.s64 + 728;
	// bl 0x822c8cb8
	sub_822C8CB8(ctx, base);
	// stb r30,760(r31)
	REX_STORE_U8(r31.u32 + 760, r30.u8);
	// stw r30,756(r31)
	REX_STORE_U32(r31.u32 + 756, r30.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stw r27,752(r31)
	REX_STORE_U32(r31.u32 + 752, r27.u32);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stw r24,748(r31)
	REX_STORE_U32(r31.u32 + 748, r24.u32);
	// addi r8,r11,1840
	ctx.r8.s64 = r11.s64 + 1840;
	// stw r23,752(r31)
	REX_STORE_U32(r31.u32 + 752, r23.u32);
	// addi r7,r10,1932
	ctx.r7.s64 = ctx.r10.s64 + 1932;
	// stb r30,776(r31)
	REX_STORE_U8(r31.u32 + 776, r30.u8);
	// addi r11,r31,748
	r11.s64 = r31.s64 + 748;
	// stw r30,772(r31)
	REX_STORE_U32(r31.u32 + 772, r30.u32);
	// addi r10,r31,764
	ctx.r10.s64 = r31.s64 + 764;
	// stw r27,768(r31)
	REX_STORE_U32(r31.u32 + 768, r27.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r24,764(r31)
	REX_STORE_U32(r31.u32 + 764, r24.u32);
	// addi r9,r31,780
	ctx.r9.s64 = r31.s64 + 780;
	// stw r23,768(r31)
	REX_STORE_U32(r31.u32 + 768, r23.u32);
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// stw r30,792(r31)
	REX_STORE_U32(r31.u32 + 792, r30.u32);
	// stw r30,788(r31)
	REX_STORE_U32(r31.u32 + 788, r30.u32);
	// stw r27,784(r31)
	REX_STORE_U32(r31.u32 + 784, r27.u32);
	// stw r8,780(r31)
	REX_STORE_U32(r31.u32 + 780, ctx.r8.u32);
	// addi r8,r31,796
	ctx.r8.s64 = r31.s64 + 796;
	// stw r7,784(r31)
	REX_STORE_U32(r31.u32 + 784, ctx.r7.u32);
	// stw r30,808(r31)
	REX_STORE_U32(r31.u32 + 808, r30.u32);
	// stw r30,804(r31)
	REX_STORE_U32(r31.u32 + 804, r30.u32);
	// stw r27,800(r31)
	REX_STORE_U32(r31.u32 + 800, r27.u32);
	// stw r26,796(r31)
	REX_STORE_U32(r31.u32 + 796, r26.u32);
	// stw r25,800(r31)
	REX_STORE_U32(r31.u32 + 800, r25.u32);
	// stb r30,824(r31)
	REX_STORE_U8(r31.u32 + 824, r30.u8);
	// stw r30,820(r31)
	REX_STORE_U32(r31.u32 + 820, r30.u32);
	// stw r27,816(r31)
	REX_STORE_U32(r31.u32 + 816, r27.u32);
	// addi r11,r9,4
	r11.s64 = ctx.r9.s64 + 4;
	// stw r24,812(r31)
	REX_STORE_U32(r31.u32 + 812, r24.u32);
	// addi r11,r8,4
	r11.s64 = ctx.r8.s64 + 4;
	// stw r23,816(r31)
	REX_STORE_U32(r31.u32 + 816, r23.u32);
	// addi r11,r31,812
	r11.s64 = r31.s64 + 812;
	// stb r30,840(r31)
	REX_STORE_U8(r31.u32 + 840, r30.u8);
	// addi r10,r31,828
	ctx.r10.s64 = r31.s64 + 828;
	// stw r30,836(r31)
	REX_STORE_U32(r31.u32 + 836, r30.u32);
	// addi r9,r31,844
	ctx.r9.s64 = r31.s64 + 844;
	// stw r27,832(r31)
	REX_STORE_U32(r31.u32 + 832, r27.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r24,828(r31)
	REX_STORE_U32(r31.u32 + 828, r24.u32);
	// addi r8,r31,860
	ctx.r8.s64 = r31.s64 + 860;
	// stw r23,832(r31)
	REX_STORE_U32(r31.u32 + 832, r23.u32);
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// stb r30,856(r31)
	REX_STORE_U8(r31.u32 + 856, r30.u8);
	// addi r7,r31,876
	ctx.r7.s64 = r31.s64 + 876;
	// stw r30,852(r31)
	REX_STORE_U32(r31.u32 + 852, r30.u32);
	// addi r11,r9,4
	r11.s64 = ctx.r9.s64 + 4;
	// stw r27,848(r31)
	REX_STORE_U32(r31.u32 + 848, r27.u32);
	// addi r6,r31,892
	ctx.r6.s64 = r31.s64 + 892;
	// stw r24,844(r31)
	REX_STORE_U32(r31.u32 + 844, r24.u32);
	// addi r11,r8,4
	r11.s64 = ctx.r8.s64 + 4;
	// stw r23,848(r31)
	REX_STORE_U32(r31.u32 + 848, r23.u32);
	// addi r5,r31,908
	ctx.r5.s64 = r31.s64 + 908;
	// stw r30,872(r31)
	REX_STORE_U32(r31.u32 + 872, r30.u32);
	// addi r11,r7,4
	r11.s64 = ctx.r7.s64 + 4;
	// stw r30,868(r31)
	REX_STORE_U32(r31.u32 + 868, r30.u32);
	// addi r4,r31,924
	ctx.r4.s64 = r31.s64 + 924;
	// stw r27,864(r31)
	REX_STORE_U32(r31.u32 + 864, r27.u32);
	// addi r11,r6,4
	r11.s64 = ctx.r6.s64 + 4;
	// stw r26,860(r31)
	REX_STORE_U32(r31.u32 + 860, r26.u32);
	// addi r3,r31,940
	ctx.r3.s64 = r31.s64 + 940;
	// stw r25,864(r31)
	REX_STORE_U32(r31.u32 + 864, r25.u32);
	// addi r11,r5,4
	r11.s64 = ctx.r5.s64 + 4;
	// stb r30,888(r31)
	REX_STORE_U8(r31.u32 + 888, r30.u8);
	// addi r11,r4,4
	r11.s64 = ctx.r4.s64 + 4;
	// stw r30,884(r31)
	REX_STORE_U32(r31.u32 + 884, r30.u32);
	// addi r29,r31,956
	r29.s64 = r31.s64 + 956;
	// stw r27,880(r31)
	REX_STORE_U32(r31.u32 + 880, r27.u32);
	// addi r11,r3,4
	r11.s64 = ctx.r3.s64 + 4;
	// stw r24,876(r31)
	REX_STORE_U32(r31.u32 + 876, r24.u32);
	// addi r28,r31,972
	r28.s64 = r31.s64 + 972;
	// stw r23,880(r31)
	REX_STORE_U32(r31.u32 + 880, r23.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stb r30,904(r31)
	REX_STORE_U8(r31.u32 + 904, r30.u8);
	// addi r11,r29,4
	r11.s64 = r29.s64 + 4;
	// stw r30,900(r31)
	REX_STORE_U32(r31.u32 + 900, r30.u32);
	// addi r11,r28,4
	r11.s64 = r28.s64 + 4;
	// stw r27,896(r31)
	REX_STORE_U32(r31.u32 + 896, r27.u32);
	// stw r24,892(r31)
	REX_STORE_U32(r31.u32 + 892, r24.u32);
	// stw r23,896(r31)
	REX_STORE_U32(r31.u32 + 896, r23.u32);
	// stb r30,920(r31)
	REX_STORE_U8(r31.u32 + 920, r30.u8);
	// stw r30,916(r31)
	REX_STORE_U32(r31.u32 + 916, r30.u32);
	// stw r27,912(r31)
	REX_STORE_U32(r31.u32 + 912, r27.u32);
	// stw r24,908(r31)
	REX_STORE_U32(r31.u32 + 908, r24.u32);
	// stw r23,912(r31)
	REX_STORE_U32(r31.u32 + 912, r23.u32);
	// stb r30,936(r31)
	REX_STORE_U8(r31.u32 + 936, r30.u8);
	// stw r30,932(r31)
	REX_STORE_U32(r31.u32 + 932, r30.u32);
	// stw r27,928(r31)
	REX_STORE_U32(r31.u32 + 928, r27.u32);
	// stw r24,924(r31)
	REX_STORE_U32(r31.u32 + 924, r24.u32);
	// stw r23,928(r31)
	REX_STORE_U32(r31.u32 + 928, r23.u32);
	// stb r30,952(r31)
	REX_STORE_U8(r31.u32 + 952, r30.u8);
	// stw r30,948(r31)
	REX_STORE_U32(r31.u32 + 948, r30.u32);
	// stw r27,944(r31)
	REX_STORE_U32(r31.u32 + 944, r27.u32);
	// stw r24,940(r31)
	REX_STORE_U32(r31.u32 + 940, r24.u32);
	// stw r23,944(r31)
	REX_STORE_U32(r31.u32 + 944, r23.u32);
	// stb r30,968(r31)
	REX_STORE_U8(r31.u32 + 968, r30.u8);
	// stw r30,964(r31)
	REX_STORE_U32(r31.u32 + 964, r30.u32);
	// stw r27,960(r31)
	REX_STORE_U32(r31.u32 + 960, r27.u32);
	// stw r24,956(r31)
	REX_STORE_U32(r31.u32 + 956, r24.u32);
	// stw r23,960(r31)
	REX_STORE_U32(r31.u32 + 960, r23.u32);
	// stb r30,984(r31)
	REX_STORE_U8(r31.u32 + 984, r30.u8);
	// stw r30,980(r31)
	REX_STORE_U32(r31.u32 + 980, r30.u32);
	// stw r27,976(r31)
	REX_STORE_U32(r31.u32 + 976, r27.u32);
	// stw r24,972(r31)
	REX_STORE_U32(r31.u32 + 972, r24.u32);
	// stw r23,976(r31)
	REX_STORE_U32(r31.u32 + 976, r23.u32);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,988
	ctx.r3.s64 = r31.s64 + 988;
	// bl 0x8228ab00
	sub_8228AB00(ctx, base);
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
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,1028
	ctx.r3.s64 = r31.s64 + 1028;
	// bl 0x8228ab00
	sub_8228AB00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,1068
	ctx.r3.s64 = r31.s64 + 1068;
	// bl 0x8228ab00
	sub_8228AB00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,1108
	ctx.r3.s64 = r31.s64 + 1108;
	// bl 0x8228ab00
	sub_8228AB00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stw r30,1160(r31)
	REX_STORE_U32(r31.u32 + 1160, r30.u32);
	// stw r30,1156(r31)
	REX_STORE_U32(r31.u32 + 1156, r30.u32);
	// addi r11,r31,1148
	r11.s64 = r31.s64 + 1148;
	// stw r27,1152(r31)
	REX_STORE_U32(r31.u32 + 1152, r27.u32);
	// addi r10,r31,1164
	ctx.r10.s64 = r31.s64 + 1164;
	// stw r26,1148(r31)
	REX_STORE_U32(r31.u32 + 1148, r26.u32);
	// addi r9,r31,1180
	ctx.r9.s64 = r31.s64 + 1180;
	// stw r25,1152(r31)
	REX_STORE_U32(r31.u32 + 1152, r25.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stb r30,1176(r31)
	REX_STORE_U8(r31.u32 + 1176, r30.u8);
	// addi r3,r31,1196
	ctx.r3.s64 = r31.s64 + 1196;
	// stw r30,1172(r31)
	REX_STORE_U32(r31.u32 + 1172, r30.u32);
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// stw r27,1168(r31)
	REX_STORE_U32(r31.u32 + 1168, r27.u32);
	// addi r11,r9,4
	r11.s64 = ctx.r9.s64 + 4;
	// stw r24,1164(r31)
	REX_STORE_U32(r31.u32 + 1164, r24.u32);
	// stw r23,1168(r31)
	REX_STORE_U32(r31.u32 + 1168, r23.u32);
	// stb r30,1192(r31)
	REX_STORE_U8(r31.u32 + 1192, r30.u8);
	// stw r30,1188(r31)
	REX_STORE_U32(r31.u32 + 1188, r30.u32);
	// stw r27,1184(r31)
	REX_STORE_U32(r31.u32 + 1184, r27.u32);
	// stw r24,1180(r31)
	REX_STORE_U32(r31.u32 + 1180, r24.u32);
	// stw r23,1184(r31)
	REX_STORE_U32(r31.u32 + 1184, r23.u32);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// li r11,20
	r11.s64 = 20;
	// li r10,21
	ctx.r10.s64 = 21;
	// stw r11,1228(r31)
	REX_STORE_U32(r31.u32 + 1228, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r10,1232(r31)
	REX_STORE_U32(r31.u32 + 1232, ctx.r10.u32);
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_82337EB8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x823379b8
	sub_823379B8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82337f70
	if (cr0.eq) goto loc_82337F70;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// lis r8,-32234
	ctx.r8.s64 = -2112487424;
	// lis r7,-32231
	ctx.r7.s64 = -2112290816;
	// li r11,0
	r11.s64 = 0;
	// li r10,-1
	ctx.r10.s64 = -1;
	// lfs f0,-27328(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -27328);
	f0.f64 = double(temp.f32);
	// addi r9,r7,-27120
	ctx.r9.s64 = ctx.r7.s64 + -27120;
	// lfs f13,-3140(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -3140);
	ctx.f13.f64 = double(temp.f32);
	// li r8,-1
	ctx.r8.s64 = -1;
	// stw r11,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, r11.u32);
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stw r11,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r11.u32);
	// stfs f0,92(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stw r11,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r11.u32);
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stw r8,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, ctx.r8.u32);
	// stfs f0,100(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stw r11,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r11.u32);
	// stfs f0,104(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// stfs f13,108(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f0,128(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stw r9,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r10,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r10,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, ctx.r10.u32);
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
loc_82337F70:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82342788) {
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
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// bl 0x8263ee58
	sub_8263EE58(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823427b8
	if (!cr0.eq) goto loc_823427B8;
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x823427dc
	goto loc_823427DC;
loc_823427B8:
	// lfs f1,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a95948
	sub_82A95948(ctx, base);
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// frsp f1,f1
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f1.f64));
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
loc_823427DC:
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

DEFINE_REX_FUNC(sub_8234A718) {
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
	// li r3,224
	ctx.r3.s64 = 224;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8234a748
	if (cr0.eq) goto loc_8234A748;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x8234a5a8
	sub_8234A5A8(ctx, base);
	// b 0x8234a74c
	goto loc_8234A74C;
loc_8234A748:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8234A74C:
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

DEFINE_REX_FUNC(sub_823537F8) {
	REX_FUNC_PROLOGUE();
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
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// lwz r11,8396(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8396);
	// lwz r3,9292(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 9292);
	// lwz r4,1360(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 1360);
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
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823570E0) {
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
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r31,-31964
	r31.s64 = -2094792704;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263f3e8
	sub_8263F3E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82357138
	if (!cr0.eq) goto loc_82357138;
loc_82357110:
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
loc_82357124:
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
loc_82357138:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263f008
	sub_8263F008(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82357110
	if (cr0.eq) goto loc_82357110;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x8263f2e8
	sub_8263F2E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82357180
	if (!cr0.eq) goto loc_82357180;
	// li r31,-639
	r31.s64 = -639;
loc_82357168:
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
	// b 0x82357124
	goto loc_82357124;
loc_82357180:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8234bef0
	sub_8234BEF0(ctx, base);
	// lwz r31,80(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x824a2de0
	sub_824A2DE0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x823571c4
	if (cr6.eq) goto loc_823571C4;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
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
loc_823571C4:
	// li r31,0
	r31.s64 = 0;
	// b 0x82357168
	goto loc_82357168;
}

DEFINE_REX_FUNC(sub_8235E7F0) {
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
	// lis r30,-31964
	r30.s64 = -2094792704;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9292(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9292);
	// bl 0x8263ee58
	sub_8263EE58(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8235e824
	if (!cr0.eq) goto loc_8235E824;
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x8235e87c
	goto loc_8235E87C;
loc_8235E824:
	// lfs f1,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824afc10
	sub_824AFC10(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,9292(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9292);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// bl 0x8263f370
	sub_8263F370(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8235e854
	if (!cr0.eq) goto loc_8235E854;
	// li r3,-638
	ctx.r3.s64 = -638;
	// b 0x8235e87c
	goto loc_8235E87C;
loc_8235E854:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8235e878
	if (cr6.eq) goto loc_8235E878;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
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
loc_8235E878:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8235E87C:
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

DEFINE_REX_FUNC(sub_823664E0) {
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
	// li r11,-1
	r11.s64 = -1;
	// lis r31,-31964
	r31.s64 = -2094792704;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263f3e8
	sub_8263F3E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8236651c
	if (!cr0.eq) goto loc_8236651C;
loc_82366514:
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x82366540
	goto loc_82366540;
loc_8236651C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263f3e8
	sub_8263F3E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82366514
	if (cr0.eq) goto loc_82366514;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x824aa9f8
	sub_824AA9F8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82366540:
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

DEFINE_REX_FUNC(sub_8236BCD8) {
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
	// lis r11,-32232
	r11.s64 = -2112356352;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r11,r11,26288
	r11.s64 = r11.s64 + 26288;
	// addi r31,r3,4
	r31.s64 = ctx.r3.s64 + 4;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8236bd10
	if (cr6.eq) goto loc_8236BD10;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8236BD10:
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r10,-3444
	ctx.r10.s64 = ctx.r10.s64 + -3444;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
	// stw r10,0(r30)
	REX_STORE_U32(r30.u32 + 0, ctx.r10.u32);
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

DEFINE_REX_FUNC(sub_8237C018) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826709e8
	sub_826709E8(ctx, base);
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
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8237c098
	if (cr6.eq) goto loc_8237C098;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// bne cr6,0x8237c098
	if (!cr6.eq) goto loc_8237C098;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stfs f31,44(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 44, temp.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r10,84(r31)
	REX_STORE_U8(r31.u32 + 84, ctx.r10.u8);
	// lfs f0,-27328(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 80, temp.u32);
	// stfs f0,76(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 76, temp.u32);
	// stfs f0,64(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 64, temp.u32);
	// stb r9,40(r31)
	REX_STORE_U8(r31.u32 + 40, ctx.r9.u8);
loc_8237C098:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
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

DEFINE_REX_FUNC(sub_82384ED8) {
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
	// lbz r11,820(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 820);
	// li r28,0
	r28.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82384f08
	if (cr0.eq) goto loc_82384F08;
loc_82384F00:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82384fc0
	goto loc_82384FC0;
loc_82384F08:
	// lwz r11,744(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 744);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82384fb8
	if (cr6.eq) goto loc_82384FB8;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x826cf550
	sub_826CF550(ctx, base);
	// lwz r30,720(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 720);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82384f3c
	if (cr6.eq) goto loc_82384F3C;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82545160
	sub_82545160(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// stw r28,720(r31)
	REX_STORE_U32(r31.u32 + 720, r28.u32);
loc_82384F3C:
	// li r3,208
	ctx.r3.s64 = 208;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82384f54
	if (cr0.eq) goto loc_82384F54;
	// bl 0x82545048
	sub_82545048(ctx, base);
	// b 0x82384f58
	goto loc_82384F58;
loc_82384F54:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
loc_82384F58:
	// stw r3,720(r31)
	REX_STORE_U32(r31.u32 + 720, ctx.r3.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x826cf558
	sub_826CF558(ctx, base);
	// lwz r11,720(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 720);
	// lbz r10,819(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 819);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r31,724
	ctx.r4.s64 = r31.s64 + 724;
	// stb r10,189(r11)
	REX_STORE_U8(r11.u32 + 189, ctx.r10.u8);
	// lwz r3,720(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 720);
	// bl 0x825453a0
	sub_825453A0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82384fb4
	if (!cr0.eq) goto loc_82384FB4;
	// lwz r30,720(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 720);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82384f00
	if (cr6.eq) goto loc_82384F00;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82545160
	sub_82545160(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// stw r28,720(r31)
	REX_STORE_U32(r31.u32 + 720, r28.u32);
	// b 0x82384f00
	goto loc_82384F00;
loc_82384FB4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82384FB8:
	// li r11,1
	r11.s64 = 1;
	// stb r11,820(r31)
	REX_STORE_U8(r31.u32 + 820, r11.u8);
loc_82384FC0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82398F10) {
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
	// lwz r6,4(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x82370a78
	sub_82370A78(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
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

DEFINE_REX_FUNC(sub_8239C5F0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r11,-1
	r11.s64 = -1;
	// li r30,0
	r30.s64 = 0;
	// stw r11,376(r3)
	REX_STORE_U32(ctx.r3.u32 + 376, r11.u32);
	// addi r3,r3,420
	ctx.r3.s64 = ctx.r3.s64 + 420;
	// lfs f0,-27328(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -27328);
	f0.f64 = double(temp.f32);
	// stw r11,380(r31)
	REX_STORE_U32(r31.u32 + 380, r11.u32);
	// stfs f0,732(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 732, temp.u32);
	// stw r11,372(r31)
	REX_STORE_U32(r31.u32 + 372, r11.u32);
	// stb r30,736(r31)
	REX_STORE_U8(r31.u32 + 736, r30.u8);
	// lwz r11,428(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 428);
	// lwz r10,424(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 424);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8239c650
	if (cr0.eq) goto loc_8239C650;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822b1708
	sub_822B1708(ctx, base);
loc_8239C650:
	// stb r30,436(r31)
	REX_STORE_U8(r31.u32 + 436, r30.u8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8239c680
	sub_8239C680(ctx, base);
	// stb r30,532(r31)
	REX_STORE_U8(r31.u32 + 532, r30.u8);
	// stw r30,812(r31)
	REX_STORE_U32(r31.u32 + 812, r30.u32);
	// stw r30,816(r31)
	REX_STORE_U32(r31.u32 + 816, r30.u32);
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

DEFINE_REX_FUNC(sub_823AA5B8) {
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
	// lis r31,-31954
	r31.s64 = -2094137344;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,8392(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8392);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823aa5ec
	if (cr6.eq) goto loc_823AA5EC;
	// lwz r30,92(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x823aa5f0
	goto loc_823AA5F0;
loc_823AA5EC:
	// li r30,0
	r30.s64 = 0;
loc_823AA5F0:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x823aa638
	if (cr6.eq) goto loc_823AA638;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,16(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// bl 0x8243f508
	sub_8243F508(ctx, base);
	// lwz r11,8392(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823aa630
	if (cr6.eq) goto loc_823AA630;
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x823aa624
	if (cr6.eq) goto loc_823AA624;
	// lwz r11,96(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 96);
	// b 0x823aa628
	goto loc_823AA628;
loc_823AA624:
	// li r11,-1
	r11.s64 = -1;
loc_823AA628:
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x823aa638
	if (!cr6.eq) goto loc_823AA638;
loc_823AA630:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8243f448
	sub_8243F448(ctx, base);
loc_823AA638:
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

DEFINE_REX_FUNC(sub_823B4310) {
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
	// lwz r11,592(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 592);
	// li r31,0
	r31.s64 = 0;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823b4340
	if (cr6.eq) goto loc_823B4340;
	// lbz r11,2(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 2);
	// b 0x823b4344
	goto loc_823B4344;
loc_823B4340:
	// mr r11,r31
	r11.u64 = r31.u64;
loc_823B4344:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x823b43e8
	if (!cr6.eq) goto loc_823B43E8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822f4d00
	sub_822F4D00(ctx, base);
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b4394
	if (cr0.eq) goto loc_823B4394;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// stw r31,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r31.u32);
	// stw r31,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r31.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r11,r11,-12804
	r11.s64 = r11.s64 + -12804;
	// stw r31,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r31.u32);
	// stw r31,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r31.u32);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// stw r31,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r31.u32);
	// stw r31,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r31.u32);
	// stw r31,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r31.u32);
	// b 0x823b4398
	goto loc_823B4398;
loc_823B4394:
	// mr r30,r31
	r30.u64 = r31.u64;
loc_823B4398:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8251fef8
	sub_8251FEF8(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r11,380(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 380);
	// lwz r3,108(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 108);
	// bl 0x8246c160
	sub_8246C160(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r10,41
	ctx.r10.s64 = 41;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stb r10,2(r11)
	REX_STORE_U8(r11.u32 + 2, ctx.r10.u8);
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// stw r30,4(r11)
	REX_STORE_U32(r11.u32 + 4, r30.u32);
	// stw r31,12(r11)
	REX_STORE_U32(r11.u32 + 12, r31.u32);
	// bl 0x8245a580
	sub_8245A580(ctx, base);
	// li r10,1
	ctx.r10.s64 = 1;
loc_823B43E8:
	// clrlwi r3,r10,24
	ctx.r3.u64 = ctx.r10.u32 & 0xFF;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_823BF570) {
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
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823bf5a0
	if (cr0.eq) goto loc_823BF5A0;
	// lwz r10,92(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x823bf5a4
	goto loc_823BF5A4;
loc_823BF5A0:
	// li r10,0
	ctx.r10.s64 = 0;
loc_823BF5A4:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x823bf618
	if (cr6.eq) goto loc_823BF618;
	// lwz r9,-704(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + -704);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823bf5c0
	if (cr0.eq) goto loc_823BF5C0;
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x823bf5c4
	goto loc_823BF5C4;
loc_823BF5C0:
	// li r11,0
	r11.s64 = 0;
loc_823BF5C4:
	// lwz r10,592(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 592);
	// lwz r11,588(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 588);
	// b 0x823bf5e0
	goto loc_823BF5E0;
loc_823BF5D0:
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x823bf5e8
	if (cr6.eq) goto loc_823BF5E8;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_823BF5E0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823bf5d0
	if (!cr6.eq) goto loc_823BF5D0;
loc_823BF5E8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823bf618
	if (!cr6.eq) goto loc_823BF618;
	// lis r30,-31954
	r30.s64 = -2094137344;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r10,728(r4)
	REX_STORE_U32(ctx.r4.u32 + 728, ctx.r10.u32);
	// lwz r11,8560(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8560);
	// mr r31,r11
	r31.u64 = r11.u64;
	// ori r11,r11,2
	r11.u64 = r11.u64 | 2;
	// stw r11,8560(r30)
	REX_STORE_U32(r30.u32 + 8560, r11.u32);
	// bl 0x82450890
	sub_82450890(ctx, base);
	// stw r31,8560(r30)
	REX_STORE_U32(r30.u32 + 8560, r31.u32);
	// b 0x823bf624
	goto loc_823BF624;
loc_823BF618:
	// li r11,-1
	r11.s64 = -1;
	// stw r11,728(r4)
	REX_STORE_U32(ctx.r4.u32 + 728, r11.u32);
	// bl 0x82450890
	sub_82450890(ctx, base);
loc_823BF624:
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

DEFINE_REX_FUNC(sub_823C1BE8) {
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
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x823ac280
	sub_823AC280(ctx, base);
	// li r28,0
	r28.s64 = 0;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r28,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r28.u32);
	// addi r3,r29,116
	ctx.r3.s64 = r29.s64 + 116;
	// stw r28,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r28.u32);
	// stw r28,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r28.u32);
	// bl 0x825230e8
	sub_825230E8(ctx, base);
	// lwz r11,120(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// stw r28,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r28.u32);
	// stw r28,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r28.u32);
	// stw r28,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r28.u32);
	// lwz r30,116(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// subf r11,r30,r11
	r11.u64 = r11.u64 - r30.u64;
	// srawi. r31,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r31.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x823c1c44
	if (cr0.eq) goto loc_823C1C44;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822a70d0
	sub_822A70D0(ctx, base);
loc_823C1C44:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x823c1cf4
	if (cr6.eq) goto loc_823C1CF4;
loc_823C1C4C:
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r9,104(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// lwz r10,68(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 68);
	// beq cr6,0x823c1c84
	if (cr6.eq) goto loc_823C1C84;
loc_823C1C64:
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// beq cr6,0x823c1c7c
	if (cr6.eq) goto loc_823C1C7C;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x823c1c64
	if (!cr6.eq) goto loc_823C1C64;
loc_823C1C7C:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x823c1ce8
	if (!cr6.eq) goto loc_823C1CE8;
loc_823C1C84:
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x823c67e0
	sub_823C67E0(ctx, base);
	// lwz r11,1112(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 1112);
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r10,r28
	ctx.r10.u64 = r28.u64;
	// lwz r9,1116(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 1116);
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - r11.u64;
	// lwz r7,68(r4)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r4.u32 + 68);
	// srawi. r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x823c1cd8
	if (cr0.eq) goto loc_823C1CD8;
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
loc_823C1CB8:
	// lwz r6,0(r8)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r6,104(r6)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + 104);
	// cmplw cr6,r6,r7
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r7.u32, xer);
	// beq cr6,0x823c1d0c
	if (cr6.eq) goto loc_823C1D0C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x823c1cb8
	if (cr6.lt) goto loc_823C1CB8;
loc_823C1CD8:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
loc_823C1CDC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823c1ce8
	if (cr6.eq) goto loc_823C1CE8;
	// bl 0x823c4750
	sub_823C4750(ctx, base);
loc_823C1CE8:
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bne 0x823c1c4c
	if (!cr0.eq) goto loc_823C1C4C;
loc_823C1CF4:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f68
	return;
loc_823C1D0C:
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// b 0x823c1cdc
	goto loc_823C1CDC;
}

DEFINE_REX_FUNC(sub_823CCDD0) {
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,160(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 160);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823cce08
	if (cr0.eq) goto loc_823CCE08;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x823cce0c
	goto loc_823CCE0C;
loc_823CCE08:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823CCE0C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823D2620) {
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
	// beq cr6,0x823d281c
	if (cr6.eq) goto loc_823D281C;
	// lwz r27,8(r4)
	r27.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// li r26,28
	r26.s64 = 28;
	// lwz r28,4(r4)
	r28.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// subf r11,r28,r27
	r11.u64 = r27.u64 - r28.u64;
	// divw. r11,r11,r26
	r11.u64 = uint32_t((r26.s32 && !(r11.s32 == INT32_MIN && r26.s32 == -1)) ? r11.s32 / r26.s32 : 0);
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823d269c
	if (!cr0.eq) goto loc_823D269C;
	// lwz r29,4(r3)
	r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r30,8(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r29,r30
	cr6.compare<uint32_t>(r29.u32, r30.u32, xer);
	// beq cr6,0x823d281c
	if (cr6.eq) goto loc_823D281C;
	// mr r28,r30
	r28.u64 = r30.u64;
	// cmplw cr6,r30,r30
	cr6.compare<uint32_t>(r30.u32, r30.u32, xer);
	// beq cr6,0x823d268c
	if (cr6.eq) goto loc_823D268C;
loc_823D2670:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r28,r28,28
	r28.s64 = r28.s64 + 28;
	// addi r29,r29,28
	r29.s64 = r29.s64 + 28;
	// cmplw cr6,r28,r30
	cr6.compare<uint32_t>(r28.u32, r30.u32, xer);
	// bne cr6,0x823d2670
	if (!cr6.eq) goto loc_823D2670;
loc_823D268C:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// bl 0x823d28e0
	sub_823D28E0(ctx, base);
	// b 0x823d2818
	goto loc_823D2818;
loc_823D269C:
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
	// bgt cr6,0x823d2704
	if (cr6.gt) goto loc_823D2704;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x823d26cc
	goto loc_823D26CC;
loc_823D26BC:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r28,r28,28
	r28.s64 = r28.s64 + 28;
	// addi r30,r30,28
	r30.s64 = r30.s64 + 28;
loc_823D26CC:
	// cmplw cr6,r28,r27
	cr6.compare<uint32_t>(r28.u32, r27.u32, xer);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bne cr6,0x823d26bc
	if (!cr6.eq) goto loc_823D26BC;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// bl 0x823d28e0
	sub_823D28E0(ctx, base);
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
	// mulli r11,r11,28
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(28));
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x823d281c
	goto loc_823D281C;
loc_823D2704:
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x823d2718
	if (!cr6.eq) goto loc_823D2718;
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
	// b 0x823d2724
	goto loc_823D2724;
loc_823D2718:
	// lwz r9,12(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 12);
	// subf r9,r3,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r3.u64;
	// divw r9,r9,r26
	ctx.r9.u64 = uint32_t((r26.s32 && !(ctx.r9.s32 == INT32_MIN && r26.s32 == -1)) ? ctx.r9.s32 / r26.s32 : 0);
loc_823D2724:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bgt cr6,0x823d2798
	if (cr6.gt) goto loc_823D2798;
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mulli r10,r10,28
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(28));
	// add r30,r10,r11
	r30.u64 = ctx.r10.u64 + r11.u64;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r28,r11
	r28.u64 = r11.u64;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, xer);
	// beq cr6,0x823d2764
	if (cr6.eq) goto loc_823D2764;
loc_823D2748:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r28,r28,28
	r28.s64 = r28.s64 + 28;
	// addi r27,r27,28
	r27.s64 = r27.s64 + 28;
	// cmplw cr6,r28,r30
	cr6.compare<uint32_t>(r28.u32, r30.u32, xer);
	// bne cr6,0x823d2748
	if (!cr6.eq) goto loc_823D2748;
loc_823D2764:
	// lwz r28,8(r29)
	r28.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r29,8(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 8);
	// b 0x823d278c
	goto loc_823D278C;
loc_823D2770:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x823d2784
	if (cr6.eq) goto loc_823D2784;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
loc_823D2784:
	// addi r30,r30,28
	r30.s64 = r30.s64 + 28;
	// addi r29,r29,28
	r29.s64 = r29.s64 + 28;
loc_823D278C:
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(r30.u32, r28.u32, xer);
	// bne cr6,0x823d2770
	if (!cr6.eq) goto loc_823D2770;
	// b 0x823d2818
	goto loc_823D2818;
loc_823D2798:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823d27ac
	if (cr6.eq) goto loc_823D27AC;
	// bl 0x823d28e0
	sub_823D28E0(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_823D27AC:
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
	// bne 0x823d27d4
	if (!cr0.eq) goto loc_823D27D4;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// b 0x823d27dc
	goto loc_823D27DC;
loc_823D27D4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8269a9b0
	sub_8269A9B0(ctx, base);
loc_823D27DC:
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x823d281c
	if (cr0.eq) goto loc_823D281C;
	// lwz r28,8(r29)
	r28.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r30,4(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r29,4(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 4);
	// b 0x823d2810
	goto loc_823D2810;
loc_823D27F4:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x823d2808
	if (cr6.eq) goto loc_823D2808;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
loc_823D2808:
	// addi r30,r30,28
	r30.s64 = r30.s64 + 28;
	// addi r29,r29,28
	r29.s64 = r29.s64 + 28;
loc_823D2810:
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(r30.u32, r28.u32, xer);
	// bne cr6,0x823d27f4
	if (!cr6.eq) goto loc_823D27F4;
loc_823D2818:
	// stw r29,8(r31)
	REX_STORE_U32(r31.u32 + 8, r29.u32);
loc_823D281C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_824075A0) {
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
	// lis r30,-31954
	r30.s64 = -2094137344;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r28,0
	r28.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,8392(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8392);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x824075d4
	if (cr6.eq) goto loc_824075D4;
	// lwz r10,92(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x824075d8
	goto loc_824075D8;
loc_824075D4:
	// mr r10,r28
	ctx.r10.u64 = r28.u64;
loc_824075D8:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x824076e0
	if (cr6.eq) goto loc_824076E0;
	// lbz r10,1780(r29)
	ctx.r10.u64 = REX_LOAD_U8(r29.u32 + 1780);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x824076e0
	if (cr0.eq) goto loc_824076E0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x824075fc
	if (cr6.eq) goto loc_824075FC;
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x82407600
	goto loc_82407600;
loc_824075FC:
	// mr r11,r28
	r11.u64 = r28.u64;
loc_82407600:
	// lwz r10,240(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 240);
	// lwz r11,236(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 236);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// ble cr6,0x8240764c
	if (!cr6.gt) goto loc_8240764C;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r11,r11,2484
	r11.s64 = r11.s64 + 2484;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82407634
	if (cr6.eq) goto loc_82407634;
	// bl 0x8240c380
	sub_8240C380(ctx, base);
	// b 0x8240764c
	goto loc_8240764C;
loc_82407634:
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r11,r11,2500
	r11.s64 = r11.s64 + 2500;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x8240764c
	if (cr6.eq) goto loc_8240764C;
	// bl 0x82404300
	sub_82404300(ctx, base);
loc_8240764C:
	// lbz r11,1781(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 1781);
	// lis r31,-31954
	r31.s64 = -2094137344;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82407688
	if (cr0.eq) goto loc_82407688;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r10,r11,28748
	ctx.r10.s64 = r11.s64 + 28748;
	// lwz r11,9040(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 9040);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r11,9040(r31)
	REX_STORE_U32(r31.u32 + 9040, r11.u32);
	// bl 0x8240c538
	sub_8240C538(ctx, base);
	// stb r28,1781(r29)
	REX_STORE_U8(r29.u32 + 1781, r28.u8);
	// b 0x824076d4
	goto loc_824076D4;
loc_82407688:
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lwz r11,8392(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8392);
	// addi r9,r10,28528
	ctx.r9.s64 = ctx.r10.s64 + 28528;
	// lwz r10,9040(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 9040);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r9,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// stw r10,9040(r31)
	REX_STORE_U32(r31.u32 + 9040, ctx.r10.u32);
	// beq cr6,0x824076b8
	if (cr6.eq) goto loc_824076B8;
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x824076bc
	goto loc_824076BC;
loc_824076B8:
	// mr r11,r28
	r11.u64 = r28.u64;
loc_824076BC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r4,r11,24
	ctx.r4.s64 = r11.s64 + 24;
	// bne cr6,0x824076cc
	if (!cr6.eq) goto loc_824076CC;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
loc_824076CC:
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82629aa8
	sub_82629AA8(ctx, base);
loc_824076D4:
	// lwz r11,9040(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 9040);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,9040(r31)
	REX_STORE_U32(r31.u32 + 9040, r11.u32);
loc_824076E0:
	// stb r28,1780(r29)
	REX_STORE_U8(r29.u32 + 1780, r28.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82416178) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-4
	ctx.r3.s64 = ctx.r3.s64 + -4;
	// b 0x82415690
	sub_82415690(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82416948) {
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
	// beq 0x82416990
	if (cr0.eq) goto loc_82416990;
	// lis r9,-31954
	ctx.r9.s64 = -2094137344;
	// lis r11,-32231
	r11.s64 = -2112290816;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r8,r11,-1732
	ctx.r8.s64 = r11.s64 + -1732;
	// stw r10,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// lwz r11,9040(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 9040);
	// stw r8,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r10,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// stw r11,9040(r9)
	REX_STORE_U32(ctx.r9.u32 + 9040, r11.u32);
	// b 0x82416994
	goto loc_82416994;
loc_82416990:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82416994:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8241AAB8) {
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
	// lwz r11,216(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 216);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// lwz r10,212(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 212);
	// addi r29,r3,208
	r29.s64 = ctx.r3.s64 + 208;
	// addi r27,r3,236
	r27.s64 = ctx.r3.s64 + 236;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8241aaf4
	if (cr0.eq) goto loc_8241AAF4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x822b1708
	sub_822B1708(ctx, base);
loc_8241AAF4:
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// lwz r10,4(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8241ab18
	if (cr0.eq) goto loc_8241AB18;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x822b1708
	sub_822B1708(ctx, base);
loc_8241AB18:
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x8241ab34
	if (cr6.eq) goto loc_8241AB34;
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x8241ab38
	goto loc_8241AB38;
loc_8241AB34:
	// li r11,0
	r11.s64 = 0;
loc_8241AB38:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8241abd4
	if (cr6.eq) goto loc_8241ABD4;
	// lwz r10,620(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 620);
	// addi r26,r11,612
	r26.s64 = r11.s64 + 612;
	// lwz r11,616(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 616);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// ble 0x8241abd4
	if (!cr0.gt) goto loc_8241ABD4;
	// li r30,0
	r30.s64 = 0;
	// mr r28,r11
	r28.u64 = r11.u64;
loc_8241AB60:
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// lwzx r3,r30,r11
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + r11.u32);
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x8241abc8
	if (cr0.eq) goto loc_8241ABC8;
	// lwz r3,2768(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2768);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8241abc8
	if (cr6.eq) goto loc_8241ABC8;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82459968
	sub_82459968(ctx, base);
	// b 0x8241aba0
	goto loc_8241ABA0;
loc_8241AB8C:
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x823c67e0
	sub_823C67E0(ctx, base);
loc_8241ABA0:
	// lwz r10,4(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 4);
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// lwz r9,8(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r8,4(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// subf r10,r8,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r8.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bgt cr6,0x8241ab8c
	if (cr6.gt) goto loc_8241AB8C;
loc_8241ABC8:
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bne 0x8241ab60
	if (!cr0.eq) goto loc_8241AB60;
loc_8241ABD4:
	// lwz r11,196(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 196);
	// addi r3,r25,196
	ctx.r3.s64 = r25.s64 + 196;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,224(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 224);
	// addi r3,r25,224
	ctx.r3.s64 = r25.s64 + 224;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x825e14e0
	sub_825E14E0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_824320F8) {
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
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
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

DEFINE_REX_FUNC(sub_82438D58) {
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
	// stwu r1,-800(r1)
	ea = -800 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32231
	r11.s64 = -2112290816;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// addi r4,r11,16124
	ctx.r4.s64 = r11.s64 + 16124;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32188
	r11.s64 = -2109472768;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r5,r11,-28168
	ctx.r5.s64 = r11.s64 + -28168;
	// addi r4,r1,592
	ctx.r4.s64 = ctx.r1.s64 + 592;
	// bl 0x825e3858
	sub_825E3858(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,16160
	ctx.r4.s64 = r11.s64 + 16160;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32188
	r11.s64 = -2109472768;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r5,r11,-27832
	ctx.r5.s64 = r11.s64 + -27832;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// bl 0x825e3858
	sub_825E3858(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// addi r4,r11,16212
	ctx.r4.s64 = r11.s64 + 16212;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32188
	r11.s64 = -2109472768;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r5,r11,-27640
	ctx.r5.s64 = r11.s64 + -27640;
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// bl 0x825e3858
	sub_825E3858(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,16256
	ctx.r4.s64 = r11.s64 + 16256;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32188
	r11.s64 = -2109472768;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r5,r11,-27120
	ctx.r5.s64 = r11.s64 + -27120;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// bl 0x825e3858
	sub_825E3858(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// addi r4,r11,16292
	ctx.r4.s64 = r11.s64 + 16292;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32188
	r11.s64 = -2109472768;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r5,r11,-26872
	ctx.r5.s64 = r11.s64 + -26872;
	// addi r4,r1,720
	ctx.r4.s64 = ctx.r1.s64 + 720;
	// bl 0x825e3858
	sub_825E3858(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,16332
	ctx.r4.s64 = r11.s64 + 16332;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32188
	r11.s64 = -2109472768;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// addi r5,r11,-26624
	ctx.r5.s64 = r11.s64 + -26624;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825e3858
	sub_825E3858(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// addi r4,r11,16384
	ctx.r4.s64 = r11.s64 + 16384;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32188
	r11.s64 = -2109472768;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r5,r11,-26432
	ctx.r5.s64 = r11.s64 + -26432;
	// addi r4,r1,528
	ctx.r4.s64 = ctx.r1.s64 + 528;
	// bl 0x825e3858
	sub_825E3858(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,16416
	ctx.r4.s64 = r11.s64 + 16416;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32188
	r11.s64 = -2109472768;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r5,r11,-26240
	ctx.r5.s64 = r11.s64 + -26240;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// bl 0x825e3858
	sub_825E3858(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// addi r4,r11,16456
	ctx.r4.s64 = r11.s64 + 16456;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32188
	r11.s64 = -2109472768;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r5,r11,-26056
	ctx.r5.s64 = r11.s64 + -26056;
	// addi r4,r1,656
	ctx.r4.s64 = ctx.r1.s64 + 656;
	// bl 0x825e3858
	sub_825E3858(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r4,r11,16480
	ctx.r4.s64 = r11.s64 + 16480;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32188
	r11.s64 = -2109472768;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r5,r11,-25904
	ctx.r5.s64 = r11.s64 + -25904;
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// bl 0x825e3858
	sub_825E3858(ctx, base);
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,16520
	ctx.r4.s64 = r11.s64 + 16520;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32188
	r11.s64 = -2109472768;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r5,r11,-24208
	ctx.r5.s64 = r11.s64 + -24208;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x825e3858
	sub_825E3858(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,16544
	ctx.r4.s64 = r11.s64 + 16544;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32188
	r11.s64 = -2109472768;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r5,r11,-23864
	ctx.r5.s64 = r11.s64 + -23864;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825e3858
	sub_825E3858(ctx, base);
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
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,16572
	ctx.r4.s64 = r11.s64 + 16572;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32188
	r11.s64 = -2109472768;
	// addi r5,r11,-23672
	ctx.r5.s64 = r11.s64 + -23672;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// bl 0x825e3858
	sub_825E3858(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,16608
	ctx.r4.s64 = r11.s64 + 16608;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32188
	r11.s64 = -2109472768;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r5,r11,-23448
	ctx.r5.s64 = r11.s64 + -23448;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// bl 0x825e3858
	sub_825E3858(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,16652
	ctx.r4.s64 = r11.s64 + 16652;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32188
	r11.s64 = -2109472768;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r5,r11,-23216
	ctx.r5.s64 = r11.s64 + -23216;
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// bl 0x825e3858
	sub_825E3858(ctx, base);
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
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// addi r4,r11,16684
	ctx.r4.s64 = r11.s64 + 16684;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32188
	r11.s64 = -2109472768;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r5,r11,-24040
	ctx.r5.s64 = r11.s64 + -24040;
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// bl 0x825e3858
	sub_825E3858(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// addi r4,r11,16732
	ctx.r4.s64 = r11.s64 + 16732;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32188
	r11.s64 = -2109472768;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r5,r11,-23056
	ctx.r5.s64 = r11.s64 + -23056;
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
	// bl 0x825e3928
	sub_825E3928(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// addi r4,r11,16780
	ctx.r4.s64 = r11.s64 + 16780;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32188
	r11.s64 = -2109472768;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r5,r11,-22888
	ctx.r5.s64 = r11.s64 + -22888;
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// bl 0x825e3928
	sub_825E3928(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// addi r4,r11,16840
	ctx.r4.s64 = r11.s64 + 16840;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32188
	r11.s64 = -2109472768;
	// addi r4,r1,560
	ctx.r4.s64 = ctx.r1.s64 + 560;
	// addi r5,r11,-22624
	ctx.r5.s64 = r11.s64 + -22624;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825e3928
	sub_825E3928(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// addi r4,r11,16876
	ctx.r4.s64 = r11.s64 + 16876;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32188
	r11.s64 = -2109472768;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r5,r11,-21944
	ctx.r5.s64 = r11.s64 + -21944;
	// addi r4,r1,624
	ctx.r4.s64 = ctx.r1.s64 + 624;
	// bl 0x825e3928
	sub_825E3928(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// addi r4,r11,16920
	ctx.r4.s64 = r11.s64 + 16920;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32188
	r11.s64 = -2109472768;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r5,r11,-21496
	ctx.r5.s64 = r11.s64 + -21496;
	// addi r4,r1,688
	ctx.r4.s64 = ctx.r1.s64 + 688;
	// bl 0x825e3928
	sub_825E3928(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// addi r4,r11,16940
	ctx.r4.s64 = r11.s64 + 16940;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32188
	r11.s64 = -2109472768;
	// addi r4,r1,752
	ctx.r4.s64 = ctx.r1.s64 + 752;
	// addi r5,r11,-21312
	ctx.r5.s64 = r11.s64 + -21312;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825e3928
	sub_825E3928(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,800
	ctx.r1.s64 = ctx.r1.s64 + 800;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8246CD90) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x8246cf0c
	if (cr0.eq) goto loc_8246CF0C;
	// lwz r11,76(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 76);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// beq cr6,0x8246cee8
	if (cr6.eq) goto loc_8246CEE8;
	// addi r3,r30,2624
	ctx.r3.s64 = r30.s64 + 2624;
	// bl 0x823cdaa0
	sub_823CDAA0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// lis r5,-7768
	ctx.r5.s64 = -509083648;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// ori r5,r5,62698
	ctx.r5.u64 = ctx.r5.u64 | 62698;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x8263fd30
	sub_8263FD30(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	r11.u64 = r11.u64 & ctx.r10.u64;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// bne cr6,0x8246ce3c
	if (!cr6.eq) goto loc_8246CE3C;
	// lwz r3,76(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 76);
	// bl 0x82285e58
	sub_82285E58(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246ce3c
	if (cr0.eq) goto loc_8246CE3C;
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r3,1424
	ctx.r3.s64 = ctx.r3.s64 + 1424;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x82559800
	sub_82559800(ctx, base);
loc_8246CE3C:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lis r10,-32234
	ctx.r10.s64 = -2112487424;
	// lis r9,-32234
	ctx.r9.s64 = -2112487424;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,176(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 176);
	// lfs f2,-2296(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -2296);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,-3140(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -3140);
	ctx.f1.f64 = double(temp.f32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8246ce98
	if (cr6.eq) goto loc_8246CE98;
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
	// beq 0x8246ce98
	if (cr0.eq) goto loc_8246CE98;
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x8246ce9c
	goto loc_8246CE9C;
loc_8246CE98:
	// li r8,0
	ctx.r8.s64 = 0;
loc_8246CE9C:
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// li r11,0
	r11.s64 = 0;
	// addi r9,r10,1904
	ctx.r9.s64 = ctx.r10.s64 + 1904;
	// addi r10,r9,60
	ctx.r10.s64 = ctx.r9.s64 + 60;
loc_8246CEAC:
	// lwz r7,-60(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + -60);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// bne cr6,0x8246cec4
	if (!cr6.eq) goto loc_8246CEC4;
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x8246ced8
	if (!cr0.eq) goto loc_8246CED8;
loc_8246CEC4:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,64
	ctx.r10.s64 = ctx.r10.s64 + 64;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(r11.u32, 9, xer);
	// blt cr6,0x8246ceac
	if (cr6.lt) goto loc_8246CEAC;
	// b 0x8246cee8
	goto loc_8246CEE8;
loc_8246CED8:
	// rlwinm r10,r11,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 6) & 0xFFFFFFC0;
	// addi r11,r9,4
	r11.s64 = ctx.r9.s64 + 4;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x823fdfb0
	sub_823FDFB0(ctx, base);
loc_8246CEE8:
	// lbz r11,1631(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 1631);
	// rlwinm. r11,r11,0,29,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8246cf0c
	if (cr0.eq) goto loc_8246CF0C;
	// lwz r11,2644(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 2644);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x8246cf0c
	if (!cr6.eq) goto loc_8246CF0C;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
loc_8246CF0C:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8246c620
	sub_8246C620(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_824891D8) {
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
	// subfic r11,r3,0
	xer.ca = ctx.r3.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - ctx.r3.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,-1
	ctx.r3.s64 = r11.s64 + -1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82491DC8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	PPCRegister f0{};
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
	// stfd f30,-32(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -32, f30.u64);
	// stfd f31,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,192(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 192);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x82491e24
	if (!cr6.eq) goto loc_82491E24;
	// lbz r11,38(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 38);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82491e74
	if (cr0.eq) goto loc_82491E74;
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lfs f0,88(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 88);
	f0.f64 = double(temp.f32);
	// lfs f13,-2400(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -2400);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82491e18
	if (!cr6.lt) goto loc_82491E18;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_82491E18:
	// stfs f0,88(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 88, temp.u32);
	// li r11,1
	r11.s64 = 1;
	// b 0x82491e70
	goto loc_82491E70;
loc_82491E24:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lfs f31,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f31.f64 = double(temp.f32);
	// fcmpu cr6,f30,f31
	cr6.compare(f30.f64, f31.f64);
	// bge cr6,0x82491e64
	if (!cr6.lt) goto loc_82491E64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82494528
	sub_82494528(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82491e64
	if (!cr0.eq) goto loc_82491E64;
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lfs f0,88(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 88);
	f0.f64 = double(temp.f32);
	// lfs f13,-2400(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -2400);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x82491e60
	if (cr6.gt) goto loc_82491E60;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_82491E60:
	// stfs f0,88(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 88, temp.u32);
loc_82491E64:
	// fcmpu cr6,f30,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(f30.f64, f31.f64);
	// ble cr6,0x82491e74
	if (!cr6.gt) goto loc_82491E74;
	// li r11,0
	r11.s64 = 0;
loc_82491E70:
	// stb r11,206(r31)
	REX_STORE_U8(r31.u32 + 206, r11.u8);
loc_82491E74:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// bl 0x824dd658
	sub_824DD658(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f30,-32(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -32);
	// lfd f31,-24(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8249E830) {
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
	// lwz r11,24(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x8249e858
	if (cr6.lt) goto loc_8249E858;
	// lwz r4,4(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// b 0x8249e85c
	goto loc_8249E85C;
loc_8249E858:
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
loc_8249E85C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,-16164
	ctx.r5.s64 = r11.s64 + -16164;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8261ccb8
	sub_8261CCB8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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

DEFINE_REX_FUNC(sub_824A1790) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// cmpwi cr6,r31,18
	cr6.compare<int32_t>(r31.s32, 18, xer);
	// bgt cr6,0x824a17d8
	if (cr6.gt) goto loc_824A17D8;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// bge cr6,0x824a17d0
	if (!cr6.lt) goto loc_824A17D0;
	// li r31,0
	r31.s64 = 0;
	// b 0x824a17dc
	goto loc_824A17DC;
loc_824A17D0:
	// cmpwi cr6,r31,18
	cr6.compare<int32_t>(r31.s32, 18, xer);
	// ble cr6,0x824a17dc
	if (!cr6.gt) goto loc_824A17DC;
loc_824A17D8:
	// li r31,18
	r31.s64 = 18;
loc_824A17DC:
	// cmpwi cr6,r30,9
	cr6.compare<int32_t>(r30.s32, 9, xer);
	// bgt cr6,0x824a17fc
	if (cr6.gt) goto loc_824A17FC;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// bge cr6,0x824a17f4
	if (!cr6.lt) goto loc_824A17F4;
	// li r30,0
	r30.s64 = 0;
	// b 0x824a1800
	goto loc_824A1800;
loc_824A17F4:
	// cmpwi cr6,r30,9
	cr6.compare<int32_t>(r30.s32, 9, xer);
	// ble cr6,0x824a1800
	if (!cr6.gt) goto loc_824A1800;
loc_824A17FC:
	// li r30,9
	r30.s64 = 9;
loc_824A1800:
	// cmpwi cr6,r31,10
	cr6.compare<int32_t>(r31.s32, 10, xer);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// blt cr6,0x824a1820
	if (cr6.lt) goto loc_824A1820;
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r4,r11,24328
	ctx.r4.s64 = r11.s64 + 24328;
	// b 0x824a1828
	goto loc_824A1828;
loc_824A1820:
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r4,r11,24352
	ctx.r4.s64 = r11.s64 + 24352;
loc_824A1828:
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r11,136(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x824a1848
	if (!cr6.lt) goto loc_824A1848;
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
loc_824A1848:
	// stfd f31,32(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + 32, f31.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r1.u32 + 32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8234bef0
	sub_8234BEF0(ctx, base);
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
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_824AA200) {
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
	// lis r11,-31954
	r11.s64 = -2094137344;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r29,-1
	r29.s64 = -1;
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
	// bne cr6,0x824aa298
	if (!cr6.eq) goto loc_824AA298;
	// bl 0x82286128
	sub_82286128(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x824aa298
	if (cr0.eq) goto loc_824AA298;
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x824aa254
	if (cr6.lt) goto loc_824AA254;
	// lwz r4,4(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 4);
	// b 0x824aa258
	goto loc_824AA258;
loc_824AA254:
	// addi r4,r30,4
	ctx.r4.s64 = r30.s64 + 4;
loc_824AA258:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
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
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x824aa298
	if (cr6.eq) goto loc_824AA298;
	// lwz r29,16(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 16);
loc_824AA298:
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
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_824B1238) {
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
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r3,124
	ctx.r3.s64 = 124;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824b1270
	if (cr0.eq) goto loc_824B1270;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x8252a5e8
	sub_8252A5E8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x824b1274
	goto loc_824B1274;
loc_824B1270:
	// li r31,0
	r31.s64 = 0;
loc_824B1274:
	// lwz r11,24(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x824b1288
	if (cr6.lt) goto loc_824B1288;
	// lwz r4,4(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 4);
	// b 0x824b128c
	goto loc_824B128C;
loc_824B1288:
	// addi r4,r29,4
	ctx.r4.s64 = r29.s64 + 4;
loc_824B128C:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261d310
	sub_8261D310(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,-3048
	ctx.r4.s64 = r11.s64 + -3048;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261c7f0
	sub_8261C7F0(ctx, base);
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
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8251fe50
	sub_8251FE50(ctx, base);
	// lis r30,-31954
	r30.s64 = -2094137344;
	// li r11,0
	r11.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// lwz r11,9048(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 9048);
	// lwz r10,104(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 104);
	// addi r10,r10,1477
	ctx.r10.s64 = ctx.r10.s64 + 1477;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// bl 0x8251e4a0
	sub_8251E4A0(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824b1370
	if (cr6.eq) goto loc_824B1370;
	// lwz r11,9048(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 9048);
	// lwz r10,104(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 104);
	// addi r10,r10,1477
	ctx.r10.s64 = ctx.r10.s64 + 1477;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// stw r11,64(r31)
	REX_STORE_U32(r31.u32 + 64, r11.u32);
loc_824B1370:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// ble cr6,0x824b1388
	if (!cr6.gt) goto loc_824B1388;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r31,84
	ctx.r3.s64 = r31.s64 + 84;
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
loc_824B1388:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8249eba0
	sub_8249EBA0(ctx, base);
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
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_824C8200) {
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
	// bl 0x824c8378
	sub_824C8378(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824c8230
	if (cr0.eq) goto loc_824C8230;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_824C8230:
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

DEFINE_REX_FUNC(sub_824CD248) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x824c7de0
	sub_824C7DE0(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r29,r31,44
	r29.s64 = r31.s64 + 44;
	// addi r11,r11,-30280
	r11.s64 = r11.s64 + -30280;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r27,r31,72
	r27.s64 = r31.s64 + 72;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lis r9,-32234
	ctx.r9.s64 = -2112487424;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r28,r11,21744
	r28.s64 = r11.s64 + 21744;
	// lfs f0,-27328(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -27328);
	f0.f64 = double(temp.f32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lfs f13,-3140(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -3140);
	ctx.f13.f64 = double(temp.f32);
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// stfs f0,112(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 112, temp.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stfs f0,116(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 116, temp.u32);
	// stfs f0,120(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 120, temp.u32);
	// stfs f0,128(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 128, temp.u32);
	// stfs f0,132(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 132, temp.u32);
	// stfs f0,136(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 136, temp.u32);
	// stfs f13,140(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 140, temp.u32);
	// bl 0x822811c8
	sub_822811C8(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// addi r26,r11,8992
	r26.s64 = r11.s64 + 8992;
	// bne 0x824cd2e0
	if (!cr0.eq) goto loc_824CD2E0;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
loc_824CD2E0:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8261bdb0
	sub_8261BDB0(ctx, base);
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,5580
	ctx.r4.s64 = 5580;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822811c8
	sub_822811C8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x824cd308
	if (!cr0.eq) goto loc_824CD308;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
loc_824CD308:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8261bdb0
	sub_8261BDB0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r11,100(r31)
	REX_STORE_U8(r31.u32 + 100, r11.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_824D78A0) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-116
	ctx.r3.s64 = ctx.r3.s64 + -116;
	// b 0x824d6df8
	sub_824D6DF8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824D7AB8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r8,-31953
	ctx.r8.s64 = -2094071808;
	// lwz r9,4604(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 4604);
	// clrlwi. r11,r9,31
	r11.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r7,r10,7992
	ctx.r7.s64 = ctx.r10.s64 + 7992;
	// addi r10,r11,4728
	ctx.r10.s64 = r11.s64 + 4728;
	// ori r11,r9,1
	r11.u64 = ctx.r9.u64 | 1;
	// stw r11,4604(r8)
	REX_STORE_U32(ctx.r8.u32 + 4604, r11.u32);
	// stw r10,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824DABD0) {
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
	// bl 0x824dac20
	sub_824DAC20(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824dac00
	if (cr0.eq) goto loc_824DAC00;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_824DAC00:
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

DEFINE_REX_FUNC(sub_824DFB90) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -64, f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r4,236(r1)
	REX_STORE_U32(ctx.r1.u32 + 236, ctx.r4.u32);
	// stw r5,244(r1)
	REX_STORE_U32(ctx.r1.u32 + 244, ctx.r5.u32);
	// bl 0x8224da98
	sub_8224DA98(ctx, base);
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// lis r9,-32230
	ctx.r9.s64 = -2112225280;
	// lis r8,-32230
	ctx.r8.s64 = -2112225280;
	// addi r10,r10,-25256
	ctx.r10.s64 = ctx.r10.s64 + -25256;
	// addi r9,r9,-25236
	ctx.r9.s64 = ctx.r9.s64 + -25236;
	// addi r8,r8,-25224
	ctx.r8.s64 = ctx.r8.s64 + -25224;
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// lis r7,-32230
	ctx.r7.s64 = -2112225280;
	// stw r9,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r9.u32);
	// stw r8,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r8.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r10,r7,-25132
	ctx.r10.s64 = ctx.r7.s64 + -25132;
	// li r30,0
	r30.s64 = 0;
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// stw r10,32(r31)
	REX_STORE_U32(r31.u32 + 32, ctx.r10.u32);
	// lis r8,-32231
	ctx.r8.s64 = -2112290816;
	// stw r30,92(r31)
	REX_STORE_U32(r31.u32 + 92, r30.u32);
	// addi r29,r11,-7876
	r29.s64 = r11.s64 + -7876;
	// stw r30,108(r31)
	REX_STORE_U32(r31.u32 + 108, r30.u32);
	// addi r11,r9,-26424
	r11.s64 = ctx.r9.s64 + -26424;
	// stw r30,104(r31)
	REX_STORE_U32(r31.u32 + 104, r30.u32);
	// addi r10,r8,-26332
	ctx.r10.s64 = ctx.r8.s64 + -26332;
	// stw r29,100(r31)
	REX_STORE_U32(r31.u32 + 100, r29.u32);
	// stw r11,96(r31)
	REX_STORE_U32(r31.u32 + 96, r11.u32);
	// addi r11,r31,96
	r11.s64 = r31.s64 + 96;
	// stw r10,100(r31)
	REX_STORE_U32(r31.u32 + 100, ctx.r10.u32);
	// li r3,4
	ctx.r3.s64 = 4;
	// stb r30,112(r31)
	REX_STORE_U8(r31.u32 + 112, r30.u8);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r30,116(r31)
	REX_STORE_U32(r31.u32 + 116, r30.u32);
	// stw r30,120(r31)
	REX_STORE_U32(r31.u32 + 120, r30.u32);
	// stw r30,124(r31)
	REX_STORE_U32(r31.u32 + 124, r30.u32);
	// stw r30,128(r31)
	REX_STORE_U32(r31.u32 + 128, r30.u32);
	// stw r30,132(r31)
	REX_STORE_U32(r31.u32 + 132, r30.u32);
	// stw r30,136(r31)
	REX_STORE_U32(r31.u32 + 136, r30.u32);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824dfc6c
	if (cr0.eq) goto loc_824DFC6C;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r9,r11,-25332
	ctx.r9.s64 = r11.s64 + -25332;
	// lwz r11,9040(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 9040);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,9040(r10)
	REX_STORE_U32(ctx.r10.u32 + 9040, r11.u32);
	// b 0x824dfc70
	goto loc_824DFC70;
loc_824DFC6C:
	// mr r28,r30
	r28.u64 = r30.u64;
loc_824DFC70:
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-26292
	ctx.r4.s64 = r11.s64 + -26292;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r31,140
	ctx.r3.s64 = r31.s64 + 140;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r27,r11,-27328
	r27.s64 = r11.s64 + -27328;
	// lfs f31,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x822553f8
	sub_822553F8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stw r28,208(r31)
	REX_STORE_U32(r31.u32 + 208, r28.u32);
	// stw r31,212(r31)
	REX_STORE_U32(r31.u32 + 212, r31.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-6956
	r11.s64 = r11.s64 + -6956;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,140(r31)
	REX_STORE_U32(r31.u32 + 140, r11.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r26,1
	r26.s64 = 1;
	// addi r3,r31,220
	ctx.r3.s64 = r31.s64 + 220;
	// stb r26,217(r31)
	REX_STORE_U8(r31.u32 + 217, r26.u8);
	// bl 0x822a6800
	sub_822A6800(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stw r30,244(r31)
	REX_STORE_U32(r31.u32 + 244, r30.u32);
	// addi r28,r31,256
	r28.s64 = r31.s64 + 256;
	// addi r11,r11,-7840
	r11.s64 = r11.s64 + -7840;
	// stw r30,248(r31)
	REX_STORE_U32(r31.u32 + 248, r30.u32);
	// stw r30,252(r31)
	REX_STORE_U32(r31.u32 + 252, r30.u32);
	// addi r3,r28,12
	ctx.r3.s64 = r28.s64 + 12;
	// stw r11,256(r31)
	REX_STORE_U32(r31.u32 + 256, r11.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r30,272(r31)
	REX_STORE_U32(r31.u32 + 272, r30.u32);
	// stw r30,276(r31)
	REX_STORE_U32(r31.u32 + 276, r30.u32);
	// stw r30,280(r31)
	REX_STORE_U32(r31.u32 + 280, r30.u32);
	// stw r30,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r30.u32);
	// stw r30,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r30.u32);
	// stw r30,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r30.u32);
	// bl 0x823fbc90
	sub_823FBC90(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// lwz r3,100(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// addi r9,r11,-24944
	ctx.r9.s64 = r11.s64 + -24944;
	// stw r29,260(r31)
	REX_STORE_U32(r31.u32 + 260, r29.u32);
	// addi r10,r10,-24852
	ctx.r10.s64 = ctx.r10.s64 + -24852;
	// stw r30,264(r31)
	REX_STORE_U32(r31.u32 + 264, r30.u32);
	// addi r11,r28,4
	r11.s64 = r28.s64 + 4;
	// stw r9,256(r31)
	REX_STORE_U32(r31.u32 + 256, ctx.r9.u32);
	// stw r10,260(r31)
	REX_STORE_U32(r31.u32 + 260, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824dfd44
	if (cr6.eq) goto loc_824DFD44;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_824DFD44:
	// lfs f0,920(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 920);
	f0.f64 = double(temp.f32);
	// stw r30,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r30.u32);
	// stfs f0,284(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 284, temp.u32);
	// stw r30,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r30.u32);
	// stw r30,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r30.u32);
	// lis r28,-32234
	r28.s64 = -2112487424;
	// addi r3,r31,288
	ctx.r3.s64 = r31.s64 + 288;
	// fmr f3,f31
	ctx.f3.f64 = f31.f64;
	// addi r27,r28,-804
	r27.s64 = r28.s64 + -804;
	// fmr f2,f31
	ctx.f2.f64 = f31.f64;
	// lfs f1,-2068(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + -2068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8262ef88
	sub_8262EF88(ctx, base);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stfs f31,304(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 304, temp.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stfs f31,308(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 308, temp.u32);
	// addi r10,r10,1596
	ctx.r10.s64 = ctx.r10.s64 + 1596;
	// stfs f31,312(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 312, temp.u32);
	// stw r30,320(r31)
	REX_STORE_U32(r31.u32 + 320, r30.u32);
	// stw r30,336(r31)
	REX_STORE_U32(r31.u32 + 336, r30.u32);
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r30,332(r31)
	REX_STORE_U32(r31.u32 + 332, r30.u32);
	// addi r11,r11,1504
	r11.s64 = r11.s64 + 1504;
	// stw r29,328(r31)
	REX_STORE_U32(r31.u32 + 328, r29.u32);
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// lis r7,-32234
	ctx.r7.s64 = -2112487424;
	// stw r10,328(r31)
	REX_STORE_U32(r31.u32 + 328, ctx.r10.u32);
	// addi r10,r9,-1616
	ctx.r10.s64 = ctx.r9.s64 + -1616;
	// stw r11,324(r31)
	REX_STORE_U32(r31.u32 + 324, r11.u32);
	// addi r9,r8,-1524
	ctx.r9.s64 = ctx.r8.s64 + -1524;
	// stb r30,352(r31)
	REX_STORE_U8(r31.u32 + 352, r30.u8);
	// stw r30,348(r31)
	REX_STORE_U32(r31.u32 + 348, r30.u32);
	// lfs f0,-2336(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + -2336);
	f0.f64 = double(temp.f32);
	// stw r29,344(r31)
	REX_STORE_U32(r31.u32 + 344, r29.u32);
	// addi r11,r31,324
	r11.s64 = r31.s64 + 324;
	// lfs f13,-2500(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -2500);
	ctx.f13.f64 = double(temp.f32);
	// stw r10,340(r31)
	REX_STORE_U32(r31.u32 + 340, ctx.r10.u32);
	// stw r9,344(r31)
	REX_STORE_U32(r31.u32 + 344, ctx.r9.u32);
	// stfs f13,356(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 356, temp.u32);
	// stfs f31,368(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 368, temp.u32);
	// addi r10,r31,340
	ctx.r10.s64 = r31.s64 + 340;
	// stfs f31,372(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 372, temp.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stfs f31,376(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 376, temp.u32);
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// stfs f31,384(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 384, temp.u32);
	// stfs f31,388(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 388, temp.u32);
	// stfs f31,392(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 392, temp.u32);
	// stfs f31,400(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 400, temp.u32);
	// stfs f31,404(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 404, temp.u32);
	// stfs f31,408(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 408, temp.u32);
	// stfs f31,416(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 416, temp.u32);
	// stfs f31,420(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 420, temp.u32);
	// stfs f31,424(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 424, temp.u32);
	// stfs f0,428(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 428, temp.u32);
	// stfs f31,432(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 432, temp.u32);
	// stfs f31,436(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 436, temp.u32);
	// stfs f31,440(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 440, temp.u32);
	// stfs f0,444(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 444, temp.u32);
	// stw r30,448(r31)
	REX_STORE_U32(r31.u32 + 448, r30.u32);
	// stfs f31,456(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 456, temp.u32);
	// stw r26,452(r31)
	REX_STORE_U32(r31.u32 + 452, r26.u32);
	// bl 0x82a972c0
	sub_82A972C0(ctx, base);
	// li r11,40
	r11.s64 = 40;
	// lfs f0,-804(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + -804);
	f0.f64 = double(temp.f32);
	// lwz r9,244(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 244);
	// divwu r11,r3,r11
	r11.u64 = uint32_t(r11.u32 ? ctx.r3.u32 / r11.u32 : 0);
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// li r5,200
	ctx.r5.s64 = 200;
	// stw r30,464(r31)
	REX_STORE_U32(r31.u32 + 464, r30.u32);
	// mulli r11,r11,40
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(40));
	// subf r11,r11,r3
	r11.u64 = ctx.r3.u64 - r11.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// clrldi r11,r11,32
	r11.u64 = r11.u64 & 0xFFFFFFFF;
	// addi r3,r31,504
	ctx.r3.s64 = r31.s64 + 504;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lwz r10,236(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 236);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// rotlwi r11,r30,0
	r11.u64 = __builtin_rotateleft32(r30.u32, 0);
	// fadds f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
	// stfs f0,460(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 460, temp.u32);
	// stw r30,472(r31)
	REX_STORE_U32(r31.u32 + 472, r30.u32);
	// stw r11,476(r31)
	REX_STORE_U32(r31.u32 + 476, r11.u32);
	// stw r30,480(r31)
	REX_STORE_U32(r31.u32 + 480, r30.u32);
	// stw r30,484(r31)
	REX_STORE_U32(r31.u32 + 484, r30.u32);
	// stw r30,492(r31)
	REX_STORE_U32(r31.u32 + 492, r30.u32);
	// stw r30,496(r31)
	REX_STORE_U32(r31.u32 + 496, r30.u32);
	// stw r30,500(r31)
	REX_STORE_U32(r31.u32 + 500, r30.u32);
	// stw r30,708(r31)
	REX_STORE_U32(r31.u32 + 708, r30.u32);
	// stw r30,712(r31)
	REX_STORE_U32(r31.u32 + 712, r30.u32);
	// stw r30,716(r31)
	REX_STORE_U32(r31.u32 + 716, r30.u32);
	// stw r30,720(r31)
	REX_STORE_U32(r31.u32 + 720, r30.u32);
	// stw r10,724(r31)
	REX_STORE_U32(r31.u32 + 724, ctx.r10.u32);
	// stw r9,728(r31)
	REX_STORE_U32(r31.u32 + 728, ctx.r9.u32);
	// stw r30,736(r31)
	REX_STORE_U32(r31.u32 + 736, r30.u32);
	// stw r30,740(r31)
	REX_STORE_U32(r31.u32 + 740, r30.u32);
	// stw r30,744(r31)
	REX_STORE_U32(r31.u32 + 744, r30.u32);
	// stw r30,748(r31)
	REX_STORE_U32(r31.u32 + 748, r30.u32);
	// stw r30,752(r31)
	REX_STORE_U32(r31.u32 + 752, r30.u32);
	// stw r30,756(r31)
	REX_STORE_U32(r31.u32 + 756, r30.u32);
	// stw r30,760(r31)
	REX_STORE_U32(r31.u32 + 760, r30.u32);
	// stw r30,768(r31)
	REX_STORE_U32(r31.u32 + 768, r30.u32);
	// stw r30,772(r31)
	REX_STORE_U32(r31.u32 + 772, r30.u32);
	// stw r30,776(r31)
	REX_STORE_U32(r31.u32 + 776, r30.u32);
	// stw r30,780(r31)
	REX_STORE_U32(r31.u32 + 780, r30.u32);
	// stw r30,784(r31)
	REX_STORE_U32(r31.u32 + 784, r30.u32);
	// stw r30,788(r31)
	REX_STORE_U32(r31.u32 + 788, r30.u32);
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8250a580
	sub_8250A580(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_8251A808) {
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
	// lwz r4,16(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8223b960
	sub_8223B960(ctx, base);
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

DEFINE_REX_FUNC(sub_8251C188) {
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
	// lis r11,-31963
	r11.s64 = -2094727168;
	// addi r3,r11,21904
	ctx.r3.s64 = r11.s64 + 21904;
	// lwz r28,5052(r30)
	r28.u64 = REX_LOAD_U32(r30.u32 + 5052);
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
	// bne 0x8251c214
	if (!cr0.eq) goto loc_8251C214;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x8251c1e0
	if (cr6.eq) goto loc_8251C1E0;
	// mr r31,r28
	r31.u64 = r28.u64;
	// b 0x8251c214
	goto loc_8251C214;
loc_8251C1E0:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8251c0c0
	sub_8251C0C0(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x8251c1fc
	if (!cr6.eq) goto loc_8251C1FC;
	// bl 0x82a96bb8
	sub_82A96BB8(ctx, base);
	// b 0x8251c214
	goto loc_8251C214;
loc_8251C1FC:
	// lwz r31,80(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r31,5052(r30)
	REX_STORE_U32(r30.u32 + 5052, r31.u32);
	// bl 0x82254470
	sub_82254470(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a8fd68
	sub_82A8FD68(ctx, base);
loc_8251C214:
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

DEFINE_REX_FUNC(sub_82525108) {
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
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82525210
	if (cr6.eq) goto loc_82525210;
	// lwz r10,296(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 296);
	// addi r26,r11,288
	r26.s64 = r11.s64 + 288;
	// lwz r11,292(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 292);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// ble 0x82525210
	if (!cr0.gt) goto loc_82525210;
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// mr r25,r11
	r25.u64 = r11.u64;
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// lis r9,-32230
	ctx.r9.s64 = -2112225280;
	// lfs f31,-27328(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -27328);
	f31.f64 = double(temp.f32);
	// li r27,0
	r27.s64 = 0;
	// addi r30,r11,-30580
	r30.s64 = r11.s64 + -30580;
	// addi r29,r10,-12648
	r29.s64 = ctx.r10.s64 + -12648;
	// addi r28,r9,-12676
	r28.s64 = ctx.r9.s64 + -12676;
loc_82525168:
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// lwzx r11,r11,r27
	r11.u64 = REX_LOAD_U32(r11.u32 + r27.u32);
	// addi r3,r11,68
	ctx.r3.s64 = r11.s64 + 68;
	// lwz r11,68(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 68);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x82525204
	if (cr0.eq) goto loc_82525204;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825fac28
	sub_825FAC28(ctx, base);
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
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825fb330
	sub_825FB330(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82525204:
	// addic. r25,r25,-1
	xer.ca = r25.u32 > 0;
	r25.s64 = r25.s64 + -1;
	cr0.compare<int32_t>(r25.s32, 0, xer);
	// addi r27,r27,4
	r27.s64 = r27.s64 + 4;
	// bne 0x82525168
	if (!cr0.eq) goto loc_82525168;
loc_82525210:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82533438) {
	REX_FUNC_PROLOGUE();
	// lwz r3,784(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 784);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825339B0) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,732(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 732);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r11,r11,168
	r11.s64 = r11.s64 + 168;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r29,0
	r29.s64 = 0;
	// lwzx r11,r10,r3
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82533a04
	if (cr6.eq) goto loc_82533A04;
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, xer);
	// beq cr6,0x82533a04
	if (cr6.eq) goto loc_82533A04;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// bl 0x8256dcc8
	sub_8256DCC8(ctx, base);
	// lwz r11,732(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 732);
	// addi r11,r11,168
	r11.s64 = r11.s64 + 168;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r29,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, r29.u32);
loc_82533A04:
	// lwz r11,732(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 732);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// addi r11,r11,168
	r11.s64 = r11.s64 + 168;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, r30.u32);
	// beq cr6,0x82533a74
	if (cr6.eq) goto loc_82533A74;
	// lwz r11,732(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 732);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r11,r11,168
	r11.s64 = r11.s64 + 168;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, r30.u32);
	// lwz r4,680(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 680);
	// bl 0x82567e50
	sub_82567E50(ctx, base);
	// lwz r3,1256(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 1256);
	// lwz r11,616(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 616);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// beq cr6,0x82533a60
	if (cr6.eq) goto loc_82533A60;
	// lwz r11,732(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 732);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r5,680(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 680);
	// mulli r11,r11,336
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(336));
	// add r6,r11,r31
	ctx.r6.u64 = r11.u64 + r31.u64;
	// bl 0x82566648
	sub_82566648(ctx, base);
loc_82533A60:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f1,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82533660
	sub_82533660(ctx, base);
	// b 0x82533a80
	goto loc_82533A80;
loc_82533A74:
	// lwz r4,732(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 732);
	// lwz r3,680(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 680);
	// bl 0x82535958
	sub_82535958(ctx, base);
loc_82533A80:
	// lbz r11,736(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 736);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82533aa0
	if (cr0.eq) goto loc_82533AA0;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// stb r29,736(r31)
	REX_STORE_U8(r31.u32 + 736, r29.u8);
	// lwz r11,8752(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8752);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,8752(r10)
	REX_STORE_U32(ctx.r10.u32 + 8752, r11.u32);
loc_82533AA0:
	// lwz r11,732(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 732);
	// addi r11,r11,168
	r11.s64 = r11.s64 + 168;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r31
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + r31.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82533ac4
	if (cr6.eq) goto loc_82533AC4;
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lfs f1,-3140(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -3140);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82533660
	sub_82533660(ctx, base);
loc_82533AC4:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825335e8
	sub_825335E8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82549BC0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r10,45(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 45);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lbz r9,45(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 45);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82549c1c
	if (!cr0.eq) goto loc_82549C1C;
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82549bf0
	goto loc_82549BF0;
loc_82549BE8:
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_82549BF0:
	// lbz r9,45(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 45);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82549be8
	if (cr0.eq) goto loc_82549BE8;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// blr 
	return;
loc_82549C04:
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82549c2c
	if (!cr6.eq) goto loc_82549C2C;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
loc_82549C1C:
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lbz r10,45(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 45);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82549c04
	if (cr0.eq) goto loc_82549C04;
loc_82549C2C:
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8254DFE0) {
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
	// lbz r11,8741(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 8741);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8254e06c
	if (cr0.eq) goto loc_8254E06C;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,184(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 184);
	// bl 0x82abc240
	sub_82ABC240(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8254e06c
	if (!cr0.eq) goto loc_8254E06C;
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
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
	// bne 0x8254e06c
	if (!cr0.eq) goto loc_8254E06C;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r11,-8972
	ctx.r4.s64 = r11.s64 + -8972;
	// bl 0x82a94550
	sub_82A94550(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8254e064
	if (!cr0.eq) goto loc_8254E064;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r11,-8956
	ctx.r4.s64 = r11.s64 + -8956;
	// bl 0x82a94550
	sub_82A94550(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8254e06c
	if (cr0.eq) goto loc_8254E06C;
loc_8254E064:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8254e070
	goto loc_8254E070;
loc_8254E06C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254E070:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82555588) {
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
	// bl 0x82555638
	sub_82555638(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825555b8
	if (cr0.eq) goto loc_825555B8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_825555B8:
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

DEFINE_REX_FUNC(sub_8255A780) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,46
	r11.s64 = 46;
	// li r5,1
	ctx.r5.s64 = 1;
	// sth r11,80(r1)
	REX_STORE_U16(ctx.r1.u32 + 80, r11.u16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8261e240
	sub_8261E240(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// ble 0x8255a7dc
	if (!cr0.gt) goto loc_8255A7DC;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261cb60
	sub_8261CB60(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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
loc_8255A7DC:
	// li r11,92
	r11.s64 = 92;
	// li r5,1
	ctx.r5.s64 = 1;
	// sth r11,80(r1)
	REX_STORE_U16(ctx.r1.u32 + 80, r11.u16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8261e240
	sub_8261E240(ctx, base);
	// addic. r5,r3,1
	xer.ca = ctx.r3.u32 > 4294967294;
	ctx.r5.s64 = ctx.r3.s64 + 1;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// ble 0x8255a828
	if (!cr0.gt) goto loc_8255A828;
	// li r6,-1
	ctx.r6.s64 = -1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261cb60
	sub_8261CB60(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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
loc_8255A828:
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
}

DEFINE_REX_FUNC(sub_82565C08) {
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
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// stw r4,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82565e58
	if (cr6.eq) goto loc_82565E58;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82565c78
	if (cr6.eq) goto loc_82565C78;
	// lwz r11,280(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 280);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82565c5c
	if (cr6.eq) goto loc_82565C5C;
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82565c5c
	if (cr6.eq) goto loc_82565C5C;
	// lwz r11,96(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 96);
	// b 0x82565c60
	goto loc_82565C60;
loc_82565C5C:
	// li r11,-1
	r11.s64 = -1;
loc_82565C60:
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(r11.s32, 9, xer);
	// beq cr6,0x82565c78
	if (cr6.eq) goto loc_82565C78;
	// stw r4,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r4.u32);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r27,332
	ctx.r3.s64 = r27.s64 + 332;
	// bl 0x823c67e0
	sub_823C67E0(ctx, base);
loc_82565C78:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r27,128
	ctx.r3.s64 = r27.s64 + 128;
	// bl 0x8256f598
	sub_8256F598(ctx, base);
	// lbz r11,192(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 192);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// lwz r31,80(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// bne 0x82565cf0
	if (!cr0.eq) goto loc_82565CF0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,196(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 196);
	// bl 0x82676448
	sub_82676448(ctx, base);
	// lwz r3,304(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 304);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,308(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 308);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,312(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 312);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82565cfc
	goto loc_82565CFC;
loc_82565CF0:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r27,316
	ctx.r3.s64 = r27.s64 + 316;
	// bl 0x823c67e0
	sub_823C67E0(ctx, base);
loc_82565CFC:
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r27,616(r31)
	REX_STORE_U32(r31.u32 + 616, r27.u32);
	// beq 0x82565dc8
	if (cr0.eq) goto loc_82565DC8;
	// lwz r11,184(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 184);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82565dc8
	if (cr6.eq) goto loc_82565DC8;
	// lwz r3,188(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 188);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,148(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 148);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82565d94
	if (cr0.eq) goto loc_82565D94;
	// lwz r11,620(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 620);
	// rlwinm. r11,r11,0,25,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82565d94
	if (cr0.eq) goto loc_82565D94;
	// lwz r11,168(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 168);
	// li r29,0
	r29.s64 = 0;
	// lwz r10,164(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 164);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r28,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r28.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// beq 0x82565d88
	if (cr0.eq) goto loc_82565D88;
	// li r30,0
	r30.s64 = 0;
loc_82565D58:
	// lwz r11,164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwzx r3,r30,r11
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + r11.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,10
	cr6.compare<int32_t>(ctx.r3.s32, 10, xer);
	// beq cr6,0x82565e64
	if (cr6.eq) goto loc_82565E64;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(r29.u32, r28.u32, xer);
	// blt cr6,0x82565d58
	if (cr6.lt) goto loc_82565D58;
loc_82565D88:
	// li r11,0
	r11.s64 = 0;
loc_82565D8C:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82565dc8
	if (cr0.eq) goto loc_82565DC8;
loc_82565D94:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82568128
	sub_82568128(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82568278
	sub_82568278(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825683d8
	sub_825683D8(ctx, base);
	// lwz r3,184(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 184);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r4,188(r27)
	ctx.r4.u64 = REX_LOAD_U32(r27.u32 + 188);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82565DC8:
	// lwz r11,620(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 620);
	// rlwinm. r11,r11,0,25,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82565dec
	if (!cr0.eq) goto loc_82565DEC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r27,160
	ctx.r3.s64 = r27.s64 + 160;
	// bl 0x823c67e0
	sub_823C67E0(ctx, base);
	// addi r3,r27,200
	ctx.r3.s64 = r27.s64 + 200;
	// lwz r4,676(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 676);
	// bl 0x825669e0
	sub_825669E0(ctx, base);
loc_82565DEC:
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82565e58
	if (cr6.eq) goto loc_82565E58;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lfs f13,208(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 208);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r10,-27328
	r11.s64 = ctx.r10.s64 + -27328;
	// lfs f0,-27328(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -27328);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82565e58
	if (!cr6.gt) goto loc_82565E58;
	// lwz r10,232(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 232);
	// lwz r9,228(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 228);
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// srawi. r30,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	r30.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x82565e58
	if (cr0.eq) goto loc_82565E58;
	// lfs f31,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f31.f64 = double(temp.f32);
	// li r29,0
	r29.s64 = 0;
loc_82565E2C:
	// lwz r11,228(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 228);
	// li r4,1
	ctx.r4.s64 = 1;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// lwzx r3,r29,r11
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + r11.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,116(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 116);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// bne 0x82565e2c
	if (!cr0.eq) goto loc_82565E2C;
loc_82565E58:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
loc_82565E64:
	// li r11,1
	r11.s64 = 1;
	// b 0x82565d8c
	goto loc_82565D8C;
}

DEFINE_REX_FUNC(sub_825872B8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r10,140(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 140);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// lwz r10,148(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 148);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// blt cr6,0x825872e4
	if (cr6.lt) goto loc_825872E4;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r11,9136
	ctx.r3.s64 = r11.s64 + 9136;
	// blr 
	return;
loc_825872E4:
	// lwz r10,144(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 144);
	// rlwinm r11,r4,6,0,25
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 6) & 0xFFFFFFC0;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8258EC70) {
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
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f08
	// stwu r1,-704(r1)
	ea = -704 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,14
	r11.s64 = 14;
	// addi r24,r3,16
	r24.s64 = ctx.r3.s64 + 16;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// bl 0x82590070
	sub_82590070(ctx, base);
	// li r3,480
	ctx.r3.s64 = 480;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// li r29,0
	r29.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8258ecbc
	if (cr0.eq) goto loc_8258ECBC;
	// bl 0x825c48a8
	sub_825C48A8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x8258ecc0
	goto loc_8258ECC0;
loc_8258ECBC:
	// mr r30,r29
	r30.u64 = r29.u64;
loc_8258ECC0:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// bne cr6,0x8258ecd0
	if (!cr6.eq) goto loc_8258ECD0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8258f1a8
	goto loc_8258F1A8;
loc_8258ECD0:
	// stw r30,332(r31)
	REX_STORE_U32(r31.u32 + 332, r30.u32);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,6000
	ctx.r5.s64 = 6000;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x8227fb78
	sub_8227FB78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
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
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,8000
	ctx.r4.s64 = 8000;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x822fd2b8
	sub_822FD2B8(ctx, base);
	// stw r3,32(r30)
	REX_STORE_U32(r30.u32 + 32, ctx.r3.u32);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,8001
	ctx.r4.s64 = 8001;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x822fd2b8
	sub_822FD2B8(ctx, base);
	// stw r3,36(r30)
	REX_STORE_U32(r30.u32 + 36, ctx.r3.u32);
	// stw r3,72(r30)
	REX_STORE_U32(r30.u32 + 72, ctx.r3.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// li r4,8002
	ctx.r4.s64 = 8002;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x822fd2b8
	sub_822FD2B8(ctx, base);
	// stw r3,40(r30)
	REX_STORE_U32(r30.u32 + 40, ctx.r3.u32);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,8003
	ctx.r4.s64 = 8003;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x822fd2b8
	sub_822FD2B8(ctx, base);
	// stw r3,44(r30)
	REX_STORE_U32(r30.u32 + 44, ctx.r3.u32);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,8004
	ctx.r4.s64 = 8004;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x822fd2b8
	sub_822FD2B8(ctx, base);
	// stw r3,48(r30)
	REX_STORE_U32(r30.u32 + 48, ctx.r3.u32);
	// li r5,8022
	ctx.r5.s64 = 8022;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82462c10
	sub_82462C10(ctx, base);
	// li r5,8023
	ctx.r5.s64 = 8023;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82462c10
	sub_82462C10(ctx, base);
	// lwz r28,112(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r26,116(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x8258edd4
	if (cr6.eq) goto loc_8258EDD4;
	// cmpwi cr6,r26,-1
	cr6.compare<int32_t>(r26.s32, -1, xer);
	// li r11,1
	r11.s64 = 1;
	// bne cr6,0x8258edd8
	if (!cr6.eq) goto loc_8258EDD8;
loc_8258EDD4:
	// mr r11,r29
	r11.u64 = r29.u64;
loc_8258EDD8:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8258ede8
	if (cr0.eq) goto loc_8258EDE8;
	// lwzx r31,r26,r28
	r31.u64 = REX_LOAD_U32(r26.u32 + r28.u32);
	// b 0x8258edec
	goto loc_8258EDEC;
loc_8258EDE8:
	// mr r31,r29
	r31.u64 = r29.u64;
loc_8258EDEC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,52(r30)
	REX_STORE_U32(r30.u32 + 52, ctx.r3.u32);
	// add r11,r26,r28
	r11.u64 = r26.u64 + r28.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r11,4
	ctx.r4.s64 = r11.s64 + 4;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r10,52(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 52);
	// rlwinm. r11,r31,30,2,31
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 30) & 0x3FFFFFFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// ble 0x8258ee48
	if (!cr0.gt) goto loc_8258EE48;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_8258EE1C:
	// lwz r11,4(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lbz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 4);
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
	// rlwinm r7,r11,24,16,23
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 24) & 0xFF00;
	// rlwimi r8,r11,16,0,15
	ctx.r8.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0xFFFF0000) | (ctx.r8.u64 & 0xFFFFFFFF0000FFFF);
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
	// rlwinm r9,r8,8,0,15
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFF0000;
	// or r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 | ctx.r7.u64;
	// or r11,r9,r11
	r11.u64 = ctx.r9.u64 | r11.u64;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8258ee1c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8258EE1C;
loc_8258EE48:
	// lwz r28,144(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 144);
	// lwz r26,148(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x8258ee64
	if (cr6.eq) goto loc_8258EE64;
	// cmpwi cr6,r26,-1
	cr6.compare<int32_t>(r26.s32, -1, xer);
	// li r11,1
	r11.s64 = 1;
	// bne cr6,0x8258ee68
	if (!cr6.eq) goto loc_8258EE68;
loc_8258EE64:
	// mr r11,r29
	r11.u64 = r29.u64;
loc_8258EE68:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8258ee78
	if (cr0.eq) goto loc_8258EE78;
	// lwzx r31,r26,r28
	r31.u64 = REX_LOAD_U32(r26.u32 + r28.u32);
	// b 0x8258ee7c
	goto loc_8258EE7C;
loc_8258EE78:
	// mr r31,r29
	r31.u64 = r29.u64;
loc_8258EE7C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,56(r30)
	REX_STORE_U32(r30.u32 + 56, ctx.r3.u32);
	// add r11,r26,r28
	r11.u64 = r26.u64 + r28.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r11,4
	ctx.r4.s64 = r11.s64 + 4;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r10,56(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 56);
	// rlwinm. r11,r31,30,2,31
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 30) & 0x3FFFFFFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// ble 0x8258eed8
	if (!cr0.gt) goto loc_8258EED8;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_8258EEAC:
	// lwz r11,4(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lbz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 4);
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
	// rlwinm r7,r11,24,16,23
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 24) & 0xFF00;
	// rlwimi r8,r11,16,0,15
	ctx.r8.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0xFFFF0000) | (ctx.r8.u64 & 0xFFFFFFFF0000FFFF);
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
	// rlwinm r9,r8,8,0,15
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFF0000;
	// or r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 | ctx.r7.u64;
	// or r11,r9,r11
	r11.u64 = ctx.r9.u64 | r11.u64;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8258eeac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8258EEAC;
loc_8258EED8:
	// li r5,8020
	ctx.r5.s64 = 8020;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822b3290
	sub_822B3290(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// addi r31,r11,-4752
	r31.s64 = r11.s64 + -4752;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// lis r8,-32232
	ctx.r8.s64 = -2112356352;
	// addi r7,r1,192
	ctx.r7.s64 = ctx.r1.s64 + 192;
	// lvx128 v63,r0,r31
	ea = (r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lis r6,-32233
	ctx.r6.s64 = -2112421888;
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r10,r8,27492
	ctx.r10.s64 = ctx.r8.s64 + 27492;
	// lfs f0,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f0.f64 = double(temp.f32);
	// addi r11,r6,-3972
	r11.s64 = ctx.r6.s64 + -3972;
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// stfs f0,100(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// li r5,8017
	ctx.r5.s64 = 8017;
	// stfs f0,104(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// lvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stw r10,176(r1)
	REX_STORE_U32(ctx.r1.u32 + 176, ctx.r10.u32);
	// stfs f0,608(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 608, temp.u32);
	// stfs f0,612(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 612, temp.u32);
	// stw r11,304(r1)
	REX_STORE_U32(ctx.r1.u32 + 304, r11.u32);
	// stfs f0,616(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 616, temp.u32);
	// stvx128 v63,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bl 0x8245ec30
	sub_8245EC30(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// lvx128 v63,r0,r31
	ea = (r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r9,r1,576
	ctx.r9.s64 = ctx.r1.s64 + 576;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// li r5,8018
	ctx.r5.s64 = 8018;
	// stvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bl 0x8245ec30
	sub_8245EC30(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// lvx128 v63,r0,r31
	ea = (r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r9,r1,592
	ctx.r9.s64 = ctx.r1.s64 + 592;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// li r5,8019
	ctx.r5.s64 = 8019;
	// stvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// lvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bl 0x8245ec30
	sub_8245EC30(ctx, base);
	// addi r11,r30,96
	r11.s64 = r30.s64 + 96;
	// addi r10,r1,176
	ctx.r10.s64 = ctx.r1.s64 + 176;
	// lfs f13,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// li r9,1
	ctx.r9.s64 = 1;
	// lfs f12,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// lfs f0,12(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 12);
	f0.f64 = double(temp.f32);
	// stb r9,464(r30)
	REX_STORE_U8(r30.u32 + 464, ctx.r9.u8);
	// stfs f0,208(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// stfs f13,192(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// stfs f12,196(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// stfs f11,200(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// beq cr6,0x8258f004
	if (cr6.eq) goto loc_8258F004;
	// addi r10,r1,192
	ctx.r10.s64 = ctx.r1.s64 + 192;
	// stfs f0,32(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 32, temp.u32);
	// li r9,16
	ctx.r9.s64 = 16;
	// lvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r11,r9
	ea = (r11.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
loc_8258F004:
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// addi r3,r30,144
	ctx.r3.s64 = r30.s64 + 144;
	// bl 0x825c4998
	sub_825C4998(ctx, base);
	// li r5,8025
	ctx.r5.s64 = 8025;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227c580
	sub_8227C580(ctx, base);
	// lwz r25,96(r1)
	r25.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x8258f034
	if (cr6.eq) goto loc_8258F034;
	// lwz r26,0(r25)
	r26.u64 = REX_LOAD_U32(r25.u32 + 0);
	// b 0x8258f038
	goto loc_8258F038;
loc_8258F034:
	// mr r26,r29
	r26.u64 = r29.u64;
loc_8258F038:
	// lis r11,2730
	r11.s64 = 178913280;
	// mulli r3,r26,24
	ctx.r3.s64 = static_cast<int64_t>(r26.u64 * static_cast<uint64_t>(24));
	// ori r11,r11,43690
	r11.u64 = r11.u64 | 43690;
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(r26.u32, r11.u32, xer);
	// ble cr6,0x8258f050
	if (!cr6.gt) goto loc_8258F050;
	// li r3,-1
	ctx.r3.s64 = -1;
loc_8258F050:
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8258f098
	if (cr0.eq) goto loc_8258F098;
	// addic. r11,r26,-1
	xer.ca = r26.u32 > 0;
	r11.s64 = r26.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// blt 0x8258f090
	if (cr0.lt) goto loc_8258F090;
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// addi r11,r3,-4
	r11.s64 = ctx.r3.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r10,-1
	ctx.r10.s64 = -1;
loc_8258F074:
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
	// bdnz 0x8258f074
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8258F074;
loc_8258F090:
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// b 0x8258f09c
	goto loc_8258F09C;
loc_8258F098:
	// mr r11,r29
	r11.u64 = r29.u64;
loc_8258F09C:
	// stw r11,28(r30)
	REX_STORE_U32(r30.u32 + 28, r11.u32);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x8258f188
	if (cr6.eq) goto loc_8258F188;
	// lwz r10,100(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// mr r28,r29
	r28.u64 = r29.u64;
	// lwz r11,108(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// lwz r8,104(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// rlwinm r9,r11,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// stw r29,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r29.u32);
	// add r27,r9,r10
	r27.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r10,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stw r11,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r11.u32);
	// stw r8,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// stw r29,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, r29.u32);
	// stw r29,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r29.u32);
	// stw r29,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, r29.u32);
	// stw r29,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r29.u32);
loc_8258F0E4:
	// lwz r11,40(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 40);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r10,28(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 28);
	// li r4,8026
	ctx.r4.s64 = 8026;
	// mullw r11,r29,r11
	r11.s64 = int64_t(r29.s32) * int64_t(r11.s32);
	// add r11,r11,r25
	r11.u64 = r11.u64 + r25.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// add r31,r28,r10
	r31.u64 = r28.u64 + ctx.r10.u64;
	// stw r11,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r11.u32);
	// bl 0x822fd2b8
	sub_822FD2B8(ctx, base);
	// stw r3,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,8027
	ctx.r4.s64 = 8027;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822fd2b8
	sub_822FD2B8(ctx, base);
	// stw r3,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r3.u32);
	// addi r5,r1,164
	ctx.r5.s64 = ctx.r1.s64 + 164;
	// li r4,8028
	ctx.r4.s64 = 8028;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822fd2b8
	sub_822FD2B8(ctx, base);
	// stw r3,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r3.u32);
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// li r4,8029
	ctx.r4.s64 = 8029;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822fd2b8
	sub_822FD2B8(ctx, base);
	// stw r3,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r3.u32);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// li r4,8030
	ctx.r4.s64 = 8030;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822fd2b8
	sub_822FD2B8(ctx, base);
	// stw r3,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r3.u32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,8031
	ctx.r4.s64 = 8031;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822fd2b8
	sub_822FD2B8(ctx, base);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// stw r3,20(r31)
	REX_STORE_U32(r31.u32 + 20, ctx.r3.u32);
	// addi r28,r28,24
	r28.s64 = r28.s64 + 24;
	// cmplw cr6,r29,r26
	cr6.compare<uint32_t>(r29.u32, r26.u32, xer);
	// blt cr6,0x8258f0e4
	if (cr6.lt) goto loc_8258F0E4;
loc_8258F188:
	// lwz r10,4(r24)
	ctx.r10.u64 = REX_LOAD_U32(r24.u32 + 4);
	// lwz r11,8(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8);
	// subf r10,r10,r11
	ctx.r10.u64 = r11.u64 - ctx.r10.u64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8258f1a4
	if (cr0.eq) goto loc_8258F1A4;
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// stw r11,8(r24)
	REX_STORE_U32(r24.u32 + 8, r11.u32);
loc_8258F1A4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8258F1A8:
	// addi r1,r1,704
	ctx.r1.s64 = ctx.r1.s64 + 704;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_825E3D10) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825eac28
	sub_825EAC28(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// bl 0x82289768
	sub_82289768(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82640860
	sub_82640860(ctx, base);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825e3d6c
	if (cr6.eq) goto loc_825E3D6C;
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
loc_825E3D6C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825E8D00) {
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// extsw r3,r3
	ctx.r3.s64 = ctx.r3.s32;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825E9A50) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r11,8416
	ctx.r3.s64 = r11.s64 + 8416;
	// lwz r11,8580(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 8580);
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
	// stw r11,8580(r9)
	REX_STORE_U32(ctx.r9.u32 + 8580, r11.u32);
	// addi r9,r8,6760
	ctx.r9.s64 = ctx.r8.s64 + 6760;
	// lwz r11,560(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 560);
	// clrlwi. r8,r11,31
	ctx.r8.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x825e9a9c
	if (!cr0.eq) goto loc_825E9A9C;
	// lis r8,-31964
	ctx.r8.s64 = -2094792704;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// addi r8,r8,4728
	ctx.r8.s64 = ctx.r8.s64 + 4728;
	// stw r11,560(r10)
	REX_STORE_U32(ctx.r10.u32 + 560, r11.u32);
	// stw r8,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r8.u32);
loc_825E9A9C:
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825EE200) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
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
	// lwz r30,36(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r29,r3,32
	r29.s64 = ctx.r3.s64 + 32;
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x825ee25c
	if (cr6.eq) goto loc_825EE25C;
	// lwz r28,8(r29)
	r28.u64 = REX_LOAD_U32(r29.u32 + 8);
	// b 0x825ee24c
	goto loc_825EE24C;
loc_825EE22C:
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825ee23c
	if (cr6.eq) goto loc_825EE23C;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_825EE23C:
	// stw r31,4(r30)
	REX_STORE_U32(r30.u32 + 4, r31.u32);
	// stw r31,8(r30)
	REX_STORE_U32(r30.u32 + 8, r31.u32);
	// stw r31,12(r30)
	REX_STORE_U32(r30.u32 + 12, r31.u32);
	// addi r30,r30,16
	r30.s64 = r30.s64 + 16;
loc_825EE24C:
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(r30.u32, r28.u32, xer);
	// bne cr6,0x825ee22c
	if (!cr6.eq) goto loc_825EE22C;
	// lwz r3,4(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 4);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_825EE25C:
	// stw r31,4(r29)
	REX_STORE_U32(r29.u32 + 4, r31.u32);
	// addi r28,r27,16
	r28.s64 = r27.s64 + 16;
	// stw r31,8(r29)
	REX_STORE_U32(r29.u32 + 8, r31.u32);
	// stw r31,12(r29)
	REX_STORE_U32(r29.u32 + 12, r31.u32);
	// lwz r30,20(r27)
	r30.u64 = REX_LOAD_U32(r27.u32 + 20);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x825ee2b0
	if (cr6.eq) goto loc_825EE2B0;
	// lwz r29,8(r28)
	r29.u64 = REX_LOAD_U32(r28.u32 + 8);
	// b 0x825ee2a0
	goto loc_825EE2A0;
loc_825EE280:
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825ee290
	if (cr6.eq) goto loc_825EE290;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_825EE290:
	// stw r31,4(r30)
	REX_STORE_U32(r30.u32 + 4, r31.u32);
	// stw r31,8(r30)
	REX_STORE_U32(r30.u32 + 8, r31.u32);
	// stw r31,12(r30)
	REX_STORE_U32(r30.u32 + 12, r31.u32);
	// addi r30,r30,16
	r30.s64 = r30.s64 + 16;
loc_825EE2A0:
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// bne cr6,0x825ee280
	if (!cr6.eq) goto loc_825EE280;
	// lwz r3,4(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 4);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_825EE2B0:
	// stw r31,12(r28)
	REX_STORE_U32(r28.u32 + 12, r31.u32);
	// stw r31,8(r28)
	REX_STORE_U32(r28.u32 + 8, r31.u32);
	// stw r31,4(r28)
	REX_STORE_U32(r28.u32 + 4, r31.u32);
	// lwz r3,4(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825ee2cc
	if (cr6.eq) goto loc_825EE2CC;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_825EE2CC:
	// stw r31,4(r27)
	REX_STORE_U32(r27.u32 + 4, r31.u32);
	// stw r31,8(r27)
	REX_STORE_U32(r27.u32 + 8, r31.u32);
	// stw r31,12(r27)
	REX_STORE_U32(r27.u32 + 12, r31.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_825F7DA0) {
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
	// lwz r10,28(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// rlwinm r9,r4,28,20,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 28) & 0xFFF;
	// rlwinm r11,r4,12,20,31
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 12) & 0xFFF;
	// mullw r10,r9,r10
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// add r28,r10,r11
	r28.u64 = ctx.r10.u64 + r11.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x825f8b40
	sub_825F8B40(ctx, base);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x825f7e14
	if (cr6.eq) goto loc_825F7E14;
	// lwz r9,16(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 16);
	// rlwinm r10,r29,4,24,27
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 4) & 0xF0;
	// rlwinm r11,r29,16,28,31
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 16) & 0xF;
	// lwz r8,16(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 16);
	// rlwinm r9,r9,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// add r10,r9,r8
	ctx.r10.u64 = ctx.r9.u64 + ctx.r8.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x825f7f10
	goto loc_825F7F10;
loc_825F7E14:
	// lwz r10,20(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 20);
	// addi r31,r30,12
	r31.s64 = r30.s64 + 12;
	// lwz r9,16(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 16);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r11,32(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// stw r28,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r28.u32);
	// srawi r10,r10,4
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 4;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x825f7e7c
	if (!cr6.lt) goto loc_825F7E7C;
	// addi r31,r11,1
	r31.s64 = r11.s64 + 1;
	// stw r31,32(r30)
	REX_STORE_U32(r30.u32 + 32, r31.u32);
	// bl 0x822a6898
	sub_822A6898(ctx, base);
	// addi r11,r31,-1
	r11.s64 = r31.s64 + -1;
	// rlwinm r9,r29,16,28,31
	ctx.r9.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 16) & 0xF;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// rlwinm r8,r29,4,24,27
	ctx.r8.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 4) & 0xF0;
	// lwz r10,16(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 16);
	// lwz r11,32(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 32);
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// add r11,r9,r8
	r11.u64 = ctx.r9.u64 + ctx.r8.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,-12(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + -12);
	// b 0x825f7f10
	goto loc_825F7F10;
loc_825F7E7C:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,32(r30)
	REX_STORE_U32(r30.u32 + 32, r11.u32);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r28,r11,4
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0xF) != 0);
	r28.s64 = r11.s32 >> 4;
	// bl 0x822a6898
	sub_822A6898(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r28,0(r11)
	REX_STORE_U32(r11.u32 + 0, r28.u32);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,4
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0xF) != 0);
	r11.s64 = r11.s32 >> 4;
	// addi r4,r11,1
	ctx.r4.s64 = r11.s64 + 1;
	// bl 0x825f8bc0
	sub_825F8BC0(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r10,16(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 16);
	// subf r11,r9,r11
	r11.u64 = r11.u64 - ctx.r9.u64;
	// srawi r11,r11,4
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0xF) != 0);
	r11.s64 = r11.s32 >> 4;
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r3,r11,-16
	ctx.r3.s64 = r11.s64 + -16;
	// bl 0x825f8c90
	sub_825F8C90(ctx, base);
	// rlwinm r10,r29,4,24,27
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 4) & 0xF0;
	// rlwinm r11,r29,16,28,31
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 16) & 0xF;
	// lwz r8,4(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r9,16(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 16);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r11,r8,r11
	r11.u64 = r11.u64 - ctx.r8.u64;
	// srawi r11,r11,4
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0xF) != 0);
	r11.s64 = r11.s32 >> 4;
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// lwz r11,-12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + -12);
loc_825F7F10:
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_825FD260) {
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
	// lwz r10,32(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// lwz r8,0(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r9,36(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// and r11,r8,r10
	r11.u64 = ctx.r8.u64 & ctx.r10.u64;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// bgt cr6,0x825fd290
	if (cr6.gt) goto loc_825FD290;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_825FD290:
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// b 0x825fd2c4
	goto loc_825FD2C4;
loc_825FD2B0:
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// ble cr6,0x825fd310
	if (!cr6.gt) goto loc_825FD310;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
loc_825FD2C4:
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bne cr6,0x825fd2b0
	if (!cr6.eq) goto loc_825FD2B0;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
loc_825FD2D0:
	// lwz r6,8(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r11,r6
	cr6.compare<uint32_t>(r11.u32, ctx.r6.u32, xer);
	// bne cr6,0x825fd2fc
	if (!cr6.eq) goto loc_825FD2FC;
	// li r11,0
	r11.s64 = 0;
	// stw r8,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825fd8d8
	sub_825FD8D8(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
loc_825FD2FC:
	// addi r3,r11,12
	ctx.r3.s64 = r11.s64 + 12;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_825FD310:
	// bge cr6,0x825fd324
	if (!cr6.lt) goto loc_825FD324;
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// addi r11,r1,88
	r11.s64 = ctx.r1.s64 + 88;
	// stw r10,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// b 0x825fd328
	goto loc_825FD328;
loc_825FD324:
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
loc_825FD328:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x825fd2d0
	goto loc_825FD2D0;
}

DEFINE_REX_FUNC(sub_82609828) {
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
	// lwz r11,232(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 232);
	// mr r31,r11
	r31.u64 = r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// li r11,0
	r11.s64 = 0;
	// beq cr6,0x82609854
	if (cr6.eq) goto loc_82609854;
	// lwz r11,228(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 228);
loc_82609854:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82609870
	if (cr6.eq) goto loc_82609870;
	// addi r30,r11,-4
	r30.s64 = r11.s64 + -4;
loc_82609860:
	// lwzu r3,4(r30)
	ea = 4 + r30.u32;
	ctx.r3.u64 = REX_LOAD_U32(ea);
	r30.u32 = ea;
	// bl 0x82671020
	sub_82671020(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x82609860
	if (!cr0.eq) goto loc_82609860;
loc_82609870:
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

DEFINE_REX_FUNC(sub_8260E1E0) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,20
	ctx.r3.s64 = ctx.r3.s64 + 20;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8260E4C8) {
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
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r11,r11,-27024
	r11.s64 = r11.s64 + -27024;
	// addi r28,r3,44
	r28.s64 = ctx.r3.s64 + 44;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// lwz r9,48(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// lwz r11,52(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 52);
	// subf r10,r9,r11
	ctx.r10.u64 = r11.u64 - ctx.r9.u64;
	// srawi. r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8260e53c
	if (cr0.eq) goto loc_8260E53C;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8260e53c
	if (cr6.eq) goto loc_8260E53C;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// beq cr6,0x8260e53c
	if (cr6.eq) goto loc_8260E53C;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// cmplw cr6,r11,r11
	cr6.compare<uint32_t>(r11.u32, r11.u32, xer);
	// beq cr6,0x8260e538
	if (cr6.eq) goto loc_8260E538;
loc_8260E518:
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stw r8,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// stw r8,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r8.u32);
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x8260e518
	if (!cr6.eq) goto loc_8260E518;
loc_8260E538:
	// stw r9,8(r28)
	REX_STORE_U32(r28.u32 + 8, ctx.r9.u32);
loc_8260E53C:
	// lwz r11,68(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 68);
	// li r10,68
	ctx.r10.s64 = 68;
	// lwz r9,64(r27)
	ctx.r9.u64 = REX_LOAD_U32(r27.u32 + 64);
	// addi r31,r27,60
	r31.s64 = r27.s64 + 60;
	// subf r11,r9,r11
	r11.u64 = r11.u64 - ctx.r9.u64;
	// divw. r11,r11,r10
	r11.u64 = uint32_t((ctx.r10.s32 && !(r11.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? r11.s32 / ctx.r10.s32 : 0);
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8260e560
	if (cr0.eq) goto loc_8260E560;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8260fae8
	sub_8260FAE8(ctx, base);
loc_8260E560:
	// lwz r30,4(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x8260e590
	if (cr6.eq) goto loc_8260E590;
	// lwz r29,8(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 8);
	// b 0x8260e580
	goto loc_8260E580;
loc_8260E574:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8260e7b0
	sub_8260E7B0(ctx, base);
	// addi r30,r30,68
	r30.s64 = r30.s64 + 68;
loc_8260E580:
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// bne cr6,0x8260e574
	if (!cr6.eq) goto loc_8260E574;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8260E590:
	// li r30,0
	r30.s64 = 0;
	// stw r30,12(r31)
	REX_STORE_U32(r31.u32 + 12, r30.u32);
	// stw r30,4(r31)
	REX_STORE_U32(r31.u32 + 4, r30.u32);
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
	// lwz r3,4(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8260e5b0
	if (cr6.eq) goto loc_8260E5B0;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8260E5B0:
	// stw r30,4(r28)
	REX_STORE_U32(r28.u32 + 4, r30.u32);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// stw r30,8(r28)
	REX_STORE_U32(r28.u32 + 8, r30.u32);
	// stw r30,12(r28)
	REX_STORE_U32(r28.u32 + 12, r30.u32);
	// bl 0x82610118
	sub_82610118(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8261BE00) {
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
	// lwz r11,24(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r5,20(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x8261be2c
	if (cr6.lt) goto loc_8261BE2C;
	// lwz r4,4(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// b 0x8261be30
	goto loc_8261BE30;
loc_8261BE2C:
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
loc_8261BE30:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8250f360
	sub_8250F360(ctx, base);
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

DEFINE_REX_FUNC(sub_8261ECF0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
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
	// addi r10,r1,136
	ctx.r10.s64 = ctx.r1.s64 + 136;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r7,80(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82a97950
	sub_82A97950(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82623560) {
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
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// li r26,0
	r26.s64 = 0;
loc_82623584:
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ab0bc8
	sub_82AB0BC8(ctx, base);
	// mr. r27,r3
	r27.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// bne 0x826235d4
	if (!cr0.eq) goto loc_826235D4;
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// cmpwi cr6,r26,10
	cr6.compare<int32_t>(r26.s32, 10, xer);
	// blt cr6,0x82623584
	if (cr6.lt) goto loc_82623584;
	// lbz r11,26(r25)
	r11.u64 = REX_LOAD_U8(r25.u32 + 26);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x826235d4
	if (!cr0.eq) goto loc_826235D4;
	// lbz r11,25(r25)
	r11.u64 = REX_LOAD_U8(r25.u32 + 25);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x826235d0
	if (!cr0.eq) goto loc_826235D0;
	// li r3,0
	ctx.r3.s64 = 0;
loc_826235D0:
	// bl 0x826cc778
	sub_826CC778(ctx, base);
loc_826235D4:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_8262BC18) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r10,21(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8262bc30
	if (cr0.eq) goto loc_8262BC30;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// b 0x8262bc9c
	goto loc_8262BC9C;
loc_8262BC30:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lbz r9,21(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x8262bc7c
	if (!cr0.eq) goto loc_8262BC7C;
	// lwz r11,8(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// b 0x8262bc50
	goto loc_8262BC50;
loc_8262BC48:
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
loc_8262BC50:
	// lbz r9,21(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x8262bc48
	if (cr0.eq) goto loc_8262BC48;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// blr 
	return;
loc_8262BC64:
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x8262bc8c
	if (!cr6.eq) goto loc_8262BC8C;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
loc_8262BC7C:
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lbz r10,21(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8262bc64
	if (cr0.eq) goto loc_8262BC64;
loc_8262BC8C:
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r10,21(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
loc_8262BC9C:
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82634B18) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	PPCVRegister v62{};
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -64, f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// mr r26,r8
	r26.u64 = ctx.r8.u64;
	// li r30,0
	r30.s64 = 0;
	// bl 0x8227abd0
	sub_8227ABD0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82634bc0
	if (cr0.eq) goto loc_82634BC0;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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
	// bl 0x826348b8
	sub_826348B8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x826252b8
	sub_826252B8(ctx, base);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f31
	f0.f64 = double(float(f0.f64 * f31.f64));
	// lfs f12,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * f31.f64));
	// fmuls f12,f12,f31
	ctx.f12.f64 = double(float(ctx.f12.f64 * f31.f64));
	// lvx128 v63,r0,r28
	ea = (r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lvx128 v62,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v63,v63,v62
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, simde_mm_add_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// stvx128 v63,r0,r26
	ea = (r26.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
loc_82634BC0:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82641EB8) {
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
	// lwz r11,20(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 20);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r29,r7
	r29.u64 = ctx.r7.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82641eec
	if (!cr6.eq) goto loc_82641EEC;
loc_82641EE0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82641EE4:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f64
	return;
loc_82641EEC:
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82641f0c
	if (!cr6.eq) goto loc_82641F0C;
	// lwz r11,20(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82641f0c
	if (!cr6.eq) goto loc_82641F0C;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82641ee4
	goto loc_82641EE4;
loc_82641F0C:
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826419a8
	sub_826419A8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82641ee0
	if (cr0.eq) goto loc_82641EE0;
	// li r28,0
	r28.s64 = 0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82641e20
	sub_82641E20(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82641ee0
	if (cr0.eq) goto loc_82641EE0;
	// stw r28,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r28.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82641738
	sub_82641738(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82641ee0
	if (cr0.eq) goto loc_82641EE0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r31,84(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-21012
	ctx.r4.s64 = r11.s64 + -21012;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8261c628
	sub_8261C628(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82641f8c
	if (!cr6.eq) goto loc_82641F8C;
	// mr r11,r28
	r11.u64 = r28.u64;
	// b 0x82641fc0
	goto loc_82641FC0;
loc_82641F8C:
	// addi r5,r3,1
	ctx.r5.s64 = ctx.r3.s64 + 1;
	// li r6,-1
	ctx.r6.s64 = -1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261cb60
	sub_8261CB60(ctx, base);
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
	// li r11,1
	r11.s64 = 1;
loc_82641FC0:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82641fe4
	if (!cr0.eq) goto loc_82641FE4;
	// mr r31,r28
	r31.u64 = r28.u64;
loc_82641FCC:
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
	// b 0x82641ee4
	goto loc_82641EE4;
loc_82641FE4:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// li r31,1
	r31.s64 = 1;
	// b 0x82641fcc
	goto loc_82641FCC;
}

DEFINE_REX_FUNC(sub_826512A0) {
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
	// lwz r11,24(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 24);
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// lwz r4,20(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 20);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// addi r26,r5,4
	r26.s64 = ctx.r5.s64 + 4;
	// blt cr6,0x826512d4
	if (cr6.lt) goto loc_826512D4;
	// lwz r3,4(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// b 0x826512d8
	goto loc_826512D8;
loc_826512D4:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
loc_826512D8:
	// lwz r5,32(r28)
	ctx.r5.u64 = REX_LOAD_U32(r28.u32 + 32);
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lwz r10,36(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 36);
	// and r11,r3,r5
	r11.u64 = ctx.r3.u64 & ctx.r5.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bgt cr6,0x826512fc
	if (cr6.gt) goto loc_826512FC;
	// rlwinm r10,r5,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 31) & 0x7FFFFFFF;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_826512FC:
	// rlwinm r29,r11,2,0,29
	r29.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,20(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 20);
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mr r31,r10
	r31.u64 = ctx.r10.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// b 0x82651368
	goto loc_82651368;
loc_8265131C:
	// lwz r11,24(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 24);
	// addi r30,r31,16
	r30.s64 = r31.s64 + 16;
	// lwz r7,20(r27)
	ctx.r7.u64 = REX_LOAD_U32(r27.u32 + 20);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82651338
	if (cr6.lt) goto loc_82651338;
	// lwz r6,0(r26)
	ctx.r6.u64 = REX_LOAD_U32(r26.u32 + 0);
	// b 0x8265133c
	goto loc_8265133C;
loc_82651338:
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
loc_8265133C:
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
	// bge 0x82651384
	if (!cr0.lt) goto loc_82651384;
	// lwz r11,20(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 20);
	// lwz r31,0(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(r11.u32, r31.u32, xer);
loc_82651368:
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// bne cr6,0x8265131c
	if (!cr6.eq) goto loc_8265131C;
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
loc_82651374:
	// stw r11,0(r25)
	REX_STORE_U32(r25.u32 + 0, r11.u32);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f5c
	return;
loc_82651384:
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// lwz r7,20(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 20);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x8265139c
	if (cr6.lt) goto loc_8265139C;
	// lwz r6,4(r30)
	ctx.r6.u64 = REX_LOAD_U32(r30.u32 + 4);
	// b 0x826513a0
	goto loc_826513A0;
loc_8265139C:
	// addi r6,r30,4
	ctx.r6.s64 = r30.s64 + 4;
loc_826513A0:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,20(r27)
	ctx.r5.u64 = REX_LOAD_U32(r27.u32 + 20);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8224a478
	sub_8224A478(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x826513c8
	if (!cr0.lt) goto loc_826513C8;
	// lwz r10,8(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 8);
	// addi r11,r1,84
	r11.s64 = ctx.r1.s64 + 84;
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// b 0x826513cc
	goto loc_826513CC;
loc_826513C8:
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
loc_826513CC:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82651374
	goto loc_82651374;
}

DEFINE_REX_FUNC(sub_82662240) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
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
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// add r31,r11,r4
	r31.u64 = r11.u64 + ctx.r4.u64;
	// lwz r11,64(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 64);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r31
	ctx.r3.u64 = r11.u64 & r31.u64;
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

DEFINE_REX_FUNC(sub_82669980) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// bl 0x8262c210
	sub_8262C210(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8262c108
	sub_8262C108(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r30,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r30.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r31,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r31.u32);
	// bl 0x8227abd0
	sub_8227ABD0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82669b04
	if (cr0.eq) goto loc_82669B04;
	// lwz r10,36(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 36);
	// addi r11,r31,28
	r11.s64 = r31.s64 + 28;
	// lwz r9,24(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 24);
	// li r26,0
	r26.s64 = 0;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + r31.u64;
	// stw r11,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// add r6,r9,r31
	ctx.r6.u64 = ctx.r9.u64 + r31.u64;
	// stw r31,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r31.u32);
	// stw r10,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// li r4,3023
	ctx.r4.s64 = 3023;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r6,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r6.u32);
	// stw r30,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r30.u32);
	// stw r26,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r26.u32);
	// bl 0x8262fc78
	sub_8262FC78(ctx, base);
	// mr. r11,r3
	r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// beq 0x82669a50
	if (cr0.eq) goto loc_82669A50;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lhz r11,6(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 6);
	// add r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 + ctx.r6.u64;
	// stw r31,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r31.u32);
	// stw r30,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r30.u32);
	// stw r10,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// stw r11,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r11.u32);
	// bl 0x82669b10
	sub_82669B10(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x82669b04
	if (cr0.eq) goto loc_82669B04;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82670938
	sub_82670938(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82667ff8
	sub_82667FF8(ctx, base);
	// b 0x82669b04
	goto loc_82669B04;
loc_82669A50:
	// li r5,3026
	ctx.r5.s64 = 3026;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x8227c580
	sub_8227C580(ctx, base);
	// lwz r28,96(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82669b04
	if (cr6.eq) goto loc_82669B04;
	// lwz r27,0(r28)
	r27.u64 = REX_LOAD_U32(r28.u32 + 0);
	// mr r30,r26
	r30.u64 = r26.u64;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82669ae4
	if (cr6.eq) goto loc_82669AE4;
	// lwz r11,108(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// lwz r10,100(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r8,104(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// rlwinm r9,r11,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r29,r9,r10
	r29.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r11,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r11.u32);
	// stw r10,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// stw r8,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r8.u32);
loc_82669A98:
	// lwz r11,40(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 40);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mullw r11,r11,r30
	r11.s64 = int64_t(r11.s32) * int64_t(r30.s32);
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r11.u32);
	// bl 0x82669b10
	sub_82669B10(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x82669ad8
	if (cr0.eq) goto loc_82669AD8;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82670938
	sub_82670938(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82667ff8
	sub_82667FF8(ctx, base);
loc_82669AD8:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(r30.u32, r27.u32, xer);
	// blt cr6,0x82669a98
	if (cr6.lt) goto loc_82669A98;
loc_82669AE4:
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lwz r4,8(r25)
	ctx.r4.u64 = REX_LOAD_U32(r25.u32 + 8);
	// lwz r3,4(r25)
	ctx.r3.u64 = REX_LOAD_U32(r25.u32 + 4);
	// subf r10,r3,r4
	ctx.r10.u64 = ctx.r4.u64 - ctx.r3.u64;
	// stb r26,0(r11)
	REX_STORE_U8(r11.u32 + 0, r26.u8);
	// srawi r5,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r10.s32 >> 2;
	// lbz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x8266a190
	sub_8266A190(ctx, base);
loc_82669B04:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_8267D8B0) {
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
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// bl 0x8267ca10
	sub_8267CA10(ctx, base);
	// lwz r8,16(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 16);
	// li r11,5
	r11.s64 = 5;
	// addis r8,r8,8
	ctx.r8.s64 = ctx.r8.s64 + 524288;
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// stw r11,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, r11.u32);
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
loc_8267D8FC:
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
	// bne 0x8267d8fc
	if (!cr0.eq) goto loc_8267D8FC;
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

DEFINE_REX_FUNC(sub_82685730) {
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
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r11,r11,-12172
	r11.s64 = r11.s64 + -12172;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// beq cr6,0x82685778
	if (cr6.eq) goto loc_82685778;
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
loc_82685778:
	// lis r11,-32229
	r11.s64 = -2112159744;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-11988
	r11.s64 = r11.s64 + -11988;
	// clrlwi. r9,r30,31
	ctx.r9.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stw r10,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r10.u32);
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// beq 0x8268579c
	if (cr0.eq) goto loc_8268579C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8268579C:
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

DEFINE_REX_FUNC(sub_8268D618) {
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
	// stfs f31,84(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 84, temp.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x8268d66c
	if (!cr6.eq) goto loc_8268D66C;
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
loc_8268D66C:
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

DEFINE_REX_FUNC(sub_826934C8) {
	REX_FUNC_PROLOGUE();
	// lwz r3,440(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 440);
	// b 0x82d91388
	sub_82D91388(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82693720) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bltlr cr6
	if (cr6.lt) return;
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

DEFINE_REX_FUNC(sub_82696DC0) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82696df0
	if (cr6.eq) goto loc_82696DF0;
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// srawi r11,r11,4
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0xF) != 0);
	r11.s64 = r11.s32 >> 4;
	// cmplwi cr6,r11,1024
	cr6.compare<uint32_t>(r11.u32, 1024, xer);
	// bge cr6,0x82696e84
	if (!cr6.lt) goto loc_82696E84;
loc_82696DF0:
	// li r3,1024
	ctx.r3.s64 = 1024;
	// bl 0x8229b248
	sub_8229B248(ctx, base);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82696e50
	if (cr6.eq) goto loc_82696E50;
	// subf r10,r3,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r3.u64;
loc_82696E14:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82696e40
	if (cr6.eq) goto loc_82696E40;
	// lwzx r8,r10,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + r11.u64;
	// stw r8,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// lwz r8,4(r7)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// stw r8,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r8.u32);
	// lwz r8,8(r7)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// stw r8,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r8.u32);
	// lwz r8,12(r7)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r7.u32 + 12);
	// stw r8,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r8.u32);
loc_82696E40:
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + r11.u64;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x82696e14
	if (!cr6.eq) goto loc_82696E14;
loc_82696E50:
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// subf r11,r3,r11
	r11.u64 = r11.u64 - ctx.r3.u64;
	// srawi r29,r11,4
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0xF) != 0);
	r29.s64 = r11.s32 >> 4;
	// beq cr6,0x82696e6c
	if (cr6.eq) goto loc_82696E6C;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82696E6C:
	// rlwinm r11,r29,4,0,27
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 4) & 0xFFFFFFF0;
	// stw r30,4(r31)
	REX_STORE_U32(r31.u32 + 4, r30.u32);
	// addi r10,r30,16384
	ctx.r10.s64 = r30.s64 + 16384;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// stw r10,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r10.u32);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
loc_82696E84:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_826A4788) {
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
	// lis r11,-32150
	r11.s64 = -2106982400;
	// lis r10,-32149
	ctx.r10.s64 = -2106916864;
	// addi r11,r11,28600
	r11.s64 = r11.s64 + 28600;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r11,280(r3)
	REX_STORE_U32(ctx.r3.u32 + 280, r11.u32);
	// li r30,0
	r30.s64 = 0;
	// addi r11,r10,26024
	r11.s64 = ctx.r10.s64 + 26024;
	// li r29,1
	r29.s64 = 1;
	// stw r30,268(r3)
	REX_STORE_U32(ctx.r3.u32 + 268, r30.u32);
	// stw r11,256(r3)
	REX_STORE_U32(ctx.r3.u32 + 256, r11.u32);
	// addi r4,r3,144
	ctx.r4.s64 = ctx.r3.s64 + 144;
	// stw r29,272(r3)
	REX_STORE_U32(ctx.r3.u32 + 272, r29.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r30,276(r3)
	REX_STORE_U32(ctx.r3.u32 + 276, r30.u32);
	// addi r3,r3,148
	ctx.r3.s64 = ctx.r3.s64 + 148;
	// stw r30,232(r31)
	REX_STORE_U32(r31.u32 + 232, r30.u32);
	// stw r30,356(r31)
	REX_STORE_U32(r31.u32 + 356, r30.u32);
	// bl 0x826b61b8
	sub_826B61B8(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// stw r31,116(r31)
	REX_STORE_U32(r31.u32 + 116, r31.u32);
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// stw r30,4(r31)
	REX_STORE_U32(r31.u32 + 4, r30.u32);
	// stw r30,52(r31)
	REX_STORE_U32(r31.u32 + 52, r30.u32);
	// stw r30,56(r31)
	REX_STORE_U32(r31.u32 + 56, r30.u32);
	// stw r30,60(r31)
	REX_STORE_U32(r31.u32 + 60, r30.u32);
	// stw r30,64(r31)
	REX_STORE_U32(r31.u32 + 64, r30.u32);
	// stw r30,68(r31)
	REX_STORE_U32(r31.u32 + 68, r30.u32);
	// stw r30,72(r31)
	REX_STORE_U32(r31.u32 + 72, r30.u32);
	// stw r30,76(r31)
	REX_STORE_U32(r31.u32 + 76, r30.u32);
	// stw r30,80(r31)
	REX_STORE_U32(r31.u32 + 80, r30.u32);
	// stw r30,84(r31)
	REX_STORE_U32(r31.u32 + 84, r30.u32);
	// stw r30,88(r31)
	REX_STORE_U32(r31.u32 + 88, r30.u32);
	// stw r30,92(r31)
	REX_STORE_U32(r31.u32 + 92, r30.u32);
	// stw r30,96(r31)
	REX_STORE_U32(r31.u32 + 96, r30.u32);
	// stw r30,100(r31)
	REX_STORE_U32(r31.u32 + 100, r30.u32);
	// stw r30,104(r31)
	REX_STORE_U32(r31.u32 + 104, r30.u32);
	// stw r30,108(r31)
	REX_STORE_U32(r31.u32 + 108, r30.u32);
	// stw r30,112(r31)
	REX_STORE_U32(r31.u32 + 112, r30.u32);
	// stw r30,120(r31)
	REX_STORE_U32(r31.u32 + 120, r30.u32);
	// stw r30,128(r31)
	REX_STORE_U32(r31.u32 + 128, r30.u32);
	// stw r30,132(r31)
	REX_STORE_U32(r31.u32 + 132, r30.u32);
	// stw r30,136(r31)
	REX_STORE_U32(r31.u32 + 136, r30.u32);
	// stw r30,140(r31)
	REX_STORE_U32(r31.u32 + 140, r30.u32);
	// stw r11,24(r31)
	REX_STORE_U32(r31.u32 + 24, r11.u32);
	// stw r11,28(r31)
	REX_STORE_U32(r31.u32 + 28, r11.u32);
	// stw r30,36(r31)
	REX_STORE_U32(r31.u32 + 36, r30.u32);
	// stw r30,40(r31)
	REX_STORE_U32(r31.u32 + 40, r30.u32);
	// stw r30,340(r31)
	REX_STORE_U32(r31.u32 + 340, r30.u32);
	// stw r30,344(r31)
	REX_STORE_U32(r31.u32 + 344, r30.u32);
	// stw r30,312(r31)
	REX_STORE_U32(r31.u32 + 312, r30.u32);
	// stw r30,316(r31)
	REX_STORE_U32(r31.u32 + 316, r30.u32);
	// stw r30,320(r31)
	REX_STORE_U32(r31.u32 + 320, r30.u32);
	// stw r30,324(r31)
	REX_STORE_U32(r31.u32 + 324, r30.u32);
	// stw r30,328(r31)
	REX_STORE_U32(r31.u32 + 328, r30.u32);
	// stw r30,332(r31)
	REX_STORE_U32(r31.u32 + 332, r30.u32);
	// stw r30,336(r31)
	REX_STORE_U32(r31.u32 + 336, r30.u32);
	// stb r30,348(r31)
	REX_STORE_U8(r31.u32 + 348, r30.u8);
	// stb r30,349(r31)
	REX_STORE_U8(r31.u32 + 349, r30.u8);
	// stw r30,404(r31)
	REX_STORE_U32(r31.u32 + 404, r30.u32);
	// stw r30,408(r31)
	REX_STORE_U32(r31.u32 + 408, r30.u32);
	// stw r30,284(r31)
	REX_STORE_U32(r31.u32 + 284, r30.u32);
	// stw r30,288(r31)
	REX_STORE_U32(r31.u32 + 288, r30.u32);
	// stw r30,292(r31)
	REX_STORE_U32(r31.u32 + 292, r30.u32);
	// stw r30,296(r31)
	REX_STORE_U32(r31.u32 + 296, r30.u32);
	// stw r30,300(r31)
	REX_STORE_U32(r31.u32 + 300, r30.u32);
	// stb r29,304(r31)
	REX_STORE_U8(r31.u32 + 304, r29.u8);
	// stw r30,308(r31)
	REX_STORE_U32(r31.u32 + 308, r30.u32);
	// stw r30,360(r31)
	REX_STORE_U32(r31.u32 + 360, r30.u32);
	// stw r30,368(r31)
	REX_STORE_U32(r31.u32 + 368, r30.u32);
	// stw r30,380(r31)
	REX_STORE_U32(r31.u32 + 380, r30.u32);
	// stw r30,240(r31)
	REX_STORE_U32(r31.u32 + 240, r30.u32);
	// stw r30,252(r31)
	REX_STORE_U32(r31.u32 + 252, r30.u32);
	// stw r30,244(r31)
	REX_STORE_U32(r31.u32 + 244, r30.u32);
	// stw r30,472(r31)
	REX_STORE_U32(r31.u32 + 472, r30.u32);
	// stb r30,476(r31)
	REX_STORE_U8(r31.u32 + 476, r30.u8);
	// stb r30,477(r31)
	REX_STORE_U8(r31.u32 + 477, r30.u8);
	// stw r30,480(r31)
	REX_STORE_U32(r31.u32 + 480, r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_826B9558) {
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
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x826b973c
	if (cr6.eq) goto loc_826B973C;
	// lwz r11,32(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// li r29,0
	r29.s64 = 0;
	// stw r29,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r29.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x826b9598
	if (!cr6.eq) goto loc_826B9598;
	// lis r11,-32147
	r11.s64 = -2106785792;
	// stw r29,40(r3)
	REX_STORE_U32(ctx.r3.u32 + 40, r29.u32);
	// addi r11,r11,-30816
	r11.s64 = r11.s64 + -30816;
	// stw r11,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, r11.u32);
loc_826B9598:
	// lwz r11,36(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x826b95b0
	if (!cr6.eq) goto loc_826B95B0;
	// lis r11,-32147
	r11.s64 = -2106785792;
	// addi r11,r11,-30800
	r11.s64 = r11.s64 + -30800;
	// stw r11,36(r30)
	REX_STORE_U32(r30.u32 + 36, r11.u32);
loc_826B95B0:
	// cmpwi cr6,r28,-1
	cr6.compare<int32_t>(r28.s32, -1, xer);
	// bne cr6,0x826b95c0
	if (!cr6.eq) goto loc_826B95C0;
	// li r28,6
	r28.s64 = 6;
	// b 0x826b95d0
	goto loc_826B95D0;
loc_826B95C0:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// blt cr6,0x826b973c
	if (cr6.lt) goto loc_826B973C;
	// cmpwi cr6,r28,9
	cr6.compare<int32_t>(r28.s32, 9, xer);
	// bgt cr6,0x826b973c
	if (cr6.gt) goto loc_826B973C;
loc_826B95D0:
	// lwz r11,32(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 32);
	// li r5,5824
	ctx.r5.s64 = 5824;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,40(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x826b95f8
	if (!cr0.eq) goto loc_826B95F8;
loc_826B95F0:
	// li r3,-4
	ctx.r3.s64 = -4;
	// b 0x826b9740
	goto loc_826B9740;
loc_826B95F8:
	// lis r11,0
	r11.s64 = 0;
	// stw r31,28(r30)
	REX_STORE_U32(r30.u32 + 28, r31.u32);
	// li r10,15
	ctx.r10.s64 = 15;
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// ori r4,r11,32768
	ctx.r4.u64 = r11.u64 | 32768;
	// stw r29,28(r31)
	REX_STORE_U32(r31.u32 + 28, r29.u32);
	// li r11,32767
	r11.s64 = 32767;
	// stw r10,48(r31)
	REX_STORE_U32(r31.u32 + 48, ctx.r10.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r4,44(r31)
	REX_STORE_U32(r31.u32 + 44, ctx.r4.u32);
	// li r8,5
	ctx.r8.s64 = 5;
	// stw r4,76(r31)
	REX_STORE_U32(r31.u32 + 76, ctx.r4.u32);
	// stw r9,24(r31)
	REX_STORE_U32(r31.u32 + 24, ctx.r9.u32);
	// li r5,2
	ctx.r5.s64 = 2;
	// stw r11,52(r31)
	REX_STORE_U32(r31.u32 + 52, r11.u32);
	// stw r10,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r10.u32);
	// stw r11,84(r31)
	REX_STORE_U32(r31.u32 + 84, r11.u32);
	// stw r8,88(r31)
	REX_STORE_U32(r31.u32 + 88, ctx.r8.u32);
	// lwz r3,40(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 40);
	// lwz r11,32(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,56(r31)
	REX_STORE_U32(r31.u32 + 56, ctx.r3.u32);
	// lwz r3,40(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 40);
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r11,32(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// lwz r4,44(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 44);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,64(r31)
	REX_STORE_U32(r31.u32 + 64, ctx.r3.u32);
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r3,40(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 40);
	// lwz r11,32(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// lwz r4,76(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 76);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,16384
	r11.s64 = 16384;
	// stw r3,68(r31)
	REX_STORE_U32(r31.u32 + 68, ctx.r3.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// stw r11,5788(r31)
	REX_STORE_U32(r31.u32 + 5788, r11.u32);
	// li r4,16384
	ctx.r4.s64 = 16384;
	// lwz r3,40(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 40);
	// lwz r11,32(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,5788(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 5788);
	// lwz r10,56(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 56);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r3,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r3.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r9,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r9.u32);
	// beq cr6,0x826b971c
	if (cr6.eq) goto loc_826B971C;
	// lwz r10,64(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 64);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x826b971c
	if (cr6.eq) goto loc_826B971C;
	// lwz r10,68(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 68);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x826b971c
	if (cr6.eq) goto loc_826B971C;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x826b971c
	if (cr6.eq) goto loc_826B971C;
	// rlwinm r10,r11,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r28,132(r31)
	REX_STORE_U32(r31.u32 + 132, r28.u32);
	// mulli r11,r11,3
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(3));
	// stw r29,136(r31)
	REX_STORE_U32(r31.u32 + 136, r29.u32);
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r10,5796(r31)
	REX_STORE_U32(r31.u32 + 5796, ctx.r10.u32);
	// stw r11,5784(r31)
	REX_STORE_U32(r31.u32 + 5784, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stb r9,36(r31)
	REX_STORE_U8(r31.u32 + 36, ctx.r9.u8);
	// bl 0x826b9748
	sub_826B9748(ctx, base);
	// b 0x826b9740
	goto loc_826B9740;
loc_826B971C:
	// lis r11,-32229
	r11.s64 = -2112159744;
	// li r10,666
	ctx.r10.s64 = 666;
	// addi r11,r11,-448
	r11.s64 = r11.s64 + -448;
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r11,24(r30)
	REX_STORE_U32(r30.u32 + 24, r11.u32);
	// bl 0x826ba548
	sub_826BA548(ctx, base);
	// b 0x826b95f0
	goto loc_826B95F0;
loc_826B973C:
	// li r3,-2
	ctx.r3.s64 = -2;
loc_826B9740:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_826D6D20) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r10,r31,32
	ctx.r10.s64 = r31.s64 + 32;
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r9,28(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 28);
	// lwz r30,24(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 24);
	// subf r8,r9,r5
	ctx.r8.u64 = ctx.r5.u64 - ctx.r9.u64;
	// srw r5,r6,r11
	ctx.r5.u64 = r11.u8 & 0x20 ? 0 : (ctx.r6.u32 >> (r11.u8 & 0x3F));
	// sraw. r11,r8,r11
	temp.u32 = r11.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	xer.ca = (ctx.r8.s32 < 0) & (((ctx.r8.s32 >> temp.u32) << temp.u32) != ctx.r8.s32);
	r11.s64 = ctx.r8.s32 >> temp.u32;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// rlwinm r8,r11,29,3,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r28,r11,27
	r28.u64 = r11.u32 & 0x1F;
	// add r29,r5,r11
	r29.u64 = ctx.r5.u64 + r11.u64;
	// slw r28,r7,r28
	r28.u64 = r28.u8 & 0x20 ? 0 : (ctx.r7.u32 << (r28.u8 & 0x3F));
	// lwzx r27,r8,r10
	r27.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// add r30,r30,r9
	r30.u64 = r30.u64 + ctx.r9.u64;
	// addi r9,r29,-1
	ctx.r9.s64 = r29.s64 + -1;
	// andc r28,r27,r28
	r28.u64 = r27.u64 & ~r28.u64;
	// clrlwi r27,r9,27
	r27.u64 = ctx.r9.u32 & 0x1F;
	// stwx r28,r8,r10
	REX_STORE_U32(ctx.r8.u32 + ctx.r10.u32, r28.u32);
	// rlwinm r8,r9,29,3,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1FFFFFFC;
	// add r9,r4,r6
	ctx.r9.u64 = ctx.r4.u64 + ctx.r6.u64;
	// slw r6,r7,r27
	ctx.r6.u64 = r27.u8 & 0x20 ? 0 : (ctx.r7.u32 << (r27.u8 & 0x3F));
	// subfc r9,r30,r9
	xer.ca = ctx.r9.u32 >= r30.u32;
	ctx.r9.u64 = ctx.r9.u64 - r30.u64;
	// lwzx r30,r8,r10
	r30.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// andc r6,r30,r6
	ctx.r6.u64 = r30.u64 & ~ctx.r6.u64;
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// stwx r6,r8,r10
	REX_STORE_U32(ctx.r8.u32 + ctx.r10.u32, ctx.r6.u32);
	// beq 0x826d6dc4
	if (cr0.eq) goto loc_826D6DC4;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rlwinm r8,r11,29,3,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r11,r11,27
	r11.u64 = r11.u32 & 0x1F;
	// slw r11,r7,r11
	r11.u64 = r11.u8 & 0x20 ? 0 : (ctx.r7.u32 << (r11.u8 & 0x3F));
	// lwzx r8,r8,r10
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// and. r11,r11,r8
	r11.u64 = r11.u64 & ctx.r8.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r11,r7
	r11.u64 = ctx.r7.u64;
	// beq 0x826d6dc8
	if (cr0.eq) goto loc_826D6DC8;
loc_826D6DC4:
	// li r11,0
	r11.s64 = 0;
loc_826D6DC8:
	// clrlwi. r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// clrlwi r6,r11,24
	ctx.r6.u64 = r11.u32 & 0xFF;
	// beq 0x826d6dec
	if (cr0.eq) goto loc_826D6DEC;
	// rlwinm r11,r29,29,3,29
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r9,r29,27
	ctx.r9.u64 = r29.u32 & 0x1F;
	// slw r9,r7,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// and. r11,r9,r11
	r11.u64 = ctx.r9.u64 & r11.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826d6df0
	if (cr0.eq) goto loc_826D6DF0;
loc_826D6DEC:
	// li r7,0
	ctx.r7.s64 = 0;
loc_826D6DF0:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r5,33
	cr6.compare<uint32_t>(ctx.r5.u32, 33, xer);
	// slw r11,r5,r11
	r11.u64 = r11.u8 & 0x20 ? 0 : (ctx.r5.u32 << (r11.u8 & 0x3F));
	// add r11,r11,r4
	r11.u64 = r11.u64 + ctx.r4.u64;
	// bge cr6,0x826d6e18
	if (!cr6.lt) goto loc_826D6E18;
	// clrlwi r10,r5,16
	ctx.r10.u64 = ctx.r5.u32 & 0xFFFF;
	// sth r10,-2(r11)
	REX_STORE_U16(r11.u32 + -2, ctx.r10.u16);
	// sth r10,12(r4)
	REX_STORE_U16(ctx.r4.u32 + 12, ctx.r10.u16);
	// b 0x826d6e2c
	goto loc_826D6E2C;
loc_826D6E18:
	// li r10,33
	ctx.r10.s64 = 33;
	// sth r10,-2(r11)
	REX_STORE_U16(r11.u32 + -2, ctx.r10.u16);
	// sth r10,12(r4)
	REX_STORE_U16(ctx.r4.u32 + 12, ctx.r10.u16);
	// stw r5,-8(r11)
	REX_STORE_U32(r11.u32 + -8, ctx.r5.u32);
	// stw r5,16(r4)
	REX_STORE_U32(ctx.r4.u32 + 16, ctx.r5.u32);
loc_826D6E2C:
	// clrlwi r11,r7,24
	r11.u64 = ctx.r7.u32 & 0xFF;
	// stw r31,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, r31.u32);
	// clrlwi r10,r6,24
	ctx.r10.u64 = ctx.r6.u32 & 0xFF;
	// or. r11,r11,r10
	r11.u64 = r11.u64 | ctx.r10.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826d6e50
	if (cr0.eq) goto loc_826D6E50;
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// bl 0x826d2d00
	sub_826D2D00(ctx, base);
	// b 0x826d6e58
	goto loc_826D6E58;
loc_826D6E50:
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// bl 0x826d27a8
	sub_826D27A8(ctx, base);
loc_826D6E58:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_826EC310) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// addi r10,r5,1
	ctx.r10.s64 = ctx.r5.s64 + 1;
	// li r11,0
	r11.s64 = 0;
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r3,2
	ctx.r10.s64 = ctx.r3.s64 + 2;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// ble cr6,0x826ec35c
	if (!cr6.gt) goto loc_826EC35C;
loc_826EC328:
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// lbz r7,1(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// rotlwi r8,r8,8
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r8.u32, 8);
	// or r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 | ctx.r7.u64;
	// clrlwi r7,r8,28
	ctx.r7.u64 = ctx.r8.u32 & 0xF;
	// cmplwi cr6,r7,7
	cr6.compare<uint32_t>(ctx.r7.u32, 7, xer);
	// beq cr6,0x826ec364
	if (cr6.eq) goto loc_826EC364;
	// rlwinm r8,r8,28,4,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 28) & 0xFFFFFFF;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// cmpw cr6,r11,r5
	cr6.compare<int32_t>(r11.s32, ctx.r5.s32, xer);
	// blt cr6,0x826ec328
	if (cr6.lt) goto loc_826EC328;
loc_826EC35C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_826EC364:
	// add r3,r9,r3
	ctx.r3.u64 = ctx.r9.u64 + ctx.r3.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826F1EC8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// addic. r10,r5,-1
	xer.ca = ctx.r5.u32 > 0;
	ctx.r10.s64 = ctx.r5.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bltlr 
	if (cr0.lt) return;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x826f1f18
	if (!cr6.gt) goto loc_826F1F18;
loc_826F1EE4:
	// lbzx r9,r3,r8
	ctx.r9.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r8.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x826f1f18
	if (cr6.eq) goto loc_826F1F18;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// cmpw cr6,r3,r10
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r10.s32, xer);
	// blt cr6,0x826f1ee4
	if (cr6.lt) goto loc_826F1EE4;
	// b 0x826f1f18
	goto loc_826F1F18;
loc_826F1F00:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x826f1f20
	if (cr0.eq) goto loc_826F1F20;
	// stbx r9,r3,r8
	REX_STORE_U8(ctx.r3.u32 + ctx.r8.u32, ctx.r9.u8);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
loc_826F1F18:
	// cmpw cr6,r3,r10
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r10.s32, xer);
	// blt cr6,0x826f1f00
	if (cr6.lt) goto loc_826F1F00;
loc_826F1F20:
	// li r11,0
	r11.s64 = 0;
	// stbx r11,r3,r8
	REX_STORE_U8(ctx.r3.u32 + ctx.r8.u32, r11.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826F8220) {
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
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mulli r29,r30,368
	r29.s64 = static_cast<int64_t>(r30.u64 * static_cast<uint64_t>(368));
	// bl 0x826f9348
	sub_826F9348(ctx, base);
	// lis r4,30319
	ctx.r4.s64 = 1986985984;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// ori r4,r4,26992
	ctx.r4.u64 = ctx.r4.u64 | 26992;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82214348
	sub_82214348(ctx, base);
	// stw r3,60(r31)
	REX_STORE_U32(r31.u32 + 60, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x826f8268
	if (!cr0.eq) goto loc_826F8268;
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x826f82b0
	goto loc_826F82B0;
loc_826F8268:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// lis r11,-31967
	r11.s64 = -2094989312;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// addi r4,r11,14196
	ctx.r4.s64 = r11.s64 + 14196;
	// ld r11,0(r28)
	r11.u64 = REX_LOAD_U64(r28.u32 + 0);
	// std r11,88(r31)
	REX_STORE_U64(r31.u32 + 88, r11.u64);
	// bl 0x826e4578
	sub_826E4578(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// li r10,15000
	ctx.r10.s64 = 15000;
	// stw r30,56(r31)
	REX_STORE_U32(r31.u32 + 56, r30.u32);
	// slw r11,r11,r30
	r11.u64 = r30.u8 & 0x20 ? 0 : (r11.u32 << (r30.u8 & 0x3F));
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r10,132(r31)
	REX_STORE_U32(r31.u32 + 132, ctx.r10.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,68(r31)
	REX_STORE_U32(r31.u32 + 68, r11.u32);
	// stw r11,64(r31)
	REX_STORE_U32(r31.u32 + 64, r11.u32);
loc_826F82B0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82700498) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82700538
	if (cr6.eq) goto loc_82700538;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82700368
	sub_82700368(ctx, base);
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// li r28,0
	r28.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x827004ec
	if (cr6.eq) goto loc_827004EC;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x827004e8
	if (cr6.eq) goto loc_827004E8;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827004E8:
	// stw r28,24(r30)
	REX_STORE_U32(r30.u32 + 24, r28.u32);
loc_827004EC:
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82700500
	if (cr6.eq) goto loc_82700500;
	// bl 0x82701cd0
	sub_82701CD0(ctx, base);
	// stw r28,4(r30)
	REX_STORE_U32(r30.u32 + 4, r28.u32);
loc_82700500:
	// addi r31,r30,8
	r31.s64 = r30.s64 + 8;
	// li r29,2
	r29.s64 = 2;
loc_82700508:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8270051c
	if (cr6.eq) goto loc_8270051C;
	// bl 0x82701cd0
	sub_82701CD0(ctx, base);
	// stw r28,0(r31)
	REX_STORE_U32(r31.u32 + 0, r28.u32);
loc_8270051C:
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bne 0x82700508
	if (!cr0.eq) goto loc_82700508;
	// lis r4,25738
	ctx.r4.s64 = 1686765568;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// ori r4,r4,8
	ctx.r4.u64 = ctx.r4.u64 | 8;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82700538:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8270D868) {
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
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8270d8d0
	if (!cr6.eq) goto loc_8270D8D0;
	// lwz r9,124(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8270d8d0
	if (cr6.eq) goto loc_8270D8D0;
	// li r5,4
	ctx.r5.s64 = 4;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// addi r4,r8,-20776
	ctx.r4.s64 = ctx.r8.s64 + -20776;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x82a91b30
	sub_82A91B30(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8270d8d0
	if (!cr6.eq) goto loc_8270D8D0;
	// lwz r7,80(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lis r6,-31963
	ctx.r6.s64 = -2094727168;
	// stw r7,-19044(r6)
	REX_STORE_U32(ctx.r6.u32 + -19044, ctx.r7.u32);
loc_8270D8D0:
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

DEFINE_REX_FUNC(sub_82714088) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-496
	ctx.r31.s64 = ctx.r12.s64 + -496;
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

DEFINE_REX_FUNC(sub_82717578) {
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
	// addi r3,r11,100
	ctx.r3.s64 = ctx.r11.s64 + 100;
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

DEFINE_REX_FUNC(sub_8271A9AC) {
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

DEFINE_REX_FUNC(sub_8271D1FC) {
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
	// addi r3,r31,1744
	ctx.r3.s64 = ctx.r31.s64 + 1744;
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

DEFINE_REX_FUNC(sub_8271F5A0) {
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
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// stw r10,132(r31)
	REX_STORE_U32(r31.u32 + 132, ctx.r10.u32);
	// lwz r9,364(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 364);
	// lwz r8,24(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 24);
	// cmplwi cr6,r8,8
	cr6.compare<uint32_t>(ctx.r8.u32, 8, xer);
	// blt cr6,0x8271f5e8
	if (cr6.lt) goto loc_8271F5E8;
	// lwz r7,364(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 364);
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// stw r6,316(r31)
	REX_STORE_U32(r31.u32 + 316, ctx.r6.u32);
	// b 0x8271f5f4
	goto loc_8271F5F4;
loc_8271F5E8:
	// lwz r5,364(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 364);
	// addi r4,r5,4
	ctx.r4.s64 = ctx.r5.s64 + 4;
	// stw r4,316(r31)
	REX_STORE_U32(r31.u32 + 316, ctx.r4.u32);
loc_8271F5F4:
	// lwz r4,132(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 132);
	// lwz r3,316(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 316);
	// bl 0x82625248
	sub_82625248(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// lis r3,-32142
	ctx.r3.s64 = -2106458112;
	// addi r11,r3,816
	r11.s64 = ctx.r3.s64 + 816;
	// stw r11,96(r31)
	REX_STORE_U32(r31.u32 + 96, r11.u32);
	// lwz r4,364(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 364);
	// addi r10,r31,96
	ctx.r10.s64 = r31.s64 + 96;
	// addi r3,r10,4
	ctx.r3.s64 = ctx.r10.s64 + 4;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// addi r9,r31,96
	ctx.r9.s64 = r31.s64 + 96;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,32(r9)
	REX_STORE_U32(ctx.r9.u32 + 32, ctx.r8.u32);
	// addi r7,r31,96
	ctx.r7.s64 = r31.s64 + 96;
	// stw r7,304(r31)
	REX_STORE_U32(r31.u32 + 304, ctx.r7.u32);
	// addi r4,r31,80
	ctx.r4.s64 = r31.s64 + 80;
	// lwz r3,356(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 356);
	// bl 0x82288648
	sub_82288648(ctx, base);
	// stw r3,300(r31)
	REX_STORE_U32(r31.u32 + 300, ctx.r3.u32);
	// lwz r6,304(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 304);
	// lwz r5,0(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// lwz r4,300(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 300);
	// stw r5,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r5.u32);
	// lwz r3,304(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 304);
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
	// lwz r11,300(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 300);
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// lwz r10,304(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 304);
	// lwz r9,300(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 300);
	// lwz r8,32(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 32);
	// stw r8,32(r9)
	REX_STORE_U32(ctx.r9.u32 + 32, ctx.r8.u32);
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x82288738
	sub_82288738(ctx, base);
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

DEFINE_REX_FUNC(sub_8272D208) {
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
	// lwz r3,148(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 148);
	// bl 0x8273bc68
	sub_8273BC68(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8272F510) {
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
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r10,r11,11648
	ctx.r10.s64 = r11.s64 + 11648;
	// lwz r9,116(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 116);
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// lwz r3,116(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 116);
	// bl 0x8272f5c0
	sub_8272F5C0(ctx, base);
	// lwz r8,116(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r3,r8,44
	ctx.r3.s64 = ctx.r8.s64 + 44;
	// bl 0x82732998
	sub_82732998(ctx, base);
	// lwz r3,116(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 116);
	// bl 0x8272ed68
	sub_8272ED68(ctx, base);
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

DEFINE_REX_FUNC(sub_8273317C) {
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

DEFINE_REX_FUNC(sub_82734C3C) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-1008
	ctx.r31.s64 = ctx.r12.s64 + -1008;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,608
	ctx.r3.s64 = ctx.r31.s64 + 608;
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

DEFINE_REX_FUNC(sub_82736EA0) {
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
	// addi r3,r11,28
	ctx.r3.s64 = ctx.r11.s64 + 28;
	// bl 0x822a30d8
	sub_822A30D8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82739A08) {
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
	// lwz r11,116(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lwz r3,116(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 116);
	// bl 0x82629cf8
	sub_82629CF8(ctx, base);
	// lwz r10,124(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 124);
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82739a50
	if (cr6.eq) goto loc_82739A50;
	// lwz r3,116(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 116);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82739A50:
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

DEFINE_REX_FUNC(sub_82741368) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,228(r1)
	REX_STORE_U32(ctx.r1.u32 + 228, ctx.r3.u32);
	// stw r4,236(r1)
	REX_STORE_U32(ctx.r1.u32 + 236, ctx.r4.u32);
	// lwz r4,236(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 236);
	// lwz r3,228(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 228);
	// bl 0x8271eed0
	sub_8271EED0(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r10,r11,-7044
	ctx.r10.s64 = r11.s64 + -7044;
	// lwz r9,228(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 228);
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// lwz r3,228(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 228);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82749694) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-1616
	ctx.r31.s64 = ctx.r12.s64 + -1616;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,1376
	ctx.r3.s64 = ctx.r31.s64 + 1376;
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

DEFINE_REX_FUNC(sub_8274C824) {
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
	// b 0x8274c844
	goto loc_8274C844;
loc_8274C838:
	// lwz r8,80(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// addi r7,r8,92
	ctx.r7.s64 = ctx.r8.s64 + 92;
	// stw r7,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r7.u32);
loc_8274C844:
	// lwz r6,80(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// lwz r5,148(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 148);
	// cmplw cr6,r6,r5
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, ctx.r5.u32, ctx.xer);
	// beq cr6,0x8274c864
	if (ctx.cr6.eq) goto loc_8274C864;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// bl 0x8274cc60
	sub_8274CC60(ctx, base);
	// b 0x8274c838
	goto loc_8274C838;
loc_8274C864:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a9b2c8
	sub_82A9B2C8(ctx, base);
	// lis r3,-32139
	ctx.r3.s64 = -2106261504;
	// addi r3,r3,-14328
	ctx.r3.s64 = ctx.r3.s64 + -14328;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82750B38) {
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
	// stb r4,143(r31)
	REX_STORE_U8(r31.u32 + 143, ctx.r4.u8);
	// stw r5,148(r31)
	REX_STORE_U32(r31.u32 + 148, ctx.r5.u32);
	// stw r6,156(r31)
	REX_STORE_U32(r31.u32 + 156, ctx.r6.u32);
	// stw r7,164(r31)
	REX_STORE_U32(r31.u32 + 164, ctx.r7.u32);
	// stw r8,172(r31)
	REX_STORE_U32(r31.u32 + 172, ctx.r8.u32);
	// stw r9,180(r31)
	REX_STORE_U32(r31.u32 + 180, ctx.r9.u32);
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
	// lwz r9,180(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 180);
	// lwz r8,172(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 172);
	// lwz r7,164(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r6,156(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 156);
	// lwz r5,148(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 148);
	// lbz r4,143(r31)
	ctx.r4.u64 = REX_LOAD_U8(r31.u32 + 143);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x827b1a48
	sub_827B1A48(ctx, base);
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

DEFINE_REX_FUNC(sub_8275E1A8) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-256
	ctx.r31.s64 = ctx.r12.s64 + -256;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,224
	ctx.r3.s64 = ctx.r31.s64 + 224;
	// bl 0x82796aa0
	sub_82796AA0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8275FFB8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// stw r3,20(r1)
	REX_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// lwz r11,20(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r9,20(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r8.u32);
	// lwz r7,20(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r6,8(r7)
	REX_STORE_U32(ctx.r7.u32 + 8, ctx.r6.u32);
	// lwz r5,20(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r4,12(r5)
	REX_STORE_U32(ctx.r5.u32 + 12, ctx.r4.u32);
	// lwz r3,20(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// li r11,0
	r11.s64 = 0;
	// stw r11,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r11.u32);
	// lwz r10,20(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r9,20(r10)
	REX_STORE_U32(ctx.r10.u32 + 20, ctx.r9.u32);
	// lwz r3,20(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82765910) {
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
	// addi r31,r1,-224
	r31.s64 = ctx.r1.s64 + -224;
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,244(r31)
	REX_STORE_U32(r31.u32 + 244, ctx.r3.u32);
	// lwz r3,244(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 244);
	// bl 0x82763ba8
	sub_82763BA8(ctx, base);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x82276f40
	sub_82276F40(ctx, base);
	// lwz r11,244(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 244);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,112(r11)
	REX_STORE_U32(r11.u32 + 112, ctx.r10.u32);
	// lwz r9,244(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 244);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r8,116(r9)
	REX_STORE_U32(ctx.r9.u32 + 116, ctx.r8.u32);
	// lwz r7,244(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 244);
	// li r6,38
	ctx.r6.s64 = 38;
	// stw r6,108(r7)
	REX_STORE_U32(ctx.r7.u32 + 108, ctx.r6.u32);
	// lwz r5,244(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 244);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r4,120(r5)
	REX_STORE_U32(ctx.r5.u32 + 120, ctx.r4.u32);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x82261218
	sub_82261218(ctx, base);
	// lwz r3,244(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 244);
	// addi r1,r31,224
	ctx.r1.s64 = r31.s64 + 224;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8276CFF0) {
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
	// bl 0x82769cd8
	sub_82769CD8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8276F7E8) {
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
	// bl 0x82768ff8
	sub_82768FF8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82773A78) {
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
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r9,324(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 324);
	// stw r9,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r9.u32);
	// lwz r8,124(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r6,68(r8)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r8.u32 + 68);
	// stw r6,128(r7)
	REX_STORE_U32(ctx.r7.u32 + 128, ctx.r6.u32);
	// lwz r5,124(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f0,76(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 76);
	f0.f64 = double(temp.f32);
	// stfs f0,132(r4)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 132, temp.u32);
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f13,72(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 72);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,136(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 136, temp.u32);
	// lwz r10,124(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f12,80(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,140(r9)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r9.u32 + 140, temp.u32);
	// lwz r8,124(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f11,84(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 84);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,144(r7)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r7.u32 + 144, temp.u32);
	// lwz r6,124(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f10,88(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 88);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,148(r5)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r5.u32 + 148, temp.u32);
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r11,92(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 92);
	// stw r11,152(r3)
	REX_STORE_U32(ctx.r3.u32 + 152, r11.u32);
	// lwz r10,124(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f9,96(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 96);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,156(r9)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r9.u32 + 156, temp.u32);
	// lwz r8,124(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f8,100(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 100);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,160(r7)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r7.u32 + 160, temp.u32);
	// lwz r6,124(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f7,108(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 108);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,164(r5)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r5.u32 + 164, temp.u32);
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f6,112(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 112);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,168(r3)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r3.u32 + 168, temp.u32);
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// addi r4,r11,116
	ctx.r4.s64 = r11.s64 + 116;
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r10,172
	ctx.r3.s64 = ctx.r10.s64 + 172;
	// bl 0x822778d8
	sub_822778D8(ctx, base);
	// lwz r9,124(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// addi r4,r9,128
	ctx.r4.s64 = ctx.r9.s64 + 128;
	// lwz r8,116(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r8,184
	ctx.r3.s64 = ctx.r8.s64 + 184;
	// bl 0x82784868
	sub_82784868(ctx, base);
	// lwz r7,124(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r6,116(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f5,144(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 144);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,200(r6)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r6.u32 + 200, temp.u32);
	// lwz r5,124(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f4,148(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 148);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,204(r4)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r4.u32 + 204, temp.u32);
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f3,152(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 152);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,208(r11)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r11.u32 + 208, temp.u32);
	// lwz r10,124(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f2,156(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 156);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,212(r9)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r9.u32 + 212, temp.u32);
	// lwz r8,124(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f1,160(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 160);
	ctx.f1.f64 = double(temp.f32);
	// stfs f1,216(r7)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r7.u32 + 216, temp.u32);
	// lwz r6,124(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f0,164(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 164);
	f0.f64 = double(temp.f32);
	// stfs f0,220(r5)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r5.u32 + 220, temp.u32);
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f13,168(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 168);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,224(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 224, temp.u32);
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f12,172(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 172);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,228(r10)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + 228, temp.u32);
	// lwz r9,124(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r8,116(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f11,176(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 176);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,232(r8)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r8.u32 + 232, temp.u32);
	// lwz r7,124(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r6,116(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r5,180(r7)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r7.u32 + 180);
	// stw r5,236(r6)
	REX_STORE_U32(ctx.r6.u32 + 236, ctx.r5.u32);
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r11,184(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 184);
	// stw r11,240(r3)
	REX_STORE_U32(ctx.r3.u32 + 240, r11.u32);
	// lwz r10,124(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lhz r8,188(r10)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r10.u32 + 188);
	// sth r8,244(r9)
	REX_STORE_U16(ctx.r9.u32 + 244, ctx.r8.u16);
	// lwz r5,132(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r7,124(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// addi r4,r7,192
	ctx.r4.s64 = ctx.r7.s64 + 192;
	// lwz r6,116(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r6,248
	ctx.r3.s64 = ctx.r6.s64 + 248;
	// bl 0x82761068
	sub_82761068(ctx, base);
	// lwz r5,124(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r3,316(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 316);
	// stw r3,268(r4)
	REX_STORE_U32(ctx.r4.u32 + 268, ctx.r3.u32);
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lhz r9,208(r11)
	ctx.r9.u64 = REX_LOAD_U16(r11.u32 + 208);
	// sth r9,292(r10)
	REX_STORE_U16(ctx.r10.u32 + 292, ctx.r9.u16);
	// lwz r8,124(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f10,104(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 104);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,296(r7)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r7.u32 + 296, temp.u32);
	// lwz r5,124(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x827b5308
	sub_827B5308(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8279B860) {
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
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r5,r11,-26780
	ctx.r5.s64 = r11.s64 + -26780;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,140(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// bl 0x827c0b90
	sub_827C0B90(ctx, base);
	// stw r3,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8279b8f0
	if (cr6.eq) goto loc_8279B8F0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r9,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// b 0x8279b8b0
	goto loc_8279B8B0;
loc_8279B8A4:
	// lwz r8,88(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// addi r7,r8,1
	ctx.r7.s64 = ctx.r8.s64 + 1;
	// stw r7,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r7.u32);
loc_8279B8B0:
	// lwz r6,88(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmpw cr6,r6,r5
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r5.s32, xer);
	// bge cr6,0x8279b8e0
	if (!cr6.lt) goto loc_8279B8E0;
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// rlwinm r3,r4,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// add r4,r11,r3
	ctx.r4.u64 = r11.u64 + ctx.r3.u64;
	// lwz r10,132(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// addi r3,r10,64
	ctx.r3.s64 = ctx.r10.s64 + 64;
	// bl 0x827866b0
	sub_827866B0(ctx, base);
	// b 0x8279b8a4
	goto loc_8279B8A4;
loc_8279B8E0:
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// stw r9,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// lwz r3,92(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8279B8F0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827A4F20) {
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
	// bl 0x8279a0b0
	sub_8279A0B0(ctx, base);
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x827a4f54
	if (cr6.eq) goto loc_827A4F54;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_827A4F54:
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

DEFINE_REX_FUNC(sub_827ADB78) {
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
	// addi r31,r1,-2608
	r31.s64 = ctx.r1.s64 + -2608;
	// stwu r1,-2608(r1)
	ea = -2608 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,2628(r31)
	REX_STORE_U32(r31.u32 + 2628, ctx.r3.u32);
	// stw r4,2636(r31)
	REX_STORE_U32(r31.u32 + 2636, ctx.r4.u32);
	// stw r5,2644(r31)
	REX_STORE_U32(r31.u32 + 2644, ctx.r5.u32);
	// stw r6,2652(r31)
	REX_STORE_U32(r31.u32 + 2652, ctx.r6.u32);
	// li r11,0
	r11.s64 = 0;
	// stb r11,100(r31)
	REX_STORE_U8(r31.u32 + 100, r11.u8);
	// lwz r3,2628(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2628);
	// bl 0x827b2390
	sub_827B2390(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// lwz r5,80(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 80);
	// lwz r10,2628(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 2628);
	// lwz r4,0(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r3,r31,88
	ctx.r3.s64 = r31.s64 + 88;
	// bl 0x82752c10
	sub_82752C10(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r9,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r9.u32);
	// lwz r8,2636(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 2636);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r3,2636(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2636);
	// lwz r6,80(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 80);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,2536(r31)
	REX_STORE_U32(r31.u32 + 2536, ctx.r3.u32);
	// lwz r5,2536(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 2536);
	// cmplwi cr6,r5,9
	cr6.compare<uint32_t>(ctx.r5.u32, 9, xer);
	// bgt cr6,0x827ae2ec
	if (cr6.gt) goto loc_827AE2EC;
	// lwz r4,2536(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2536);
	// lis r12,-32133
	r12.s64 = -2105868288;
	// rlwinm r0,r4,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,-9200
	r12.s64 = r12.s64 + -9200;
	// lwzx r0,r12,r0
	r0.u64 = REX_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_827ADC38;
	case 1:
		goto loc_827ADCE4;
	case 2:
		goto loc_827ADD90;
	case 3:
		goto loc_827ADE3C;
	case 4:
		goto loc_827ADEE8;
	case 5:
		goto loc_827ADF94;
	case 6:
		goto loc_827AE040;
	case 7:
		goto loc_827AE0EC;
	case 8:
		goto loc_827AE198;
	case 9:
		goto loc_827AE244;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_827ADC38:
	// addi r3,r31,112
	ctx.r3.s64 = r31.s64 + 112;
	// bl 0x826c5b00
	sub_826C5B00(ctx, base);
	// lwz r3,2636(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2636);
	// bl 0x827b33d8
	sub_827B33D8(ctx, base);
	// stw r3,108(r31)
	REX_STORE_U32(r31.u32 + 108, ctx.r3.u32);
	// addi r4,r31,112
	ctx.r4.s64 = r31.s64 + 112;
	// lwz r3,108(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 108);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,108(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 108);
	// lwz r10,104(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 104);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r4,120(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 120);
	// lwz r3,2628(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2628);
	// bl 0x827b24b0
	sub_827B24B0(ctx, base);
	// lwz r4,124(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 124);
	// lwz r3,2628(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2628);
	// bl 0x827b24b0
	sub_827B24B0(ctx, base);
	// li r3,160
	ctx.r3.s64 = 160;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,2452(r31)
	REX_STORE_U32(r31.u32 + 2452, ctx.r3.u32);
	// lwz r9,2452(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2452);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x827adca8
	if (cr6.eq) goto loc_827ADCA8;
	// lwz r3,2452(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2452);
	// bl 0x8276d510
	sub_8276D510(ctx, base);
	// stw r3,2540(r31)
	REX_STORE_U32(r31.u32 + 2540, ctx.r3.u32);
	// b 0x827adcb0
	goto loc_827ADCB0;
loc_827ADCA8:
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,2540(r31)
	REX_STORE_U32(r31.u32 + 2540, ctx.r8.u32);
loc_827ADCB0:
	// lwz r7,2540(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 2540);
	// stw r7,2448(r31)
	REX_STORE_U32(r31.u32 + 2448, ctx.r7.u32);
	// lwz r6,2448(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 2448);
	// stw r6,104(r31)
	REX_STORE_U32(r31.u32 + 104, ctx.r6.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,112
	ctx.r4.s64 = r31.s64 + 112;
	// lwz r3,104(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 104);
	// bl 0x8276d708
	sub_8276D708(ctx, base);
	// lwz r5,104(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 104);
	// stw r5,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r5.u32);
	// addi r3,r31,112
	ctx.r3.s64 = r31.s64 + 112;
	// bl 0x826c5bf0
	sub_826C5BF0(ctx, base);
	// b 0x827ae2ec
	goto loc_827AE2EC;
loc_827ADCE4:
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// bl 0x826c6660
	sub_826C6660(ctx, base);
	// lwz r3,2636(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2636);
	// bl 0x826c7968
	sub_826C7968(ctx, base);
	// stw r3,232(r31)
	REX_STORE_U32(r31.u32 + 232, ctx.r3.u32);
	// addi r4,r31,240
	ctx.r4.s64 = r31.s64 + 240;
	// lwz r3,232(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 232);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,232(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 232);
	// lwz r10,104(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 104);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r4,248(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 248);
	// lwz r3,2628(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2628);
	// bl 0x827b24b0
	sub_827B24B0(ctx, base);
	// lwz r4,252(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 252);
	// lwz r3,2628(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2628);
	// bl 0x827b24b0
	sub_827B24B0(ctx, base);
	// li r3,244
	ctx.r3.s64 = 244;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,2460(r31)
	REX_STORE_U32(r31.u32 + 2460, ctx.r3.u32);
	// lwz r9,2460(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2460);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x827add54
	if (cr6.eq) goto loc_827ADD54;
	// lwz r3,2460(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2460);
	// bl 0x8276e108
	sub_8276E108(ctx, base);
	// stw r3,2544(r31)
	REX_STORE_U32(r31.u32 + 2544, ctx.r3.u32);
	// b 0x827add5c
	goto loc_827ADD5C;
loc_827ADD54:
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,2544(r31)
	REX_STORE_U32(r31.u32 + 2544, ctx.r8.u32);
loc_827ADD5C:
	// lwz r7,2544(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 2544);
	// stw r7,2456(r31)
	REX_STORE_U32(r31.u32 + 2456, ctx.r7.u32);
	// lwz r6,2456(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 2456);
	// stw r6,228(r31)
	REX_STORE_U32(r31.u32 + 228, ctx.r6.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,240
	ctx.r4.s64 = r31.s64 + 240;
	// lwz r3,228(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 228);
	// bl 0x8276e928
	sub_8276E928(ctx, base);
	// lwz r5,228(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 228);
	// stw r5,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r5.u32);
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// bl 0x826c5bf0
	sub_826C5BF0(ctx, base);
	// b 0x827ae2ec
	goto loc_827AE2EC;
loc_827ADD90:
	// addi r3,r31,432
	ctx.r3.s64 = r31.s64 + 432;
	// bl 0x826c6288
	sub_826C6288(ctx, base);
	// lwz r3,2636(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2636);
	// bl 0x827b3418
	sub_827B3418(ctx, base);
	// stw r3,424(r31)
	REX_STORE_U32(r31.u32 + 424, ctx.r3.u32);
	// addi r4,r31,432
	ctx.r4.s64 = r31.s64 + 432;
	// lwz r3,424(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 424);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,424(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 424);
	// lwz r10,104(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 104);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r4,440(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 440);
	// lwz r3,2628(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2628);
	// bl 0x827b24b0
	sub_827B24B0(ctx, base);
	// lwz r4,444(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 444);
	// lwz r3,2628(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2628);
	// bl 0x827b24b0
	sub_827B24B0(ctx, base);
	// li r3,160
	ctx.r3.s64 = 160;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,2468(r31)
	REX_STORE_U32(r31.u32 + 2468, ctx.r3.u32);
	// lwz r9,2468(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2468);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x827ade00
	if (cr6.eq) goto loc_827ADE00;
	// lwz r3,2468(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2468);
	// bl 0x82769df0
	sub_82769DF0(ctx, base);
	// stw r3,2548(r31)
	REX_STORE_U32(r31.u32 + 2548, ctx.r3.u32);
	// b 0x827ade08
	goto loc_827ADE08;
loc_827ADE00:
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,2548(r31)
	REX_STORE_U32(r31.u32 + 2548, ctx.r8.u32);
loc_827ADE08:
	// lwz r7,2548(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 2548);
	// stw r7,2464(r31)
	REX_STORE_U32(r31.u32 + 2464, ctx.r7.u32);
	// lwz r6,2464(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 2464);
	// stw r6,420(r31)
	REX_STORE_U32(r31.u32 + 420, ctx.r6.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,432
	ctx.r4.s64 = r31.s64 + 432;
	// lwz r3,420(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 420);
	// bl 0x82769fe8
	sub_82769FE8(ctx, base);
	// lwz r5,420(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 420);
	// stw r5,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r5.u32);
	// addi r3,r31,432
	ctx.r3.s64 = r31.s64 + 432;
	// bl 0x826c5bf0
	sub_826C5BF0(ctx, base);
	// b 0x827ae2ec
	goto loc_827AE2EC;
loc_827ADE3C:
	// addi r3,r31,560
	ctx.r3.s64 = r31.s64 + 560;
	// bl 0x826c6c40
	sub_826C6C40(ctx, base);
	// lwz r3,2636(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2636);
	// bl 0x826c7950
	sub_826C7950(ctx, base);
	// stw r3,552(r31)
	REX_STORE_U32(r31.u32 + 552, ctx.r3.u32);
	// addi r4,r31,560
	ctx.r4.s64 = r31.s64 + 560;
	// lwz r3,552(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 552);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,552(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 552);
	// lwz r10,104(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 104);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r4,568(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 568);
	// lwz r3,2628(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2628);
	// bl 0x827b24b0
	sub_827B24B0(ctx, base);
	// lwz r4,572(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 572);
	// lwz r3,2628(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2628);
	// bl 0x827b24b0
	sub_827B24B0(ctx, base);
	// li r3,284
	ctx.r3.s64 = 284;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,2476(r31)
	REX_STORE_U32(r31.u32 + 2476, ctx.r3.u32);
	// lwz r9,2476(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2476);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x827adeac
	if (cr6.eq) goto loc_827ADEAC;
	// lwz r3,2476(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2476);
	// bl 0x8276eab0
	sub_8276EAB0(ctx, base);
	// stw r3,2552(r31)
	REX_STORE_U32(r31.u32 + 2552, ctx.r3.u32);
	// b 0x827adeb4
	goto loc_827ADEB4;
loc_827ADEAC:
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,2552(r31)
	REX_STORE_U32(r31.u32 + 2552, ctx.r8.u32);
loc_827ADEB4:
	// lwz r7,2552(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 2552);
	// stw r7,2472(r31)
	REX_STORE_U32(r31.u32 + 2472, ctx.r7.u32);
	// lwz r6,2472(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 2472);
	// stw r6,548(r31)
	REX_STORE_U32(r31.u32 + 548, ctx.r6.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,560
	ctx.r4.s64 = r31.s64 + 560;
	// lwz r3,548(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 548);
	// bl 0x8276f450
	sub_8276F450(ctx, base);
	// lwz r5,548(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 548);
	// stw r5,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r5.u32);
	// addi r3,r31,560
	ctx.r3.s64 = r31.s64 + 560;
	// bl 0x826c5bf0
	sub_826C5BF0(ctx, base);
	// b 0x827ae2ec
	goto loc_827AE2EC;
loc_827ADEE8:
	// addi r3,r31,784
	ctx.r3.s64 = r31.s64 + 784;
	// bl 0x826c5c00
	sub_826C5C00(ctx, base);
	// lwz r3,2636(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2636);
	// bl 0x827b3358
	sub_827B3358(ctx, base);
	// stw r3,776(r31)
	REX_STORE_U32(r31.u32 + 776, ctx.r3.u32);
	// addi r4,r31,784
	ctx.r4.s64 = r31.s64 + 784;
	// lwz r3,776(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 776);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,776(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 776);
	// lwz r10,104(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 104);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r4,792(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 792);
	// lwz r3,2628(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2628);
	// bl 0x827b24b0
	sub_827B24B0(ctx, base);
	// lwz r4,796(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 796);
	// lwz r3,2628(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2628);
	// bl 0x827b24b0
	sub_827B24B0(ctx, base);
	// li r3,160
	ctx.r3.s64 = 160;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,2484(r31)
	REX_STORE_U32(r31.u32 + 2484, ctx.r3.u32);
	// lwz r9,2484(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2484);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x827adf58
	if (cr6.eq) goto loc_827ADF58;
	// lwz r3,2484(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2484);
	// bl 0x8276d2a0
	sub_8276D2A0(ctx, base);
	// stw r3,2556(r31)
	REX_STORE_U32(r31.u32 + 2556, ctx.r3.u32);
	// b 0x827adf60
	goto loc_827ADF60;
loc_827ADF58:
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,2556(r31)
	REX_STORE_U32(r31.u32 + 2556, ctx.r8.u32);
loc_827ADF60:
	// lwz r7,2556(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 2556);
	// stw r7,2480(r31)
	REX_STORE_U32(r31.u32 + 2480, ctx.r7.u32);
	// lwz r6,2480(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 2480);
	// stw r6,772(r31)
	REX_STORE_U32(r31.u32 + 772, ctx.r6.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,784
	ctx.r4.s64 = r31.s64 + 784;
	// lwz r3,772(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 772);
	// bl 0x8276d498
	sub_8276D498(ctx, base);
	// lwz r5,772(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 772);
	// stw r5,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r5.u32);
	// addi r3,r31,784
	ctx.r3.s64 = r31.s64 + 784;
	// bl 0x826c5bf0
	sub_826C5BF0(ctx, base);
	// b 0x827ae2ec
	goto loc_827AE2EC;
loc_827ADF94:
	// addi r3,r31,912
	ctx.r3.s64 = r31.s64 + 912;
	// bl 0x826c5cf8
	sub_826C5CF8(ctx, base);
	// lwz r3,2636(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2636);
	// bl 0x827b3318
	sub_827B3318(ctx, base);
	// stw r3,904(r31)
	REX_STORE_U32(r31.u32 + 904, ctx.r3.u32);
	// addi r4,r31,912
	ctx.r4.s64 = r31.s64 + 912;
	// lwz r3,904(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 904);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,904(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 904);
	// lwz r10,104(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 104);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r4,920(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 920);
	// lwz r3,2628(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2628);
	// bl 0x827b24b0
	sub_827B24B0(ctx, base);
	// lwz r4,924(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 924);
	// lwz r3,2628(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2628);
	// bl 0x827b24b0
	sub_827B24B0(ctx, base);
	// li r3,160
	ctx.r3.s64 = 160;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,2492(r31)
	REX_STORE_U32(r31.u32 + 2492, ctx.r3.u32);
	// lwz r9,2492(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2492);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x827ae004
	if (cr6.eq) goto loc_827AE004;
	// lwz r3,2492(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2492);
	// bl 0x8276d030
	sub_8276D030(ctx, base);
	// stw r3,2560(r31)
	REX_STORE_U32(r31.u32 + 2560, ctx.r3.u32);
	// b 0x827ae00c
	goto loc_827AE00C;
loc_827AE004:
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,2560(r31)
	REX_STORE_U32(r31.u32 + 2560, ctx.r8.u32);
loc_827AE00C:
	// lwz r7,2560(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 2560);
	// stw r7,2488(r31)
	REX_STORE_U32(r31.u32 + 2488, ctx.r7.u32);
	// lwz r6,2488(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 2488);
	// stw r6,900(r31)
	REX_STORE_U32(r31.u32 + 900, ctx.r6.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,912
	ctx.r4.s64 = r31.s64 + 912;
	// lwz r3,900(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 900);
	// bl 0x8276d228
	sub_8276D228(ctx, base);
	// lwz r5,900(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 900);
	// stw r5,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r5.u32);
	// addi r3,r31,912
	ctx.r3.s64 = r31.s64 + 912;
	// bl 0x826c5bf0
	sub_826C5BF0(ctx, base);
	// b 0x827ae2ec
	goto loc_827AE2EC;
loc_827AE040:
	// addi r3,r31,1040
	ctx.r3.s64 = r31.s64 + 1040;
	// bl 0x826c5fe0
	sub_826C5FE0(ctx, base);
	// lwz r3,2636(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2636);
	// bl 0x826c7980
	sub_826C7980(ctx, base);
	// stw r3,1032(r31)
	REX_STORE_U32(r31.u32 + 1032, ctx.r3.u32);
	// addi r4,r31,1040
	ctx.r4.s64 = r31.s64 + 1040;
	// lwz r3,1032(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1032);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,1032(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1032);
	// lwz r10,104(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 104);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r4,1048(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 1048);
	// lwz r3,2628(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2628);
	// bl 0x827b24b0
	sub_827B24B0(ctx, base);
	// lwz r4,1052(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 1052);
	// lwz r3,2628(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2628);
	// bl 0x827b24b0
	sub_827B24B0(ctx, base);
	// li r3,188
	ctx.r3.s64 = 188;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,2500(r31)
	REX_STORE_U32(r31.u32 + 2500, ctx.r3.u32);
	// lwz r9,2500(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2500);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x827ae0b0
	if (cr6.eq) goto loc_827AE0B0;
	// lwz r3,2500(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2500);
	// bl 0x8276c6c8
	sub_8276C6C8(ctx, base);
	// stw r3,2564(r31)
	REX_STORE_U32(r31.u32 + 2564, ctx.r3.u32);
	// b 0x827ae0b8
	goto loc_827AE0B8;
loc_827AE0B0:
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,2564(r31)
	REX_STORE_U32(r31.u32 + 2564, ctx.r8.u32);
loc_827AE0B8:
	// lwz r7,2564(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 2564);
	// stw r7,2496(r31)
	REX_STORE_U32(r31.u32 + 2496, ctx.r7.u32);
	// lwz r6,2496(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 2496);
	// stw r6,1028(r31)
	REX_STORE_U32(r31.u32 + 1028, ctx.r6.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,1040
	ctx.r4.s64 = r31.s64 + 1040;
	// lwz r3,1028(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1028);
	// bl 0x8276ccb8
	sub_8276CCB8(ctx, base);
	// lwz r5,1028(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 1028);
	// stw r5,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r5.u32);
	// addi r3,r31,1040
	ctx.r3.s64 = r31.s64 + 1040;
	// bl 0x826c5bf0
	sub_826C5BF0(ctx, base);
	// b 0x827ae2ec
	goto loc_827AE2EC;
loc_827AE0EC:
	// addi r3,r31,1200
	ctx.r3.s64 = r31.s64 + 1200;
	// bl 0x826c5940
	sub_826C5940(ctx, base);
	// lwz r3,2636(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2636);
	// bl 0x827b3498
	sub_827B3498(ctx, base);
	// stw r3,1184(r31)
	REX_STORE_U32(r31.u32 + 1184, ctx.r3.u32);
	// addi r4,r31,1200
	ctx.r4.s64 = r31.s64 + 1200;
	// lwz r3,1184(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1184);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,1184(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1184);
	// lwz r10,104(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 104);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r4,1208(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 1208);
	// lwz r3,2628(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2628);
	// bl 0x827b24b0
	sub_827B24B0(ctx, base);
	// lwz r4,1212(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 1212);
	// lwz r3,2628(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2628);
	// bl 0x827b24b0
	sub_827B24B0(ctx, base);
	// li r3,216
	ctx.r3.s64 = 216;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,2508(r31)
	REX_STORE_U32(r31.u32 + 2508, ctx.r3.u32);
	// lwz r9,2508(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2508);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x827ae15c
	if (cr6.eq) goto loc_827AE15C;
	// lwz r3,2508(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2508);
	// bl 0x8276f648
	sub_8276F648(ctx, base);
	// stw r3,2568(r31)
	REX_STORE_U32(r31.u32 + 2568, ctx.r3.u32);
	// b 0x827ae164
	goto loc_827AE164;
loc_827AE15C:
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,2568(r31)
	REX_STORE_U32(r31.u32 + 2568, ctx.r8.u32);
loc_827AE164:
	// lwz r7,2568(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 2568);
	// stw r7,2504(r31)
	REX_STORE_U32(r31.u32 + 2504, ctx.r7.u32);
	// lwz r6,2504(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 2504);
	// stw r6,1180(r31)
	REX_STORE_U32(r31.u32 + 1180, ctx.r6.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,1200
	ctx.r4.s64 = r31.s64 + 1200;
	// lwz r3,1180(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1180);
	// bl 0x8276fdc8
	sub_8276FDC8(ctx, base);
	// lwz r5,1180(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 1180);
	// stw r5,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r5.u32);
	// addi r3,r31,1200
	ctx.r3.s64 = r31.s64 + 1200;
	// bl 0x826c5bf0
	sub_826C5BF0(ctx, base);
	// b 0x827ae2ec
	goto loc_827AE2EC;
loc_827AE198:
	// addi r3,r31,1376
	ctx.r3.s64 = r31.s64 + 1376;
	// bl 0x826c6f88
	sub_826C6F88(ctx, base);
	// lwz r3,2636(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2636);
	// bl 0x827b3458
	sub_827B3458(ctx, base);
	// stw r3,1372(r31)
	REX_STORE_U32(r31.u32 + 1372, ctx.r3.u32);
	// addi r4,r31,1376
	ctx.r4.s64 = r31.s64 + 1376;
	// lwz r3,1372(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1372);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,1372(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1372);
	// lwz r10,104(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 104);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r4,1384(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 1384);
	// lwz r3,2628(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2628);
	// bl 0x827b24b0
	sub_827B24B0(ctx, base);
	// lwz r4,1388(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 1388);
	// lwz r3,2628(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2628);
	// bl 0x827b24b0
	sub_827B24B0(ctx, base);
	// li r3,160
	ctx.r3.s64 = 160;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,2516(r31)
	REX_STORE_U32(r31.u32 + 2516, ctx.r3.u32);
	// lwz r9,2516(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2516);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x827ae208
	if (cr6.eq) goto loc_827AE208;
	// lwz r3,2516(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2516);
	// bl 0x8276cdc0
	sub_8276CDC0(ctx, base);
	// stw r3,2572(r31)
	REX_STORE_U32(r31.u32 + 2572, ctx.r3.u32);
	// b 0x827ae210
	goto loc_827AE210;
loc_827AE208:
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,2572(r31)
	REX_STORE_U32(r31.u32 + 2572, ctx.r8.u32);
loc_827AE210:
	// lwz r7,2572(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 2572);
	// stw r7,2512(r31)
	REX_STORE_U32(r31.u32 + 2512, ctx.r7.u32);
	// lwz r6,2512(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 2512);
	// stw r6,1368(r31)
	REX_STORE_U32(r31.u32 + 1368, ctx.r6.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,1376
	ctx.r4.s64 = r31.s64 + 1376;
	// lwz r3,1368(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1368);
	// bl 0x8276cfb8
	sub_8276CFB8(ctx, base);
	// lwz r5,1368(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 1368);
	// stw r5,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r5.u32);
	// addi r3,r31,1376
	ctx.r3.s64 = r31.s64 + 1376;
	// bl 0x826c5bf0
	sub_826C5BF0(ctx, base);
	// b 0x827ae2ec
	goto loc_827AE2EC;
loc_827AE244:
	// addi r3,r31,1504
	ctx.r3.s64 = r31.s64 + 1504;
	// bl 0x826c5488
	sub_826C5488(ctx, base);
	// lwz r3,2636(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2636);
	// bl 0x827b3398
	sub_827B3398(ctx, base);
	// stw r3,1496(r31)
	REX_STORE_U32(r31.u32 + 1496, ctx.r3.u32);
	// addi r4,r31,1504
	ctx.r4.s64 = r31.s64 + 1504;
	// lwz r3,1496(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1496);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,1496(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1496);
	// lwz r10,104(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 104);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r4,1512(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 1512);
	// lwz r3,2628(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2628);
	// bl 0x827b24b0
	sub_827B24B0(ctx, base);
	// lwz r4,1516(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 1516);
	// lwz r3,2628(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2628);
	// bl 0x827b24b0
	sub_827B24B0(ctx, base);
	// li r3,480
	ctx.r3.s64 = 480;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,2524(r31)
	REX_STORE_U32(r31.u32 + 2524, ctx.r3.u32);
	// lwz r9,2524(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2524);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x827ae2b4
	if (cr6.eq) goto loc_827AE2B4;
	// lwz r3,2524(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2524);
	// bl 0x8276acf8
	sub_8276ACF8(ctx, base);
	// stw r3,2576(r31)
	REX_STORE_U32(r31.u32 + 2576, ctx.r3.u32);
	// b 0x827ae2bc
	goto loc_827AE2BC;
loc_827AE2B4:
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,2576(r31)
	REX_STORE_U32(r31.u32 + 2576, ctx.r8.u32);
loc_827AE2BC:
	// lwz r7,2576(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 2576);
	// stw r7,2520(r31)
	REX_STORE_U32(r31.u32 + 2520, ctx.r7.u32);
	// lwz r6,2520(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 2520);
	// stw r6,1492(r31)
	REX_STORE_U32(r31.u32 + 1492, ctx.r6.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,1504
	ctx.r4.s64 = r31.s64 + 1504;
	// lwz r3,1492(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1492);
	// bl 0x8276c270
	sub_8276C270(ctx, base);
	// lwz r5,1492(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 1492);
	// stw r5,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r5.u32);
	// addi r3,r31,1504
	ctx.r3.s64 = r31.s64 + 1504;
	// bl 0x826c5bf0
	sub_826C5BF0(ctx, base);
loc_827AE2EC:
	// lwz r4,2636(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2636);
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r3,2636(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2636);
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,2636(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2636);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r3,2636(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2636);
	// lwz r7,72(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 72);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r6,r3,24
	ctx.r6.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x827ae468
	if (cr6.eq) goto loc_827AE468;
	// lwz r5,96(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 96);
	// addi r4,r5,112
	ctx.r4.s64 = ctx.r5.s64 + 112;
	// lwz r3,2636(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2636);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,2636(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2636);
	// lwz r10,56(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 56);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// lwz r8,96(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 96);
	// stw r9,124(r8)
	REX_STORE_U32(ctx.r8.u32 + 124, ctx.r9.u32);
	// addi r3,r31,1904
	ctx.r3.s64 = r31.s64 + 1904;
	// bl 0x82786750
	sub_82786750(ctx, base);
loc_827AE35C:
	// lwz r7,2636(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 2636);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r3,2636(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2636);
	// lwz r5,72(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 72);
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x827ae3fc
	if (cr6.eq) goto loc_827AE3FC;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,2532(r31)
	REX_STORE_U32(r31.u32 + 2532, ctx.r3.u32);
	// lwz r3,2532(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2532);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x827ae3a8
	if (cr6.eq) goto loc_827AE3A8;
	// lwz r3,2532(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2532);
	// bl 0x82768b08
	sub_82768B08(ctx, base);
	// stw r3,2580(r31)
	REX_STORE_U32(r31.u32 + 2580, ctx.r3.u32);
	// b 0x827ae3b0
	goto loc_827AE3B0;
loc_827AE3A8:
	// li r11,0
	r11.s64 = 0;
	// stw r11,2580(r31)
	REX_STORE_U32(r31.u32 + 2580, r11.u32);
loc_827AE3B0:
	// lwz r10,2580(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 2580);
	// stw r10,2528(r31)
	REX_STORE_U32(r31.u32 + 2528, ctx.r10.u32);
	// lwz r9,2528(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2528);
	// stw r9,1920(r31)
	REX_STORE_U32(r31.u32 + 1920, ctx.r9.u32);
	// lwz r8,1920(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 1920);
	// addi r6,r8,16
	ctx.r6.s64 = ctx.r8.s64 + 16;
	// lwz r7,1920(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 1920);
	// addi r5,r7,12
	ctx.r5.s64 = ctx.r7.s64 + 12;
	// lwz r4,1920(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 1920);
	// lwz r3,2636(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2636);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,2636(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2636);
	// lwz r10,76(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 76);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r31,1920
	ctx.r4.s64 = r31.s64 + 1920;
	// addi r3,r31,1904
	ctx.r3.s64 = r31.s64 + 1904;
	// bl 0x827866b0
	sub_827866B0(ctx, base);
	// b 0x827ae35c
	goto loc_827AE35C;
loc_827AE3FC:
	// addi r3,r31,1904
	ctx.r3.s64 = r31.s64 + 1904;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x827ae460
	if (cr6.eq) goto loc_827AE460;
	// addi r3,r31,1904
	ctx.r3.s64 = r31.s64 + 1904;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// addi r9,r3,-1
	ctx.r9.s64 = ctx.r3.s64 + -1;
	// stw r9,1924(r31)
	REX_STORE_U32(r31.u32 + 1924, ctx.r9.u32);
	// b 0x827ae42c
	goto loc_827AE42C;
loc_827AE420:
	// lwz r8,1924(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 1924);
	// addi r7,r8,-1
	ctx.r7.s64 = ctx.r8.s64 + -1;
	// stw r7,1924(r31)
	REX_STORE_U32(r31.u32 + 1924, ctx.r7.u32);
loc_827AE42C:
	// lwz r6,1924(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 1924);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// blt cr6,0x827ae460
	if (cr6.lt) goto loc_827AE460;
	// lwz r4,1924(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 1924);
	// addi r3,r31,1904
	ctx.r3.s64 = r31.s64 + 1904;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r5,1928(r31)
	REX_STORE_U32(r31.u32 + 1928, ctx.r5.u32);
	// addi r4,r31,1928
	ctx.r4.s64 = r31.s64 + 1928;
	// lwz r3,96(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 96);
	// addi r3,r3,128
	ctx.r3.s64 = ctx.r3.s64 + 128;
	// bl 0x827b96f8
	sub_827B96F8(ctx, base);
	// b 0x827ae420
	goto loc_827AE420;
loc_827AE460:
	// addi r3,r31,1904
	ctx.r3.s64 = r31.s64 + 1904;
	// bl 0x827a6a00
	sub_827A6A00(ctx, base);
loc_827AE468:
	// lwz r11,96(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x827ae4e8
	if (cr6.eq) goto loc_827AE4E8;
	// lwz r10,2652(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 2652);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x827ae490
	if (cr6.eq) goto loc_827AE490;
	// lwz r9,2652(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2652);
	// lwz r8,96(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 96);
	// stw r9,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r9.u32);
	// b 0x827ae4d0
	goto loc_827AE4D0;
loc_827AE490:
	// lwz r7,80(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r7,272
	ctx.r3.s64 = ctx.r7.s64 + 272;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// addi r4,r6,-13404
	ctx.r4.s64 = ctx.r6.s64 + -13404;
	// addi r3,r31,1936
	ctx.r3.s64 = r31.s64 + 1936;
	// bl 0x82a93ad8
	sub_82A93AD8(ctx, base);
	// addi r3,r31,1936
	ctx.r3.s64 = r31.s64 + 1936;
	// bl 0x82786968
	sub_82786968(ctx, base);
	// lwz r5,96(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 96);
	// stw r3,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r3.u32);
	// lwz r3,2644(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2644);
	// bl 0x82786968
	sub_82786968(ctx, base);
	// lwz r4,96(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 96);
	// stw r3,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, ctx.r3.u32);
loc_827AE4D0:
	// addi r4,r31,96
	ctx.r4.s64 = r31.s64 + 96;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r3,272
	ctx.r3.s64 = ctx.r3.s64 + 272;
	// bl 0x827866b0
	sub_827866B0(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stb r11,100(r31)
	REX_STORE_U8(r31.u32 + 100, r11.u8);
loc_827AE4E8:
	// lbz r3,100(r31)
	ctx.r3.u64 = REX_LOAD_U8(r31.u32 + 100);
	// addi r1,r31,2608
	ctx.r1.s64 = r31.s64 + 2608;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8286AB10) {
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
	// cmpwi cr6,r3,14
	cr6.compare<int32_t>(ctx.r3.s32, 14, xer);
	// bne cr6,0x8286ab50
	if (!cr6.eq) goto loc_8286AB50;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
	// b 0x8286ab6c
	goto loc_8286AB6C;
loc_8286AB50:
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
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
loc_8286AB6C:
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

DEFINE_REX_FUNC(sub_82871C68) {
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
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-22452
	ctx.r4.s64 = r11.s64 + -22452;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,-20184
	ctx.r4.s64 = r11.s64 + -20184;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(r31.s32, 8, xer);
	// beq cr6,0x82871e24
	if (cr6.eq) goto loc_82871E24;
	// cmpwi cr6,r31,9
	cr6.compare<int32_t>(r31.s32, 9, xer);
	// beq cr6,0x82871e24
	if (cr6.eq) goto loc_82871E24;
	// cmpwi cr6,r31,38
	cr6.compare<int32_t>(r31.s32, 38, xer);
	// beq cr6,0x82871d38
	if (cr6.eq) goto loc_82871D38;
	// cmpwi cr6,r31,39
	cr6.compare<int32_t>(r31.s32, 39, xer);
	// bne cr6,0x82871e2c
	if (!cr6.eq) goto loc_82871E2C;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,2492
	ctx.r4.s64 = r11.s64 + 2492;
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
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82871e2c
	if (!cr0.eq) goto loc_82871E2C;
	// bl 0x824ad9f0
	sub_824AD9F0(ctx, base);
	// b 0x82871e2c
	goto loc_82871E2C;
loc_82871D38:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,2492
	ctx.r4.s64 = r11.s64 + 2492;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82871e2c
	if (!cr0.eq) goto loc_82871E2C;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-25368
	ctx.r4.s64 = r11.s64 + -25368;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,256
	ctx.r4.s64 = 256;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82871d9c
	if (cr0.eq) goto loc_82871D9C;
	// bl 0x82a7ffc0
	sub_82A7FFC0(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,34
	ctx.r3.s64 = 34;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
loc_82871D9C:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,-4008
	ctx.r4.s64 = r11.s64 + -4008;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,24
	ctx.r4.s64 = 24;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82871dd8
	if (!cr0.eq) goto loc_82871DD8;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
loc_82871DD8:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-4872
	ctx.r4.s64 = r11.s64 + -4872;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82871e14
	if (!cr0.eq) goto loc_82871E14;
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
loc_82871E14:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x82a60690
	sub_82A60690(ctx, base);
	// b 0x82871e2c
	goto loc_82871E2C;
loc_82871E24:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
loc_82871E2C:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-29060
	ctx.r4.s64 = r11.s64 + -29060;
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
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8288DC70) {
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
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmpwi cr6,r30,14
	cr6.compare<int32_t>(r30.s32, 14, xer);
	// bne cr6,0x8288dd2c
	if (!cr6.eq) goto loc_8288DD2C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r30,r11,6872
	r30.s64 = r11.s64 + 6872;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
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
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x8288dd04
	if (cr6.eq) goto loc_8288DD04;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8288dd2c
	if (!cr6.eq) goto loc_8288DD2C;
loc_8288DD04:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x82a5fff8
	sub_82A5FFF8(ctx, base);
loc_8288DD2C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82898000) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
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
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(r31.s32, 3, xer);
	// beq cr6,0x828981a4
	if (cr6.eq) goto loc_828981A4;
	// cmpwi cr6,r31,1016
	cr6.compare<int32_t>(r31.s32, 1016, xer);
	// beq cr6,0x82898060
	if (cr6.eq) goto loc_82898060;
	// cmpwi cr6,r31,1023
	cr6.compare<int32_t>(r31.s32, 1023, xer);
	// beq cr6,0x82898058
	if (cr6.eq) goto loc_82898058;
	// cmplwi cr6,r31,50013
	cr6.compare<uint32_t>(r31.u32, 50013, xer);
	// bne cr6,0x828981c8
	if (!cr6.eq) goto loc_828981C8;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82a7b960
	sub_82A7B960(ctx, base);
	// b 0x828981e4
	goto loc_828981E4;
loc_82898058:
	// bl 0x82a6b698
	sub_82A6B698(ctx, base);
	// b 0x828981c8
	goto loc_828981C8;
loc_82898060:
	// lis r31,-31954
	r31.s64 = -2094137344;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x82a2e438
	sub_82A2E438(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r30,r11,-10412
	r30.s64 = r11.s64 + -10412;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// lwz r11,9044(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x82a0b050
	sub_82A0B050(ctx, base);
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x82a0bc60
	sub_82A0BC60(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// fdivs f31,f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = double(float(f31.f64 / ctx.f1.f64));
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x828980f8
	if (!cr6.eq) goto loc_828980F8;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f1,25440(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 25440);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824afc10
	sub_824AFC10(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r11,9044(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// li r5,1
	ctx.r5.s64 = 1;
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
	// b 0x828981e4
	goto loc_828981E4;
loc_828980F8:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// bne cr6,0x82898178
	if (!cr6.eq) goto loc_82898178;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x82898118
	if (!cr6.eq) goto loc_82898118;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lfs f0,-26760(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -26760);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// ble cr6,0x82898148
	if (!cr6.gt) goto loc_82898148;
loc_82898118:
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, xer);
	// bne cr6,0x82898130
	if (!cr6.eq) goto loc_82898130;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,26152(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 26152);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// ble cr6,0x82898148
	if (!cr6.gt) goto loc_82898148;
loc_82898130:
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(r28.s32, 2, xer);
	// bne cr6,0x82898178
	if (!cr6.eq) goto loc_82898178;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lfs f0,-20960(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -20960);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// bgt cr6,0x82898178
	if (cr6.gt) goto loc_82898178;
loc_82898148:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// li r4,10200
	ctx.r4.s64 = 10200;
	// bl 0x82a4f5a0
	sub_82A4F5A0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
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
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x82a13878
	sub_82A13878(ctx, base);
loc_82898178:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x82a76270
	sub_82A76270(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x828981c8
	if (!cr0.eq) goto loc_828981C8;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x82a8b110
	sub_82A8B110(ctx, base);
	// b 0x828981e4
	goto loc_828981E4;
loc_828981A4:
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,1062
	ctx.r5.s64 = 1062;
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
loc_828981C8:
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
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
loc_828981E4:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_828BA890) {
	REX_FUNC_PROLOGUE();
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
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r4,35
	ctx.r4.s64 = 35;
	// lfs f1,-24256(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -24256);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824a71e8
	sub_824A71E8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_828BF7A8) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r30,r11,21744
	r30.s64 = r11.s64 + 21744;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-6500
	ctx.r4.s64 = r11.s64 + -6500;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824a56e8
	sub_824A56E8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-6556
	ctx.r4.s64 = r11.s64 + -6556;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a56e8
	sub_824A56E8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-6612
	ctx.r4.s64 = r11.s64 + -6612;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a56e8
	sub_824A56E8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-6668
	ctx.r4.s64 = r11.s64 + -6668;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a56e8
	sub_824A56E8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-6724
	ctx.r4.s64 = r11.s64 + -6724;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a56e8
	sub_824A56E8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-6780
	ctx.r4.s64 = r11.s64 + -6780;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a56e8
	sub_824A56E8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-6836
	ctx.r4.s64 = r11.s64 + -6836;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a56e8
	sub_824A56E8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-6892
	ctx.r4.s64 = r11.s64 + -6892;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a56e8
	sub_824A56E8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-6948
	ctx.r4.s64 = r11.s64 + -6948;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a56e8
	sub_824A56E8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-7004
	ctx.r4.s64 = r11.s64 + -7004;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a56e8
	sub_824A56E8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-7060
	ctx.r4.s64 = r11.s64 + -7060;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a56e8
	sub_824A56E8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r4,r11,-7116
	ctx.r4.s64 = r11.s64 + -7116;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a56e8
	sub_824A56E8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-7172
	ctx.r4.s64 = r11.s64 + -7172;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a56e8
	sub_824A56E8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-7228
	ctx.r4.s64 = r11.s64 + -7228;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a56e8
	sub_824A56E8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-7284
	ctx.r4.s64 = r11.s64 + -7284;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a56e8
	sub_824A56E8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
loc_828BFB1C:
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-7340
	ctx.r4.s64 = r11.s64 + -7340;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a56e8
	sub_824A56E8(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
loc_828BFB58:
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_828EEC48) {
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
	// cmpwi cr6,r31,9
	cr6.compare<int32_t>(r31.s32, 9, xer);
	// beq cr6,0x828eed34
	if (cr6.eq) goto loc_828EED34;
	// cmpwi cr6,r31,38
	cr6.compare<int32_t>(r31.s32, 38, xer);
	// beq cr6,0x828eecd0
	if (cr6.eq) goto loc_828EECD0;
	// cmpwi cr6,r31,1019
	cr6.compare<int32_t>(r31.s32, 1019, xer);
	// bne cr6,0x828eed58
	if (!cr6.eq) goto loc_828EED58;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// cmpwi cr6,r31,39
	cr6.compare<int32_t>(r31.s32, 39, xer);
	// bne cr6,0x828eed58
	if (!cr6.eq) goto loc_828EED58;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,20015
	ctx.r3.s64 = 20015;
	// bl 0x82a685d0
	sub_82A685D0(ctx, base);
	// b 0x828eed58
	goto loc_828EED58;
loc_828EECD0:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r31,r11,-18180
	r31.s64 = r11.s64 + -18180;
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
	// bne 0x828eed58
	if (!cr0.eq) goto loc_828EED58;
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
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-22104
	ctx.r4.s64 = r11.s64 + -22104;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// b 0x828eed4c
	goto loc_828EED4C;
loc_828EED34:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-22104
	ctx.r4.s64 = r11.s64 + -22104;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
loc_828EED4C:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_828EED58:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-21796
	ctx.r4.s64 = r11.s64 + -21796;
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
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_829040D8) {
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
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// cmpwi cr6,r29,14
	cr6.compare<int32_t>(r29.s32, 14, xer);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r29,9044(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bne cr6,0x82904150
	if (!cr6.eq) goto loc_82904150;
	// bl 0x824ade48
	sub_824ADE48(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82904150
	if (!cr0.eq) goto loc_82904150;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-2804
	ctx.r4.s64 = r11.s64 + -2804;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a5fff8
	sub_82A5FFF8(ctx, base);
loc_82904150:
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
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8290AEF8) {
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
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824a7db8
	sub_824A7DB8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a0e330
	sub_82A0E330(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a7c10
	sub_824A7C10(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(r29.s32, 2, xer);
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bne cr6,0x8290af6c
	if (!cr6.eq) goto loc_8290AF6C;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,2328
	ctx.r4.s64 = r11.s64 + 2328;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,2276
	ctx.r4.s64 = r11.s64 + 2276;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// b 0x8290b018
	goto loc_8290B018;
loc_8290AF6C:
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(r31.s32, 3, xer);
	// bne cr6,0x8290afc0
	if (!cr6.eq) goto loc_8290AFC0;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bne cr6,0x8290afa0
	if (!cr6.eq) goto loc_8290AFA0;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,2328
	ctx.r4.s64 = r11.s64 + 2328;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r4,r11,2228
	ctx.r4.s64 = r11.s64 + 2228;
	// b 0x8290b008
	goto loc_8290B008;
loc_8290AFA0:
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,2328
	ctx.r4.s64 = r11.s64 + 2328;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r4,r11,2184
	ctx.r4.s64 = r11.s64 + 2184;
	// b 0x8290b008
	goto loc_8290B008;
loc_8290AFC0:
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(r31.s32, 1, xer);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bne cr6,0x8290afec
	if (!cr6.eq) goto loc_8290AFEC;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,2328
	ctx.r4.s64 = r11.s64 + 2328;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r4,r11,2136
	ctx.r4.s64 = r11.s64 + 2136;
	// b 0x8290b008
	goto loc_8290B008;
loc_8290AFEC:
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,2328
	ctx.r4.s64 = r11.s64 + 2328;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r4,r11,2088
	ctx.r4.s64 = r11.s64 + 2088;
loc_8290B008:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
loc_8290B018:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x82a8ce20
	sub_82A8CE20(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8291EAC8) {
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
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// cmpwi cr6,r30,14
	cr6.compare<int32_t>(r30.s32, 14, xer);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bne cr6,0x8291eb28
	if (!cr6.eq) goto loc_8291EB28;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r4,r11,14112
	ctx.r4.s64 = r11.s64 + 14112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// b 0x8291eb40
	goto loc_8291EB40;
loc_8291EB28:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r4,r11,-28436
	ctx.r4.s64 = r11.s64 + -28436;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
loc_8291EB40:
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

DEFINE_REX_FUNC(sub_82927AC8) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -48, f31.u64);
	// stwu r1,-848(r1)
	ea = -848 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,-20304
	ctx.r4.s64 = r11.s64 + -20304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// bl 0x824a2040
	sub_824A2040(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,-6580
	ctx.r4.s64 = r11.s64 + -6580;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82a8de90
	sub_82A8DE90(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236c660
	sub_8236C660(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x824a16f8
	sub_824A16F8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(r31.s32, 1, xer);
	// beq cr6,0x82927e0c
	if (cr6.eq) goto loc_82927E0C;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(r31.s32, 2, xer);
	// beq cr6,0x82927de4
	if (cr6.eq) goto loc_82927DE4;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(r31.s32, 3, xer);
	// beq cr6,0x82927ce4
	if (cr6.eq) goto loc_82927CE4;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(r31.s32, 4, xer);
	// beq cr6,0x82927b9c
	if (cr6.eq) goto loc_82927B9C;
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// addi r4,r11,3496
	ctx.r4.s64 = r11.s64 + 3496;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// lfs f1,-32416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -32416);
	ctx.f1.f64 = double(temp.f32);
loc_82927B94:
	// bl 0x8249f070
	sub_8249F070(ctx, base);
	// b 0x82927f64
	goto loc_82927F64;
loc_82927B9C:
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236c660
	sub_8236C660(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x824a16f8
	sub_824A16F8(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,25216
	ctx.r4.s64 = r11.s64 + 25216;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,480
	ctx.r4.s64 = ctx.r1.s64 + 480;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,25196
	ctx.r4.s64 = r11.s64 + 25196;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// li r4,10
	ctx.r4.s64 = 10;
	// lfs f31,-32416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -32416);
	f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x8249f070
	sub_8249F070(ctx, base);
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
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// addi r4,r11,25160
	ctx.r4.s64 = r11.s64 + 25160;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x8249f070
	sub_8249F070(ctx, base);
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
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// ble cr6,0x82927f64
	if (!cr6.gt) goto loc_82927F64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824afb18
	sub_824AFB18(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r7,2
	ctx.r7.s64 = 2;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a2beb8
	sub_82A2BEB8(ctx, base);
	// b 0x82927f64
	goto loc_82927F64;
loc_82927CE4:
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236c660
	sub_8236C660(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,512
	ctx.r4.s64 = ctx.r1.s64 + 512;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82927d90
	if (cr0.eq) goto loc_82927D90;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a0258
	sub_824A0258(ctx, base);
	// li r6,9
	ctx.r6.s64 = 9;
	// li r5,18
	ctx.r5.s64 = 18;
	// lfs f1,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// bl 0x824a1790
	sub_824A1790(ctx, base);
	// lis r11,-32254
	r11.s64 = -2113798144;
	// li r4,10
	ctx.r4.s64 = 10;
	// lfs f31,27484(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 27484);
	f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x8249f070
	sub_8249F070(ctx, base);
	// li r6,9
	ctx.r6.s64 = 9;
	// lfs f1,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f1.f64 = double(temp.f32);
	// li r5,18
	ctx.r5.s64 = 18;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x824a1790
	sub_824A1790(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x8249f070
	sub_8249F070(ctx, base);
	// li r6,9
	ctx.r6.s64 = 9;
	// li r5,18
	ctx.r5.s64 = 18;
	// lfs f1,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x824a1790
	sub_824A1790(ctx, base);
	// li r4,12
	ctx.r4.s64 = 12;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// b 0x82927b94
	goto loc_82927B94;
loc_82927D90:
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236c660
	sub_8236C660(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,4568
	ctx.r4.s64 = r11.s64 + 4568;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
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
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// b 0x82927f64
	goto loc_82927F64;
loc_82927DE4:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// addi r4,r11,-14296
	ctx.r4.s64 = r11.s64 + -14296;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// b 0x82927f64
	goto loc_82927F64;
loc_82927E0C:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824b8d50
	sub_824B8D50(ctx, base);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x824b8d50
	sub_824B8D50(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x824b3310
	sub_824B3310(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// addi r4,r11,4
	ctx.r4.s64 = r11.s64 + 4;
	// bl 0x8236c750
	sub_8236C750(ctx, base);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// li r31,0
	r31.s64 = 0;
	// ble 0x82927e88
	if (!cr0.gt) goto loc_82927E88;
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_82927E60:
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824b3bc8
	sub_824B3BC8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82927e88
	if (!cr0.eq) goto loc_82927E88;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// blt cr6,0x82927e60
	if (cr6.lt) goto loc_82927E60;
loc_82927E88:
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,30
	ctx.r7.s64 = 30;
	// li r6,32
	ctx.r6.s64 = 32;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x824abe60
	sub_824ABE60(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r3,r1,196
	ctx.r3.s64 = ctx.r1.s64 + 196;
	// addi r4,r11,4
	ctx.r4.s64 = r11.s64 + 4;
	// bl 0x8236c750
	sub_8236C750(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lfs f1,22520(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 22520);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b7088
	sub_824B7088(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r31,0
	r31.s64 = 0;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// ble cr6,0x82927f54
	if (!cr6.gt) goto loc_82927F54;
	// addi r11,r1,192
	r11.s64 = ctx.r1.s64 + 192;
	// lis r28,-31954
	r28.s64 = -2094137344;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
loc_82927F20:
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r7,9044(r28)
	ctx.r7.u64 = REX_LOAD_U32(r28.u32 + 9044);
	// li r3,1
	ctx.r3.s64 = 1;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// blt cr6,0x82927f20
	if (cr6.lt) goto loc_82927F20;
loc_82927F54:
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
loc_82927F64:
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// addi r11,r11,26296
	r11.s64 = r11.s64 + 26296;
	// stw r11,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// bl 0x82249580
	sub_82249580(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-3444
	r11.s64 = r11.s64 + -3444;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,848
	ctx.r1.s64 = ctx.r1.s64 + 848;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82994A48) {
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
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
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
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a6b170
	sub_82A6B170(ctx, base);
	// cmpwi cr6,r29,27
	cr6.compare<int32_t>(r29.s32, 27, xer);
	// bne cr6,0x82994b04
	if (!cr6.eq) goto loc_82994B04;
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
	// beq cr6,0x82994ae0
	if (cr6.eq) goto loc_82994AE0;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(r30.s32, 2, xer);
	// bne cr6,0x82994b04
	if (!cr6.eq) goto loc_82994B04;
	// li r3,250
	ctx.r3.s64 = 250;
	// bl 0x830b49f0
	sub_830B49F0(ctx, base);
	// b 0x82994b04
	goto loc_82994B04;
loc_82994AE0:
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,24208
	ctx.r4.s64 = r11.s64 + 24208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_82994B04:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a2a6f0
	sub_82A2A6F0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8299E540) {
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
	// stwu r1,-672(r1)
	ea = -672 + ctx.r1.u32;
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
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// li r26,0
	r26.s64 = 0;
	// bl 0x824a3f68
	sub_824A3F68(ctx, base);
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
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-5368
	ctx.r4.s64 = r11.s64 + -5368;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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
	// bne cr6,0x8299e7f8
	if (!cr6.eq) goto loc_8299E7F8;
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
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(r30.u32, 1, xer);
	// blt cr6,0x8299e76c
	if (cr6.lt) goto loc_8299E76C;
	// beq cr6,0x8299e75c
	if (cr6.eq) goto loc_8299E75C;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(r30.u32, 3, xer);
	// blt cr6,0x8299e6e4
	if (cr6.lt) goto loc_8299E6E4;
	// cmplwi cr6,r30,4
	cr6.compare<uint32_t>(r30.u32, 4, xer);
	// beq cr6,0x8299e67c
	if (cr6.eq) goto loc_8299E67C;
	// cmplwi cr6,r30,5
	cr6.compare<uint32_t>(r30.u32, 5, xer);
	// bne cr6,0x8299ea10
	if (!cr6.eq) goto loc_8299EA10;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r30,r11,21744
	r30.s64 = r11.s64 + 21744;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// addi r4,r11,24108
	ctx.r4.s64 = r11.s64 + 24108;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r31,-1
	r31.s64 = -1;
	// addi r6,r1,192
	ctx.r6.s64 = ctx.r1.s64 + 192;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82a2db80
	sub_82A2DB80(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// addi r4,r11,29928
	ctx.r4.s64 = r11.s64 + 29928;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,448
	ctx.r6.s64 = ctx.r1.s64 + 448;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x82a2db80
	sub_82A2DB80(ctx, base);
	// b 0x8299ea10
	goto loc_8299EA10;
loc_8299E67C:
	// lis r3,1
	ctx.r3.s64 = 65536;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// ori r3,r3,34525
	ctx.r3.u64 = ctx.r3.u64 | 34525;
	// bl 0x82a0c368
	sub_82A0C368(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r31,r11,-11752
	r31.s64 = r11.s64 + -11752;
	// bne 0x8299e6c0
	if (!cr0.eq) goto loc_8299E6C0;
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
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8299E6C0:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// b 0x8299ea10
	goto loc_8299EA10;
loc_8299E6E4:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// addi r30,r11,21744
	r30.s64 = r11.s64 + 21744;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,24108
	ctx.r4.s64 = r11.s64 + 24108;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r31,-1
	r31.s64 = -1;
	// addi r6,r1,384
	ctx.r6.s64 = ctx.r1.s64 + 384;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82a2db80
	sub_82A2DB80(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,29928
	ctx.r4.s64 = r11.s64 + 29928;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,256
	ctx.r6.s64 = ctx.r1.s64 + 256;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82a2db80
	sub_82A2DB80(ctx, base);
	// li r3,324
	ctx.r3.s64 = 324;
	// bl 0x830b49f0
	sub_830B49F0(ctx, base);
	// b 0x8299ea10
	goto loc_8299EA10;
loc_8299E75C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b3020
	sub_824B3020(ctx, base);
	// b 0x8299ea10
	goto loc_8299EA10;
loc_8299E76C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b3020
	sub_824B3020(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addi r30,r11,21744
	r30.s64 = r11.s64 + 21744;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// addi r4,r11,29928
	ctx.r4.s64 = r11.s64 + 29928;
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
	// addi r6,r1,224
	ctx.r6.s64 = ctx.r1.s64 + 224;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82a3ee08
	sub_82A3EE08(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// addi r4,r11,-30080
	ctx.r4.s64 = r11.s64 + -30080;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,352
	ctx.r6.s64 = ctx.r1.s64 + 352;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82a3ee08
	sub_82A3EE08(ctx, base);
	// b 0x8299ea10
	goto loc_8299EA10;
loc_8299E7F8:
	// cmpwi cr6,r30,256
	cr6.compare<int32_t>(r30.s32, 256, xer);
	// beq cr6,0x8299e98c
	if (cr6.eq) goto loc_8299E98C;
	// cmpwi cr6,r30,257
	cr6.compare<int32_t>(r30.s32, 257, xer);
	// beq cr6,0x8299e8ec
	if (cr6.eq) goto loc_8299E8EC;
	// cmpwi cr6,r30,259
	cr6.compare<int32_t>(r30.s32, 259, xer);
	// beq cr6,0x8299e898
	if (cr6.eq) goto loc_8299E898;
	// cmpwi cr6,r30,260
	cr6.compare<int32_t>(r30.s32, 260, xer);
	// beq cr6,0x8299e84c
	if (cr6.eq) goto loc_8299E84C;
	// cmpwi cr6,r30,261
	cr6.compare<int32_t>(r30.s32, 261, xer);
	// beq cr6,0x8299e830
	if (cr6.eq) goto loc_8299E830;
	// cmpwi cr6,r30,262
	cr6.compare<int32_t>(r30.s32, 262, xer);
	// bne cr6,0x8299ea10
	if (!cr6.eq) goto loc_8299EA10;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x8299e834
	goto loc_8299E834;
loc_8299E830:
	// li r4,1
	ctx.r4.s64 = 1;
loc_8299E834:
	// lis r3,1
	ctx.r3.s64 = 65536;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// ori r3,r3,34525
	ctx.r3.u64 = ctx.r3.u64 | 34525;
	// bl 0x82a0c368
	sub_82A0C368(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// b 0x8299ea10
	goto loc_8299EA10;
loc_8299E84C:
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// addi r4,r11,29884
	ctx.r4.s64 = r11.s64 + 29884;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a9e58
	sub_824A9E58(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-11752
	ctx.r4.s64 = r11.s64 + -11752;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(r31.s32, 3, xer);
	// blt cr6,0x8299ea10
	if (cr6.lt) goto loc_8299EA10;
	// b 0x8299ea04
	goto loc_8299EA04;
loc_8299E898:
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// addi r4,r11,29884
	ctx.r4.s64 = r11.s64 + 29884;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a9e58
	sub_824A9E58(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-11752
	ctx.r4.s64 = r11.s64 + -11752;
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
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(r31.s32, 3, xer);
	// blt cr6,0x8299ea10
	if (cr6.lt) goto loc_8299EA10;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8299ea10
	if (!cr6.eq) goto loc_8299EA10;
	// b 0x8299ea0c
	goto loc_8299EA0C;
loc_8299E8EC:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824b3310
	sub_824B3310(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// ori r3,r3,34525
	ctx.r3.u64 = ctx.r3.u64 | 34525;
	// li r29,0
	r29.s64 = 0;
	// bl 0x82a0c368
	sub_82A0C368(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r31,0
	r31.s64 = 0;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// ble cr6,0x8299e980
	if (!cr6.gt) goto loc_8299E980;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_8299E934:
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r3,1
	ctx.r3.s64 = 65536;
	// li r4,1
	ctx.r4.s64 = 1;
	// ori r3,r3,34525
	ctx.r3.u64 = ctx.r3.u64 | 34525;
	// bl 0x82a0c368
	sub_82A0C368(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8299e960
	if (cr0.eq) goto loc_8299E960;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
loc_8299E960:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// blt cr6,0x8299e934
	if (cr6.lt) goto loc_8299E934;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// ble cr6,0x8299e980
	if (!cr6.gt) goto loc_8299E980;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x8299e980
	if (!cr6.eq) goto loc_8299E980;
	// li r26,1
	r26.s64 = 1;
loc_8299E980:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// b 0x8299ea10
	goto loc_8299EA10;
loc_8299E98C:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r30,r11,-11752
	r30.s64 = r11.s64 + -11752;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// bne cr6,0x8299ea0c
	if (!cr6.eq) goto loc_8299EA0C;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// bne cr6,0x8299ea0c
	if (!cr6.eq) goto loc_8299EA0C;
	// li r26,0
	r26.s64 = 0;
loc_8299EA04:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x8299ea10
	if (cr6.eq) goto loc_8299EA10;
loc_8299EA0C:
	// li r26,1
	r26.s64 = 1;
loc_8299EA10:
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
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// addi r1,r1,672
	ctx.r1.s64 = ctx.r1.s64 + 672;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_829E96B0) {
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
	// stwu r1,-480(r1)
	ea = -480 + ctx.r1.u32;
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
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x824a3f68
	sub_824A3F68(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a6b170
	sub_82A6B170(ctx, base);
	// cmpwi cr6,r28,27
	cr6.compare<int32_t>(r28.s32, 27, xer);
	// bne cr6,0x829e98f4
	if (!cr6.eq) goto loc_829E98F4;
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
	// blt cr6,0x829e980c
	if (cr6.lt) goto loc_829E980C;
	// beq cr6,0x829e97e0
	if (cr6.eq) goto loc_829E97E0;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(r30.u32, 3, xer);
	// beq cr6,0x829e9770
	if (cr6.eq) goto loc_829E9770;
	// cmplwi cr6,r30,5
	cr6.compare<uint32_t>(r30.u32, 5, xer);
	// beq cr6,0x829e9758
	if (cr6.eq) goto loc_829E9758;
	// cmplwi cr6,r30,6
	cr6.compare<uint32_t>(r30.u32, 6, xer);
	// bne cr6,0x829e98f4
	if (!cr6.eq) goto loc_829E98F4;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x829e9760
	goto loc_829E9760;
loc_829E9758:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,10
	ctx.r5.s64 = 10;
loc_829E9760:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a10128
	sub_82A10128(ctx, base);
	// b 0x829e98f4
	goto loc_829E98F4;
loc_829E9770:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,11192
	ctx.r4.s64 = r11.s64 + 11192;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-13928
	ctx.r4.s64 = r11.s64 + -13928;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(r31.s32, 1, xer);
	// bne cr6,0x829e98f4
	if (!cr6.eq) goto loc_829E98F4;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829e98f4
	if (!cr6.eq) goto loc_829E98F4;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,7416
	ctx.r4.s64 = r11.s64 + 7416;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// b 0x829e98e8
	goto loc_829E98E8;
loc_829E97E0:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,28180
	ctx.r4.s64 = r11.s64 + 28180;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82a1c7a0
	sub_82A1C7A0(ctx, base);
	// b 0x829e98f4
	goto loc_829E98F4;
loc_829E980C:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,13836
	ctx.r4.s64 = r11.s64 + 13836;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824b3020
	sub_824B3020(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-13928
	ctx.r4.s64 = r11.s64 + -13928;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,11192
	ctx.r4.s64 = r11.s64 + 11192;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(r31.s32, 1, xer);
	// bne cr6,0x829e98f4
	if (!cr6.eq) goto loc_829E98F4;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829e98f4
	if (!cr6.eq) goto loc_829E98F4;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r31,r11,7416
	r31.s64 = r11.s64 + 7416;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
loc_829E98E8:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_829E98F4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,480
	ctx.r1.s64 = ctx.r1.s64 + 480;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82A0AED0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lis r31,-31954
	r31.s64 = -2094137344;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r4,9
	ctx.r4.s64 = 9;
	// lfs f31,-26688(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -26688);
	f31.f64 = double(temp.f32);
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x824a72d8
	sub_824A72D8(ctx, base);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r4,10
	ctx.r4.s64 = 10;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x824a72d8
	sub_824A72D8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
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

DEFINE_REX_FUNC(sub_82A0BF80) {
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
	// li r3,1018
	ctx.r3.s64 = 1018;
	// bl 0x824b1188
	sub_824B1188(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824b18d0
	sub_824B18D0(ctx, base);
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

DEFINE_REX_FUNC(sub_82A0C968) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x824b1188
	sub_824B1188(ctx, base);
	// lis r5,1
	ctx.r5.s64 = 65536;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,44583
	ctx.r5.u64 = ctx.r5.u64 | 44583;
	// bl 0x824b18d0
	sub_824B18D0(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r4,3
	ctx.r4.s64 = 3;
	// lfs f1,31064(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 31064);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b1a90
	sub_824B1A90(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r29,-31954
	r29.s64 = -2094137344;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// lwz r31,9044(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// bl 0x824acf88
	sub_824ACF88(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// lfs f31,-10836(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -10836);
	f31.f64 = double(temp.f32);
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x824b0d68
	sub_824B0D68(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lfs f1,14704(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 14704);
	ctx.f1.f64 = double(temp.f32);
	// lwz r31,9044(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// bl 0x824acf88
	sub_824ACF88(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x824b0d68
	sub_824B0D68(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lfs f1,4464(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 4464);
	ctx.f1.f64 = double(temp.f32);
	// lwz r31,9044(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// bl 0x824acf88
	sub_824ACF88(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x824b0d68
	sub_824B0D68(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lfs f1,-28608(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -28608);
	ctx.f1.f64 = double(temp.f32);
	// lwz r31,9044(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// bl 0x824acf88
	sub_824ACF88(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x824b0d68
	sub_824B0D68(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x824b1188
	sub_824B1188(ctx, base);
	// lis r5,1
	ctx.r5.s64 = 65536;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,44564
	ctx.r5.u64 = ctx.r5.u64 | 44564;
	// bl 0x824b18d0
	sub_824B18D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r7,9044(r29)
	ctx.r7.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x824b0d68
	sub_824B0D68(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82A16FD8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-432(r1)
	ea = -432 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r11,r30,-1
	r11.s64 = r30.s64 + -1;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(r11.u32, 9, xer);
	// bgt cr6,0x82a171f4
	if (cr6.gt) goto loc_82A171F4;
	// lis r12,-32247
	r12.s64 = -2113339392;
	// addi r12,r12,31648
	r12.s64 = r12.s64 + 31648;
	// lbzx r0,r12,r11
	r0.u64 = REX_LOAD_U8(r12.u32 + r11.u32);
	// rlwinm r0,r0,2,0,29
	r0.u64 = __builtin_rotateleft64(r0.u32 | (r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32095
	r12.s64 = -2103377920;
	// nop 
	// addi r12,r12,28724
	r12.s64 = r12.s64 + 28724;
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_82A17034;
	case 1:
		goto loc_82A17060;
	case 2:
		goto loc_82A1708C;
	case 3:
		goto loc_82A170B8;
	case 4:
		goto loc_82A170E4;
	case 5:
		goto loc_82A17110;
	case 6:
		goto loc_82A1713C;
	case 7:
		goto loc_82A17168;
	case 8:
		goto loc_82A17194;
	case 9:
		goto loc_82A171C0;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82A17034:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,-30524
	ctx.r4.s64 = r11.s64 + -30524;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// b 0x82a171e8
	goto loc_82A171E8;
loc_82A17060:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-30532
	ctx.r4.s64 = r11.s64 + -30532;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// b 0x82a171e8
	goto loc_82A171E8;
loc_82A1708C:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,-30552
	ctx.r4.s64 = r11.s64 + -30552;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// b 0x82a171e8
	goto loc_82A171E8;
loc_82A170B8:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,-30564
	ctx.r4.s64 = r11.s64 + -30564;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// b 0x82a171e8
	goto loc_82A171E8;
loc_82A170E4:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-30576
	ctx.r4.s64 = r11.s64 + -30576;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x82a171e8
	goto loc_82A171E8;
loc_82A17110:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-30588
	ctx.r4.s64 = r11.s64 + -30588;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// b 0x82a171e8
	goto loc_82A171E8;
loc_82A1713C:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-30604
	ctx.r4.s64 = r11.s64 + -30604;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// b 0x82a171e8
	goto loc_82A171E8;
loc_82A17168:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,-30620
	ctx.r4.s64 = r11.s64 + -30620;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// b 0x82a171e8
	goto loc_82A171E8;
loc_82A17194:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,-30636
	ctx.r4.s64 = r11.s64 + -30636;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// b 0x82a171e8
	goto loc_82A171E8;
loc_82A171C0:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// addi r4,r11,-30652
	ctx.r4.s64 = r11.s64 + -30652;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
loc_82A171E8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82A171F4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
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

DEFINE_REX_FUNC(sub_82A3ADB8) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,27
	ctx.r4.s64 = 27;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824a70a8
	sub_824A70A8(ctx, base);
	// bl 0x824a1660
	sub_824A1660(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bne 0x82a3ae70
	if (!cr0.eq) goto loc_82A3AE70;
	// bl 0x824b3c30
	sub_824B3C30(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// ble 0x82a3ae34
	if (!cr0.gt) goto loc_82A3AE34;
	// lis r11,-32255
	r11.s64 = -2113863680;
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
	// addi r4,r11,-6540
	ctx.r4.s64 = r11.s64 + -6540;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r3,163
	ctx.r3.s64 = 163;
	// bl 0x8249f860
	sub_8249F860(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bgt 0x82a3ae74
	if (cr0.gt) goto loc_82A3AE74;
loc_82A3AE34:
	// li r5,-1
	ctx.r5.s64 = -1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// bl 0x824a9160
	sub_824A9160(ctx, base);
	// cmpwi cr6,r3,38
	cr6.compare<int32_t>(ctx.r3.s32, 38, xer);
	// bne cr6,0x82a3ae68
	if (!cr6.eq) goto loc_82A3AE68;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824adf28
	sub_824ADF28(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82a3ae68
	if (cr6.eq) goto loc_82A3AE68;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82a3ae74
	goto loc_82A3AE74;
loc_82A3AE68:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82a3ae74
	goto loc_82A3AE74;
loc_82A3AE70:
	// bl 0x82a0e330
	sub_82A0E330(ctx, base);
loc_82A3AE74:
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

DEFINE_REX_FUNC(sub_82A47350) {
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
	// stwu r1,-464(r1)
	ea = -464 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-836
	ctx.r4.s64 = r11.s64 + -836;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,-1068
	ctx.r4.s64 = r11.s64 + -1068;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-904
	ctx.r4.s64 = r11.s64 + -904;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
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
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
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
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-920
	ctx.r4.s64 = r11.s64 + -920;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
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
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// li r3,226
	ctx.r3.s64 = 226;
	// bl 0x8249f860
	sub_8249F860(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a27a58
	sub_82A27A58(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x824a7938
	sub_824A7938(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82A5EFF8) {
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
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r31,r11,21744
	r31.s64 = r11.s64 + 21744;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,29412
	ctx.r4.s64 = r11.s64 + 29412;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,216
	ctx.r3.s64 = 216;
	// bl 0x8249f860
	sub_8249F860(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,29360
	ctx.r4.s64 = r11.s64 + 29360;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// li r3,216
	ctx.r3.s64 = 216;
	// bl 0x8249f860
	sub_8249F860(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8249fae8
	sub_8249FAE8(ctx, base);
	// cmpwi cr6,r3,50
	cr6.compare<int32_t>(ctx.r3.s32, 50, xer);
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// blt cr6,0x82a5f0ac
	if (cr6.lt) goto loc_82A5F0AC;
	// li r22,50
	r22.s64 = 50;
loc_82A5F0AC:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x824b8d50
	sub_824B8D50(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// ble cr6,0x82a5f200
	if (!cr6.gt) goto loc_82A5F200;
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(r24.s32, 0, xer);
	// ble cr6,0x82a5f200
	if (!cr6.gt) goto loc_82A5F200;
	// li r30,0
	r30.s64 = 0;
	// cmpwi cr6,r22,0
	cr6.compare<int32_t>(r22.s32, 0, xer);
	// ble cr6,0x82a5f200
	if (!cr6.gt) goto loc_82A5F200;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// addi r27,r11,28000
	r27.s64 = r11.s64 + 28000;
	// lfs f30,3844(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3844);
	f30.f64 = double(temp.f32);
	// addi r26,r10,-22368
	r26.s64 = ctx.r10.s64 + -22368;
	// addi r25,r9,14016
	r25.s64 = ctx.r9.s64 + 14016;
loc_82A5F100:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8249f9a0
	sub_8249F9A0(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// fcmpu cr6,f1,f30
	cr6.compare(ctx.f1.f64, f30.f64);
	// ble cr6,0x82a5f1f4
	if (!cr6.gt) goto loc_82A5F1F4;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x8249f700
	sub_8249F700(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x824a1648
	sub_824A1648(ctx, base);
	// fmuls f1,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f1.f64 * f31.f64));
	// bl 0x824a1660
	sub_824A1660(ctx, base);
	// addi r11,r3,1
	r11.s64 = ctx.r3.s64 + 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mullw r28,r11,r24
	r28.s64 = int64_t(r11.s32) * int64_t(r24.s32);
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8249f860
	sub_8249F860(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82a5f1dc
	if (!cr6.eq) goto loc_82A5F1DC;
	// rlwinm r28,r28,1,0,30
	r28.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 1) & 0xFFFFFFFE;
loc_82A5F1DC:
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824a53e8
	sub_824A53E8(ctx, base);
loc_82A5F1F4:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r30,r22
	cr6.compare<int32_t>(r30.s32, r22.s32, xer);
	// blt cr6,0x82a5f100
	if (cr6.lt) goto loc_82A5F100;
loc_82A5F200:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// lfd f30,-104(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f31,-96(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_82A80080) {
	REX_FUNC_PROLOGUE();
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
	// bl 0x82a90ef0
	// addi r12,r1,-120
	r12.s64 = ctx.r1.s64 + -120;
	// bl 0x82a95b44
	// stwu r1,-800(r1)
	ea = -800 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a80ab0
	if (!cr6.eq) goto loc_82A80AB0;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r31,r11,26196
	r31.s64 = r11.s64 + 26196;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a80ab0
	if (!cr0.eq) goto loc_82A80AB0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a1a1f8
	sub_82A1A1F8(ctx, base);
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a21308
	sub_82A21308(ctx, base);
	// mr r18,r3
	r18.u64 = ctx.r3.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a4c0b8
	sub_82A4C0B8(ctx, base);
	// mr r20,r3
	r20.u64 = ctx.r3.u64;
	// cmpwi cr6,r22,0
	cr6.compare<int32_t>(r22.s32, 0, xer);
	// ble cr6,0x82a80ab0
	if (!cr6.gt) goto loc_82A80AB0;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a3e778
	sub_82A3E778(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,28976
	ctx.r4.s64 = r11.s64 + 28976;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// mr. r19,r3
	r19.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r19.s32, 0, xer);
	// bne 0x82a80154
	if (!cr0.eq) goto loc_82A80154;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a4f28
	sub_824A4F28(ctx, base);
	// mr r19,r3
	r19.u64 = ctx.r3.u64;
loc_82A80154:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,28940
	ctx.r4.s64 = r11.s64 + 28940;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// ble 0x82a80188
	if (!cr0.gt) goto loc_82A80188;
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a36240
	sub_82A36240(ctx, base);
loc_82A80188:
	// cmpwi cr6,r19,32
	cr6.compare<int32_t>(r19.s32, 32, xer);
	// bne cr6,0x82a80a08
	if (!cr6.eq) goto loc_82A80A08;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// addi r4,r11,28208
	ctx.r4.s64 = r11.s64 + 28208;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a1dc0
	sub_824A1DC0(ctx, base);
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// fmr f28,f1
	ctx.fpscr.disableFlushMode();
	f28.f64 = ctx.f1.f64;
	// bl 0x824ad1b0
	sub_824AD1B0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a80a08
	if (!cr6.eq) goto loc_82A80A08;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f27,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f27.f64 = double(temp.f32);
	// fcmpu cr6,f28,f27
	cr6.compare(f28.f64, f27.f64);
	// blt cr6,0x82a80a08
	if (cr6.lt) goto loc_82A80A08;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,28872
	ctx.r4.s64 = r11.s64 + 28872;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// li r31,0
	r31.s64 = 0;
	// bl 0x82a674a8
	sub_82A674A8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a680a0
	sub_82A680A0(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r25,r11,-22644
	r25.s64 = r11.s64 + -22644;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824b5560
	sub_824B5560(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x82a80260
	if (!cr6.eq) goto loc_82A80260;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a5d7c0
	sub_82A5D7C0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82A80260:
	// add r11,r31,r29
	r11.u64 = r31.u64 + r29.u64;
	// add. r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bgt 0x82a80a08
	if (cr0.gt) goto loc_82A80A08;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x82a674a8
	sub_82A674A8(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x82a680a0
	sub_82A680A0(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824b5560
	sub_824B5560(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x82a802b4
	if (!cr6.eq) goto loc_82A802B4;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x82a5d7c0
	sub_82A5D7C0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// b 0x82a802bc
	goto loc_82A802BC;
loc_82A802B4:
	// lis r27,152
	r27.s64 = 9961472;
	// ori r27,r27,38528
	r27.u64 = r27.u64 | 38528;
loc_82A802BC:
	// bl 0x8249fca8
	sub_8249FCA8(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r23,r11,21744
	r23.s64 = r11.s64 + 21744;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,28844
	ctx.r4.s64 = r11.s64 + 28844;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r3,211
	ctx.r3.s64 = 211;
	// bl 0x8249f860
	sub_8249F860(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpw cr6,r24,r3
	cr6.compare<int32_t>(r24.s32, ctx.r3.s32, xer);
	// blt cr6,0x82a80318
	if (cr6.lt) goto loc_82A80318;
	// cmpw cr6,r26,r3
	cr6.compare<int32_t>(r26.s32, ctx.r3.s32, xer);
	// blt cr6,0x82a80318
	if (cr6.lt) goto loc_82A80318;
	// cmpw cr6,r27,r3
	cr6.compare<int32_t>(r27.s32, ctx.r3.s32, xer);
	// bge cr6,0x82a80a08
	if (!cr6.lt) goto loc_82A80A08;
loc_82A80318:
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// bgt cr6,0x82a80324
	if (cr6.gt) goto loc_82A80324;
	// li r30,1
	r30.s64 = 1;
loc_82A80324:
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824b5560
	sub_824B5560(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x82a80364
	if (!cr6.eq) goto loc_82A80364;
	// cmpw cr6,r26,r27
	cr6.compare<int32_t>(r26.s32, r27.s32, xer);
	// bne cr6,0x82a80364
	if (!cr6.eq) goto loc_82A80364;
	// bl 0x824a0c18
	sub_824A0C18(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,26152(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 26152);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// ble cr6,0x82a80364
	if (!cr6.gt) goto loc_82A80364;
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
loc_82A80364:
	// cmpw cr6,r24,r26
	cr6.compare<int32_t>(r24.s32, r26.s32, xer);
	// mr r11,r24
	r11.u64 = r24.u64;
	// blt cr6,0x82a80374
	if (cr6.lt) goto loc_82A80374;
	// mr r11,r26
	r11.u64 = r26.u64;
loc_82A80374:
	// divw r10,r11,r30
	ctx.r10.u64 = uint32_t((r30.s32 && !(r11.s32 == INT32_MIN && r30.s32 == -1)) ? r11.s32 / r30.s32 : 0);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// std r10,144(r1)
	REX_STORE_U64(ctx.r1.u32 + 144, ctx.r10.u64);
	// lfd f0,144(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 144);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// rotlwi r11,r11,1
	r11.u64 = __builtin_rotateleft32(r11.u32, 1);
	// lfd f29,25416(r9)
	f29.u64 = REX_LOAD_U64(ctx.r9.u32 + 25416);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// fsub f13,f29,f0
	ctx.f13.f64 = f29.f64 - f0.f64;
	// lfd f0,-31808(r8)
	f0.u64 = REX_LOAD_U64(ctx.r8.u32 + -31808);
	// andc r11,r30,r11
	r11.u64 = r30.u64 & ~r11.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// twllei r30,0
	if (r30.s32 == 0 || r30.u32 < 0u) ppc_trap(ctx, base, 0);
	// twlgei r11,-1
	if (r11.s32 == -1 || r11.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// fmul f0,f13,f0
	f0.f64 = ctx.f13.f64 * f0.f64;
	// frsp f31,f0
	f31.f64 = double(float(f0.f64));
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,28812
	ctx.r4.s64 = r11.s64 + 28812;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,211
	ctx.r3.s64 = 211;
	// bl 0x8249f9a0
	sub_8249F9A0(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,12608
	ctx.r4.s64 = r11.s64 + 12608;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,175
	ctx.r3.s64 = 175;
	// bl 0x8249f9a0
	sub_8249F9A0(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bgt cr6,0x82a80430
	if (cr6.gt) goto loc_82A80430;
	// fmr f1,f0
	ctx.f1.f64 = f0.f64;
loc_82A80430:
	// fmuls f0,f1,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64 * f30.f64));
	// fcmpu cr6,f28,f27
	cr6.compare(f28.f64, f27.f64);
	// fmuls f31,f0,f31
	f31.f64 = double(float(f0.f64 * f31.f64));
	// ble cr6,0x82a80444
	if (!cr6.gt) goto loc_82A80444;
	// fmr f31,f28
	f31.f64 = f28.f64;
loc_82A80444:
	// bl 0x824a0c18
	sub_824A0C18(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f31.f64);
	// bge cr6,0x82a80a08
	if (!cr6.lt) goto loc_82A80A08;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,28784
	ctx.r4.s64 = r11.s64 + 28784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,175
	ctx.r3.s64 = 175;
	// bl 0x8249f860
	sub_8249F860(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// ble 0x82a80a08
	if (!cr0.gt) goto loc_82A80A08;
	// divw r11,r24,r30
	r11.u64 = uint32_t((r30.s32 && !(r24.s32 == INT32_MIN && r30.s32 == -1)) ? r24.s32 / r30.s32 : 0);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// extsw r9,r11
	ctx.r9.s64 = r11.s32;
	// rotlwi r11,r24,1
	r11.u64 = __builtin_rotateleft32(r24.u32, 1);
	// std r9,144(r1)
	REX_STORE_U64(ctx.r1.u32 + 144, ctx.r9.u64);
	// lis r9,-32247
	ctx.r9.s64 = -2113339392;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// lfd f13,1968(r10)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(ctx.r10.u32 + 1968);
	// twllei r30,0
	if (r30.s32 == 0 || r30.u32 < 0u) ppc_trap(ctx, base, 0);
	// andc r11,r30,r11
	r11.u64 = r30.u64 & ~r11.u64;
	// twlgei r11,-1
	if (r11.s32 == -1 || r11.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// lfd f0,144(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 144);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// fsub f12,f29,f0
	ctx.f12.f64 = f29.f64 - f0.f64;
	// lfs f0,31400(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 31400);
	f0.f64 = double(temp.f32);
	// fmul f13,f12,f13
	ctx.f13.f64 = ctx.f12.f64 * ctx.f13.f64;
	// frsp f31,f13
	f31.f64 = double(float(ctx.f13.f64));
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// bge cr6,0x82a804d8
	if (!cr6.lt) goto loc_82A804D8;
	// fmr f31,f0
	f31.f64 = f0.f64;
loc_82A804D8:
	// bl 0x824a0c18
	sub_824A0C18(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f31.f64);
	// li r29,1
	r29.s64 = 1;
	// bgt cr6,0x82a804ec
	if (cr6.gt) goto loc_82A804EC;
	// li r29,0
	r29.s64 = 0;
loc_82A804EC:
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
	// cmpwi cr6,r3,10
	cr6.compare<int32_t>(ctx.r3.s32, 10, xer);
	// blt cr6,0x82a80538
	if (cr6.lt) goto loc_82A80538;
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
	// cmpwi cr6,r3,15
	cr6.compare<int32_t>(ctx.r3.s32, 15, xer);
	// bge cr6,0x82a80538
	if (!cr6.lt) goto loc_82A80538;
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x824a0ba8
	sub_824A0BA8(ctx, base);
	// addi r11,r3,1
	r11.s64 = ctx.r3.s64 + 1;
	// cmpwi cr6,r11,50
	cr6.compare<int32_t>(r11.s32, 50, xer);
	// b 0x82a80564
	goto loc_82A80564;
loc_82A80538:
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
	// cmpwi cr6,r3,15
	cr6.compare<int32_t>(ctx.r3.s32, 15, xer);
	// blt cr6,0x82a8056c
	if (cr6.lt) goto loc_82A8056C;
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x824a0ba8
	sub_824A0BA8(ctx, base);
	// addi r11,r3,1
	r11.s64 = ctx.r3.s64 + 1;
	// cmpwi cr6,r11,75
	cr6.compare<int32_t>(r11.s32, 75, xer);
loc_82A80564:
	// bgt cr6,0x82a8056c
	if (cr6.gt) goto loc_82A8056C;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
loc_82A8056C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(r31.s32, 4, xer);
	// blt cr6,0x82a80644
	if (cr6.lt) goto loc_82A80644;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x82a80614
	if (cr6.eq) goto loc_82A80614;
	// cmpw cr6,r27,r26
	cr6.compare<int32_t>(r27.s32, r26.s32, xer);
	// bge cr6,0x82a805e4
	if (!cr6.lt) goto loc_82A805E4;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824b5560
	sub_824B5560(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x82a805e4
	if (!cr6.eq) goto loc_82A805E4;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// addi r4,r11,28728
	ctx.r4.s64 = r11.s64 + 28728;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r31,-1
	r31.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r4,r1,576
	ctx.r4.s64 = ctx.r1.s64 + 576;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// b 0x82a80890
	goto loc_82A80890;
loc_82A805E4:
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// addi r4,r11,26456
	ctx.r4.s64 = r11.s64 + 26456;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r31,-1
	r31.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r4,r1,608
	ctx.r4.s64 = ctx.r1.s64 + 608;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// b 0x82a80890
	goto loc_82A80890;
loc_82A80614:
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// addi r4,r11,23952
	ctx.r4.s64 = r11.s64 + 23952;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r31,-1
	r31.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// b 0x82a80890
	goto loc_82A80890;
loc_82A80644:
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(r31.s32, 3, xer);
	// bne cr6,0x82a8070c
	if (!cr6.eq) goto loc_82A8070C;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x82a806dc
	if (cr6.eq) goto loc_82A806DC;
	// cmpw cr6,r27,r26
	cr6.compare<int32_t>(r27.s32, r26.s32, xer);
	// bge cr6,0x82a806ac
	if (!cr6.lt) goto loc_82A806AC;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824b5560
	sub_824B5560(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x82a806ac
	if (!cr6.eq) goto loc_82A806AC;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// addi r4,r11,28672
	ctx.r4.s64 = r11.s64 + 28672;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r31,-1
	r31.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// b 0x82a80890
	goto loc_82A80890;
loc_82A806AC:
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// addi r4,r11,26052
	ctx.r4.s64 = r11.s64 + 26052;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r31,-1
	r31.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// b 0x82a80890
	goto loc_82A80890;
loc_82A806DC:
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// addi r4,r11,24004
	ctx.r4.s64 = r11.s64 + 24004;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r31,-1
	r31.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r4,r1,512
	ctx.r4.s64 = ctx.r1.s64 + 512;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// b 0x82a80890
	goto loc_82A80890;
loc_82A8070C:
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(r31.s32, 2, xer);
	// bne cr6,0x82a807d4
	if (!cr6.eq) goto loc_82A807D4;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x82a807a4
	if (cr6.eq) goto loc_82A807A4;
	// cmpw cr6,r27,r26
	cr6.compare<int32_t>(r27.s32, r26.s32, xer);
	// bge cr6,0x82a80774
	if (!cr6.lt) goto loc_82A80774;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824b5560
	sub_824B5560(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x82a80774
	if (!cr6.eq) goto loc_82A80774;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// addi r4,r11,28616
	ctx.r4.s64 = r11.s64 + 28616;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r31,-1
	r31.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r4,r1,448
	ctx.r4.s64 = ctx.r1.s64 + 448;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// b 0x82a80890
	goto loc_82A80890;
loc_82A80774:
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// addi r4,r11,26100
	ctx.r4.s64 = r11.s64 + 26100;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r31,-1
	r31.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// b 0x82a80890
	goto loc_82A80890;
loc_82A807A4:
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// addi r4,r11,24056
	ctx.r4.s64 = r11.s64 + 24056;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r31,-1
	r31.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// b 0x82a80890
	goto loc_82A80890;
loc_82A807D4:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x82a80864
	if (cr6.eq) goto loc_82A80864;
	// cmpw cr6,r27,r26
	cr6.compare<int32_t>(r27.s32, r26.s32, xer);
	// bge cr6,0x82a80834
	if (!cr6.lt) goto loc_82A80834;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824b5560
	sub_824B5560(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x82a80834
	if (!cr6.eq) goto loc_82A80834;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// addi r4,r11,28560
	ctx.r4.s64 = r11.s64 + 28560;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r31,-1
	r31.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// b 0x82a80890
	goto loc_82A80890;
loc_82A80834:
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// addi r4,r11,26148
	ctx.r4.s64 = r11.s64 + 26148;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r31,-1
	r31.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r4,r1,480
	ctx.r4.s64 = ctx.r1.s64 + 480;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// b 0x82a80890
	goto loc_82A80890;
loc_82A80864:
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// addi r4,r11,24108
	ctx.r4.s64 = r11.s64 + 24108;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r31,-1
	r31.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r4,r1,544
	ctx.r4.s64 = ctx.r1.s64 + 544;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
loc_82A80890:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x82a808ac
	if (cr6.eq) goto loc_82A808AC;
	// cmpw cr6,r26,r30
	cr6.compare<int32_t>(r26.s32, r30.s32, xer);
	// b 0x82a808b0
	goto loc_82A808B0;
loc_82A808AC:
	// cmpw cr6,r24,r30
	cr6.compare<int32_t>(r24.s32, r30.s32, xer);
loc_82A808B0:
	// bge cr6,0x82a808e8
	if (!cr6.lt) goto loc_82A808E8;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a56e8
	sub_824A56E8(ctx, base);
loc_82A808E8:
	// bl 0x8249fca8
	sub_8249FCA8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bgt cr6,0x82a809f8
	if (cr6.gt) goto loc_82A809F8;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// li r29,0
	r29.s64 = 0;
	// bl 0x824b3310
	sub_824B3310(ctx, base);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x824b8d50
	sub_824B8D50(ctx, base);
	// li r31,0
	r31.s64 = 0;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// ble cr6,0x82a80980
	if (!cr6.gt) goto loc_82A80980;
	// addi r11,r1,192
	r11.s64 = ctx.r1.s64 + 192;
	// stw r11,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, r11.u32);
loc_82A8092C:
	// stw r31,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, r31.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a73ca8
	sub_82A73CA8(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r3,r1,228
	ctx.r3.s64 = ctx.r1.s64 + 228;
	// addi r4,r11,4
	ctx.r4.s64 = r11.s64 + 4;
	// bl 0x8236c750
	sub_8236C750(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bgt 0x82a8097c
	if (cr0.gt) goto loc_82A8097C;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// blt cr6,0x82a8092c
	if (cr6.lt) goto loc_82A8092C;
	// b 0x82a80980
	goto loc_82A80980;
loc_82A8097C:
	// li r29,1
	r29.s64 = 1;
loc_82A80980:
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x82a5e518
	sub_82A5E518(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824a0c18
	sub_824A0C18(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// bne cr6,0x82a809e8
	if (!cr6.eq) goto loc_82A809E8;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x82a809e8
	if (cr6.eq) goto loc_82A809E8;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,32532(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 32532);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bgt cr6,0x82a809e8
	if (cr6.gt) goto loc_82A809E8;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-29616
	ctx.r4.s64 = r11.s64 + -29616;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a56e8
	sub_824A56E8(ctx, base);
loc_82A809E8:
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
loc_82A809F8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82A80A08:
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(r18.s32, 0, xer);
	// ble cr6,0x82a80a70
	if (!cr6.gt) goto loc_82A80A70;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,28524
	ctx.r4.s64 = r11.s64 + 28524;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a1dc0
	sub_824A1DC0(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// addi r4,r11,28488
	ctx.r4.s64 = r11.s64 + 28488;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a1dc0
	sub_824A1DC0(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r7,r19
	ctx.r7.u64 = r19.u64;
	// fmr f2,f1
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f1.f64;
	// mr r6,r20
	ctx.r6.u64 = r20.u64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// mr r5,r18
	ctx.r5.u64 = r18.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a5bc20
	sub_82A5BC20(ctx, base);
loc_82A80A70:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a9fc0
	sub_824A9FC0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bgt 0x82a80ab0
	if (cr0.gt) goto loc_82A80AB0;
	// cmpwi cr6,r19,32
	cr6.compare<int32_t>(r19.s32, 32, xer);
	// bne cr6,0x82a80ab0
	if (!cr6.eq) goto loc_82A80AB0;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,28252
	ctx.r4.s64 = r11.s64 + 28252;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a1dc0
	sub_824A1DC0(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a139f0
	sub_82A139F0(ctx, base);
loc_82A80AB0:
	// addi r1,r1,800
	ctx.r1.s64 = ctx.r1.s64 + 800;
	// addi r12,r1,-120
	r12.s64 = ctx.r1.s64 + -120;
	// bl 0x82a95b90
	// b 0x82a90f40
	return;
}

DEFINE_REX_FUNC(sub_82B039E0) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// mr r29,r7
	r29.u64 = ctx.r7.u64;
	// mr r28,r8
	r28.u64 = ctx.r8.u64;
	// mr r26,r9
	r26.u64 = ctx.r9.u64;
	// mr r25,r10
	r25.u64 = ctx.r10.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82b03b04
	if (cr6.lt) goto loc_82B03B04;
	// lwz r11,152(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 152);
	// cmpw cr6,r4,r11
	cr6.compare<int32_t>(ctx.r4.s32, r11.s32, xer);
	// bge cr6,0x82b03b04
	if (!cr6.lt) goto loc_82B03B04;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82b03a44
	if (cr6.eq) goto loc_82B03A44;
	// rlwinm r11,r4,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,156(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 156);
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// add r11,r4,r11
	r11.u64 = ctx.r4.u64 + r11.u64;
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r4,r11,12
	ctx.r4.s64 = r11.s64 + 12;
	// bl 0x82aee890
	sub_82AEE890(ctx, base);
loc_82B03A44:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82b03a8c
	if (cr6.eq) goto loc_82B03A8C;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// beq cr6,0x82b03a8c
	if (cr6.eq) goto loc_82B03A8C;
	// rlwinm r11,r31,1,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,156(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 156);
	// add r11,r31,r11
	r11.u64 = r31.u64 + r11.u64;
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// lwz r4,44(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 44);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82b03a84
	if (cr6.eq) goto loc_82B03A84;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82aee8b0
	sub_82AEE8B0(ctx, base);
	// b 0x82b03a8c
	goto loc_82B03A8C;
loc_82B03A84:
	// li r11,0
	r11.s64 = 0;
	// stb r11,0(r29)
	REX_STORE_U8(r29.u32 + 0, r11.u8);
loc_82B03A8C:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82b03ab4
	if (cr6.eq) goto loc_82B03AB4;
	// rlwinm r11,r31,1,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,156(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 156);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// add r11,r31,r11
	r11.u64 = r31.u64 + r11.u64;
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r4,r11,28
	ctx.r4.s64 = r11.s64 + 28;
	// bl 0x82aee890
	sub_82AEE890(ctx, base);
loc_82B03AB4:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x82b03ad4
	if (cr6.eq) goto loc_82B03AD4;
	// rlwinm r11,r31,1,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,156(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 156);
	// add r9,r31,r11
	ctx.r9.u64 = r31.u64 + r11.u64;
	// rlwinm r8,r9,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// lfsx f0,r8,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r26)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r26.u32 + 0, temp.u32);
loc_82B03AD4:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82b03af8
	if (cr6.eq) goto loc_82B03AF8;
	// rlwinm r11,r31,1,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,156(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 156);
	// add r11,r31,r11
	r11.u64 = r31.u64 + r11.u64;
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// lfs f0,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r25)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r25.u32 + 0, temp.u32);
loc_82B03AF8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
loc_82B03B04:
	// li r3,37
	ctx.r3.s64 = 37;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82B14928) {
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
	// bl 0x82a90f04
	// addi r12,r1,-80
	r12.s64 = ctx.r1.s64 + -80;
	// bl 0x82a95b10
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// mr r30,r7
	r30.u64 = ctx.r7.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82b159cc
	if (cr6.eq) goto loc_82B159CC;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f1,312(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 312);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,308(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 308);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f1
	cr6.compare(f0.f64, ctx.f1.f64);
	// lfs f31,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// bne cr6,0x82b14980
	if (!cr6.eq) goto loc_82B14980;
	// lfs f0,304(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 304);
	f0.f64 = double(temp.f32);
	// lfs f13,300(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 300);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// beq cr6,0x82b149d0
	if (cr6.eq) goto loc_82B149D0;
loc_82B14980:
	// lfs f2,304(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 304);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f0,300(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 300);
	f0.f64 = double(temp.f32);
	// stfs f1,308(r31)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 308, temp.u32);
	// fsubs f30,f0,f2
	f30.f64 = double(float(f0.f64 - ctx.f2.f64));
	// stfs f2,300(r31)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(r31.u32 + 300, temp.u32);
	// bl 0x82b14808
	sub_82B14808(ctx, base);
	// fabs f13,f30
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = f30.u64 & ~0x8000000000000000;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,2964(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 2964);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// blt cr6,0x82b149d0
	if (cr6.lt) goto loc_82B149D0;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r31,440
	r11.s64 = r31.s64 + 440;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82B149BC:
	// stfs f31,-60(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + -60, temp.u32);
	// stfs f31,-124(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + -124, temp.u32);
	// stfs f31,68(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 68, temp.u32);
	// stfsu f31,4(r11)
	ea = 4 + r11.u32;
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ea, temp.u32);
	r11.u32 = ea;
	// bdnz 0x82b149bc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B149BC;
loc_82B149D0:
	// li r23,1
	r23.s64 = 1;
	// lhz r10,36(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 36);
	// slw r11,r23,r30
	r11.u64 = r30.u8 & 0x20 ? 0 : (r23.u32 << (r30.u8 & 0x3F));
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// and r9,r11,r10
	ctx.r9.u64 = r11.u64 & ctx.r10.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x82b14a14
	if (!cr6.eq) goto loc_82B14A14;
loc_82B149EC:
	// mullw r11,r26,r30
	r11.s64 = int64_t(r26.s32) * int64_t(r30.s32);
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// addi r12,r1,-80
	r12.s64 = ctx.r1.s64 + -80;
	// bl 0x82a95b5c
	// b 0x82a90f54
	return;
loc_82B14A14:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,300(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 300);
	f0.f64 = double(temp.f32);
	// lfs f13,26148(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26148);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x82b149ec
	if (cr6.lt) goto loc_82B149EC;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lfs f13,-10848(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -10848);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bne cr6,0x82b14a84
	if (!cr6.eq) goto loc_82B14A84;
	// mullw r11,r26,r30
	r11.s64 = int64_t(r26.s32) * int64_t(r30.s32);
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// ble cr6,0x82b159cc
	if (!cr6.gt) goto loc_82B159CC;
	// addi r11,r31,440
	r11.s64 = r31.s64 + 440;
	// mtctr r30
	ctr.u64 = r30.u64;
loc_82B14A5C:
	// stfs f31,-60(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + -60, temp.u32);
	// stfs f31,-124(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + -124, temp.u32);
	// stfs f31,68(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 68, temp.u32);
	// stfsu f31,4(r11)
	ea = 4 + r11.u32;
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ea, temp.u32);
	r11.u32 = ea;
	// bdnz 0x82b14a5c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B14A5C;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// addi r12,r1,-80
	r12.s64 = ctx.r1.s64 + -80;
	// bl 0x82a95b5c
	// b 0x82a90f54
	return;
loc_82B14A84:
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// bne cr6,0x82b14cf4
	if (!cr6.eq) goto loc_82B14CF4;
	// clrlwi r11,r10,31
	r11.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b1567c
	if (cr6.eq) goto loc_82B1567C;
	// lis r7,-31966
	ctx.r7.s64 = -2094923776;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r26,4
	cr6.compare<int32_t>(r26.s32, 4, xer);
	// lfs f0,-6152(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -6152);
	f0.f64 = double(temp.f32);
	// blt cr6,0x82b14c58
	if (cr6.lt) goto loc_82B14C58;
	// addi r11,r26,-4
	r11.s64 = r26.s64 + -4;
	// addi r10,r29,-4
	ctx.r10.s64 = r29.s64 + -4;
	// rlwinm r11,r11,30,2,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// subf r8,r28,r29
	ctx.r8.u64 = r29.u64 - r28.u64;
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// addi r11,r28,4
	r11.s64 = r28.s64 + 4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
loc_82B14ACC:
	// lfs f13,316(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 316);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,588(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 588);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// lfs f10,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,380(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 380);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f10,f0
	ctx.f8.f64 = double(float(ctx.f10.f64 + f0.f64));
	// lfs f7,592(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 592);
	ctx.f7.f64 = double(temp.f32);
	// fneg f0,f0
	f0.u64 = f0.u64 ^ 0x8000000000000000;
	// stfs f13,380(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 380, temp.u32);
	// lfs f6,584(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 584);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,444(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 444);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,576(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 576);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,508(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 508);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,580(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 580);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,572(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 572);
	ctx.f1.f64 = double(temp.f32);
	// fmadds f13,f7,f9,f11
	ctx.f13.f64 = double(float(std::fma(ctx.f7.f64, ctx.f9.f64, ctx.f11.f64)));
	// stfs f8,316(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 316, temp.u32);
	// stfs f5,508(r31)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r31.u32 + 508, temp.u32);
	// fmadds f12,f6,f8,f13
	ctx.f12.f64 = double(float(std::fma(ctx.f6.f64, ctx.f8.f64, ctx.f13.f64)));
	// fnmsubs f11,f4,f5,f12
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f4.f64, ctx.f5.f64, ctx.f12.f64)));
	// fnmsubs f10,f2,f3,f11
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f2.f64, ctx.f3.f64, ctx.f11.f64)));
	// fdivs f9,f10,f1
	ctx.f9.f64 = double(float(ctx.f10.f64 / ctx.f1.f64));
	// stfs f9,444(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 444, temp.u32);
	// stfs f9,-4(r11)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + -4, temp.u32);
	// lfs f3,316(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 316);
	ctx.f3.f64 = double(temp.f32);
	// lfs f8,588(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 588);
	ctx.f8.f64 = double(temp.f32);
	// lfs f10,380(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 380);
	ctx.f10.f64 = double(temp.f32);
	// lfs f7,592(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 592);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,584(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 584);
	ctx.f6.f64 = double(temp.f32);
	// lfs f4,576(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 576);
	ctx.f4.f64 = double(temp.f32);
	// lfs f1,580(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 580);
	ctx.f1.f64 = double(temp.f32);
	// lfsx f13,r8,r11
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + r11.u32);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + f0.f64));
	// fmuls f11,f3,f8
	ctx.f11.f64 = double(float(ctx.f3.f64 * ctx.f8.f64));
	// lfs f9,572(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 572);
	ctx.f9.f64 = double(temp.f32);
	// lfs f5,444(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 444);
	ctx.f5.f64 = double(temp.f32);
	// fneg f0,f0
	f0.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f2,508(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 508);
	ctx.f2.f64 = double(temp.f32);
	// stfs f5,508(r31)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r31.u32 + 508, temp.u32);
	// fmadds f8,f7,f10,f11
	ctx.f8.f64 = double(float(std::fma(ctx.f7.f64, ctx.f10.f64, ctx.f11.f64)));
	// stfs f3,380(r31)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r31.u32 + 380, temp.u32);
	// stfs f12,316(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 316, temp.u32);
	// fmadds f7,f6,f12,f8
	ctx.f7.f64 = double(float(std::fma(ctx.f6.f64, ctx.f12.f64, ctx.f8.f64)));
	// fnmsubs f6,f4,f5,f7
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f4.f64, ctx.f5.f64, ctx.f7.f64)));
	// fnmsubs f5,f1,f2,f6
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(ctx.f1.f64, ctx.f2.f64, ctx.f6.f64)));
	// fdivs f4,f5,f9
	ctx.f4.f64 = double(float(ctx.f5.f64 / ctx.f9.f64));
	// stfs f4,444(r31)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r31.u32 + 444, temp.u32);
	// stfs f4,0(r11)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// lfs f11,316(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 316);
	ctx.f11.f64 = double(temp.f32);
	// lfs f3,588(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 588);
	ctx.f3.f64 = double(temp.f32);
	// lfs f5,380(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 380);
	ctx.f5.f64 = double(temp.f32);
	// lfs f2,592(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 592);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,584(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 584);
	ctx.f1.f64 = double(temp.f32);
	// lfs f12,576(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 576);
	ctx.f12.f64 = double(temp.f32);
	// lfs f9,580(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 580);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,12(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// fadds f7,f8,f0
	ctx.f7.f64 = double(float(ctx.f8.f64 + f0.f64));
	// fmuls f6,f11,f3
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f3.f64));
	// lfs f4,572(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 572);
	ctx.f4.f64 = double(temp.f32);
	// lfs f13,444(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 444);
	ctx.f13.f64 = double(temp.f32);
	// fneg f0,f0
	f0.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f10,508(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 508);
	ctx.f10.f64 = double(temp.f32);
	// stfs f13,508(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 508, temp.u32);
	// fmadds f3,f2,f5,f6
	ctx.f3.f64 = double(float(std::fma(ctx.f2.f64, ctx.f5.f64, ctx.f6.f64)));
	// stfs f11,380(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 380, temp.u32);
	// stfs f7,316(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 316, temp.u32);
	// fmadds f2,f1,f7,f3
	ctx.f2.f64 = double(float(std::fma(ctx.f1.f64, ctx.f7.f64, ctx.f3.f64)));
	// fnmsubs f1,f12,f13,f2
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, ctx.f13.f64, ctx.f2.f64)));
	// fnmsubs f13,f9,f10,f1
	ctx.f13.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, ctx.f10.f64, ctx.f1.f64)));
	// fdivs f12,f13,f4
	ctx.f12.f64 = double(float(ctx.f13.f64 / ctx.f4.f64));
	// stfs f12,444(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 444, temp.u32);
	// stfs f12,4(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// lfs f11,592(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 592);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,380(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 380);
	ctx.f10.f64 = double(temp.f32);
	// lfsu f13,16(r10)
	ea = 16 + ctx.r10.u32;
	temp.u32 = REX_LOAD_U32(ea);
	ctx.f13.f64 = double(temp.f32);
	ctx.r10.u32 = ea;
	// lfs f9,316(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 316);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,588(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 588);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f9,f8
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f8.f64));
	// lfs f6,444(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 444);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f11,f10,f7
	ctx.f5.f64 = double(float(std::fma(ctx.f11.f64, ctx.f10.f64, ctx.f7.f64)));
	// fadds f4,f13,f0
	ctx.f4.f64 = double(float(ctx.f13.f64 + f0.f64));
	// lfs f3,584(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 584);
	ctx.f3.f64 = double(temp.f32);
	// fneg f0,f0
	f0.u64 = f0.u64 ^ 0x8000000000000000;
	// fmadds f2,f3,f4,f5
	ctx.f2.f64 = double(float(std::fma(ctx.f3.f64, ctx.f4.f64, ctx.f5.f64)));
	// lfs f1,576(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 576);
	ctx.f1.f64 = double(temp.f32);
	// lfs f13,508(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 508);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,580(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 580);
	ctx.f12.f64 = double(temp.f32);
	// stfs f9,380(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 380, temp.u32);
	// lfs f11,572(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 572);
	ctx.f11.f64 = double(temp.f32);
	// stfs f4,316(r31)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r31.u32 + 316, temp.u32);
	// stfs f6,508(r31)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r31.u32 + 508, temp.u32);
	// fnmsubs f10,f1,f6,f2
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f1.f64, ctx.f6.f64, ctx.f2.f64)));
	// fnmsubs f9,f12,f13,f10
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, ctx.f13.f64, ctx.f10.f64)));
	// fdivs f8,f9,f11
	ctx.f8.f64 = double(float(ctx.f9.f64 / ctx.f11.f64));
	// stfs f8,444(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 444, temp.u32);
	// stfs f8,8(r11)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// bdnz 0x82b14acc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B14ACC;
	// stfs f0,-6152(r7)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r7.u32 + -6152, temp.u32);
loc_82B14C58:
	// cmplw cr6,r9,r26
	cr6.compare<uint32_t>(ctx.r9.u32, r26.u32, xer);
	// bge cr6,0x82b159cc
	if (!cr6.lt) goto loc_82B159CC;
	// subf r8,r9,r26
	ctx.r8.u64 = r26.u64 - ctx.r9.u64;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r10,r28,r29
	ctx.r10.u64 = r29.u64 - r28.u64;
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82B14C74:
	// lfs f13,380(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 380);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,592(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 592);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f12,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// lfsx f10,r10,r11
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,316(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 316);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f10,f0
	ctx.f8.f64 = double(float(ctx.f10.f64 + f0.f64));
	// lfs f7,588(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 588);
	ctx.f7.f64 = double(temp.f32);
	// fneg f0,f0
	f0.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f6,584(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 584);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,444(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 444);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,576(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 576);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,508(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 508);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,580(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 580);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,572(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 572);
	ctx.f1.f64 = double(temp.f32);
	// stfs f9,380(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 380, temp.u32);
	// fmadds f13,f9,f7,f11
	ctx.f13.f64 = double(float(std::fma(ctx.f9.f64, ctx.f7.f64, ctx.f11.f64)));
	// stfs f8,316(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 316, temp.u32);
	// stfs f5,508(r31)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r31.u32 + 508, temp.u32);
	// fmadds f12,f6,f8,f13
	ctx.f12.f64 = double(float(std::fma(ctx.f6.f64, ctx.f8.f64, ctx.f13.f64)));
	// fnmsubs f11,f5,f4,f12
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f5.f64, ctx.f4.f64, ctx.f12.f64)));
	// fnmsubs f10,f2,f3,f11
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f2.f64, ctx.f3.f64, ctx.f11.f64)));
	// fdivs f9,f10,f1
	ctx.f9.f64 = double(float(ctx.f10.f64 / ctx.f1.f64));
	// stfs f9,444(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 444, temp.u32);
	// stfs f9,0(r11)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82b14c74
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B14C74;
	// stfs f0,-6152(r7)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r7.u32 + -6152, temp.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// addi r12,r1,-80
	r12.s64 = ctx.r1.s64 + -80;
	// bl 0x82a95b5c
	// b 0x82a90f54
	return;
loc_82B14CF4:
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(r30.s32, 2, xer);
	// bne cr6,0x82b150e0
	if (!cr6.eq) goto loc_82B150E0;
	// clrlwi r11,r10,30
	r11.u64 = ctx.r10.u32 & 0x3;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bne cr6,0x82b1567c
	if (!cr6.eq) goto loc_82B1567C;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r7,-31966
	ctx.r7.s64 = -2094923776;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r26,4
	cr6.compare<int32_t>(r26.s32, 4, xer);
	// lfs f13,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-6152(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -6152);
	f0.f64 = double(temp.f32);
	// blt cr6,0x82b14ff0
	if (cr6.lt) goto loc_82B14FF0;
	// addi r11,r26,-4
	r11.s64 = r26.s64 + -4;
	// addi r10,r29,-4
	ctx.r10.s64 = r29.s64 + -4;
	// rlwinm r11,r11,30,2,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// subf r8,r28,r29
	ctx.r8.u64 = r29.u64 - r28.u64;
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// addi r11,r28,4
	r11.s64 = r28.s64 + 4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
loc_82B14D44:
	// lfs f12,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfsx f11,r8,r11
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + r11.u32);
	ctx.f11.f64 = double(temp.f32);
	// fadds f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 + f0.f64));
	// lfs f9,320(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 320);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f11,f0
	ctx.f8.f64 = double(float(ctx.f11.f64 + f0.f64));
	// lfs f7,380(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 380);
	ctx.f7.f64 = double(temp.f32);
	// fneg f0,f0
	f0.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f6,592(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 592);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,588(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 588);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f4,f6,f7
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f7.f64));
	// fmuls f3,f9,f5
	ctx.f3.f64 = double(float(ctx.f9.f64 * ctx.f5.f64));
	// lfs f2,584(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 584);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,316(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 316);
	ctx.f1.f64 = double(temp.f32);
	// lfs f12,384(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 384);
	ctx.f12.f64 = double(temp.f32);
	// stfs f1,380(r31)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 380, temp.u32);
	// lfs f7,448(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 448);
	ctx.f7.f64 = double(temp.f32);
	// lfs f11,444(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 444);
	ctx.f11.f64 = double(temp.f32);
	// lfs f30,508(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 508);
	f30.f64 = double(temp.f32);
	// lfs f31,576(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 576);
	f31.f64 = double(temp.f32);
	// stfs f11,508(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 508, temp.u32);
	// fmadds f4,f2,f10,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f2.f64, ctx.f10.f64, ctx.f4.f64)));
	// stfs f10,316(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 316, temp.u32);
	// fmadds f3,f2,f8,f3
	ctx.f3.f64 = double(float(std::fma(ctx.f2.f64, ctx.f8.f64, ctx.f3.f64)));
	// lfs f29,512(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 512);
	f29.f64 = double(temp.f32);
	// lfs f28,580(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 580);
	f28.f64 = double(temp.f32);
	// lfs f27,572(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 572);
	f27.f64 = double(temp.f32);
	// stfs f9,384(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 384, temp.u32);
	// fdivs f2,f13,f27
	ctx.f2.f64 = double(float(ctx.f13.f64 / f27.f64));
	// stfs f8,320(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 320, temp.u32);
	// stfs f7,512(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 512, temp.u32);
	// fmadds f1,f1,f5,f4
	ctx.f1.f64 = double(float(std::fma(ctx.f1.f64, ctx.f5.f64, ctx.f4.f64)));
	// fmadds f12,f12,f6,f3
	ctx.f12.f64 = double(float(std::fma(ctx.f12.f64, ctx.f6.f64, ctx.f3.f64)));
	// fnmsubs f11,f11,f31,f1
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, f31.f64, ctx.f1.f64)));
	// fnmsubs f10,f7,f31,f12
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f7.f64, f31.f64, ctx.f12.f64)));
	// fnmsubs f9,f28,f30,f11
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(f28.f64, f30.f64, ctx.f11.f64)));
	// fnmsubs f8,f29,f28,f10
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(f29.f64, f28.f64, ctx.f10.f64)));
	// fmuls f7,f9,f2
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f2.f64));
	// stfs f7,444(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 444, temp.u32);
	// fmuls f6,f8,f2
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f2.f64));
	// stfs f6,448(r31)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r31.u32 + 448, temp.u32);
	// stfs f7,-4(r11)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r11.u32 + -4, temp.u32);
	// stfs f6,0(r11)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// lfs f5,588(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 588);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,380(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 380);
	ctx.f4.f64 = double(temp.f32);
	// lfs f6,592(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 592);
	ctx.f6.f64 = double(temp.f32);
	// lfs f3,584(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 584);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,316(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 316);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,444(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 444);
	ctx.f1.f64 = double(temp.f32);
	// lfs f28,448(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 448);
	f28.f64 = double(temp.f32);
	// lfs f10,576(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 576);
	ctx.f10.f64 = double(temp.f32);
	// lfs f12,12(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 + f0.f64));
	// lfs f8,320(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 320);
	ctx.f8.f64 = double(temp.f32);
	// lfs f29,384(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 384);
	f29.f64 = double(temp.f32);
	// lfs f9,16(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f9.f64 = double(temp.f32);
	// fadds f7,f9,f0
	ctx.f7.f64 = double(float(ctx.f9.f64 + f0.f64));
	// fmuls f12,f8,f5
	ctx.f12.f64 = double(float(ctx.f8.f64 * ctx.f5.f64));
	// lfs f31,512(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 512);
	f31.f64 = double(temp.f32);
	// fmuls f9,f6,f4
	ctx.f9.f64 = double(float(ctx.f6.f64 * ctx.f4.f64));
	// stfs f7,320(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 320, temp.u32);
	// lfs f27,508(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 508);
	f27.f64 = double(temp.f32);
	// lfs f30,572(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 572);
	f30.f64 = double(temp.f32);
	// lfs f4,580(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 580);
	ctx.f4.f64 = double(temp.f32);
	// stfs f8,384(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 384, temp.u32);
	// fdivs f8,f13,f30
	ctx.f8.f64 = double(float(ctx.f13.f64 / f30.f64));
	// stfs f2,380(r31)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(r31.u32 + 380, temp.u32);
	// stfs f1,508(r31)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 508, temp.u32);
	// fmadds f12,f3,f7,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f3.f64, ctx.f7.f64, ctx.f12.f64)));
	// stfs f11,316(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 316, temp.u32);
	// fmadds f9,f3,f11,f9
	ctx.f9.f64 = double(float(std::fma(ctx.f3.f64, ctx.f11.f64, ctx.f9.f64)));
	// stfs f28,512(r31)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r31.u32 + 512, temp.u32);
	// fmadds f7,f29,f6,f12
	ctx.f7.f64 = double(float(std::fma(f29.f64, ctx.f6.f64, ctx.f12.f64)));
	// fmadds f6,f2,f5,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f2.f64, ctx.f5.f64, ctx.f9.f64)));
	// fnmsubs f5,f28,f10,f7
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(f28.f64, ctx.f10.f64, ctx.f7.f64)));
	// fnmsubs f3,f1,f10,f6
	ctx.f3.f64 = double(float(rex::ppc::fnmsub(ctx.f1.f64, ctx.f10.f64, ctx.f6.f64)));
	// fnmsubs f2,f31,f4,f5
	ctx.f2.f64 = double(float(rex::ppc::fnmsub(f31.f64, ctx.f4.f64, ctx.f5.f64)));
	// fnmsubs f1,f4,f27,f3
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f4.f64, f27.f64, ctx.f3.f64)));
	// fmuls f12,f2,f8
	ctx.f12.f64 = double(float(ctx.f2.f64 * ctx.f8.f64));
	// stfs f12,448(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 448, temp.u32);
	// fmuls f11,f1,f8
	ctx.f11.f64 = double(float(ctx.f1.f64 * ctx.f8.f64));
	// stfs f11,444(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 444, temp.u32);
	// stfs f11,4(r11)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// fneg f0,f0
	f0.u64 = f0.u64 ^ 0x8000000000000000;
	// stfs f12,8(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// lfs f9,592(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 592);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,588(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 588);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,584(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 584);
	ctx.f7.f64 = double(temp.f32);
	// lfs f28,316(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 316);
	f28.f64 = double(temp.f32);
	// lfs f5,444(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 444);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,448(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 448);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,576(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 576);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,20(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 20);
	ctx.f2.f64 = double(temp.f32);
	// lfs f12,24(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 24);
	ctx.f12.f64 = double(temp.f32);
	// fadds f1,f2,f0
	ctx.f1.f64 = double(float(ctx.f2.f64 + f0.f64));
	// lfs f10,320(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 320);
	ctx.f10.f64 = double(temp.f32);
	// fadds f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 + f0.f64));
	// lfs f2,380(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 380);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f2,f9,f2
	ctx.f2.f64 = double(float(ctx.f9.f64 * ctx.f2.f64));
	// fmuls f12,f10,f8
	ctx.f12.f64 = double(float(ctx.f10.f64 * ctx.f8.f64));
	// lfs f31,508(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 508);
	f31.f64 = double(temp.f32);
	// lfs f30,512(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 512);
	f30.f64 = double(temp.f32);
	// fmadds f2,f7,f1,f2
	ctx.f2.f64 = double(float(std::fma(ctx.f7.f64, ctx.f1.f64, ctx.f2.f64)));
	// lfs f29,580(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 580);
	f29.f64 = double(temp.f32);
	// fneg f0,f0
	f0.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f6,384(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 384);
	ctx.f6.f64 = double(temp.f32);
	// stfs f1,316(r31)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 316, temp.u32);
	// stfs f11,320(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 320, temp.u32);
	// stfs f10,384(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 384, temp.u32);
	// fmadds f12,f7,f11,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f12.f64)));
	// lfs f7,572(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 572);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f2,f28,f8,f2
	ctx.f2.f64 = double(float(std::fma(f28.f64, ctx.f8.f64, ctx.f2.f64)));
	// stfs f5,508(r31)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r31.u32 + 508, temp.u32);
	// stfs f28,380(r31)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r31.u32 + 380, temp.u32);
	// stfs f4,512(r31)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r31.u32 + 512, temp.u32);
	// fmadds f1,f6,f9,f12
	ctx.f1.f64 = double(float(std::fma(ctx.f6.f64, ctx.f9.f64, ctx.f12.f64)));
	// fnmsubs f11,f5,f3,f2
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f5.f64, ctx.f3.f64, ctx.f2.f64)));
	// fdivs f12,f13,f7
	ctx.f12.f64 = double(float(ctx.f13.f64 / ctx.f7.f64));
	// fnmsubs f10,f4,f3,f1
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f4.f64, ctx.f3.f64, ctx.f1.f64)));
	// fnmsubs f9,f29,f31,f11
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(f29.f64, f31.f64, ctx.f11.f64)));
	// fnmsubs f8,f30,f29,f10
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(f30.f64, f29.f64, ctx.f10.f64)));
	// fmuls f7,f9,f12
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// stfs f7,444(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 444, temp.u32);
	// fmuls f6,f8,f12
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f12.f64));
	// stfs f6,448(r31)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r31.u32 + 448, temp.u32);
	// stfs f7,12(r11)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// stfs f6,16(r11)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r11.u32 + 16, temp.u32);
	// lfs f31,584(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 584);
	f31.f64 = double(temp.f32);
	// lfs f2,384(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 384);
	ctx.f2.f64 = double(temp.f32);
	// lfs f29,576(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 576);
	f29.f64 = double(temp.f32);
	// lfs f28,444(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 444);
	f28.f64 = double(temp.f32);
	// lfs f27,508(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 508);
	f27.f64 = double(temp.f32);
	// lfs f30,316(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 316);
	f30.f64 = double(temp.f32);
	// lfs f5,320(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 320);
	ctx.f5.f64 = double(temp.f32);
	// lfs f3,592(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 592);
	ctx.f3.f64 = double(temp.f32);
	// lfs f10,448(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 448);
	ctx.f10.f64 = double(temp.f32);
	// lfs f1,28(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 28);
	ctx.f1.f64 = double(temp.f32);
	// fadds f11,f1,f0
	ctx.f11.f64 = double(float(ctx.f1.f64 + f0.f64));
	// lfs f4,588(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 588);
	ctx.f4.f64 = double(temp.f32);
	// lfsu f12,32(r10)
	ea = 32 + ctx.r10.u32;
	temp.u32 = REX_LOAD_U32(ea);
	ctx.f12.f64 = double(temp.f32);
	ctx.r10.u32 = ea;
	// fadds f7,f12,f0
	ctx.f7.f64 = double(float(ctx.f12.f64 + f0.f64));
	// lfs f8,380(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 380);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f9,f5,f4
	ctx.f9.f64 = double(float(ctx.f5.f64 * ctx.f4.f64));
	// fmuls f6,f3,f8
	ctx.f6.f64 = double(float(ctx.f3.f64 * ctx.f8.f64));
	// lfs f1,580(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 580);
	ctx.f1.f64 = double(temp.f32);
	// lfs f12,512(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 512);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f9,f31,f7,f9
	ctx.f9.f64 = double(float(std::fma(f31.f64, ctx.f7.f64, ctx.f9.f64)));
	// stfs f7,320(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 320, temp.u32);
	// fmadds f7,f31,f11,f6
	ctx.f7.f64 = double(float(std::fma(f31.f64, ctx.f11.f64, ctx.f6.f64)));
	// stfs f5,384(r31)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r31.u32 + 384, temp.u32);
	// lfs f8,572(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 572);
	ctx.f8.f64 = double(temp.f32);
	// stfs f11,316(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 316, temp.u32);
	// stfs f30,380(r31)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r31.u32 + 380, temp.u32);
	// stfs f28,508(r31)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r31.u32 + 508, temp.u32);
	// fmadds f5,f2,f3,f9
	ctx.f5.f64 = double(float(std::fma(ctx.f2.f64, ctx.f3.f64, ctx.f9.f64)));
	// fmadds f6,f30,f4,f7
	ctx.f6.f64 = double(float(std::fma(f30.f64, ctx.f4.f64, ctx.f7.f64)));
	// fdivs f4,f13,f8
	ctx.f4.f64 = double(float(ctx.f13.f64 / ctx.f8.f64));
	// fnmsubs f3,f28,f29,f6
	ctx.f3.f64 = double(float(rex::ppc::fnmsub(f28.f64, f29.f64, ctx.f6.f64)));
	// fnmsubs f2,f10,f29,f5
	ctx.f2.f64 = double(float(rex::ppc::fnmsub(ctx.f10.f64, f29.f64, ctx.f5.f64)));
	// fnmsubs f11,f1,f27,f3
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f1.f64, f27.f64, ctx.f3.f64)));
	// fnmsubs f9,f12,f1,f2
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, ctx.f1.f64, ctx.f2.f64)));
	// fmuls f8,f11,f4
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f4.f64));
	// fmuls f7,f9,f4
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f4.f64));
	// stfs f8,444(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 444, temp.u32);
	// fneg f0,f0
	f0.u64 = f0.u64 ^ 0x8000000000000000;
	// stfs f10,512(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 512, temp.u32);
	// stfs f7,448(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 448, temp.u32);
	// stfs f8,20(r11)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r11.u32 + 20, temp.u32);
	// stfs f7,24(r11)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r11.u32 + 24, temp.u32);
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// bdnz 0x82b14d44
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B14D44;
	// stfs f0,-6152(r7)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r7.u32 + -6152, temp.u32);
loc_82B14FF0:
	// cmplw cr6,r9,r26
	cr6.compare<uint32_t>(ctx.r9.u32, r26.u32, xer);
	// bge cr6,0x82b159cc
	if (!cr6.lt) goto loc_82B159CC;
	// rlwinm r11,r9,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r9,r9,r26
	ctx.r9.u64 = r26.u64 - ctx.r9.u64;
	// add r10,r11,r29
	ctx.r10.u64 = r11.u64 + r29.u64;
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// addi r10,r10,-8
	ctx.r10.s64 = ctx.r10.s64 + -8;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// subf r9,r28,r29
	ctx.r9.u64 = r29.u64 - r28.u64;
loc_82B15018:
	// lfsx f11,r9,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	ctx.f11.f64 = double(temp.f32);
	// lfsu f12,8(r10)
	ea = 8 + ctx.r10.u32;
	temp.u32 = REX_LOAD_U32(ea);
	ctx.f12.f64 = double(temp.f32);
	ctx.r10.u32 = ea;
	// fadds f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 + f0.f64));
	// lfs f9,320(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 320);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f12,f0
	ctx.f8.f64 = double(float(ctx.f12.f64 + f0.f64));
	// lfs f7,592(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 592);
	ctx.f7.f64 = double(temp.f32);
	// fneg f0,f0
	f0.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f6,588(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 588);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,380(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 380);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f4,f9,f6
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f6.f64));
	// fmuls f3,f7,f5
	ctx.f3.f64 = double(float(ctx.f7.f64 * ctx.f5.f64));
	// lfs f2,584(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 584);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,316(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 316);
	ctx.f1.f64 = double(temp.f32);
	// lfs f12,384(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 384);
	ctx.f12.f64 = double(temp.f32);
	// stfs f10,320(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 320, temp.u32);
	// lfs f5,448(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 448);
	ctx.f5.f64 = double(temp.f32);
	// lfs f11,444(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 444);
	ctx.f11.f64 = double(temp.f32);
	// lfs f31,576(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 576);
	f31.f64 = double(temp.f32);
	// stfs f8,316(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 316, temp.u32);
	// stfs f9,384(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 384, temp.u32);
	// fmadds f4,f2,f10,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f2.f64, ctx.f10.f64, ctx.f4.f64)));
	// lfs f30,580(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 580);
	f30.f64 = double(temp.f32);
	// fmadds f3,f2,f8,f3
	ctx.f3.f64 = double(float(std::fma(ctx.f2.f64, ctx.f8.f64, ctx.f3.f64)));
	// lfs f29,508(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 508);
	f29.f64 = double(temp.f32);
	// lfs f28,512(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 512);
	f28.f64 = double(temp.f32);
	// lfs f27,572(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 572);
	f27.f64 = double(temp.f32);
	// fdivs f2,f13,f27
	ctx.f2.f64 = double(float(ctx.f13.f64 / f27.f64));
	// stfs f5,512(r31)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r31.u32 + 512, temp.u32);
	// stfs f1,380(r31)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 380, temp.u32);
	// stfs f11,508(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 508, temp.u32);
	// fmadds f12,f7,f12,f4
	ctx.f12.f64 = double(float(std::fma(ctx.f7.f64, ctx.f12.f64, ctx.f4.f64)));
	// fmadds f10,f1,f6,f3
	ctx.f10.f64 = double(float(std::fma(ctx.f1.f64, ctx.f6.f64, ctx.f3.f64)));
	// fnmsubs f9,f5,f31,f12
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f5.f64, f31.f64, ctx.f12.f64)));
	// fnmsubs f8,f11,f31,f10
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, f31.f64, ctx.f10.f64)));
	// fnmsubs f7,f30,f28,f9
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(f30.f64, f28.f64, ctx.f9.f64)));
	// fnmsubs f6,f30,f29,f8
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(f30.f64, f29.f64, ctx.f8.f64)));
	// fmuls f5,f7,f2
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f2.f64));
	// stfs f5,448(r31)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r31.u32 + 448, temp.u32);
	// fmuls f4,f6,f2
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f2.f64));
	// stfs f4,444(r31)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r31.u32 + 444, temp.u32);
	// stfs f4,-4(r11)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r11.u32 + -4, temp.u32);
	// stfs f5,0(r11)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// bdnz 0x82b15018
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B15018;
	// stfs f0,-6152(r7)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r7.u32 + -6152, temp.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// addi r12,r1,-80
	r12.s64 = ctx.r1.s64 + -80;
	// bl 0x82a95b5c
	// b 0x82a90f54
	return;
loc_82B150E0:
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(r30.s32, 6, xer);
	// bne cr6,0x82b15328
	if (!cr6.eq) goto loc_82B15328;
	// clrlwi r11,r10,26
	r11.u64 = ctx.r10.u32 & 0x3F;
	// cmplwi cr6,r11,63
	cr6.compare<uint32_t>(r11.u32, 63, xer);
	// bne cr6,0x82b1567c
	if (!cr6.eq) goto loc_82B1567C;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x82b159cc
	if (cr6.eq) goto loc_82B159CC;
	// lis r8,-31966
	ctx.r8.s64 = -2094923776;
	// mtctr r26
	ctr.u64 = r26.u64;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// addi r10,r28,-4
	ctx.r10.s64 = r28.s64 + -4;
	// addi r11,r29,8
	r11.s64 = r29.s64 + 8;
	// subf r9,r29,r28
	ctx.r9.u64 = r28.u64 - r29.u64;
	// lfs f0,-6152(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -6152);
	f0.f64 = double(temp.f32);
	// lfs f13,3840(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
loc_82B15124:
	// lfs f11,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f11,f0
	ctx.f9.f64 = double(float(ctx.f11.f64 + f0.f64));
	// lfs f13,592(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 592);
	ctx.f13.f64 = double(temp.f32);
	// fadds f7,f10,f0
	ctx.f7.f64 = double(float(ctx.f10.f64 + f0.f64));
	// lfs f8,-8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f2,380(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 380);
	ctx.f2.f64 = double(temp.f32);
	// fadds f5,f8,f0
	ctx.f5.f64 = double(float(ctx.f8.f64 + f0.f64));
	// fmuls f10,f13,f2
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f2.f64));
	// lfs f6,-4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -4);
	ctx.f6.f64 = double(temp.f32);
	// lfs f4,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// fadds f3,f6,f0
	ctx.f3.f64 = double(float(ctx.f6.f64 + f0.f64));
	// lfs f12,588(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 588);
	ctx.f12.f64 = double(temp.f32);
	// fadds f1,f4,f0
	ctx.f1.f64 = double(float(ctx.f4.f64 + f0.f64));
	// lfs f11,320(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 320);
	ctx.f11.f64 = double(temp.f32);
	// lfs f8,324(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 324);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f6,f11,f12
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// lfs f31,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	f31.f64 = double(temp.f32);
	// fmuls f4,f8,f12
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f12.f64));
	// lfs f30,328(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 328);
	f30.f64 = double(temp.f32);
	// fadds f31,f31,f0
	f31.f64 = double(float(f31.f64 + f0.f64));
	// lfs f2,584(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 584);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f0,f12,f30
	f0.f64 = double(float(ctx.f12.f64 * f30.f64));
	// fmuls f26,f2,f7
	f26.f64 = double(float(ctx.f2.f64 * ctx.f7.f64));
	// lfs f25,336(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 336);
	f25.f64 = double(temp.f32);
	// fmuls f28,f2,f9
	f28.f64 = double(float(ctx.f2.f64 * ctx.f9.f64));
	// lfs f27,332(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 332);
	f27.f64 = double(temp.f32);
	// fmadds f10,f2,f5,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f2.f64, ctx.f5.f64, ctx.f10.f64)));
	// lfs f29,316(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 316);
	f29.f64 = double(temp.f32);
	// lfs f24,384(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 384);
	f24.f64 = double(temp.f32);
	// lfs f23,388(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 388);
	f23.f64 = double(temp.f32);
	// lfs f21,392(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 392);
	f21.f64 = double(temp.f32);
	// fmadds f6,f2,f3,f6
	ctx.f6.f64 = double(float(std::fma(ctx.f2.f64, ctx.f3.f64, ctx.f6.f64)));
	// lfs f20,396(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 396);
	f20.f64 = double(temp.f32);
	// fmadds f4,f2,f1,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f2.f64, ctx.f1.f64, ctx.f4.f64)));
	// lfs f22,576(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 576);
	f22.f64 = double(temp.f32);
	// lfs f19,400(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 400);
	f19.f64 = double(temp.f32);
	// fmadds f2,f2,f31,f0
	ctx.f2.f64 = double(float(std::fma(ctx.f2.f64, f31.f64, f0.f64)));
	// lfs f18,444(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 444);
	f18.f64 = double(temp.f32);
	// fmadds f26,f12,f25,f26
	f26.f64 = double(float(std::fma(ctx.f12.f64, f25.f64, f26.f64)));
	// lfs f17,448(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 448);
	f17.f64 = double(temp.f32);
	// fmadds f0,f12,f27,f28
	f0.f64 = double(float(std::fma(ctx.f12.f64, f27.f64, f28.f64)));
	// lfs f28,452(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 452);
	f28.f64 = double(temp.f32);
	// fmadds f12,f29,f12,f10
	ctx.f12.f64 = double(float(std::fma(f29.f64, ctx.f12.f64, ctx.f10.f64)));
	// lfs f15,456(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 456);
	f15.f64 = double(temp.f32);
	// stfs f11,88(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f16,580(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 580);
	f16.f64 = double(temp.f32);
	// lfs f14,460(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 460);
	f14.f64 = double(temp.f32);
	// fmadds f6,f24,f13,f6
	ctx.f6.f64 = double(float(std::fma(f24.f64, ctx.f13.f64, ctx.f6.f64)));
	// lfs f10,464(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 464);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f4,f13,f23,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f13.f64, f23.f64, ctx.f4.f64)));
	// lfs f24,572(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 572);
	f24.f64 = double(temp.f32);
	// lfs f23,508(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 508);
	f23.f64 = double(temp.f32);
	// fmadds f2,f13,f21,f2
	ctx.f2.f64 = double(float(std::fma(ctx.f13.f64, f21.f64, ctx.f2.f64)));
	// lfs f21,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	f21.f64 = double(temp.f32);
	// stfs f8,92(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fdivs f24,f21,f24
	f24.f64 = double(float(f21.f64 / f24.f64));
	// fmadds f0,f20,f13,f0
	f0.f64 = double(float(std::fma(f20.f64, ctx.f13.f64, f0.f64)));
	// stfs f5,316(r31)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r31.u32 + 316, temp.u32);
	// fmadds f13,f13,f19,f26
	ctx.f13.f64 = double(float(std::fma(ctx.f13.f64, f19.f64, f26.f64)));
	// stfs f7,100(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fnmsubs f12,f18,f22,f12
	ctx.f12.f64 = double(float(rex::ppc::fnmsub(f18.f64, f22.f64, ctx.f12.f64)));
	// stfs f25,96(r1)
	temp.f32 = float(f25.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f7,512(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 512);
	ctx.f7.f64 = double(temp.f32);
	// lfs f25,516(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 516);
	f25.f64 = double(temp.f32);
	// fnmsubs f11,f17,f22,f6
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(f17.f64, f22.f64, ctx.f6.f64)));
	// lfs f20,520(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 520);
	f20.f64 = double(temp.f32);
	// fnmsubs f8,f28,f22,f4
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(f28.f64, f22.f64, ctx.f4.f64)));
	// lfs f26,524(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 524);
	f26.f64 = double(temp.f32);
	// lfs f21,528(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 528);
	f21.f64 = double(temp.f32);
	// fnmsubs f6,f22,f15,f2
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(f22.f64, f15.f64, ctx.f2.f64)));
	// stfs f29,380(r31)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(r31.u32 + 380, temp.u32);
	// fnmsubs f5,f22,f14,f0
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(f22.f64, f14.f64, f0.f64)));
	// fnmsubs f4,f22,f10,f13
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(f22.f64, ctx.f10.f64, ctx.f13.f64)));
	// fnmsubs f2,f16,f23,f12
	ctx.f2.f64 = double(float(rex::ppc::fnmsub(f16.f64, f23.f64, ctx.f12.f64)));
	// fnmsubs f0,f7,f16,f11
	f0.f64 = double(float(rex::ppc::fnmsub(ctx.f7.f64, f16.f64, ctx.f11.f64)));
	// fnmsubs f13,f16,f25,f8
	ctx.f13.f64 = double(float(rex::ppc::fnmsub(f16.f64, f25.f64, ctx.f8.f64)));
	// fnmsubs f12,f16,f20,f6
	ctx.f12.f64 = double(float(rex::ppc::fnmsub(f16.f64, f20.f64, ctx.f6.f64)));
	// fnmsubs f11,f26,f16,f5
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(f26.f64, f16.f64, ctx.f5.f64)));
	// fnmsubs f8,f16,f21,f4
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(f16.f64, f21.f64, ctx.f4.f64)));
	// fmuls f7,f2,f24
	ctx.f7.f64 = double(float(ctx.f2.f64 * f24.f64));
	// fmuls f5,f13,f24
	ctx.f5.f64 = double(float(ctx.f13.f64 * f24.f64));
	// stfs f9,332(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 332, temp.u32);
	// fmuls f13,f11,f24
	ctx.f13.f64 = double(float(ctx.f11.f64 * f24.f64));
	// lfs f4,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f6,f0,f24
	ctx.f6.f64 = double(float(f0.f64 * f24.f64));
	// lfs f0,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	f0.f64 = double(temp.f32);
	// fmuls f2,f12,f24
	ctx.f2.f64 = double(float(ctx.f12.f64 * f24.f64));
	// lfs f12,92(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f8,f24
	ctx.f11.f64 = double(float(ctx.f8.f64 * f24.f64));
	// lfs f9,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f8.f64 = double(temp.f32);
	// stfs f0,384(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 384, temp.u32);
	// fneg f0,f4
	f0.u64 = ctx.f4.u64 ^ 0x8000000000000000;
	// stfs f3,320(r31)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r31.u32 + 320, temp.u32);
	// stfs f12,388(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 388, temp.u32);
	// stfs f1,324(r31)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 324, temp.u32);
	// stfs f30,392(r31)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r31.u32 + 392, temp.u32);
	// stfs f31,328(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 328, temp.u32);
	// stfs f27,396(r31)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(r31.u32 + 396, temp.u32);
	// stfs f9,400(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 400, temp.u32);
	// stfs f8,336(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 336, temp.u32);
	// stfs f18,508(r31)
	temp.f32 = float(f18.f64);
	REX_STORE_U32(r31.u32 + 508, temp.u32);
	// stfs f7,444(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 444, temp.u32);
	// stfs f17,512(r31)
	temp.f32 = float(f17.f64);
	REX_STORE_U32(r31.u32 + 512, temp.u32);
	// stfs f6,448(r31)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r31.u32 + 448, temp.u32);
	// stfs f28,516(r31)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r31.u32 + 516, temp.u32);
	// stfs f5,452(r31)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r31.u32 + 452, temp.u32);
	// stfs f15,520(r31)
	temp.f32 = float(f15.f64);
	REX_STORE_U32(r31.u32 + 520, temp.u32);
	// stfs f2,456(r31)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(r31.u32 + 456, temp.u32);
	// stfs f14,524(r31)
	temp.f32 = float(f14.f64);
	REX_STORE_U32(r31.u32 + 524, temp.u32);
	// stfs f13,460(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 460, temp.u32);
	// stfs f10,528(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 528, temp.u32);
	// stfs f11,464(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 464, temp.u32);
	// stfs f7,4(r10)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// stfs f6,8(r10)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// stfsx f5,r9,r11
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r9.u32 + r11.u32, temp.u32);
	// addi r11,r11,24
	r11.s64 = r11.s64 + 24;
	// stfs f2,16(r10)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r10.u32 + 16, temp.u32);
	// stfs f13,20(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 20, temp.u32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfsu f11,24(r10)
	ea = 24 + ctx.r10.u32;
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82b15124
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B15124;
	// stfs f0,-6152(r8)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r8.u32 + -6152, temp.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// addi r12,r1,-80
	r12.s64 = ctx.r1.s64 + -80;
	// bl 0x82a95b5c
	// b 0x82a90f54
	return;
loc_82B15328:
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(r30.s32, 8, xer);
	// bne cr6,0x82b1567c
	if (!cr6.eq) goto loc_82B1567C;
	// clrlwi r11,r10,24
	r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(r11.u32, 255, xer);
	// bne cr6,0x82b1567c
	if (!cr6.eq) goto loc_82B1567C;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x82b159cc
	if (cr6.eq) goto loc_82B159CC;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// mtctr r26
	ctr.u64 = r26.u64;
	// lis r8,-31966
	ctx.r8.s64 = -2094923776;
	// addi r10,r28,-4
	ctx.r10.s64 = r28.s64 + -4;
	// addi r11,r29,8
	r11.s64 = r29.s64 + 8;
	// subf r9,r29,r28
	ctx.r9.u64 = r28.u64 - r29.u64;
	// lfs f13,3840(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-6152(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -6152);
	f0.f64 = double(temp.f32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
loc_82B15368:
	// lfs f11,-8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f13,592(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 592);
	ctx.f13.f64 = double(temp.f32);
	// fadds f8,f11,f0
	ctx.f8.f64 = double(float(ctx.f11.f64 + f0.f64));
	// lfs f9,380(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 380);
	ctx.f9.f64 = double(temp.f32);
	// lfs f6,588(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 588);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f7,f13,f9
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f9.f64));
	// lfs f4,320(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 320);
	ctx.f4.f64 = double(temp.f32);
	// lfs f12,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f2,f4,f6
	ctx.f2.f64 = double(float(ctx.f4.f64 * ctx.f6.f64));
	// lfs f11,-4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -4);
	ctx.f11.f64 = double(temp.f32);
	// fadds f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 + f0.f64));
	// lfs f3,324(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 324);
	ctx.f3.f64 = double(temp.f32);
	// fadds f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 + f0.f64));
	// lfs f1,328(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 328);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f12,f3,f6
	ctx.f12.f64 = double(float(ctx.f3.f64 * ctx.f6.f64));
	// lfs f31,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f31.f64 = double(temp.f32);
	// fmuls f9,f6,f1
	ctx.f9.f64 = double(float(ctx.f6.f64 * ctx.f1.f64));
	// lfs f30,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	f30.f64 = double(temp.f32);
	// fadds f31,f0,f31
	f31.f64 = double(float(f0.f64 + f31.f64));
	// fadds f30,f30,f0
	f30.f64 = double(float(f30.f64 + f0.f64));
	// lfs f5,584(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 584);
	ctx.f5.f64 = double(temp.f32);
	// lfs f26,400(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 400);
	f26.f64 = double(temp.f32);
	// fmadds f7,f5,f8,f7
	ctx.f7.f64 = double(float(std::fma(ctx.f5.f64, ctx.f8.f64, ctx.f7.f64)));
	// lfs f27,316(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 316);
	f27.f64 = double(temp.f32);
	// fmuls f26,f13,f26
	f26.f64 = double(float(ctx.f13.f64 * f26.f64));
	// lfs f24,384(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 384);
	f24.f64 = double(temp.f32);
	// lfs f29,332(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 332);
	f29.f64 = double(temp.f32);
	// fmuls f28,f5,f10
	f28.f64 = double(float(ctx.f5.f64 * ctx.f10.f64));
	// lfs f18,336(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 336);
	f18.f64 = double(temp.f32);
	// fmadds f2,f5,f11,f2
	ctx.f2.f64 = double(float(std::fma(ctx.f5.f64, ctx.f11.f64, ctx.f2.f64)));
	// lfs f23,388(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 388);
	f23.f64 = double(temp.f32);
	// lfs f22,392(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 392);
	f22.f64 = double(temp.f32);
	// lfs f20,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	f20.f64 = double(temp.f32);
	// fmadds f12,f5,f31,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f5.f64, f31.f64, ctx.f12.f64)));
	// lfs f25,576(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 576);
	f25.f64 = double(temp.f32);
	// fmadds f9,f5,f30,f9
	ctx.f9.f64 = double(float(std::fma(ctx.f5.f64, f30.f64, ctx.f9.f64)));
	// lfs f19,444(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 444);
	f19.f64 = double(temp.f32);
	// fadds f20,f20,f0
	f20.f64 = double(float(f20.f64 + f0.f64));
	// stfs f6,132(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fmadds f7,f27,f6,f7
	ctx.f7.f64 = double(float(std::fma(f27.f64, ctx.f6.f64, ctx.f7.f64)));
	// lfs f21,396(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 396);
	f21.f64 = double(temp.f32);
	// fmadds f26,f6,f18,f26
	f26.f64 = double(float(std::fma(ctx.f6.f64, f18.f64, f26.f64)));
	// lfs f17,448(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 448);
	f17.f64 = double(temp.f32);
	// stfs f19,140(r1)
	temp.f32 = float(f19.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// fmadds f28,f6,f29,f28
	f28.f64 = double(float(std::fma(ctx.f6.f64, f29.f64, f28.f64)));
	// lfs f6,572(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 572);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f2,f24,f13,f2
	ctx.f2.f64 = double(float(std::fma(f24.f64, ctx.f13.f64, ctx.f2.f64)));
	// lfs f24,16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	f24.f64 = double(temp.f32);
	// lfs f16,452(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 452);
	f16.f64 = double(temp.f32);
	// fadds f24,f24,f0
	f24.f64 = double(float(f24.f64 + f0.f64));
	// lfs f15,456(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 456);
	f15.f64 = double(temp.f32);
	// fmadds f12,f13,f23,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f13.f64, f23.f64, ctx.f12.f64)));
	// lfs f23,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	f23.f64 = double(temp.f32);
	// fmadds f9,f13,f22,f9
	ctx.f9.f64 = double(float(std::fma(ctx.f13.f64, f22.f64, ctx.f9.f64)));
	// lfs f22,20(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	f22.f64 = double(temp.f32);
	// stfs f4,92(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fdivs f6,f23,f6
	ctx.f6.f64 = double(float(f23.f64 / ctx.f6.f64));
	// fnmsubs f7,f19,f25,f7
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(f19.f64, f25.f64, ctx.f7.f64)));
	// lfs f19,516(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 516);
	f19.f64 = double(temp.f32);
	// stfs f18,136(r1)
	temp.f32 = float(f18.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fadds f22,f22,f0
	f22.f64 = double(float(f22.f64 + f0.f64));
	// stfs f27,128(r1)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmadds f26,f5,f20,f26
	f26.f64 = double(float(std::fma(ctx.f5.f64, f20.f64, f26.f64)));
	// stfs f19,100(r1)
	temp.f32 = float(f19.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmadds f28,f21,f13,f28
	f28.f64 = double(float(std::fma(f21.f64, ctx.f13.f64, f28.f64)));
	// stfs f24,80(r1)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fnmsubs f4,f17,f25,f2
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(f17.f64, f25.f64, ctx.f2.f64)));
	// stfd f0,144(r1)
	REX_STORE_U64(ctx.r1.u32 + 144, f0.u64);
	// stfs f3,104(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f14,460(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 460);
	f14.f64 = double(temp.f32);
	// fnmsubs f3,f16,f25,f12
	ctx.f3.f64 = double(float(rex::ppc::fnmsub(f16.f64, f25.f64, ctx.f12.f64)));
	// lfs f18,580(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 580);
	f18.f64 = double(temp.f32);
	// fnmsubs f2,f25,f15,f9
	ctx.f2.f64 = double(float(rex::ppc::fnmsub(f25.f64, f15.f64, ctx.f9.f64)));
	// lfs f27,508(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 508);
	f27.f64 = double(temp.f32);
	// lfs f21,512(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 512);
	f21.f64 = double(temp.f32);
	// lfs f19,520(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 520);
	f19.f64 = double(temp.f32);
	// lfs f23,524(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 524);
	f23.f64 = double(temp.f32);
	// lfs f24,464(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 464);
	f24.f64 = double(temp.f32);
	// lfs f0,528(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 528);
	f0.f64 = double(temp.f32);
	// stfs f1,112(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f10,124(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f30,116(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fnmsubs f1,f25,f14,f28
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(f25.f64, f14.f64, f28.f64)));
	// stfs f29,120(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmuls f10,f5,f22
	ctx.f10.f64 = double(float(ctx.f5.f64 * f22.f64));
	// stfs f11,88(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fnmsubs f2,f18,f19,f2
	ctx.f2.f64 = double(float(rex::ppc::fnmsub(f18.f64, f19.f64, ctx.f2.f64)));
	// lfs f11,404(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 404);
	ctx.f11.f64 = double(temp.f32);
	// fnmsubs f12,f18,f27,f7
	ctx.f12.f64 = double(float(rex::ppc::fnmsub(f18.f64, f27.f64, ctx.f7.f64)));
	// lfs f29,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	f29.f64 = double(temp.f32);
	// fmuls f9,f13,f11
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// stfs f0,100(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fnmsubs f11,f25,f24,f26
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(f25.f64, f24.f64, f26.f64)));
	// stfs f8,96(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fnmsubs f4,f21,f18,f4
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(f21.f64, f18.f64, ctx.f4.f64)));
	// lfs f8,408(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 408);
	ctx.f8.f64 = double(temp.f32);
	// fnmsubs f3,f18,f29,f3
	ctx.f3.f64 = double(float(rex::ppc::fnmsub(f18.f64, f29.f64, ctx.f3.f64)));
	// lfd f0,144(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 144);
	// lfs f19,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	f19.f64 = double(temp.f32);
	// fneg f0,f0
	f0.u64 = f0.u64 ^ 0x8000000000000000;
	// fnmsubs f1,f23,f18,f1
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(f23.f64, f18.f64, ctx.f1.f64)));
	// stfs f0,112(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmadds f13,f13,f8,f10
	ctx.f13.f64 = double(float(std::fma(ctx.f13.f64, ctx.f8.f64, ctx.f10.f64)));
	// lfs f8,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f8.f64 = double(temp.f32);
	// stfs f31,108(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fmuls f2,f2,f6
	ctx.f2.f64 = double(float(ctx.f2.f64 * ctx.f6.f64));
	// lfs f31,344(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 344);
	f31.f64 = double(temp.f32);
	// fmuls f12,f12,f6
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f6.f64));
	// fmadds f5,f5,f8,f9
	ctx.f5.f64 = double(float(std::fma(ctx.f5.f64, ctx.f8.f64, ctx.f9.f64)));
	// lfs f7,340(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 340);
	ctx.f7.f64 = double(temp.f32);
	// lfs f29,472(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 472);
	f29.f64 = double(temp.f32);
	// lfs f9,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f4,f4,f6
	ctx.f4.f64 = double(float(ctx.f4.f64 * ctx.f6.f64));
	// lfs f30,468(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 468);
	f30.f64 = double(temp.f32);
	// fmuls f3,f3,f6
	ctx.f3.f64 = double(float(ctx.f3.f64 * ctx.f6.f64));
	// lfs f23,92(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 92);
	f23.f64 = double(temp.f32);
	// stfs f9,388(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 388, temp.u32);
	// lfs f0,116(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	f0.f64 = double(temp.f32);
	// fmuls f1,f1,f6
	ctx.f1.f64 = double(float(ctx.f1.f64 * ctx.f6.f64));
	// stfs f24,116(r1)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// lfs f24,120(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	f24.f64 = double(temp.f32);
	// stfs f14,120(r1)
	temp.f32 = float(f14.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// lfs f14,124(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 124);
	f14.f64 = double(temp.f32);
	// stfs f1,124(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lfs f1,128(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f1.f64 = double(temp.f32);
	// stfs f1,380(r31)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 380, temp.u32);
	// lfs f1,132(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// lfs f10,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f13,f1,f31,f13
	ctx.f13.f64 = double(float(std::fma(ctx.f1.f64, f31.f64, ctx.f13.f64)));
	// lfs f21,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	f21.f64 = double(temp.f32);
	// stfs f10,320(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 320, temp.u32);
	// fmadds f10,f1,f7,f5
	ctx.f10.f64 = double(float(std::fma(ctx.f1.f64, ctx.f7.f64, ctx.f5.f64)));
	// fnmsubs f11,f18,f21,f11
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(f18.f64, f21.f64, ctx.f11.f64)));
	// lfs f26,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f26.f64 = double(temp.f32);
	// lfs f21,108(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 108);
	f21.f64 = double(temp.f32);
	// lfs f5,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f5.f64 = double(temp.f32);
	// stfs f0,328(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 328, temp.u32);
	// lfs f28,532(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 532);
	f28.f64 = double(temp.f32);
	// lfs f27,536(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 536);
	f27.f64 = double(temp.f32);
	// stfs f26,316(r31)
	temp.f32 = float(f26.f64);
	REX_STORE_U32(r31.u32 + 316, temp.u32);
	// fnmsubs f1,f25,f29,f13
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(f25.f64, f29.f64, ctx.f13.f64)));
	// lfs f13,140(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f13.f64 = double(temp.f32);
	// stfs f23,384(r31)
	temp.f32 = float(f23.f64);
	REX_STORE_U32(r31.u32 + 384, temp.u32);
	// stfs f21,324(r31)
	temp.f32 = float(f21.f64);
	REX_STORE_U32(r31.u32 + 324, temp.u32);
	// fnmsubs f0,f25,f30,f10
	f0.f64 = double(float(rex::ppc::fnmsub(f25.f64, f30.f64, ctx.f10.f64)));
	// stfs f19,392(r31)
	temp.f32 = float(f19.f64);
	REX_STORE_U32(r31.u32 + 392, temp.u32);
	// fmuls f9,f11,f6
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f6.f64));
	// stfs f24,396(r31)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(r31.u32 + 396, temp.u32);
	// stfs f14,332(r31)
	temp.f32 = float(f14.f64);
	REX_STORE_U32(r31.u32 + 332, temp.u32);
	// stfs f5,400(r31)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r31.u32 + 400, temp.u32);
	// stfs f20,336(r31)
	temp.f32 = float(f20.f64);
	REX_STORE_U32(r31.u32 + 336, temp.u32);
	// stfs f7,404(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 404, temp.u32);
	// stfs f8,340(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 340, temp.u32);
	// stfs f31,408(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 408, temp.u32);
	// stfs f22,344(r31)
	temp.f32 = float(f22.f64);
	REX_STORE_U32(r31.u32 + 344, temp.u32);
	// stfs f13,508(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 508, temp.u32);
	// stfs f12,444(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 444, temp.u32);
	// stfs f17,512(r31)
	temp.f32 = float(f17.f64);
	REX_STORE_U32(r31.u32 + 512, temp.u32);
	// stfs f4,448(r31)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r31.u32 + 448, temp.u32);
	// stfs f16,516(r31)
	temp.f32 = float(f16.f64);
	REX_STORE_U32(r31.u32 + 516, temp.u32);
	// stfs f3,452(r31)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r31.u32 + 452, temp.u32);
	// stfs f15,520(r31)
	temp.f32 = float(f15.f64);
	REX_STORE_U32(r31.u32 + 520, temp.u32);
	// fnmsubs f10,f18,f28,f0
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(f18.f64, f28.f64, f0.f64)));
	// lfs f7,124(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f7.f64 = double(temp.f32);
	// fnmsubs f11,f18,f27,f1
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(f18.f64, f27.f64, ctx.f1.f64)));
	// lfs f8,120(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f8.f64 = double(temp.f32);
	// lfs f5,116(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f5.f64 = double(temp.f32);
	// stfs f2,456(r31)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(r31.u32 + 456, temp.u32);
	// stfs f8,524(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 524, temp.u32);
	// stfs f7,460(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 460, temp.u32);
	// stfs f5,528(r31)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r31.u32 + 528, temp.u32);
	// stfs f9,464(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 464, temp.u32);
	// stfs f30,532(r31)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r31.u32 + 532, temp.u32);
	// stfs f29,536(r31)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(r31.u32 + 536, temp.u32);
	// fmuls f13,f10,f6
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f6.f64));
	// stfs f13,468(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 468, temp.u32);
	// fmuls f0,f11,f6
	f0.f64 = double(float(ctx.f11.f64 * ctx.f6.f64));
	// stfs f0,472(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 472, temp.u32);
	// lfs f1,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f1.f64 = double(temp.f32);
	// stfs f12,4(r10)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// stfs f4,8(r10)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// stfs f2,16(r10)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r10.u32 + 16, temp.u32);
	// stfs f7,20(r10)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r10.u32 + 20, temp.u32);
	// stfs f9,24(r10)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r10.u32 + 24, temp.u32);
	// stfs f13,28(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 28, temp.u32);
	// stfsx f3,r11,r9
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r11.u32 + ctx.r9.u32, temp.u32);
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// stfsu f0,32(r10)
	ea = 32 + ctx.r10.u32;
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// fmr f0,f1
	f0.f64 = ctx.f1.f64;
	// stfs f1,80(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// bdnz 0x82b15368
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B15368;
	// stfs f1,-6152(r8)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r8.u32 + -6152, temp.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// addi r12,r1,-80
	r12.s64 = ctx.r1.s64 + -80;
	// bl 0x82a95b5c
	// b 0x82a90f54
	return;
loc_82B1567C:
	// li r27,0
	r27.s64 = 0;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// ble cr6,0x82b159cc
	if (!cr6.gt) goto loc_82B159CC;
	// subf r4,r28,r29
	ctx.r4.u64 = r29.u64 - r28.u64;
	// lis r29,-31966
	r29.s64 = -2094923776;
	// rlwinm r3,r30,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r25,r28
	r25.u64 = r28.u64;
	// addi r11,r31,316
	r11.s64 = r31.s64 + 316;
	// add r24,r3,r28
	r24.u64 = ctx.r3.u64 + r28.u64;
	// lfs f0,-6152(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + -6152);
	f0.f64 = double(temp.f32);
loc_82B156A4:
	// lhz r10,36(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 36);
	// slw r9,r23,r27
	ctx.r9.u64 = r27.u8 & 0x20 ? 0 : (r23.u32 << (r27.u8 & 0x3F));
	// and r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 & ctx.r10.u64;
	// add r10,r4,r25
	ctx.r10.u64 = ctx.r4.u64 + r25.u64;
	// mr r9,r25
	ctx.r9.u64 = r25.u64;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne cr6,0x82b15740
	if (!cr6.eq) goto loc_82B15740;
	// rlwinm r6,r30,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r7,r26,30,2,31
	ctx.r7.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwinm r8,r30,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// add r6,r30,r6
	ctx.r6.u64 = r30.u64 + ctx.r6.u64;
	// rlwinm r5,r30,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq cr6,0x82b15718
	if (cr6.eq) goto loc_82B15718;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// rlwinm r7,r6,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r6,r5,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
loc_82B156EC:
	// lfs f13,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r9)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// lfsx f12,r10,r3
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	ctx.f12.f64 = double(temp.f32);
	// stfsx f12,r9,r3
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r9.u32 + ctx.r3.u32, temp.u32);
	// lfsx f11,r10,r8
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	ctx.f11.f64 = double(temp.f32);
	// stfsx f11,r9,r8
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r9.u32 + ctx.r8.u32, temp.u32);
	// lfsx f10,r10,r7
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	ctx.f10.f64 = double(temp.f32);
	// add r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 + ctx.r6.u64;
	// stfsx f10,r9,r7
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r9.u32 + ctx.r7.u32, temp.u32);
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
	// bdnz 0x82b156ec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B156EC;
loc_82B15718:
	// clrlwi r8,r26,30
	ctx.r8.u64 = r26.u32 & 0x3;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82b159b0
	if (cr6.eq) goto loc_82B159B0;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// subf r9,r3,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r3.u64;
	// subf r10,r3,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r3.u64;
loc_82B15730:
	// lfsux f13,r10,r3
	ctx.fpscr.disableFlushMode();
	ea = ctx.r10.u32 + ctx.r3.u32;
	temp.u32 = REX_LOAD_U32(ea);
	ctx.f13.f64 = double(temp.f32);
	ctx.r10.u32 = ea;
	// stfsux f13,r9,r3
	temp.f32 = float(ctx.f13.f64);
	ea = ctx.r9.u32 + ctx.r3.u32;
	REX_STORE_U32(ea, temp.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82b15730
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B15730;
	// b 0x82b159b0
	goto loc_82B159B0;
loc_82B15740:
	// li r5,0
	ctx.r5.s64 = 0;
	// cmpwi cr6,r26,4
	cr6.compare<int32_t>(r26.s32, 4, xer);
	// blt cr6,0x82b15924
	if (cr6.lt) goto loc_82B15924;
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r26,-4
	ctx.r9.s64 = r26.s64 + -4;
	// add r10,r30,r10
	ctx.r10.u64 = r30.u64 + ctx.r10.u64;
	// rlwinm r9,r9,30,2,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwinm r8,r30,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r5,r9,1
	ctx.r5.s64 = ctx.r9.s64 + 1;
	// add r7,r10,r27
	ctx.r7.u64 = ctx.r10.u64 + r27.u64;
	// add r6,r8,r27
	ctx.r6.u64 = ctx.r8.u64 + r27.u64;
	// rlwinm r9,r7,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r6,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// add r7,r9,r28
	ctx.r7.u64 = ctx.r9.u64 + r28.u64;
	// rlwinm r6,r30,4,0,27
	ctx.r6.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 4) & 0xFFFFFFF0;
	// mr r10,r25
	ctx.r10.u64 = r25.u64;
	// add r8,r8,r28
	ctx.r8.u64 = ctx.r8.u64 + r28.u64;
	// mr r9,r24
	ctx.r9.u64 = r24.u64;
	// rlwinm r5,r5,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
loc_82B15790:
	// lfs f13,592(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 592);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,64(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 64);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// lfsx f10,r4,r10
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + ctx.r10.u32);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,588(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 588);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f10,f0
	ctx.f8.f64 = double(float(ctx.f10.f64 + f0.f64));
	// lfs f7,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fneg f0,f0
	f0.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f6,584(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 584);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,576(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 576);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,128(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 128);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,580(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 580);
	ctx.f3.f64 = double(temp.f32);
	// lfs f1,572(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 572);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,192(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 192);
	ctx.f2.f64 = double(temp.f32);
	// stfs f7,64(r11)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r11.u32 + 64, temp.u32);
	// fmadds f13,f9,f7,f11
	ctx.f13.f64 = double(float(std::fma(ctx.f9.f64, ctx.f7.f64, ctx.f11.f64)));
	// stfs f8,0(r11)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f4,192(r11)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r11.u32 + 192, temp.u32);
	// fmadds f12,f6,f8,f13
	ctx.f12.f64 = double(float(std::fma(ctx.f6.f64, ctx.f8.f64, ctx.f13.f64)));
	// fnmsubs f11,f5,f4,f12
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f5.f64, ctx.f4.f64, ctx.f12.f64)));
	// fnmsubs f10,f3,f2,f11
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f3.f64, ctx.f2.f64, ctx.f11.f64)));
	// fdivs f9,f10,f1
	ctx.f9.f64 = double(float(ctx.f10.f64 / ctx.f1.f64));
	// stfs f9,128(r11)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + 128, temp.u32);
	// stfs f9,0(r10)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfsx f2,r4,r9
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + ctx.r9.u32);
	ctx.f2.f64 = double(temp.f32);
	// lfs f13,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,584(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 584);
	ctx.f11.f64 = double(temp.f32);
	// lfs f9,576(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 576);
	ctx.f9.f64 = double(temp.f32);
	// lfs f7,592(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 592);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,64(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 64);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f5,f7,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f6.f64));
	// lfs f8,128(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 128);
	ctx.f8.f64 = double(temp.f32);
	// fadds f1,f2,f0
	ctx.f1.f64 = double(float(ctx.f2.f64 + f0.f64));
	// lfs f4,192(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 192);
	ctx.f4.f64 = double(temp.f32);
	// fneg f0,f0
	f0.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f3,588(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 588);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f12,f3,f13,f5
	ctx.f12.f64 = double(float(std::fma(ctx.f3.f64, ctx.f13.f64, ctx.f5.f64)));
	// fmadds f10,f11,f1,f12
	ctx.f10.f64 = double(float(std::fma(ctx.f11.f64, ctx.f1.f64, ctx.f12.f64)));
	// lfs f6,580(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 580);
	ctx.f6.f64 = double(temp.f32);
	// fnmsubs f7,f9,f8,f10
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, ctx.f8.f64, ctx.f10.f64)));
	// fnmsubs f5,f6,f4,f7
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, ctx.f4.f64, ctx.f7.f64)));
	// lfs f4,572(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 572);
	ctx.f4.f64 = double(temp.f32);
	// fdivs f3,f5,f4
	ctx.f3.f64 = double(float(ctx.f5.f64 / ctx.f4.f64));
	// stfs f13,64(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 64, temp.u32);
	// stfs f1,0(r11)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f3,128(r11)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r11.u32 + 128, temp.u32);
	// stfs f8,192(r11)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r11.u32 + 192, temp.u32);
	// stfs f3,0(r9)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// lfsx f12,r4,r8
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + ctx.r8.u32);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f5,584(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 584);
	ctx.f5.f64 = double(temp.f32);
	// lfs f3,576(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 576);
	ctx.f3.f64 = double(temp.f32);
	// lfs f1,128(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 128);
	ctx.f1.f64 = double(temp.f32);
	// lfs f9,592(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 592);
	ctx.f9.f64 = double(temp.f32);
	// lfs f13,192(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 192);
	ctx.f13.f64 = double(temp.f32);
	// lfs f7,588(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 588);
	ctx.f7.f64 = double(temp.f32);
	// lfs f2,64(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 64);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f8,f9,f2
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f2.f64));
	// fadds f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 + f0.f64));
	// lfs f12,580(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 580);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f6,f7,f11,f8
	ctx.f6.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f8.f64)));
	// lfs f8,572(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 572);
	ctx.f8.f64 = double(temp.f32);
	// stfs f11,64(r11)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + 64, temp.u32);
	// fneg f0,f0
	f0.u64 = f0.u64 ^ 0x8000000000000000;
	// fmadds f4,f5,f10,f6
	ctx.f4.f64 = double(float(std::fma(ctx.f5.f64, ctx.f10.f64, ctx.f6.f64)));
	// stfs f10,0(r11)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f1,192(r11)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r11.u32 + 192, temp.u32);
	// fnmsubs f2,f3,f1,f4
	ctx.f2.f64 = double(float(rex::ppc::fnmsub(ctx.f3.f64, ctx.f1.f64, ctx.f4.f64)));
	// fnmsubs f9,f12,f13,f2
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, ctx.f13.f64, ctx.f2.f64)));
	// fdivs f7,f9,f8
	ctx.f7.f64 = double(float(ctx.f9.f64 / ctx.f8.f64));
	// stfs f7,128(r11)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r11.u32 + 128, temp.u32);
	// stfs f7,0(r8)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// lfsx f6,r4,r7
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + ctx.r7.u32);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,588(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 588);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,592(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 592);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,64(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 64);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f1,f3,f2
	ctx.f1.f64 = double(float(ctx.f3.f64 * ctx.f2.f64));
	// lfs f13,128(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 128);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f6,f0
	ctx.f12.f64 = double(float(ctx.f6.f64 + f0.f64));
	// fmadds f11,f5,f4,f1
	ctx.f11.f64 = double(float(std::fma(ctx.f5.f64, ctx.f4.f64, ctx.f1.f64)));
	// lfs f10,584(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 584);
	ctx.f10.f64 = double(temp.f32);
	// fneg f0,f0
	f0.u64 = f0.u64 ^ 0x8000000000000000;
	// fmadds f9,f10,f12,f11
	ctx.f9.f64 = double(float(std::fma(ctx.f10.f64, ctx.f12.f64, ctx.f11.f64)));
	// lfs f8,576(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 576);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,580(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 580);
	ctx.f7.f64 = double(temp.f32);
	// add r10,r6,r10
	ctx.r10.u64 = ctx.r6.u64 + ctx.r10.u64;
	// lfs f5,572(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 572);
	ctx.f5.f64 = double(temp.f32);
	// add r9,r6,r9
	ctx.r9.u64 = ctx.r6.u64 + ctx.r9.u64;
	// stfs f4,64(r11)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r11.u32 + 64, temp.u32);
	// add r8,r6,r8
	ctx.r8.u64 = ctx.r6.u64 + ctx.r8.u64;
	// lfs f6,192(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 192);
	ctx.f6.f64 = double(temp.f32);
	// stfs f12,0(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f13,192(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 192, temp.u32);
	// fnmsubs f4,f8,f13,f9
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f8.f64, ctx.f13.f64, ctx.f9.f64)));
	// fnmsubs f3,f7,f6,f4
	ctx.f3.f64 = double(float(rex::ppc::fnmsub(ctx.f7.f64, ctx.f6.f64, ctx.f4.f64)));
	// fdivs f2,f3,f5
	ctx.f2.f64 = double(float(ctx.f3.f64 / ctx.f5.f64));
	// stfs f2,128(r11)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(r11.u32 + 128, temp.u32);
	// stfs f2,0(r7)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// add r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 + ctx.r7.u64;
	// bdnz 0x82b15790
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B15790;
loc_82B15924:
	// cmplw cr6,r5,r26
	cr6.compare<uint32_t>(ctx.r5.u32, r26.u32, xer);
	// bge cr6,0x82b159b0
	if (!cr6.lt) goto loc_82B159B0;
	// mullw r10,r5,r30
	ctx.r10.s64 = int64_t(ctx.r5.s32) * int64_t(r30.s32);
	// add r10,r10,r27
	ctx.r10.u64 = ctx.r10.u64 + r27.u64;
	// subf r9,r5,r26
	ctx.r9.u64 = r26.u64 - ctx.r5.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + r28.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82B15944:
	// lfsx f13,r4,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + f0.f64));
	// lfs f11,584(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 584);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,592(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 592);
	ctx.f10.f64 = double(temp.f32);
	// fneg f0,f0
	f0.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f9,64(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 64);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,588(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 588);
	ctx.f8.f64 = double(temp.f32);
	// lfs f6,576(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 576);
	ctx.f6.f64 = double(temp.f32);
	// lfs f4,580(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 580);
	ctx.f4.f64 = double(temp.f32);
	// lfs f2,572(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 572);
	ctx.f2.f64 = double(temp.f32);
	// lfs f7,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// stfs f12,0(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// lfs f5,128(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 128);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f1,f11,f12
	ctx.f1.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// lfs f3,192(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 192);
	ctx.f3.f64 = double(temp.f32);
	// stfs f7,64(r11)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r11.u32 + 64, temp.u32);
	// stfs f5,192(r11)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r11.u32 + 192, temp.u32);
	// stfs f0,-6152(r29)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r29.u32 + -6152, temp.u32);
	// fmadds f13,f10,f9,f1
	ctx.f13.f64 = double(float(std::fma(ctx.f10.f64, ctx.f9.f64, ctx.f1.f64)));
	// fmadds f12,f8,f7,f13
	ctx.f12.f64 = double(float(std::fma(ctx.f8.f64, ctx.f7.f64, ctx.f13.f64)));
	// fnmsubs f11,f6,f5,f12
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, ctx.f5.f64, ctx.f12.f64)));
	// fnmsubs f10,f4,f3,f11
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f4.f64, ctx.f3.f64, ctx.f11.f64)));
	// fdivs f9,f10,f2
	ctx.f9.f64 = double(float(ctx.f10.f64 / ctx.f2.f64));
	// stfs f9,128(r11)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + 128, temp.u32);
	// stfs f9,0(r10)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// bdnz 0x82b15944
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B15944;
loc_82B159B0:
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r25,r25,4
	r25.s64 = r25.s64 + 4;
	// addi r24,r24,4
	r24.s64 = r24.s64 + 4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmpw cr6,r27,r30
	cr6.compare<int32_t>(r27.s32, r30.s32, xer);
	// blt cr6,0x82b156a4
	if (cr6.lt) goto loc_82B156A4;
	// stfs f0,-6152(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r29.u32 + -6152, temp.u32);
loc_82B159CC:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// addi r12,r1,-80
	r12.s64 = ctx.r1.s64 + -80;
	// bl 0x82a95b5c
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_82C1F958) {
	REX_FUNC_PROLOGUE();
	// clrlwi r5,r5,16
	ctx.r5.u64 = ctx.r5.u32 & 0xFFFF;
	// clrlwi r4,r4,16
	ctx.r4.u64 = ctx.r4.u32 & 0xFFFF;
	// b 0x82c1da10
	sub_82C1DA10(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82C690D0) {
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
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// lwz r3,124(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 124);
	// bl 0x82c6e1e0
	sub_82C6E1E0(ctx, base);
	// lwz r11,112(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 112);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r10,r11,940
	ctx.r10.s64 = r11.s64 + 940;
	// lwz r11,952(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 952);
	// lwz r9,4224(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4224);
	// subf r8,r3,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r3.u64;
	// stw r8,4224(r11)
	REX_STORE_U32(r11.u32 + 4224, ctx.r8.u32);
	// rotlwi r11,r8,0
	r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lwz r7,12(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r9,4228(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 4228);
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, xer);
	// bge cr6,0x82c69120
	if (!cr6.lt) goto loc_82C69120;
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
loc_82C69120:
	// lwz r10,12(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// addi r3,r24,116
	ctx.r3.s64 = r24.s64 + 116;
	// stw r11,4228(r10)
	REX_STORE_U32(ctx.r10.u32 + 4228, r11.u32);
	// lwz r9,116(r24)
	ctx.r9.u64 = REX_LOAD_U32(r24.u32 + 116);
	// lwz r8,248(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 248);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r7,r3,0,28,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82c69180
	if (cr6.eq) goto loc_82C69180;
	// lwz r11,112(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 112);
	// addi r10,r11,940
	ctx.r10.s64 = r11.s64 + 940;
	// lwz r11,952(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 952);
	// lwz r9,4208(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4208);
	// subf r8,r30,r9
	ctx.r8.u64 = ctx.r9.u64 - r30.u64;
	// stw r8,4208(r11)
	REX_STORE_U32(r11.u32 + 4208, ctx.r8.u32);
	// rotlwi r11,r8,0
	r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lwz r7,12(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r9,4212(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 4212);
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, xer);
	// bge cr6,0x82c69178
	if (!cr6.lt) goto loc_82C69178;
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
loc_82C69178:
	// lwz r10,12(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// stw r11,4212(r10)
	REX_STORE_U32(ctx.r10.u32 + 4212, r11.u32);
loc_82C69180:
	// lwz r28,96(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82c69298
	if (cr6.eq) goto loc_82C69298;
	// addi r31,r24,796
	r31.s64 = r24.s64 + 796;
	// mr r27,r30
	r27.u64 = r30.u64;
	// lis r26,-31961
	r26.s64 = -2094596096;
loc_82C69198:
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lhz r25,0(r28)
	r25.u64 = REX_LOAD_U16(r28.u32 + 0);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82c69274
	if (cr6.gt) goto loc_82C69274;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r8,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// bne cr6,0x82c691d0
	if (!cr6.eq) goto loc_82C691D0;
	// li r11,0
	r11.s64 = 0;
	// b 0x82c691d8
	goto loc_82C691D8;
loc_82C691D0:
	// subf r11,r11,r9
	r11.u64 = ctx.r9.u64 - r11.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
loc_82C691D8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c69274
	if (!cr6.lt) goto loc_82C69274;
	// lwz r3,13460(r26)
	ctx.r3.u64 = REX_LOAD_U32(r26.u32 + 13460);
	// rlwinm r29,r10,2,0,29
	r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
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
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82c6922c
	if (cr6.eq) goto loc_82C6922C;
	// addi r9,r3,-4
	ctx.r9.s64 = ctx.r3.s64 + -4;
loc_82C69218:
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
	// bne cr6,0x82c69218
	if (!cr6.eq) goto loc_82C69218;
loc_82C6922C:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c6924c
	if (cr6.eq) goto loc_82C6924C;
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
loc_82C6924C:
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
	// srawi r7,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 2;
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r11,r30
	ctx.r6.u64 = r11.u64 + r30.u64;
	// stw r6,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r6.u32);
loc_82C69274:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addic. r27,r27,-1
	xer.ca = r27.u32 > 0;
	r27.s64 = r27.s64 + -1;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// stw r25,0(r11)
	REX_STORE_U32(r11.u32 + 0, r25.u32);
	// lwz r10,128(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r9,r11,4
	ctx.r9.s64 = r11.s64 + 4;
	// add r28,r10,r28
	r28.u64 = ctx.r10.u64 + r28.u64;
	// stw r9,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r9.u32);
	// bne 0x82c69198
	if (!cr0.eq) goto loc_82C69198;
loc_82C69298:
	// lwz r3,124(r24)
	ctx.r3.u64 = REX_LOAD_U32(r24.u32 + 124);
	// bl 0x82c6e0e0
	sub_82C6E0E0(ctx, base);
	// lwz r11,1056(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 1056);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c692b4
	if (cr6.eq) goto loc_82C692B4;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
loc_82C692B4:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82C9BC00) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// addi r12,r1,-24
	r12.s64 = ctx.r1.s64 + -24;
	// bl 0x82a95b1c
	// lwz r11,308(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 308);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c9be28
	if (cr6.eq) goto loc_82C9BE28;
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// lwz r9,60(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82c9be28
	if (cr6.eq) goto loc_82C9BE28;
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
	// lfs f6,368(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 368);
	ctx.f6.f64 = double(temp.f32);
	// lfs f8,188(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 188);
	ctx.f8.f64 = double(temp.f32);
	// lis r31,-32256
	r31.s64 = -2113929216;
	// lfs f9,176(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 176);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f5,f6,f8
	ctx.f5.f64 = double(float(ctx.f6.f64 * ctx.f8.f64));
	// lfs f3,360(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 360);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f7,f9,f12
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// lfs f30,172(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 172);
	f30.f64 = double(temp.f32);
	// fmuls f1,f3,f9
	ctx.f1.f64 = double(float(ctx.f3.f64 * ctx.f9.f64));
	// fmuls f29,f30,f3
	f29.f64 = double(float(f30.f64 * ctx.f3.f64));
	// lfs f25,168(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 168);
	f25.f64 = double(temp.f32);
	// fmuls f27,f30,f6
	f27.f64 = double(float(f30.f64 * ctx.f6.f64));
	// lfs f4,364(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 364);
	ctx.f4.f64 = double(temp.f32);
	// lfs f24,164(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 164);
	f24.f64 = double(temp.f32);
	// fmuls f23,f25,f6
	f23.f64 = double(float(f25.f64 * ctx.f6.f64));
	// lfs f0,26152(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 26152);
	f0.f64 = double(temp.f32);
	// fmuls f21,f24,f4
	f21.f64 = double(float(f24.f64 * ctx.f4.f64));
	// fmsubs f20,f12,f12,f0
	f20.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, -f0.f64)));
	// lfs f28,184(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 184);
	f28.f64 = double(temp.f32);
	// fmadds f10,f6,f9,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f6.f64, ctx.f9.f64, ctx.f10.f64)));
	// lfs f0,26148(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 26148);
	f0.f64 = double(temp.f32);
	// fmr f26,f4
	f26.f64 = ctx.f4.f64;
	// lis r30,-32256
	r30.s64 = -2113929216;
	// fmadds f5,f11,f3,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f11.f64, ctx.f3.f64, ctx.f5.f64)));
	// addi r10,r11,348
	ctx.r10.s64 = r11.s64 + 348;
	// fmadds f7,f3,f8,f7
	ctx.f7.f64 = double(float(std::fma(ctx.f3.f64, ctx.f8.f64, ctx.f7.f64)));
	// lfs f19,348(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 348);
	f19.f64 = double(temp.f32);
	// fmsubs f1,f8,f12,f1
	ctx.f1.f64 = double(float(std::fma(ctx.f8.f64, ctx.f12.f64, -ctx.f1.f64)));
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// fmsubs f29,f24,f6,f29
	f29.f64 = double(float(std::fma(f24.f64, ctx.f6.f64, -f29.f64)));
	// lfs f18,352(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 352);
	f18.f64 = double(temp.f32);
	// fmadds f27,f24,f3,f27
	f27.f64 = double(float(std::fma(f24.f64, ctx.f3.f64, f27.f64)));
	// lfs f13,3840(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// fmr f2,f3
	ctx.f2.f64 = ctx.f3.f64;
	// lfs f17,356(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 356);
	f17.f64 = double(temp.f32);
	// fmr f31,f6
	f31.f64 = ctx.f6.f64;
	// addi r9,r3,164
	ctx.r9.s64 = ctx.r3.s64 + 164;
	// fmuls f24,f24,f20
	f24.f64 = double(float(f24.f64 * f20.f64));
	// li r10,9
	ctx.r10.s64 = 9;
	// fmadds f10,f8,f4,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f8.f64, ctx.f4.f64, ctx.f10.f64)));
	// fmsubs f8,f30,f4,f23
	ctx.f8.f64 = double(float(std::fma(f30.f64, ctx.f4.f64, -f23.f64)));
	// fmadds f5,f12,f28,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f12.f64, f28.f64, ctx.f5.f64)));
	// fmadds f7,f28,f4,f7
	ctx.f7.f64 = double(float(std::fma(f28.f64, ctx.f4.f64, ctx.f7.f64)));
	// fmsubs f23,f25,f3,f21
	f23.f64 = double(float(std::fma(f25.f64, ctx.f3.f64, -f21.f64)));
	// fmuls f12,f25,f20
	ctx.f12.f64 = double(float(f25.f64 * f20.f64));
	// fmadds f27,f25,f4,f27
	f27.f64 = double(float(std::fma(f25.f64, ctx.f4.f64, f27.f64)));
	// fmuls f29,f29,f22
	f29.f64 = double(float(f29.f64 * f22.f64));
	// fmuls f30,f30,f20
	f30.f64 = double(float(f30.f64 * f20.f64));
	// fnmsubs f3,f3,f28,f10
	ctx.f3.f64 = double(float(rex::ppc::fnmsub(ctx.f3.f64, f28.f64, ctx.f10.f64)));
	// fmuls f10,f8,f22
	ctx.f10.f64 = double(float(ctx.f8.f64 * f22.f64));
	// fnmsubs f5,f9,f4,f5
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, ctx.f4.f64, ctx.f5.f64)));
	// fnmsubs f4,f11,f4,f1
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, ctx.f4.f64, ctx.f1.f64)));
	// fnmsubs f1,f11,f6,f7
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, ctx.f6.f64, ctx.f7.f64)));
	// fmuls f8,f23,f22
	ctx.f8.f64 = double(float(f23.f64 * f22.f64));
	// fmuls f11,f26,f27
	ctx.f11.f64 = double(float(f26.f64 * f27.f64));
	// fadds f12,f12,f29
	ctx.f12.f64 = double(float(ctx.f12.f64 + f29.f64));
	// fmuls f7,f27,f2
	ctx.f7.f64 = double(float(f27.f64 * ctx.f2.f64));
	// fmuls f2,f27,f6
	ctx.f2.f64 = double(float(f27.f64 * ctx.f6.f64));
	// fmuls f9,f3,f3
	ctx.f9.f64 = double(float(ctx.f3.f64 * ctx.f3.f64));
	// fadds f10,f24,f10
	ctx.f10.f64 = double(float(f24.f64 + ctx.f10.f64));
	// fmuls f31,f5,f5
	f31.f64 = double(float(ctx.f5.f64 * ctx.f5.f64));
	// fnmsubs f6,f6,f28,f4
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, f28.f64, ctx.f4.f64)));
	// fadds f8,f30,f8
	ctx.f8.f64 = double(float(f30.f64 + ctx.f8.f64));
	// fmuls f30,f3,f1
	f30.f64 = double(float(ctx.f3.f64 * ctx.f1.f64));
	// fadds f4,f12,f11
	ctx.f4.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// fmuls f11,f9,f0
	ctx.f11.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fadds f12,f10,f7
	ctx.f12.f64 = double(float(ctx.f10.f64 + ctx.f7.f64));
	// fmuls f9,f31,f0
	ctx.f9.f64 = double(float(f31.f64 * f0.f64));
	// fadds f8,f8,f2
	ctx.f8.f64 = double(float(ctx.f8.f64 + ctx.f2.f64));
	// fmuls f2,f30,f0
	ctx.f2.f64 = double(float(f30.f64 * f0.f64));
	// fmuls f10,f4,f0
	ctx.f10.f64 = double(float(ctx.f4.f64 * f0.f64));
	// fsubs f7,f13,f11
	ctx.f7.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// fsubs f4,f7,f9
	ctx.f4.f64 = double(float(ctx.f7.f64 - ctx.f9.f64));
	// stfs f4,-192(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + -192, temp.u32);
	// fmuls f7,f6,f5
	ctx.f7.f64 = double(float(ctx.f6.f64 * ctx.f5.f64));
	// fmuls f4,f5,f1
	ctx.f4.f64 = double(float(ctx.f5.f64 * ctx.f1.f64));
	// fmuls f30,f1,f1
	f30.f64 = double(float(ctx.f1.f64 * ctx.f1.f64));
	// addi r11,r3,64
	r11.s64 = ctx.r3.s64 + 64;
	// fmuls f31,f6,f3
	f31.f64 = double(float(ctx.f6.f64 * ctx.f3.f64));
	// addi r9,r1,-196
	ctx.r9.s64 = ctx.r1.s64 + -196;
	// fmuls f1,f6,f1
	ctx.f1.f64 = double(float(ctx.f6.f64 * ctx.f1.f64));
	// addi r8,r11,-4
	ctx.r8.s64 = r11.s64 + -4;
	// fmuls f3,f5,f3
	ctx.f3.f64 = double(float(ctx.f5.f64 * ctx.f3.f64));
	// fmuls f6,f12,f0
	ctx.f6.f64 = double(float(ctx.f12.f64 * f0.f64));
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmuls f5,f8,f0
	ctx.f5.f64 = double(float(ctx.f8.f64 * f0.f64));
	// fadds f12,f18,f10
	ctx.f12.f64 = double(float(f18.f64 + ctx.f10.f64));
	// fmuls f10,f7,f0
	ctx.f10.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fmuls f8,f4,f0
	ctx.f8.f64 = double(float(ctx.f4.f64 * f0.f64));
	// fnmsubs f4,f30,f0,f13
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(f30.f64, f0.f64, ctx.f13.f64)));
	// fmuls f7,f31,f0
	ctx.f7.f64 = double(float(f31.f64 * f0.f64));
	// fmuls f1,f1,f0
	ctx.f1.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fmuls f3,f3,f0
	ctx.f3.f64 = double(float(ctx.f3.f64 * f0.f64));
	// fadds f13,f6,f19
	ctx.f13.f64 = double(float(ctx.f6.f64 + f19.f64));
	// fadds f0,f17,f5
	f0.f64 = double(float(f17.f64 + ctx.f5.f64));
	// fsubs f6,f2,f10
	ctx.f6.f64 = double(float(ctx.f2.f64 - ctx.f10.f64));
	// stfs f6,-188(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + -188, temp.u32);
	// fadds f5,f10,f2
	ctx.f5.f64 = double(float(ctx.f10.f64 + ctx.f2.f64));
	// stfs f5,-180(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + -180, temp.u32);
	// fsubs f10,f4,f9
	ctx.f10.f64 = double(float(ctx.f4.f64 - ctx.f9.f64));
	// stfs f10,-176(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + -176, temp.u32);
	// fadds f2,f7,f8
	ctx.f2.f64 = double(float(ctx.f7.f64 + ctx.f8.f64));
	// stfs f2,-184(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + -184, temp.u32);
	// fsubs f9,f8,f7
	ctx.f9.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// stfs f9,-168(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + -168, temp.u32);
	// fsubs f8,f3,f1
	ctx.f8.f64 = double(float(ctx.f3.f64 - ctx.f1.f64));
	// stfs f8,-172(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + -172, temp.u32);
	// fadds f7,f1,f3
	ctx.f7.f64 = double(float(ctx.f1.f64 + ctx.f3.f64));
	// stfs f7,-164(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + -164, temp.u32);
	// fsubs f6,f4,f11
	ctx.f6.f64 = double(float(ctx.f4.f64 - ctx.f11.f64));
	// stfs f6,-160(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + -160, temp.u32);
loc_82C9BE04:
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82c9be04
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C9BE04;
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
loc_82C9BE28:
	// extsw r10,r6
	ctx.r10.s64 = ctx.r6.s32;
	// lfs f0,384(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 384);
	f0.f64 = double(temp.f32);
	// extsw r11,r5
	r11.s64 = ctx.r5.s32;
	// lfs f13,388(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 388);
	ctx.f13.f64 = double(temp.f32);
	// std r10,-208(r1)
	REX_STORE_U64(ctx.r1.u32 + -208, ctx.r10.u64);
	// lfd f5,-208(r1)
	ctx.f5.u64 = REX_LOAD_U64(ctx.r1.u32 + -208);
	// extsw r9,r4
	ctx.r9.s64 = ctx.r4.s32;
	// std r11,-216(r1)
	REX_STORE_U64(ctx.r1.u32 + -216, r11.u64);
	// lfd f8,-216(r1)
	ctx.f8.u64 = REX_LOAD_U64(ctx.r1.u32 + -216);
	// fcfid f6,f8
	ctx.f6.f64 = double(ctx.f8.s64);
	// std r9,-224(r1)
	REX_STORE_U64(ctx.r1.u32 + -224, ctx.r9.u64);
	// fcfid f4,f5
	ctx.f4.f64 = double(ctx.f5.s64);
	// frsp f6,f6
	ctx.f6.f64 = double(float(ctx.f6.f64));
	// lfs f12,68(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 68);
	ctx.f12.f64 = double(temp.f32);
	// lfs f3,92(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 92);
	ctx.f3.f64 = double(temp.f32);
	// addi r11,r3,64
	r11.s64 = ctx.r3.s64 + 64;
	// lfs f9,80(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 80);
	ctx.f9.f64 = double(temp.f32);
	// lfs f1,72(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 72);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,380(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 380);
	ctx.f2.f64 = double(temp.f32);
	// lfs f8,64(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 64);
	ctx.f8.f64 = double(temp.f32);
	// lfs f5,76(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 76);
	ctx.f5.f64 = double(temp.f32);
	// lfs f31,88(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 88);
	f31.f64 = double(temp.f32);
	// lfs f30,104(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 104);
	f30.f64 = double(temp.f32);
	// frsp f4,f4
	ctx.f4.f64 = double(float(ctx.f4.f64));
	// lfs f29,108(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 108);
	f29.f64 = double(temp.f32);
	// fmuls f0,f0,f6
	f0.f64 = double(float(f0.f64 * ctx.f6.f64));
	// lfd f11,-224(r1)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + -224);
	// fmuls f13,f13,f4
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f4.f64));
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// lfs f11,84(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 84);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmuls f9,f9,f0
	ctx.f9.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmuls f6,f3,f0
	ctx.f6.f64 = double(float(ctx.f3.f64 * f0.f64));
	// frsp f7,f10
	ctx.f7.f64 = double(float(ctx.f10.f64));
	// lfs f10,96(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 96);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f4,f1,f13,f12
	ctx.f4.f64 = double(float(std::fma(ctx.f1.f64, ctx.f13.f64, ctx.f12.f64)));
	// fmadds f3,f11,f13,f9
	ctx.f3.f64 = double(float(std::fma(ctx.f11.f64, ctx.f13.f64, ctx.f9.f64)));
	// fmadds f1,f10,f13,f6
	ctx.f1.f64 = double(float(std::fma(ctx.f10.f64, ctx.f13.f64, ctx.f6.f64)));
	// fmuls f2,f2,f7
	ctx.f2.f64 = double(float(ctx.f2.f64 * ctx.f7.f64));
	// lfs f7,100(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 100);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f0,f8,f2,f4
	f0.f64 = double(float(std::fma(ctx.f8.f64, ctx.f2.f64, ctx.f4.f64)));
	// fmadds f13,f5,f2,f3
	ctx.f13.f64 = double(float(std::fma(ctx.f5.f64, ctx.f2.f64, ctx.f3.f64)));
	// fmadds f12,f31,f2,f1
	ctx.f12.f64 = double(float(std::fma(f31.f64, ctx.f2.f64, ctx.f1.f64)));
	// fadds f11,f7,f0
	ctx.f11.f64 = double(float(ctx.f7.f64 + f0.f64));
	// stfs f11,0(r7)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// fadds f10,f30,f13
	ctx.f10.f64 = double(float(f30.f64 + ctx.f13.f64));
	// stfs f10,4(r7)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// fadds f9,f29,f12
	ctx.f9.f64 = double(float(f29.f64 + ctx.f12.f64));
	// stfs f9,8(r7)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r7.u32 + 8, temp.u32);
	// addi r12,r1,-24
	r12.s64 = ctx.r1.s64 + -24;
	// bl 0x82a95b68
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

DEFINE_REX_FUNC(sub_82CEE528) {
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
	// mr r30,r9
	r30.u64 = ctx.r9.u64;
	// lwz r9,32(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 32);
	// mr r29,r10
	r29.u64 = ctx.r10.u64;
	// lwz r10,32(r6)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + 32);
	// mr r31,r8
	r31.u64 = ctx.r8.u64;
	// or r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 | ctx.r9.u64;
	// mr r11,r6
	r11.u64 = ctx.r6.u64;
	// rlwinm r6,r8,0,26,27
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x30;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// stw r6,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r6.u32);
	// lwz r5,32(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 32);
	// cntlzw r10,r5
	ctx.r10.u64 = ctx.r5.u32 == 0 ? 32 : __builtin_clz(ctx.r5.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82cee580
	if (cr6.eq) goto loc_82CEE580;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r5,r11
	ctx.r5.u64 = r11.u64;
	// b 0x82cee5d4
	goto loc_82CEE5D4;
loc_82CEE580:
	// lwz r10,32(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 32);
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r8,r9,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne cr6,0x82cee5c8
	if (!cr6.eq) goto loc_82CEE5C8;
	// lfs f0,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,12(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f10,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// fabs f8,f11
	ctx.f8.u64 = ctx.f11.u64 & ~0x8000000000000000;
	// fabs f7,f9
	ctx.f7.u64 = ctx.f9.u64 & ~0x8000000000000000;
	// fcmpu cr6,f8,f7
	cr6.compare(ctx.f8.f64, ctx.f7.f64);
	// ble cr6,0x82cee5c8
	if (!cr6.gt) goto loc_82CEE5C8;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r5,r11
	ctx.r5.u64 = r11.u64;
	// b 0x82cee5d4
	goto loc_82CEE5D4;
loc_82CEE5C8:
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
loc_82CEE5D4:
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// bl 0x82cee0a8
	sub_82CEE0A8(ctx, base);
	// lfs f13,20(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fmuls f11,f12,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// lfs f9,24(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 24);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,16(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 16);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,4(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f7,f9
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f9.f64));
	// lfs f5,8(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f4,f8,f5
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f5.f64));
	// lfs f10,25440(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 25440);
	ctx.f10.f64 = double(temp.f32);
	// fmsubs f0,f8,f7,f11
	f0.f64 = double(float(std::fma(ctx.f8.f64, ctx.f7.f64, -ctx.f11.f64)));
	// stfs f0,8(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 8, temp.u32);
	// fmsubs f13,f5,f13,f6
	ctx.f13.f64 = double(float(std::fma(ctx.f5.f64, ctx.f13.f64, -ctx.f6.f64)));
	// stfs f13,0(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// fmsubs f12,f12,f9,f4
	ctx.f12.f64 = double(float(std::fma(ctx.f12.f64, ctx.f9.f64, -ctx.f4.f64)));
	// stfs f12,4(r30)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r30.u32 + 4, temp.u32);
	// fmuls f3,f0,f0
	ctx.f3.f64 = double(float(f0.f64 * f0.f64));
	// fmadds f2,f13,f13,f3
	ctx.f2.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, ctx.f3.f64)));
	// fmadds f1,f12,f12,f2
	ctx.f1.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f2.f64)));
	// fsqrts f11,f1
	ctx.f11.f64 = double(float(sqrt(ctx.f1.f64)));
	// fcmpu cr6,f11,f10
	cr6.compare(ctx.f11.f64, ctx.f10.f64);
	// ble cr6,0x82cee6a0
	if (!cr6.gt) goto loc_82CEE6A0;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f10,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	ctx.f10.f64 = double(temp.f32);
	// fdivs f11,f10,f11
	ctx.f11.f64 = double(float(ctx.f10.f64 / ctx.f11.f64));
	// fmuls f9,f13,f11
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// stfs f9,0(r30)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// fmuls f8,f0,f11
	ctx.f8.f64 = double(float(f0.f64 * ctx.f11.f64));
	// stfs f8,8(r30)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r30.u32 + 8, temp.u32);
	// fmuls f10,f11,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// stfs f10,4(r30)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r30.u32 + 4, temp.u32);
	// lfs f6,4(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,8(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// lfs f7,0(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f3,f8,f7
	ctx.f3.f64 = double(float(ctx.f8.f64 * ctx.f7.f64));
	// fmuls f4,f10,f5
	ctx.f4.f64 = double(float(ctx.f10.f64 * ctx.f5.f64));
	// fmuls f2,f9,f6
	ctx.f2.f64 = double(float(ctx.f9.f64 * ctx.f6.f64));
	// fmsubs f0,f9,f5,f3
	f0.f64 = double(float(std::fma(ctx.f9.f64, ctx.f5.f64, -ctx.f3.f64)));
	// stfs f0,4(r29)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r29.u32 + 4, temp.u32);
	// fmsubs f1,f8,f6,f4
	ctx.f1.f64 = double(float(std::fma(ctx.f8.f64, ctx.f6.f64, -ctx.f4.f64)));
	// stfs f1,0(r29)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r29.u32 + 0, temp.u32);
	// fmsubs f13,f10,f7,f2
	ctx.f13.f64 = double(float(std::fma(ctx.f10.f64, ctx.f7.f64, -ctx.f2.f64)));
	// stfs f13,8(r29)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r29.u32 + 8, temp.u32);
	// lwz r10,28(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 28);
	// ori r9,r10,1
	ctx.r9.u64 = ctx.r10.u64 | 1;
	// stw r9,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r9.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
loc_82CEE6A0:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82b752e0
	sub_82B752E0(ctx, base);
	// lfs f13,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,12(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f11,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fadds f10,f13,f12
	ctx.f10.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// lfs f9,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f11,f9
	ctx.f8.f64 = double(float(ctx.f11.f64 + ctx.f9.f64));
	// lfs f0,26152(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26152);
	f0.f64 = double(temp.f32);
	// fmuls f7,f10,f0
	ctx.f7.f64 = double(float(ctx.f10.f64 * f0.f64));
	// stfs f7,12(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 12, temp.u32);
	// stfs f7,8(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// fmuls f6,f8,f0
	ctx.f6.f64 = double(float(ctx.f8.f64 * f0.f64));
	// stfs f6,4(r31)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f6,0(r31)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82CFFF38) {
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
	// addis r31,r3,4
	r31.s64 = ctx.r3.s64 + 262144;
	// mr r23,r4
	r23.u64 = ctx.r4.u64;
	// addi r31,r31,11652
	r31.s64 = r31.s64 + 11652;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// li r24,0
	r24.s64 = 0;
	// lis r26,-31961
	r26.s64 = -2094596096;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmplw cr6,r5,r9
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r9.u32, xer);
	// ble cr6,0x82d000d0
	if (!cr6.gt) goto loc_82D000D0;
	// subf. r27,r9,r5
	r27.u64 = ctx.r5.u64 - ctx.r9.u64;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// beq 0x82d000f0
	if (cr0.eq) goto loc_82D000F0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cfff8c
	if (!cr6.eq) goto loc_82CFFF8C;
	// mr r8,r24
	ctx.r8.u64 = r24.u64;
	// b 0x82cfff98
	goto loc_82CFFF98;
loc_82CFFF8C:
	// lwz r8,8(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r7,r10,r8
	ctx.r7.u64 = ctx.r8.u64 - ctx.r10.u64;
	// srawi r8,r7,2
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r7.s32 >> 2;
loc_82CFFF98:
	// add r9,r9,r27
	ctx.r9.u64 = ctx.r9.u64 + r27.u64;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bge cr6,0x82d00074
	if (!cr6.lt) goto loc_82D00074;
	// subf r8,r10,r11
	ctx.r8.u64 = r11.u64 - ctx.r10.u64;
	// rlwinm r11,r9,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// srawi r28,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	r28.s64 = ctx.r8.s32 >> 2;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cfffc0
	if (!cr6.eq) goto loc_82CFFFC0;
	// mr r10,r24
	ctx.r10.u64 = r24.u64;
	// b 0x82cfffcc
	goto loc_82CFFFCC;
loc_82CFFFC0:
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r8,r10,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r10.u64;
	// srawi r10,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r8.s32 >> 2;
loc_82CFFFCC:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bge cr6,0x82d00068
	if (!cr6.lt) goto loc_82D00068;
	// lwz r3,13460(r26)
	ctx.r3.u64 = REX_LOAD_U32(r26.u32 + 13460);
	// rlwinm r29,r11,2,0,29
	r29.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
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
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82d00020
	if (cr6.eq) goto loc_82D00020;
	// addi r9,r3,-4
	ctx.r9.s64 = ctx.r3.s64 + -4;
loc_82D0000C:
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
	// bne cr6,0x82d0000c
	if (!cr6.eq) goto loc_82D0000C;
loc_82D00020:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d00040
	if (cr6.eq) goto loc_82D00040;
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
loc_82D00040:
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
	// srawi r7,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 2;
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r11,r30
	ctx.r6.u64 = r11.u64 + r30.u64;
	// stw r6,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r6.u32);
loc_82D00068:
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r11,r28,2,0,29
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
loc_82D00074:
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwinm r7,r27,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// add r8,r7,r11
	ctx.r8.u64 = ctx.r7.u64 + r11.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82d000a4
	if (cr6.eq) goto loc_82D000A4;
	// subf r8,r11,r8
	ctx.r8.u64 = ctx.r8.u64 - r11.u64;
loc_82D00090:
	// lwz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stwx r6,r8,r10
	REX_STORE_U32(ctx.r8.u32 + ctx.r10.u32, ctx.r6.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82d00090
	if (!cr6.eq) goto loc_82D00090;
loc_82D000A4:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82d000c0
	if (cr6.eq) goto loc_82D000C0;
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// mtctr r27
	ctr.u64 = r27.u64;
	// mr r10,r24
	ctx.r10.u64 = r24.u64;
loc_82D000B8:
	// stwu r10,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	r11.u32 = ea;
	// bdnz 0x82d000b8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D000B8;
loc_82D000C0:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// add r11,r7,r11
	r11.u64 = ctx.r7.u64 + r11.u64;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// b 0x82d000f0
	goto loc_82D000F0;
loc_82D000D0:
	// bge cr6,0x82d000f0
	if (!cr6.lt) goto loc_82D000F0;
	// rlwinm r9,r25,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// subf r10,r10,r11
	ctx.r10.u64 = r11.u64 - ctx.r10.u64;
	// srawi r9,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 2;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r7,r8,r11
	ctx.r7.u64 = r11.u64 - ctx.r8.u64;
	// stw r7,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r7.u32);
loc_82D000F0:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, xer);
	// bne cr6,0x82d00128
	if (!cr6.eq) goto loc_82D00128;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d0011c
	if (cr6.eq) goto loc_82D0011C;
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
loc_82D0011C:
	// stw r24,0(r31)
	REX_STORE_U32(r31.u32 + 0, r24.u32);
	// stw r24,4(r31)
	REX_STORE_U32(r31.u32 + 4, r24.u32);
	// stw r24,8(r31)
	REX_STORE_U32(r31.u32 + 8, r24.u32);
loc_82D00128:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// ble cr6,0x82d00170
	if (!cr6.gt) goto loc_82D00170;
	// lwz r3,13460(r26)
	ctx.r3.u64 = REX_LOAD_U32(r26.u32 + 13460);
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// subf r11,r4,r11
	r11.u64 = r11.u64 - ctx.r4.u64;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// srawi r30,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r30.s64 = r11.s32 >> 2;
	// rlwinm r5,r30,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,16(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r3,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
loc_82D00170:
	// rlwinm r5,r25,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_82D1C938) {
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
	// ble cr6,0x82d1c9b4
	if (!cr6.gt) goto loc_82D1C9B4;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r28,0
	r28.s64 = 0;
loc_82D1C960:
	// lwz r10,24(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 24);
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lwzx r31,r28,r10
	r31.u64 = REX_LOAD_U32(r28.u32 + ctx.r10.u32);
	// beq cr6,0x82d1c9a0
	if (cr6.eq) goto loc_82D1C9A0;
loc_82D1C974:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,40(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r31,r31,40
	r31.s64 = r31.s64 + 40;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// blt cr6,0x82d1c974
	if (cr6.lt) goto loc_82D1C974;
loc_82D1C9A0:
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// cmplw cr6,r27,r10
	cr6.compare<uint32_t>(r27.u32, ctx.r10.u32, xer);
	// blt cr6,0x82d1c960
	if (cr6.lt) goto loc_82D1C960;
loc_82D1C9B4:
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
	// ble cr6,0x82d1c9f8
	if (!cr6.gt) goto loc_82D1C9F8;
	// li r29,0
	r29.s64 = 0;
loc_82D1C9D0:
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
	// blt cr6,0x82d1c9d0
	if (cr6.lt) goto loc_82D1C9D0;
loc_82D1C9F8:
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

DEFINE_REX_FUNC(sub_82D264C0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r31,r7
	r31.u64 = ctx.r7.u64;
	// lwz r10,192(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 192);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	f0.f64 = double(temp.f32);
	// fadds f10,f1,f31
	ctx.f10.f64 = double(float(ctx.f1.f64 + f31.f64));
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(f0.f64 * f0.f64));
	// lfs f0,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f12,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f10,f10
	ctx.f11.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmadds f9,f0,f0,f13
	ctx.f9.f64 = double(float(std::fma(f0.f64, f0.f64, ctx.f13.f64)));
	// fmadds f8,f12,f12,f9
	ctx.f8.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f9.f64)));
	// fcmpu cr6,f8,f11
	cr6.compare(ctx.f8.f64, ctx.f11.f64);
	// ble cr6,0x82d26528
	if (!cr6.gt) goto loc_82D26528;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a90f6c
	return;
loc_82D26528:
	// stfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	f0.f64 = double(temp.f32);
	// fmuls f9,f0,f0
	ctx.f9.f64 = double(float(f0.f64 * f0.f64));
	// stfs f0,4(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
	// lfs f0,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f12,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// fmadds f8,f0,f0,f9
	ctx.f8.f64 = double(float(std::fma(f0.f64, f0.f64, ctx.f9.f64)));
	// lfs f11,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f7,f12,f12,f8
	ctx.f7.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f8.f64)));
	// fsqrts f12,f7
	ctx.f12.f64 = double(float(sqrt(ctx.f7.f64)));
	// fcmpu cr6,f12,f11
	cr6.compare(ctx.f12.f64, ctx.f11.f64);
	// beq cr6,0x82d2658c
	if (cr6.eq) goto loc_82D2658C;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f9,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// lfs f11,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	ctx.f11.f64 = double(temp.f32);
	// fdivs f8,f11,f12
	ctx.f8.f64 = double(float(ctx.f11.f64 / ctx.f12.f64));
	// fmuls f7,f0,f8
	ctx.f7.f64 = double(float(f0.f64 * ctx.f8.f64));
	// stfs f7,0(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// fmuls f6,f13,f8
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f8.f64));
	// stfs f6,4(r31)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// fmuls f5,f8,f9
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f9.f64));
	// stfs f5,8(r31)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
loc_82D2658C:
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f13,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f10
	ctx.f12.f64 = double(float(f0.f64 * ctx.f10.f64));
	// lfs f11,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f8,f10,f11
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// stfs f12,0(r29)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r29.u32 + 0, temp.u32);
	// stfs f9,4(r29)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r29.u32 + 4, temp.u32);
	// stfs f8,8(r29)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r29.u32 + 8, temp.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82D2F130) {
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
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// addi r11,r3,20
	r11.s64 = ctx.r3.s64 + 20;
	// cmplwi cr6,r10,7
	cr6.compare<uint32_t>(ctx.r10.u32, 7, xer);
	// bgt cr6,0x82d2f4e4
	if (cr6.gt) goto loc_82D2F4E4;
	// lis r12,-32045
	r12.s64 = -2100101120;
	// addi r12,r12,-3716
	r12.s64 = r12.s64 + -3716;
	// rlwinm r0,r10,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	r0.u64 = REX_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_82D2F19C;
	case 1:
		goto loc_82D2F1D4;
	case 2:
		goto loc_82D2F2CC;
	case 3:
		goto loc_82D2F4E4;
	case 4:
		goto loc_82D2F374;
	case 5:
		goto loc_82D2F3AC;
	case 6:
		goto loc_82D2F410;
	case 7:
		goto loc_82D2F474;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82D2F19C:
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r29)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r29.u32 + 0, temp.u32);
	// lfs f13,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r29)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r29.u32 + 4, temp.u32);
	// lfs f12,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r29)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r29.u32 + 8, temp.u32);
	// lfs f11,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,0(r30)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// stfs f11,4(r30)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r30.u32 + 4, temp.u32);
	// stfs f11,8(r30)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r30.u32 + 8, temp.u32);
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x82a95b90
	// b 0x82a90f6c
	return;
loc_82D2F1D4:
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// li r11,0
	r11.s64 = 0;
	// lfs f13,26660(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26660);
	ctx.f13.f64 = double(temp.f32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lfs f0,3844(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3844);
	f0.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// stfs f13,0(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// stfs f13,4(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 4, temp.u32);
	// stfs f13,8(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 8, temp.u32);
	// stfs f0,8(r29)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r29.u32 + 8, temp.u32);
	// stfs f0,4(r29)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r29.u32 + 4, temp.u32);
	// stfs f0,0(r29)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r29.u32 + 0, temp.u32);
	// lfs f8,20(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 20);
	ctx.f8.f64 = double(temp.f32);
	// lfs f9,12(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// lfs f11,16(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,24(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 24);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f5,f10,f11
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// fmuls f6,f10,f8
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f8.f64));
	// lfs f0,26148(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 26148);
	f0.f64 = double(temp.f32);
	// fmuls f7,f8,f8
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f8.f64));
	// lfs f12,3840(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 3840);
	ctx.f12.f64 = double(temp.f32);
	// fmsubs f2,f9,f8,f5
	ctx.f2.f64 = double(float(std::fma(ctx.f9.f64, ctx.f8.f64, -ctx.f5.f64)));
	// fmadds f3,f9,f11,f6
	ctx.f3.f64 = double(float(std::fma(ctx.f9.f64, ctx.f11.f64, ctx.f6.f64)));
	// fmadds f4,f11,f11,f7
	ctx.f4.f64 = double(float(std::fma(ctx.f11.f64, ctx.f11.f64, ctx.f7.f64)));
	// fmuls f10,f2,f0
	ctx.f10.f64 = double(float(ctx.f2.f64 * f0.f64));
	// stfs f10,88(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fmuls f11,f3,f0
	ctx.f11.f64 = double(float(ctx.f3.f64 * f0.f64));
	// stfs f11,84(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fnmsubs f1,f4,f0,f12
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f4.f64, f0.f64, ctx.f12.f64)));
	// lfs f0,22524(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 22524);
	f0.f64 = double(temp.f32);
	// stfs f1,80(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
loc_82D2F25C:
	// lfs f11,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fsel f10,f11,f12,f0
	ctx.f10.f64 = __builtin_isgreaterequal(ctx.f11.f64, 0.0) ? ctx.f12.f64 : f0.f64;
	// fcmpu cr6,f10,f11
	cr6.compare(ctx.f10.f64, ctx.f11.f64);
	// beq cr6,0x82d2f28c
	if (cr6.eq) goto loc_82D2F28C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// blt cr6,0x82d2f25c
	if (cr6.lt) goto loc_82D2F25C;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x82a95b90
	// b 0x82a90f6c
	return;
loc_82D2F28C:
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lfsx f0,r11,r31
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + r31.u32);
	f0.f64 = double(temp.f32);
	// lfsx f12,r11,r10
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	ctx.f12.f64 = double(temp.f32);
	// fnmsubs f11,f12,f13,f0
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, ctx.f13.f64, f0.f64)));
	// lfs f0,26928(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26928);
	f0.f64 = double(temp.f32);
	// stfsx f11,r11,r29
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + r29.u32, temp.u32);
	// lfsx f10,r11,r30
	temp.u32 = REX_LOAD_U32(r11.u32 + r30.u32);
	ctx.f10.f64 = double(temp.f32);
	// fabs f9,f11
	ctx.f9.u64 = ctx.f11.u64 & ~0x8000000000000000;
	// fmadds f8,f9,f0,f10
	ctx.f8.f64 = double(float(std::fma(ctx.f9.f64, f0.f64, ctx.f10.f64)));
	// stfsx f8,r11,r30
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r11.u32 + r30.u32, temp.u32);
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x82a95b90
	// b 0x82a90f6c
	return;
loc_82D2F2CC:
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stfs f0,0(r29)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r29.u32 + 0, temp.u32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f0,26148(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26148);
	f0.f64 = double(temp.f32);
	// lfs f13,3840(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,4(r29)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r29.u32 + 4, temp.u32);
	// lfs f11,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,8(r29)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r29.u32 + 8, temp.u32);
	// lfs f10,24(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 24);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,12(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,20(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 20);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f8,f8
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f8.f64));
	// fmuls f6,f10,f8
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f8.f64));
	// lfs f5,16(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 16);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f4,f10,f5
	ctx.f4.f64 = double(float(ctx.f10.f64 * ctx.f5.f64));
	// lfs f3,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f2,f5,f5,f7
	ctx.f2.f64 = double(float(std::fma(ctx.f5.f64, ctx.f5.f64, ctx.f7.f64)));
	// lfs f1,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// fmadds f12,f9,f5,f6
	ctx.f12.f64 = double(float(std::fma(ctx.f9.f64, ctx.f5.f64, ctx.f6.f64)));
	// fmsubs f11,f9,f8,f4
	ctx.f11.f64 = double(float(std::fma(ctx.f9.f64, ctx.f8.f64, -ctx.f4.f64)));
	// fnmsubs f10,f2,f0,f13
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f2.f64, f0.f64, ctx.f13.f64)));
	// fmuls f9,f12,f0
	ctx.f9.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmuls f8,f11,f0
	ctx.f8.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fabs f7,f10
	ctx.f7.u64 = ctx.f10.u64 & ~0x8000000000000000;
	// fabs f6,f9
	ctx.f6.u64 = ctx.f9.u64 & ~0x8000000000000000;
	// fabs f5,f8
	ctx.f5.u64 = ctx.f8.u64 & ~0x8000000000000000;
	// fmadds f4,f7,f3,f1
	ctx.f4.f64 = double(float(std::fma(ctx.f7.f64, ctx.f3.f64, ctx.f1.f64)));
	// stfs f4,0(r30)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// lfs f3,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// fmadds f1,f6,f3,f2
	ctx.f1.f64 = double(float(std::fma(ctx.f6.f64, ctx.f3.f64, ctx.f2.f64)));
	// stfs f1,4(r30)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 4, temp.u32);
	// lfs f0,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// lfs f13,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f12,f5,f0,f13
	ctx.f12.f64 = double(float(std::fma(ctx.f5.f64, f0.f64, ctx.f13.f64)));
	// stfs f12,8(r30)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r30.u32 + 8, temp.u32);
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x82a95b90
	// b 0x82a90f6c
	return;
loc_82D2F374:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,28(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 28);
	f0.f64 = double(temp.f32);
	// lfs f13,32(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 32);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,36(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 36);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,176(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stfs f13,180(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// lfs f30,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f30.f64 = double(temp.f32);
	// fmr f29,f30
	f29.f64 = f30.f64;
	// stfs f30,172(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// fmr f28,f30
	f28.f64 = f30.f64;
	// stfs f12,184(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// stfs f29,168(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stfs f28,164(r1)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// b 0x82d2f508
	goto loc_82D2F508;
loc_82D2F3AC:
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,48(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 48);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,52(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 52);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,56(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 56);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,60(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 60);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,64(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 64);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f10,f13
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// lfs f7,68(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 68);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f9,f12
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f12.f64));
	// fsubs f5,f7,f11
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f11.f64));
	// lfs f0,26152(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26152);
	f0.f64 = double(temp.f32);
	// fmuls f4,f8,f0
	ctx.f4.f64 = double(float(ctx.f8.f64 * f0.f64));
	// stfs f4,176(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// fmuls f3,f6,f0
	ctx.f3.f64 = double(float(ctx.f6.f64 * f0.f64));
	// stfs f3,180(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// fmuls f2,f5,f0
	ctx.f2.f64 = double(float(ctx.f5.f64 * f0.f64));
	// stfs f2,184(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// fadds f28,f13,f4
	f28.f64 = double(float(ctx.f13.f64 + ctx.f4.f64));
	// stfs f28,164(r1)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// fadds f29,f12,f3
	f29.f64 = double(float(ctx.f12.f64 + ctx.f3.f64));
	// stfs f29,168(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// fadds f30,f11,f2
	f30.f64 = double(float(ctx.f11.f64 + ctx.f2.f64));
	// stfs f30,172(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// b 0x82d2f508
	goto loc_82D2F508;
loc_82D2F410:
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,52(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 52);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,56(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 56);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,60(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 60);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,64(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 64);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,68(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 68);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f10,f13
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// lfs f7,72(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 72);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f9,f12
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f12.f64));
	// fsubs f5,f7,f11
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f11.f64));
	// lfs f0,26152(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26152);
	f0.f64 = double(temp.f32);
	// fmuls f4,f8,f0
	ctx.f4.f64 = double(float(ctx.f8.f64 * f0.f64));
	// stfs f4,176(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// fmuls f3,f6,f0
	ctx.f3.f64 = double(float(ctx.f6.f64 * f0.f64));
	// stfs f3,180(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// fmuls f2,f5,f0
	ctx.f2.f64 = double(float(ctx.f5.f64 * f0.f64));
	// stfs f2,184(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// fadds f28,f13,f4
	f28.f64 = double(float(ctx.f13.f64 + ctx.f4.f64));
	// stfs f28,164(r1)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// fadds f29,f12,f3
	f29.f64 = double(float(ctx.f12.f64 + ctx.f3.f64));
	// stfs f29,168(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// fadds f30,f11,f2
	f30.f64 = double(float(ctx.f11.f64 + ctx.f2.f64));
	// stfs f30,172(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// b 0x82d2f508
	goto loc_82D2F508;
loc_82D2F474:
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lwz r3,28(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82d4f498
	sub_82D4F498(ctx, base);
	// lfs f13,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f11,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f10,f13
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// lfs f7,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f9,f12
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f12.f64));
	// fsubs f5,f7,f11
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f11.f64));
	// lfs f0,26152(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26152);
	f0.f64 = double(temp.f32);
	// fmuls f4,f8,f0
	ctx.f4.f64 = double(float(ctx.f8.f64 * f0.f64));
	// stfs f4,176(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// fmuls f3,f6,f0
	ctx.f3.f64 = double(float(ctx.f6.f64 * f0.f64));
	// stfs f3,180(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// fmuls f2,f5,f0
	ctx.f2.f64 = double(float(ctx.f5.f64 * f0.f64));
	// stfs f2,184(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// fadds f28,f4,f13
	f28.f64 = double(float(ctx.f4.f64 + ctx.f13.f64));
	// stfs f28,164(r1)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// fadds f29,f3,f12
	f29.f64 = double(float(ctx.f3.f64 + ctx.f12.f64));
	// stfs f29,168(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// fadds f30,f2,f11
	f30.f64 = double(float(ctx.f2.f64 + ctx.f11.f64));
	// stfs f30,172(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// b 0x82d2f508
	goto loc_82D2F508;
loc_82D2F4E4:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r5,r11,30548
	ctx.r5.s64 = r11.s64 + 30548;
	// addi r4,r10,-6260
	ctx.r4.s64 = ctx.r10.s64 + -6260;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82c2e818
	sub_82C2E818(ctx, base);
	// lfs f30,172(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 172);
	f30.f64 = double(temp.f32);
	// lfs f29,168(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 168);
	f29.f64 = double(temp.f32);
	// lfs f28,164(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 164);
	f28.f64 = double(temp.f32);
loc_82D2F508:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,20(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 20);
	f0.f64 = double(temp.f32);
	// lfs f13,16(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f12,12(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lfs f11,24(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 24);
	ctx.f11.f64 = double(temp.f32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r11,r31,12
	r11.s64 = r31.s64 + 12;
	// lfs f31,26148(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26148);
	f31.f64 = double(temp.f32);
	// fmuls f10,f12,f31
	ctx.f10.f64 = double(float(ctx.f12.f64 * f31.f64));
	// lfs f27,3840(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3840);
	f27.f64 = double(temp.f32);
	// fmuls f9,f13,f31
	ctx.f9.f64 = double(float(ctx.f13.f64 * f31.f64));
	// fmuls f8,f0,f31
	ctx.f8.f64 = double(float(f0.f64 * f31.f64));
	// fmuls f7,f10,f12
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// fmuls f6,f9,f13
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// fmuls f5,f8,f0
	ctx.f5.f64 = double(float(ctx.f8.f64 * f0.f64));
	// fmuls f4,f10,f13
	ctx.f4.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f3,f10,f0
	ctx.f3.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmuls f1,f9,f0
	ctx.f1.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmuls f13,f8,f11
	ctx.f13.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// fmuls f2,f10,f11
	ctx.f2.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// fmuls f0,f9,f11
	f0.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// fadds f12,f6,f7
	ctx.f12.f64 = double(float(ctx.f6.f64 + ctx.f7.f64));
	// fadds f11,f5,f6
	ctx.f11.f64 = double(float(ctx.f5.f64 + ctx.f6.f64));
	// fadds f10,f5,f7
	ctx.f10.f64 = double(float(ctx.f5.f64 + ctx.f7.f64));
	// fadds f7,f13,f4
	ctx.f7.f64 = double(float(ctx.f13.f64 + ctx.f4.f64));
	// stfs f7,132(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fsubs f6,f4,f13
	ctx.f6.f64 = double(float(ctx.f4.f64 - ctx.f13.f64));
	// stfs f6,140(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// fadds f9,f1,f2
	ctx.f9.f64 = double(float(ctx.f1.f64 + ctx.f2.f64));
	// stfs f9,148(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fsubs f4,f1,f2
	ctx.f4.f64 = double(float(ctx.f1.f64 - ctx.f2.f64));
	// stfs f4,156(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// fsubs f8,f3,f0
	ctx.f8.f64 = double(float(ctx.f3.f64 - f0.f64));
	// stfs f8,136(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fadds f5,f0,f3
	ctx.f5.f64 = double(float(f0.f64 + ctx.f3.f64));
	// stfs f5,152(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// fsubs f3,f27,f11
	ctx.f3.f64 = double(float(f27.f64 - ctx.f11.f64));
	// stfs f3,128(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fsubs f2,f27,f10
	ctx.f2.f64 = double(float(f27.f64 - ctx.f10.f64));
	// stfs f2,144(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fsubs f1,f27,f12
	ctx.f1.f64 = double(float(f27.f64 - ctx.f12.f64));
	// stfs f1,160(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// bl 0x82d2e7c8
	sub_82D2E7C8(ctx, base);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// lfs f13,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 4, temp.u32);
	// lfs f12,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r30)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r30.u32 + 8, temp.u32);
	// lfs f11,16(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,12(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,24(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 24);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,20(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 20);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f30,f8
	ctx.f7.f64 = double(float(f30.f64 * ctx.f8.f64));
	// fmuls f6,f29,f8
	ctx.f6.f64 = double(float(f29.f64 * ctx.f8.f64));
	// fmadds f5,f29,f11,f7
	ctx.f5.f64 = double(float(std::fma(f29.f64, ctx.f11.f64, ctx.f7.f64)));
	// fmuls f3,f30,f10
	ctx.f3.f64 = double(float(f30.f64 * ctx.f10.f64));
	// fmuls f4,f28,f11
	ctx.f4.f64 = double(float(f28.f64 * ctx.f11.f64));
	// fmuls f2,f9,f9
	ctx.f2.f64 = double(float(ctx.f9.f64 * ctx.f9.f64));
	// fmsubs f1,f30,f11,f6
	ctx.f1.f64 = double(float(std::fma(f30.f64, ctx.f11.f64, -ctx.f6.f64)));
	// fmadds f0,f28,f10,f5
	f0.f64 = double(float(std::fma(f28.f64, ctx.f10.f64, ctx.f5.f64)));
	// fmsubs f12,f28,f8,f3
	ctx.f12.f64 = double(float(std::fma(f28.f64, ctx.f8.f64, -ctx.f3.f64)));
	// fmsubs f13,f29,f10,f4
	ctx.f13.f64 = double(float(std::fma(f29.f64, ctx.f10.f64, -ctx.f4.f64)));
	// fmsubs f7,f2,f31,f27
	ctx.f7.f64 = double(float(std::fma(ctx.f2.f64, f31.f64, -f27.f64)));
	// fmuls f6,f1,f9
	ctx.f6.f64 = double(float(ctx.f1.f64 * ctx.f9.f64));
	// fmuls f4,f0,f11
	ctx.f4.f64 = double(float(f0.f64 * ctx.f11.f64));
	// fmuls f5,f0,f10
	ctx.f5.f64 = double(float(f0.f64 * ctx.f10.f64));
	// fmuls f3,f0,f8
	ctx.f3.f64 = double(float(f0.f64 * ctx.f8.f64));
	// fmuls f12,f12,f9
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f9.f64));
	// fmuls f2,f13,f9
	ctx.f2.f64 = double(float(ctx.f13.f64 * ctx.f9.f64));
	// fmuls f1,f7,f28
	ctx.f1.f64 = double(float(ctx.f7.f64 * f28.f64));
	// fmuls f0,f29,f7
	f0.f64 = double(float(f29.f64 * ctx.f7.f64));
	// fmuls f13,f7,f30
	ctx.f13.f64 = double(float(ctx.f7.f64 * f30.f64));
	// fmuls f11,f6,f31
	ctx.f11.f64 = double(float(ctx.f6.f64 * f31.f64));
	// lfs f6,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f9,f4,f31
	ctx.f9.f64 = double(float(ctx.f4.f64 * f31.f64));
	// fmuls f10,f5,f31
	ctx.f10.f64 = double(float(ctx.f5.f64 * f31.f64));
	// fmuls f8,f3,f31
	ctx.f8.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fmuls f7,f12,f31
	ctx.f7.f64 = double(float(ctx.f12.f64 * f31.f64));
	// fmuls f5,f2,f31
	ctx.f5.f64 = double(float(ctx.f2.f64 * f31.f64));
	// lfs f4,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// fadds f3,f1,f11
	ctx.f3.f64 = double(float(ctx.f1.f64 + ctx.f11.f64));
	// lfs f2,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// fadds f1,f0,f7
	ctx.f1.f64 = double(float(f0.f64 + ctx.f7.f64));
	// fadds f0,f13,f5
	f0.f64 = double(float(ctx.f13.f64 + ctx.f5.f64));
	// fadds f13,f3,f10
	ctx.f13.f64 = double(float(ctx.f3.f64 + ctx.f10.f64));
	// fadds f12,f1,f9
	ctx.f12.f64 = double(float(ctx.f1.f64 + ctx.f9.f64));
	// fadds f11,f0,f8
	ctx.f11.f64 = double(float(f0.f64 + ctx.f8.f64));
	// fadds f10,f6,f13
	ctx.f10.f64 = double(float(ctx.f6.f64 + ctx.f13.f64));
	// stfs f10,0(r29)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r29.u32 + 0, temp.u32);
	// fadds f9,f4,f12
	ctx.f9.f64 = double(float(ctx.f4.f64 + ctx.f12.f64));
	// stfs f9,4(r29)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r29.u32 + 4, temp.u32);
	// fadds f8,f2,f11
	ctx.f8.f64 = double(float(ctx.f2.f64 + ctx.f11.f64));
	// stfs f8,8(r29)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r29.u32 + 8, temp.u32);
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x82a95b90
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82D90E18) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// li r11,0
	r11.s64 = 0;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
loc_82D90E20:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82d90e3c
	if (!cr6.eq) goto loc_82D90E3C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(r11.u32, 7, xer);
	// blt cr6,0x82d90e20
	if (cr6.lt) goto loc_82D90E20;
loc_82D90E3C:
	// rlwinm r11,r11,5,0,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// b 0x82d90e64
	goto loc_82D90E64;
loc_82D90E44:
	// rlwinm r10,r11,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r9,r11,27
	ctx.r9.u64 = r11.u32 & 0x1F;
	// li r8,1
	ctx.r8.s64 = 1;
	// slw r9,r8,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r10,r10,r3
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// and. r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82d90e6c
	if (!cr0.eq) goto loc_82D90E6C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
loc_82D90E64:
	// cmplwi cr6,r11,256
	cr6.compare<uint32_t>(r11.u32, 256, xer);
	// blt cr6,0x82d90e44
	if (cr6.lt) goto loc_82D90E44;
loc_82D90E6C:
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D93038) {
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
	// lwz r29,876(r3)
	r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 876);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r28,880(r3)
	r28.u64 = REX_LOAD_U32(ctx.r3.u32 + 880);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82d93068
	if (!cr6.eq) goto loc_82D93068;
	// add r11,r28,r29
	r11.u64 = r28.u64 + r29.u64;
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, r11.u32);
	// b 0x82d93088
	goto loc_82D93088;
loc_82D93068:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r31,872
	ctx.r4.s64 = r31.s64 + 872;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82ab0620
	sub_82AB0620(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// add r3,r29,r30
	ctx.r3.u64 = r29.u64 + r30.u64;
	// lwz r4,32(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 32);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
loc_82D93088:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82D965E0) {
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mulli r11,r11,9936
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(9936));
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// addi r31,r11,16
	r31.s64 = r11.s64 + 16;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82d962f8
	sub_82D962F8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82d93e48
	sub_82D93E48(ctx, base);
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

DEFINE_REX_FUNC(sub_82D99AF8) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ef8
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r4,3138
	r11.s64 = ctx.r4.s64 + 3138;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// rlwinm r29,r11,2,0,29
	r29.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// lwzx r28,r29,r3
	r28.u64 = REX_LOAD_U32(r29.u32 + ctx.r3.u32);
	// beq cr6,0x82d99bfc
	if (cr6.eq) goto loc_82D99BFC;
	// lwz r27,48(r5)
	r27.u64 = REX_LOAD_U32(ctx.r5.u32 + 48);
	// addi r11,r4,48
	r11.s64 = ctx.r4.s64 + 48;
	// lwz r7,32(r5)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r5.u32 + 32);
	// rlwinm r9,r27,12,20,31
	ctx.r9.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 12) & 0xFFF;
	// lwz r26,44(r5)
	r26.u64 = REX_LOAD_U32(ctx.r5.u32 + 44);
	// mulli r11,r11,24
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(24));
	// lwz r25,28(r5)
	r25.u64 = REX_LOAD_U32(ctx.r5.u32 + 28);
	// lwz r24,36(r5)
	r24.u64 = REX_LOAD_U32(ctx.r5.u32 + 36);
	// lwz r23,40(r5)
	r23.u64 = REX_LOAD_U32(ctx.r5.u32 + 40);
	// rlwinm r10,r7,12,20,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 12) & 0xFFF;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// addi r9,r9,512
	ctx.r9.s64 = ctx.r9.s64 + 512;
	// addi r10,r10,512
	ctx.r10.s64 = ctx.r10.s64 + 512;
	// clrlwi r30,r7,3
	r30.u64 = ctx.r7.u32 & 0x1FFFFFFF;
	// rlwinm r8,r9,0,19,19
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x1000;
	// rlwinm r3,r10,0,19,19
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x1000;
	// lwz r22,0(r11)
	r22.u64 = REX_LOAD_U32(r11.u32 + 0);
	// add r9,r31,r4
	ctx.r9.u64 = r31.u64 + ctx.r4.u64;
	// lwz r4,16(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 16);
	// rlwinm r7,r27,0,3,22
	ctx.r7.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 0) & 0x1FFFFE00;
	// lwz r27,4(r11)
	r27.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mr r10,r26
	ctx.r10.u64 = r26.u64;
	// lwz r21,12(r11)
	r21.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r20,20(r11)
	r20.u64 = REX_LOAD_U32(r11.u32 + 20);
	// add r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 + ctx.r7.u64;
	// add r3,r3,r30
	ctx.r3.u64 = ctx.r3.u64 + r30.u64;
	// stw r24,8(r11)
	REX_STORE_U32(r11.u32 + 8, r24.u32);
	// rlwimi r10,r4,0,30,21
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFFFFFFFFC03) | (ctx.r10.u64 & 0x3FC);
	// lbz r8,11958(r9)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r9.u32 + 11958);
	// rlwimi r25,r22,0,10,21
	r25.u64 = (__builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 0) & 0x3FFC00) | (r25.u64 & 0xFFFFFFFFFFC003FF);
	// rlwimi r3,r27,0,20,20
	ctx.r3.u64 = (__builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 0) & 0x800) | (ctx.r3.u64 & 0xFFFFFFFFFFFFF7FF);
	// stw r10,16(r11)
	REX_STORE_U32(r11.u32 + 16, ctx.r10.u32);
	// rlwimi r23,r21,0,1,12
	r23.u64 = (__builtin_rotateleft64(r21.u32 | (r21.u64 << 32), 0) & 0x7FF80000) | (r23.u64 & 0xFFFFFFFF8007FFFF);
	// stw r25,0(r11)
	REX_STORE_U32(r11.u32 + 0, r25.u32);
	// rlwimi r7,r20,0,23,31
	ctx.r7.u64 = (__builtin_rotateleft64(r20.u32 | (r20.u64 << 32), 0) & 0x1FF) | (ctx.r7.u64 & 0xFFFFFFFFFFFFFE00);
	// stw r3,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r3.u32);
	// rlwinm r4,r26,30,28,31
	ctx.r4.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 30) & 0xF;
	// stw r23,12(r11)
	REX_STORE_U32(r11.u32 + 12, r23.u32);
	// stw r7,20(r11)
	REX_STORE_U32(r11.u32 + 20, ctx.r7.u32);
	// cmplw cr6,r4,r8
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r8.u32, xer);
	// ble cr6,0x82d99bc8
	if (!cr6.gt) goto loc_82D99BC8;
	// rotlwi r8,r26,0
	ctx.r8.u64 = __builtin_rotateleft32(r26.u32, 0);
	// rlwinm r8,r8,30,28,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 30) & 0xF;
loc_82D99BC8:
	// lwz r7,44(r5)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r5.u32 + 44);
	// rlwimi r10,r8,2,26,29
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0x3C) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFC3);
	// lbz r9,11984(r9)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r9.u32 + 11984);
	// rlwinm r8,r7,26,28,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 26) & 0xF;
	// stw r10,16(r11)
	REX_STORE_U32(r11.u32 + 16, ctx.r10.u32);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bge cr6,0x82d99be8
	if (!cr6.lt) goto loc_82D99BE8;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
loc_82D99BE8:
	// ld r8,24(r31)
	ctx.r8.u64 = REX_LOAD_U64(r31.u32 + 24);
	// rlwimi r10,r9,6,22,25
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 6) & 0x3C0) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFC3F);
	// or r9,r8,r6
	ctx.r9.u64 = ctx.r8.u64 | ctx.r6.u64;
	// stw r10,16(r11)
	REX_STORE_U32(r11.u32 + 16, ctx.r10.u32);
	// std r9,24(r31)
	REX_STORE_U64(r31.u32 + 24, ctx.r9.u64);
loc_82D99BFC:
	// stwx r5,r29,r31
	REX_STORE_U32(r29.u32 + r31.u32, ctx.r5.u32);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82d99c6c
	if (cr6.eq) goto loc_82D99C6C;
	// lwz r11,10908(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 10908);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82d99c1c
	if (cr6.eq) goto loc_82D99C1C;
	// stw r11,8(r28)
	REX_STORE_U32(r28.u32 + 8, r11.u32);
	// b 0x82d99c6c
	goto loc_82D99C6C;
loc_82D99C1C:
	// lwz r11,10912(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 10912);
	// lwz r10,0(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 0);
	// and. r11,r11,r10
	r11.u64 = r11.u64 & ctx.r10.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82d99c6c
	if (cr0.eq) goto loc_82D99C6C;
	// lwz r11,13528(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 13528);
	// lwz r3,13524(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 13524);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// blt cr6,0x82d99c44
	if (cr6.lt) goto loc_82D99C44;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82d9fdd0
	sub_82D9FDD0(ctx, base);
loc_82D99C44:
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// li r10,-1
	ctx.r10.s64 = -1;
	// addi r9,r3,8
	ctx.r9.s64 = ctx.r3.s64 + 8;
	// rlwimi r11,r28,30,2,31
	r11.u64 = (__builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 30) & 0x3FFFFFFF) | (r11.u64 & 0xFFFFFFFFC0000000);
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// rlwinm r11,r11,0,2,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFBFFFFFFF;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,0(r3)
	REX_STORE_U64(ctx.r3.u32 + 0, r11.u64);
	// stw r9,13524(r31)
	REX_STORE_U32(r31.u32 + 13524, ctx.r9.u32);
loc_82D99C6C:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f48
	return;
}

DEFINE_REX_FUNC(sub_82DB0428) {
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
	// lbz r11,0(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,118
	cr6.compare<uint32_t>(r11.u32, 118, xer);
	// bne cr6,0x82db04b8
	if (!cr6.eq) goto loc_82DB04B8;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_82DB0448:
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82db0448
	if (!cr6.eq) goto loc_82DB0448;
	// subf r11,r3,r11
	r11.u64 = r11.u64 - ctx.r3.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// subf r10,r3,r11
	ctx.r10.u64 = r11.u64 - ctx.r3.u64;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// ble cr6,0x82db04b8
	if (!cr6.gt) goto loc_82DB04B8;
	// addi r31,r11,-3
	r31.s64 = r11.s64 + -3;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r11,4160
	ctx.r4.s64 = r11.s64 + 4160;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a91b30
	sub_82A91B30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82db04b0
	if (cr0.eq) goto loc_82DB04B0;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r11,4156
	ctx.r4.s64 = r11.s64 + 4156;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a91b30
	sub_82A91B30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82db04b8
	if (!cr0.eq) goto loc_82DB04B8;
loc_82DB04B0:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82db04bc
	goto loc_82DB04BC;
loc_82DB04B8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DB04BC:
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

DEFINE_REX_FUNC(sub_82DB9280) {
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
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// lwz r11,-14604(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -14604);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82db9358
	if (!cr6.eq) goto loc_82DB9358;
	// li r11,1
	r11.s64 = 1;
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// stw r11,-14604(r10)
	REX_STORE_U32(ctx.r10.u32 + -14604, r11.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// li r29,0
	r29.s64 = 0;
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82db92e0
	if (cr6.eq) goto loc_82DB92E0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82db92e0
	if (cr6.eq) goto loc_82DB92E0;
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(r31.u32, ctx.r3.u32, xer);
	// bne cr6,0x82db92e4
	if (!cr6.eq) goto loc_82DB92E4;
loc_82DB92E0:
	// li r29,1
	r29.s64 = 1;
loc_82DB92E4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82db92f8
	if (cr6.eq) goto loc_82DB92F8;
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82DB92F8:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82db9314
	if (cr6.eq) goto loc_82DB9314;
	// cmplw cr6,r30,r31
	cr6.compare<uint32_t>(r30.u32, r31.u32, xer);
	// beq cr6,0x82db9314
	if (cr6.eq) goto loc_82DB9314;
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82DB9314:
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x82db9358
	if (cr6.eq) goto loc_82DB9358;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// addi r3,r11,4968
	ctx.r3.s64 = r11.s64 + 4968;
	// bl 0x82aafc78
	sub_82AAFC78(ctx, base);
	// lis r11,-32243
	r11.s64 = -2113077248;
	// addi r3,r11,4872
	ctx.r3.s64 = r11.s64 + 4872;
	// bl 0x82aafc78
	sub_82AAFC78(ctx, base);
	// lis r11,-32243
	r11.s64 = -2113077248;
	// addi r3,r11,4784
	ctx.r3.s64 = r11.s64 + 4784;
	// bl 0x82aafc78
	sub_82AAFC78(ctx, base);
	// lis r11,-32243
	r11.s64 = -2113077248;
	// addi r3,r11,4736
	ctx.r3.s64 = r11.s64 + 4736;
	// bl 0x82aafc78
	sub_82AAFC78(ctx, base);
loc_82DB9358:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82DC52F0) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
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
	// rlwinm r10,r7,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82dc53dc
	if (!cr6.lt) goto loc_82DC53DC;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// lis r9,-32243
	ctx.r9.s64 = -2113077248;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lfs f0,-26824(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -26824);
	f0.f64 = double(temp.f32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lfs f13,-31620(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -31620);
	ctx.f13.f64 = double(temp.f32);
loc_82DC5354:
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// clrlwi r10,r10,22
	ctx.r10.u64 = ctx.r10.u32 & 0x3FF;
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f12,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * f0.f64));
	// stfs f12,0(r6)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm r10,r10,22,22,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 22) & 0x3FF;
	// std r10,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * f0.f64));
	// stfs f12,4(r6)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + 4, temp.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm r10,r10,12,22,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 12) & 0x3FF;
	// std r10,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.r10.u64);
	// lfd f12,96(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * f0.f64));
	// stfs f12,8(r6)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + 8, temp.u32);
	// lwzu r10,4(r11)
	ea = 4 + r11.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// rlwinm r10,r10,2,30,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0x3;
	// std r10,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, ctx.r10.u64);
	// lfd f12,104(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f12,f12,f13
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// stfs f12,12(r6)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + 12, temp.u32);
	// addi r6,r6,16
	ctx.r6.s64 = ctx.r6.s64 + 16;
	// bdnz 0x82dc5354
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DC5354;
loc_82DC53DC:
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82dc53f8
	if (cr6.eq) goto loc_82DC53F8;
	// lwz r11,104(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 104);
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// subf r4,r11,r6
	ctx.r4.u64 = ctx.r6.u64 - r11.u64;
	// bl 0x82dbe088
	sub_82DBE088(ctx, base);
loc_82DC53F8:
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82dc5414
	if (cr6.eq) goto loc_82DC5414;
	// lwz r11,104(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 104);
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// subf r4,r11,r6
	ctx.r4.u64 = ctx.r6.u64 - r11.u64;
	// bl 0x82dbe450
	sub_82DBE450(ctx, base);
loc_82DC5414:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82DCEF90) {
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
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// li r30,5
	r30.s64 = 5;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, xer);
	// blt cr6,0x82dcefc0
	if (cr6.lt) goto loc_82DCEFC0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82dceffc
	goto loc_82DCEFFC;
loc_82DCEFC0:
	// lbz r11,0(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x82a94730
	sub_82A94730(ctx, base);
	// cmpwi cr6,r3,102
	cr6.compare<int32_t>(ctx.r3.s32, 102, xer);
	// beq cr6,0x82dcefe4
	if (cr6.eq) goto loc_82DCEFE4;
	// cmpwi cr6,r3,104
	cr6.compare<int32_t>(ctx.r3.s32, 104, xer);
	// bne cr6,0x82dcefec
	if (!cr6.eq) goto loc_82DCEFEC;
	// li r30,6
	r30.s64 = 6;
	// b 0x82dcefe8
	goto loc_82DCEFE8;
loc_82DCEFE4:
	// li r30,7
	r30.s64 = 7;
loc_82DCEFE8:
	// addi r29,r31,1
	r29.s64 = r31.s64 + 1;
loc_82DCEFEC:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82dceff8
	if (cr6.eq) goto loc_82DCEFF8;
	// stw r30,0(r28)
	REX_STORE_U32(r28.u32 + 0, r30.u32);
loc_82DCEFF8:
	// subf r3,r31,r29
	ctx.r3.u64 = r29.u64 - r31.u64;
loc_82DCEFFC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82DD3E88) {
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
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82dd3ec0
	if (cr6.eq) goto loc_82DD3EC0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
loc_82DD3EC0:
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// lwz r3,92(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 92);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// lwz r31,124(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 124);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82dd3eec
	if (cr6.eq) goto loc_82DD3EEC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82dd1bc8
	sub_82DD1BC8(ctx, base);
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82DD3EEC:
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

DEFINE_REX_FUNC(sub_82DDCDE0) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r26,r7
	r26.u64 = ctx.r7.u64;
	// mr r25,r8
	r25.u64 = ctx.r8.u64;
	// mr r30,r9
	r30.u64 = ctx.r9.u64;
	// mr r24,r10
	r24.u64 = ctx.r10.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82ddce18
	if (!cr6.eq) goto loc_82DDCE18;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ddcf28
	goto loc_82DDCF28;
loc_82DDCE18:
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8);
	// li r28,0
	r28.s64 = 0;
	// stw r28,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r28.u32);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// bge cr6,0x82ddce40
	if (!cr6.lt) goto loc_82DDCE40;
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r10,r6,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r10
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// b 0x82ddce44
	goto loc_82DDCE44;
loc_82DDCE40:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
loc_82DDCE44:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82ddce58
	if (!cr6.eq) goto loc_82DDCE58;
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
	// b 0x82ddcf28
	goto loc_82DDCF28;
loc_82DDCE58:
	// bl 0x82e59238
	sub_82E59238(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// bge cr6,0x82ddce80
	if (!cr6.lt) goto loc_82DDCE80;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// b 0x82ddce84
	goto loc_82DDCE84;
loc_82DDCE80:
	// mr r11,r28
	r11.u64 = r28.u64;
loc_82DDCE84:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82ddce98
	if (!cr6.eq) goto loc_82DDCE98;
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// b 0x82ddcf28
	goto loc_82DDCF28;
loc_82DDCE98:
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// ori r10,r10,64
	ctx.r10.u64 = ctx.r10.u64 | 64;
	// rlwinm. r9,r10,0,27,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// beq 0x82ddcefc
	if (cr0.eq) goto loc_82DDCEFC;
	// rlwinm. r9,r10,0,24,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82ddcefc
	if (!cr0.eq) goto loc_82DDCEFC;
	// rlwinm. r9,r10,0,22,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x200;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82ddced4
	if (cr0.eq) goto loc_82DDCED4;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r9,112(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 112);
	// rlwinm. r9,r9,0,10,10
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x200000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82ddced4
	if (cr0.eq) goto loc_82DDCED4;
	// ori r10,r10,1024
	ctx.r10.u64 = ctx.r10.u64 | 1024;
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
loc_82DDCED4:
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm. r9,r10,0,22,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x200;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82ddcefc
	if (!cr0.eq) goto loc_82DDCEFC;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r9,112(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 112);
	// rlwinm. r9,r9,0,11,11
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x100000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82ddcefc
	if (cr0.eq) goto loc_82DDCEFC;
	// oris r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 1048576;
	// ori r10,r10,1024
	ctx.r10.u64 = ctx.r10.u64 | 1024;
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
loc_82DDCEFC:
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// stw r24,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r24.u32);
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
	// stw r30,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// mr r8,r25
	ctx.r8.u64 = r25.u64;
	// stw r28,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r28.u32);
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ddcad0
	sub_82DDCAD0(ctx, base);
loc_82DDCF28:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82DF6B58) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82df6b70
	if (cr6.eq) goto loc_82DF6B70;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82df6c7c
	if (cr6.eq) goto loc_82DF6C7C;
loc_82DF6B70:
	// not r8,r4
	ctx.r8.u64 = ~ctx.r4.u64;
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bne cr6,0x82df6c7c
	if (!cr6.eq) goto loc_82DF6C7C;
	// lwz r10,4(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r11,876(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 876);
	// lwz r9,24(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 24);
	// lwz r10,64(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 64);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// bge cr6,0x82df6c7c
	if (!cr6.lt) goto loc_82DF6C7C;
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82df6bbc
	if (cr6.eq) goto loc_82DF6BBC;
	// lwz r9,16(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 16);
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// beq cr6,0x82df6bc0
	if (cr6.eq) goto loc_82DF6BC0;
loc_82DF6BBC:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82DF6BC0:
	// lwz r9,24(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 24);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mullw r11,r9,r11
	r11.s64 = int64_t(ctx.r9.s32) * int64_t(r11.s32);
	// mullw r11,r11,r10
	r11.s64 = int64_t(r11.s32) * int64_t(ctx.r10.s32);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// blt cr6,0x82df6bdc
	if (cr6.lt) goto loc_82DF6BDC;
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
loc_82DF6BDC:
	// lwz r8,28(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 28);
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r9,r5
	ctx.r9.u64 = ctx.r5.u64;
	// li r5,24
	ctx.r5.s64 = 24;
	// lfs f0,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
loc_82DF6BFC:
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r10,8(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// lwz r11,16(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// blt cr6,0x82df6c4c
	if (cr6.lt) goto loc_82DF6C4C;
	// beq cr6,0x82df6c3c
	if (cr6.eq) goto loc_82DF6C3C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// blt cr6,0x82df6c30
	if (cr6.lt) goto loc_82DF6C30;
	// bne cr6,0x82df6c7c
	if (!cr6.eq) goto loc_82DF6C7C;
	// lfs f13,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// stfd f13,24(r10)
	REX_STORE_U64(ctx.r10.u32 + 24, ctx.f13.u64);
	// b 0x82df6c64
	goto loc_82DF6C64;
loc_82DF6C30:
	// lfs f13,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fctidz f13,f13
	ctx.f13.s64 = rex::ppc::fctidz(ctx.f13.f64);
	// b 0x82df6c44
	goto loc_82DF6C44;
loc_82DF6C3C:
	// lfs f13,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fctiwz f13,f13
	ctx.f13.s64 = rex::ppc::fctiwz(ctx.f13.f64);
loc_82DF6C44:
	// stfiwx f13,r10,r5
	ctx.fpscr.disableFlushMode();
	REX_STORE_U32(ctx.r10.u32 + ctx.r5.u32, ctx.f13.u32);
	// b 0x82df6c64
	goto loc_82DF6C64;
loc_82DF6C4C:
	// lfs f13,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bne cr6,0x82df6c60
	if (!cr6.eq) goto loc_82DF6C60;
	// li r11,0
	r11.s64 = 0;
loc_82DF6C60:
	// stw r11,24(r10)
	REX_STORE_U32(ctx.r10.u32 + 24, r11.u32);
loc_82DF6C64:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// lwz r8,12(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 12);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, xer);
	// blt cr6,0x82df6bfc
	if (cr6.lt) goto loc_82DF6BFC;
	// blr 
	return;
loc_82DF6C7C:
	// lis r3,-30602
	ctx.r3.s64 = -2005532672;
	// ori r3,r3,2156
	ctx.r3.u64 = ctx.r3.u64 | 2156;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82E08DE0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// addi r30,r3,40
	r30.s64 = ctx.r3.s64 + 40;
loc_82E08DF4:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x82dcd640
	sub_82DCD640(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82e08e20
	if (!cr0.lt) goto loc_82E08E20;
	// li r11,1
	r11.s64 = 1;
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// stw r11,72(r31)
	REX_STORE_U32(r31.u32 + 72, r11.u32);
loc_82E08E14:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82E08E18:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f64
	return;
loc_82E08E20:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(r11.u32, 13, xer);
	// bgt cr6,0x82e08df4
	if (cr6.gt) goto loc_82E08DF4;
	// lis r12,-32241
	r12.s64 = -2112946176;
	// rlwinm r0,r11,1,0,30
	r0.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,24
	r12.s64 = r12.s64 + 24;
	// lhzx r0,r12,r0
	r0.u64 = REX_LOAD_U16(r12.u32 + r0.u32);
	// lis r12,-32031
	r12.s64 = -2099183616;
	// addi r12,r12,-29196
	r12.s64 = r12.s64 + -29196;
	// nop 
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_82E08E54;
	case 1:
		goto loc_82E08E5C;
	case 2:
		goto loc_82E0900C;
	case 3:
		goto loc_82E09014;
	case 4:
		goto loc_82E0901C;
	case 5:
		goto loc_82E09024;
	case 6:
		goto loc_82E0902C;
	case 7:
		goto loc_82E09034;
	case 8:
		goto loc_82E0903C;
	case 9:
		goto loc_82E09044;
	case 10:
		goto loc_82E0B4A4;
	case 11:
		goto loc_82E08DF4;
	case 12:
		goto loc_82E08DF4;
	case 13:
		goto loc_82E08E14;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82E08E54:
	// li r3,386
	ctx.r3.s64 = 386;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E08E5C:
	// lbz r11,49(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 49);
	// extsb. r10,r11
	ctx.r10.s64 = r11.s8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82e08e74
	if (!cr0.eq) goto loc_82E08E74;
	// lbz r11,48(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 48);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E08E74:
	// lbz r11,50(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 50);
	// extsb. r11,r11
	r11.s64 = r11.s8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82e08fc4
	if (!cr0.eq) goto loc_82E08FC4;
	// cmpwi cr6,r10,61
	cr6.compare<int32_t>(ctx.r10.s32, 61, xer);
	// bne cr6,0x82e08f50
	if (!cr6.eq) goto loc_82E08F50;
	// lbz r11,48(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 48);
	// cmplwi cr6,r11,47
	cr6.compare<uint32_t>(r11.u32, 47, xer);
	// bgt cr6,0x82e08f00
	if (cr6.gt) goto loc_82E08F00;
	// beq cr6,0x82e08ef8
	if (cr6.eq) goto loc_82E08EF8;
	// cmplwi cr6,r11,33
	cr6.compare<uint32_t>(r11.u32, 33, xer);
	// beq cr6,0x82e08ef0
	if (cr6.eq) goto loc_82E08EF0;
	// cmplwi cr6,r11,37
	cr6.compare<uint32_t>(r11.u32, 37, xer);
	// beq cr6,0x82e08ee8
	if (cr6.eq) goto loc_82E08EE8;
	// cmplwi cr6,r11,38
	cr6.compare<uint32_t>(r11.u32, 38, xer);
	// beq cr6,0x82e08ee0
	if (cr6.eq) goto loc_82E08EE0;
	// cmplwi cr6,r11,42
	cr6.compare<uint32_t>(r11.u32, 42, xer);
	// beq cr6,0x82e08ed8
	if (cr6.eq) goto loc_82E08ED8;
	// cmplwi cr6,r11,43
	cr6.compare<uint32_t>(r11.u32, 43, xer);
	// beq cr6,0x82e08ed0
	if (cr6.eq) goto loc_82E08ED0;
	// cmplwi cr6,r11,45
	cr6.compare<uint32_t>(r11.u32, 45, xer);
	// bne cr6,0x82e08e54
	if (!cr6.eq) goto loc_82E08E54;
	// li r3,368
	ctx.r3.s64 = 368;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E08ED0:
	// li r3,367
	ctx.r3.s64 = 367;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E08ED8:
	// li r3,364
	ctx.r3.s64 = 364;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E08EE0:
	// li r3,373
	ctx.r3.s64 = 373;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E08EE8:
	// li r3,366
	ctx.r3.s64 = 366;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E08EF0:
	// li r3,361
	ctx.r3.s64 = 361;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E08EF8:
	// li r3,365
	ctx.r3.s64 = 365;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E08F00:
	// cmplwi cr6,r11,60
	cr6.compare<uint32_t>(r11.u32, 60, xer);
	// beq cr6,0x82e08f48
	if (cr6.eq) goto loc_82E08F48;
	// cmplwi cr6,r11,61
	cr6.compare<uint32_t>(r11.u32, 61, xer);
	// beq cr6,0x82e08f40
	if (cr6.eq) goto loc_82E08F40;
	// cmplwi cr6,r11,62
	cr6.compare<uint32_t>(r11.u32, 62, xer);
	// beq cr6,0x82e08f38
	if (cr6.eq) goto loc_82E08F38;
	// cmplwi cr6,r11,94
	cr6.compare<uint32_t>(r11.u32, 94, xer);
	// beq cr6,0x82e08f30
	if (cr6.eq) goto loc_82E08F30;
	// cmplwi cr6,r11,124
	cr6.compare<uint32_t>(r11.u32, 124, xer);
	// bne cr6,0x82e08e54
	if (!cr6.eq) goto loc_82E08E54;
	// li r3,374
	ctx.r3.s64 = 374;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E08F30:
	// li r3,375
	ctx.r3.s64 = 375;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E08F38:
	// li r3,359
	ctx.r3.s64 = 359;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E08F40:
	// li r3,360
	ctx.r3.s64 = 360;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E08F48:
	// li r3,358
	ctx.r3.s64 = 358;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E08F50:
	// lbz r11,48(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 48);
	// extsb r9,r11
	ctx.r9.s64 = r11.s8;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bne cr6,0x82e08e54
	if (!cr6.eq) goto loc_82E08E54;
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,38
	cr6.compare<uint32_t>(r11.u32, 38, xer);
	// beq cr6,0x82e08fbc
	if (cr6.eq) goto loc_82E08FBC;
	// cmplwi cr6,r11,43
	cr6.compare<uint32_t>(r11.u32, 43, xer);
	// beq cr6,0x82e08fb4
	if (cr6.eq) goto loc_82E08FB4;
	// cmplwi cr6,r11,45
	cr6.compare<uint32_t>(r11.u32, 45, xer);
	// beq cr6,0x82e08fac
	if (cr6.eq) goto loc_82E08FAC;
	// cmplwi cr6,r11,60
	cr6.compare<uint32_t>(r11.u32, 60, xer);
	// beq cr6,0x82e08fa4
	if (cr6.eq) goto loc_82E08FA4;
	// cmplwi cr6,r11,62
	cr6.compare<uint32_t>(r11.u32, 62, xer);
	// beq cr6,0x82e08f9c
	if (cr6.eq) goto loc_82E08F9C;
	// cmplwi cr6,r11,124
	cr6.compare<uint32_t>(r11.u32, 124, xer);
	// bne cr6,0x82e08e54
	if (!cr6.eq) goto loc_82E08E54;
	// li r3,363
	ctx.r3.s64 = 363;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E08F9C:
	// li r3,370
	ctx.r3.s64 = 370;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E08FA4:
	// li r3,369
	ctx.r3.s64 = 369;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E08FAC:
	// li r3,357
	ctx.r3.s64 = 357;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E08FB4:
	// li r3,356
	ctx.r3.s64 = 356;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E08FBC:
	// li r3,362
	ctx.r3.s64 = 362;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E08FC4:
	// lbz r9,51(r31)
	ctx.r9.u64 = REX_LOAD_U8(r31.u32 + 51);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82e08e54
	if (!cr0.eq) goto loc_82E08E54;
	// cmpwi cr6,r11,61
	cr6.compare<int32_t>(r11.s32, 61, xer);
	// bne cr6,0x82e08e54
	if (!cr6.eq) goto loc_82E08E54;
	// lbz r11,48(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 48);
	// extsb r9,r11
	ctx.r9.s64 = r11.s8;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bne cr6,0x82e08e54
	if (!cr6.eq) goto loc_82E08E54;
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,60
	cr6.compare<uint32_t>(r11.u32, 60, xer);
	// beq cr6,0x82e09004
	if (cr6.eq) goto loc_82E09004;
	// cmplwi cr6,r11,62
	cr6.compare<uint32_t>(r11.u32, 62, xer);
	// bne cr6,0x82e08e54
	if (!cr6.eq) goto loc_82E08E54;
	// li r3,372
	ctx.r3.s64 = 372;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09004:
	// li r3,371
	ctx.r3.s64 = 371;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0900C:
	// li r3,376
	ctx.r3.s64 = 376;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09014:
	// li r3,377
	ctx.r3.s64 = 377;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0901C:
	// li r3,378
	ctx.r3.s64 = 378;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09024:
	// li r3,379
	ctx.r3.s64 = 379;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0902C:
	// li r3,380
	ctx.r3.s64 = 380;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09034:
	// li r3,381
	ctx.r3.s64 = 381;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0903C:
	// li r3,382
	ctx.r3.s64 = 382;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09044:
	// lwz r3,48(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 48);
	// lis r11,-32241
	r11.s64 = -2112946176;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// addi r28,r11,3908
	r28.s64 = r11.s64 + 3908;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// addi r29,r10,3932
	r29.s64 = ctx.r10.s64 + 3932;
	// lbz r11,0(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// addi r27,r9,6872
	r27.s64 = ctx.r9.s64 + 6872;
	// addi r11,r11,-66
	r11.s64 = r11.s64 + -66;
	// cmplwi cr6,r11,53
	cr6.compare<uint32_t>(r11.u32, 53, xer);
	// bgt cr6,0x82e096b8
	if (cr6.gt) goto loc_82E096B8;
	// lis r12,-32241
	r12.s64 = -2112946176;
	// rlwinm r0,r11,1,0,30
	r0.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-88
	r12.s64 = r12.s64 + -88;
	// lhzx r0,r12,r0
	r0.u64 = REX_LOAD_U16(r12.u32 + r0.u32);
	// lis r12,-32031
	r12.s64 = -2099183616;
	// addi r12,r12,-28520
	r12.s64 = r12.s64 + -28520;
	// nop 
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_82E091A8;
	case 1:
		goto loc_82E09508;
	case 2:
		goto loc_82E09714;
	case 3:
		goto loc_82E096B8;
	case 4:
		goto loc_82E096B8;
	case 5:
		goto loc_82E099EC;
	case 6:
		goto loc_82E096B8;
	case 7:
		goto loc_82E096B8;
	case 8:
		goto loc_82E096B8;
	case 9:
		goto loc_82E096B8;
	case 10:
		goto loc_82E09CBC;
	case 11:
		goto loc_82E096B8;
	case 12:
		goto loc_82E09E68;
	case 13:
		goto loc_82E096B8;
	case 14:
		goto loc_82E0A140;
	case 15:
		goto loc_82E096B8;
	case 16:
		goto loc_82E0A2CC;
	case 17:
		goto loc_82E0A7F8;
	case 18:
		goto loc_82E0ADFC;
	case 19:
		goto loc_82E096B8;
	case 20:
		goto loc_82E0B330;
	case 21:
		goto loc_82E096B8;
	case 22:
		goto loc_82E096B8;
	case 23:
		goto loc_82E096B8;
	case 24:
		goto loc_82E096B8;
	case 25:
		goto loc_82E096B8;
	case 26:
		goto loc_82E096B8;
	case 27:
		goto loc_82E096B8;
	case 28:
		goto loc_82E096B8;
	case 29:
		goto loc_82E096B8;
	case 30:
		goto loc_82E096B8;
	case 31:
		goto loc_82E09098;
	case 32:
		goto loc_82E09128;
	case 33:
		goto loc_82E09228;
	case 34:
		goto loc_82E09548;
	case 35:
		goto loc_82E09794;
	case 36:
		goto loc_82E09884;
	case 37:
		goto loc_82E099B8;
	case 38:
		goto loc_82E09A38;
	case 39:
		goto loc_82E09A78;
	case 40:
		goto loc_82E096B8;
	case 41:
		goto loc_82E096B8;
	case 42:
		goto loc_82E09BB8;
	case 43:
		goto loc_82E09CFC;
	case 44:
		goto loc_82E09D70;
	case 45:
		goto loc_82E09EA8;
	case 46:
		goto loc_82E09F1C;
	case 47:
		goto loc_82E096B8;
	case 48:
		goto loc_82E0A1D4;
	case 49:
		goto loc_82E0A34C;
	case 50:
		goto loc_82E0A8A8;
	case 51:
		goto loc_82E0B028;
	case 52:
		goto loc_82E0B194;
	case 53:
		goto loc_82E0B384;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82E09098:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6864
	ctx.r10.s64 = ctx.r10.s64 + 6864;
loc_82E090A4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e090c8
	if (cr0.eq) goto loc_82E090C8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e090a4
	if (cr6.eq) goto loc_82E090A4;
loc_82E090C8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6848
	ctx.r10.s64 = ctx.r10.s64 + 6848;
loc_82E090DC:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09100
	if (cr0.eq) goto loc_82E09100;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e090dc
	if (cr6.eq) goto loc_82E090DC;
loc_82E09100:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09110
	if (!cr0.eq) goto loc_82E09110;
	// li r3,258
	ctx.r3.s64 = 258;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09110:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
loc_82E09120:
	// li r3,257
	ctx.r3.s64 = 257;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09128:
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-21276
	ctx.r10.s64 = ctx.r10.s64 + -21276;
loc_82E09134:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09158
	if (cr0.eq) goto loc_82E09158;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09134
	if (cr6.eq) goto loc_82E09134;
loc_82E09158:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09168
	if (!cr0.eq) goto loc_82E09168;
	// li r3,260
	ctx.r3.s64 = 260;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09168:
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,12656
	ctx.r10.s64 = ctx.r10.s64 + 12656;
loc_82E09174:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09198
	if (cr0.eq) goto loc_82E09198;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09174
	if (cr6.eq) goto loc_82E09174;
loc_82E09198:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// li r3,261
	ctx.r3.s64 = 261;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E091A8:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6836
	ctx.r10.s64 = ctx.r10.s64 + 6836;
loc_82E091B4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e091d8
	if (cr0.eq) goto loc_82E091D8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e091b4
	if (cr6.eq) goto loc_82E091B4;
loc_82E091D8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e091e8
	if (!cr0.eq) goto loc_82E091E8;
	// li r3,259
	ctx.r3.s64 = 259;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E091E8:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,2940
	ctx.r10.s64 = ctx.r10.s64 + 2940;
loc_82E091F4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09218
	if (cr0.eq) goto loc_82E09218;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e091f4
	if (cr6.eq) goto loc_82E091F4;
loc_82E09218:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// li r3,262
	ctx.r3.s64 = 262;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09228:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6828
	ctx.r10.s64 = ctx.r10.s64 + 6828;
loc_82E09234:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09258
	if (cr0.eq) goto loc_82E09258;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09234
	if (cr6.eq) goto loc_82E09234;
loc_82E09258:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09268
	if (!cr0.eq) goto loc_82E09268;
	// li r3,263
	ctx.r3.s64 = 263;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09268:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6820
	ctx.r10.s64 = ctx.r10.s64 + 6820;
loc_82E09274:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09298
	if (cr0.eq) goto loc_82E09298;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09274
	if (cr6.eq) goto loc_82E09274;
loc_82E09298:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,3940
	ctx.r10.s64 = ctx.r10.s64 + 3940;
loc_82E092AC:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e092d0
	if (cr0.eq) goto loc_82E092D0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e092ac
	if (cr6.eq) goto loc_82E092AC;
loc_82E092D0:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e092e0
	if (!cr0.eq) goto loc_82E092E0;
	// li r3,264
	ctx.r3.s64 = 264;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E092E0:
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-21232
	ctx.r10.s64 = ctx.r10.s64 + -21232;
loc_82E092EC:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09310
	if (cr0.eq) goto loc_82E09310;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e092ec
	if (cr6.eq) goto loc_82E092EC;
loc_82E09310:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6812
	ctx.r10.s64 = ctx.r10.s64 + 6812;
loc_82E09324:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09348
	if (cr0.eq) goto loc_82E09348;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09324
	if (cr6.eq) goto loc_82E09324;
loc_82E09348:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,25944
	ctx.r10.s64 = ctx.r10.s64 + 25944;
loc_82E0935C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09380
	if (cr0.eq) goto loc_82E09380;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0935c
	if (cr6.eq) goto loc_82E0935C;
loc_82E09380:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09390
	if (!cr0.eq) goto loc_82E09390;
	// li r3,265
	ctx.r3.s64 = 265;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09390:
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,10344
	ctx.r10.s64 = ctx.r10.s64 + 10344;
loc_82E0939C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e093c0
	if (cr0.eq) goto loc_82E093C0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0939c
	if (cr6.eq) goto loc_82E0939C;
loc_82E093C0:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e093d0
	if (!cr0.eq) goto loc_82E093D0;
	// li r3,266
	ctx.r3.s64 = 266;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E093D0:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6804
	ctx.r10.s64 = ctx.r10.s64 + 6804;
loc_82E093DC:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09400
	if (cr0.eq) goto loc_82E09400;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e093dc
	if (cr6.eq) goto loc_82E093DC;
loc_82E09400:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09410
	if (!cr0.eq) goto loc_82E09410;
	// li r3,267
	ctx.r3.s64 = 267;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09410:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6784
	ctx.r10.s64 = ctx.r10.s64 + 6784;
loc_82E0941C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09440
	if (cr0.eq) goto loc_82E09440;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0941c
	if (cr6.eq) goto loc_82E0941C;
loc_82E09440:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09450
	if (!cr0.eq) goto loc_82E09450;
	// li r3,269
	ctx.r3.s64 = 269;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09450:
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-21284
	ctx.r10.s64 = ctx.r10.s64 + -21284;
loc_82E0945C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09480
	if (cr0.eq) goto loc_82E09480;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0945c
	if (cr6.eq) goto loc_82E0945C;
loc_82E09480:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09490
	if (!cr0.eq) goto loc_82E09490;
	// li r3,270
	ctx.r3.s64 = 270;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09490:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6772
	ctx.r10.s64 = ctx.r10.s64 + 6772;
loc_82E0949C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e094c0
	if (cr0.eq) goto loc_82E094C0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0949c
	if (cr6.eq) goto loc_82E0949C;
loc_82E094C0:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6760
	ctx.r10.s64 = ctx.r10.s64 + 6760;
loc_82E094D4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e094f8
	if (cr0.eq) goto loc_82E094F8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e094d4
	if (cr6.eq) goto loc_82E094D4;
loc_82E094F8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// li r3,272
	ctx.r3.s64 = 272;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09508:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6744
	ctx.r10.s64 = ctx.r10.s64 + 6744;
loc_82E09514:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09538
	if (cr0.eq) goto loc_82E09538;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09514
	if (cr6.eq) goto loc_82E09514;
loc_82E09538:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// li r3,268
	ctx.r3.s64 = 268;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09548:
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-3608
	ctx.r10.s64 = ctx.r10.s64 + -3608;
loc_82E09554:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09578
	if (cr0.eq) goto loc_82E09578;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09554
	if (cr6.eq) goto loc_82E09554;
loc_82E09578:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09588
	if (!cr0.eq) goto loc_82E09588;
	// li r3,274
	ctx.r3.s64 = 274;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09588:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6736
	ctx.r10.s64 = ctx.r10.s64 + 6736;
loc_82E09594:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e095b8
	if (cr0.eq) goto loc_82E095B8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09594
	if (cr6.eq) goto loc_82E09594;
loc_82E095B8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6728
	ctx.r10.s64 = ctx.r10.s64 + 6728;
loc_82E095CC:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e095f0
	if (cr0.eq) goto loc_82E095F0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e095cc
	if (cr6.eq) goto loc_82E095CC;
loc_82E095F0:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09600
	if (!cr0.eq) goto loc_82E09600;
	// li r3,277
	ctx.r3.s64 = 277;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09600:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6724
	ctx.r10.s64 = ctx.r10.s64 + 6724;
loc_82E0960C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09630
	if (cr0.eq) goto loc_82E09630;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0960c
	if (cr6.eq) goto loc_82E0960C;
loc_82E09630:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09640
	if (!cr0.eq) goto loc_82E09640;
	// li r3,279
	ctx.r3.s64 = 279;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09640:
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-21268
	ctx.r10.s64 = ctx.r10.s64 + -21268;
loc_82E0964C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09670
	if (cr0.eq) goto loc_82E09670;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0964c
	if (cr6.eq) goto loc_82E0964C;
loc_82E09670:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09680
	if (!cr0.eq) goto loc_82E09680;
	// li r3,278
	ctx.r3.s64 = 278;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09680:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6708
	ctx.r10.s64 = ctx.r10.s64 + 6708;
loc_82E0968C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e096b0
	if (cr0.eq) goto loc_82E096B0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0968c
	if (cr6.eq) goto loc_82E0968C;
loc_82E096B0:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
loc_82E096B8:
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// lbz r11,0(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x82a94730
	sub_82A94730(ctx, base);
	// cmpwi cr6,r3,97
	cr6.compare<int32_t>(ctx.r3.s32, 97, xer);
	// beq cr6,0x82e0b428
	if (cr6.eq) goto loc_82E0B428;
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// beq cr6,0x82e0b3f0
	if (cr6.eq) goto loc_82E0B3F0;
	// cmpwi cr6,r3,112
	cr6.compare<int32_t>(ctx.r3.s32, 112, xer);
	// beq cr6,0x82e0b3c4
	if (cr6.eq) goto loc_82E0B3C4;
	// cmpwi cr6,r3,116
	cr6.compare<int32_t>(ctx.r3.s32, 116, xer);
	// bne cr6,0x82e0b460
	if (!cr6.eq) goto loc_82E0B460;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r3,48(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 48);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e0b460
	if (!cr0.eq) goto loc_82E0B460;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm. r11,r11,0,20,20
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x800;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e0ab34
	if (cr0.eq) goto loc_82E0AB34;
	// lis r11,-32241
	r11.s64 = -2112946176;
	// addi r6,r11,6644
	ctx.r6.s64 = r11.s64 + 6644;
	// b 0x82e0b450
	goto loc_82E0B450;
loc_82E09714:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6624
	ctx.r10.s64 = ctx.r10.s64 + 6624;
loc_82E09720:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09744
	if (cr0.eq) goto loc_82E09744;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09720
	if (cr6.eq) goto loc_82E09720;
loc_82E09744:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09754
	if (!cr0.eq) goto loc_82E09754;
	// li r3,275
	ctx.r3.s64 = 275;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09754:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6604
	ctx.r10.s64 = ctx.r10.s64 + 6604;
loc_82E09760:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09784
	if (cr0.eq) goto loc_82E09784;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09760
	if (cr6.eq) goto loc_82E09760;
loc_82E09784:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// li r3,276
	ctx.r3.s64 = 276;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09794:
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,10508
	ctx.r10.s64 = ctx.r10.s64 + 10508;
loc_82E097A0:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e097c4
	if (cr0.eq) goto loc_82E097C4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e097a0
	if (cr6.eq) goto loc_82E097A0;
loc_82E097C4:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e097d4
	if (!cr0.eq) goto loc_82E097D4;
	// li r3,280
	ctx.r3.s64 = 280;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E097D4:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6596
	ctx.r10.s64 = ctx.r10.s64 + 6596;
loc_82E097E0:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09804
	if (cr0.eq) goto loc_82E09804;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e097e0
	if (cr6.eq) goto loc_82E097E0;
loc_82E09804:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6584
	ctx.r10.s64 = ctx.r10.s64 + 6584;
loc_82E09818:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0983c
	if (cr0.eq) goto loc_82E0983C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09818
	if (cr6.eq) goto loc_82E09818;
loc_82E0983C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6576
	ctx.r10.s64 = ctx.r10.s64 + 6576;
loc_82E09850:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09874
	if (cr0.eq) goto loc_82E09874;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09850
	if (cr6.eq) goto loc_82E09850;
loc_82E09874:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// li r3,281
	ctx.r3.s64 = 281;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09884:
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-7364
	ctx.r10.s64 = ctx.r10.s64 + -7364;
loc_82E09890:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e098b4
	if (cr0.eq) goto loc_82E098B4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09890
	if (cr6.eq) goto loc_82E09890;
loc_82E098B4:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e098c4
	if (!cr0.eq) goto loc_82E098C4;
	// li r3,282
	ctx.r3.s64 = 282;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E098C4:
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-21260
	ctx.r10.s64 = ctx.r10.s64 + -21260;
loc_82E098D0:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e098f4
	if (cr0.eq) goto loc_82E098F4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e098d0
	if (cr6.eq) goto loc_82E098D0;
loc_82E098F4:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09904
	if (!cr0.eq) goto loc_82E09904;
	// li r3,283
	ctx.r3.s64 = 283;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09904:
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,4448
	ctx.r10.s64 = ctx.r10.s64 + 4448;
loc_82E09910:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09934
	if (cr0.eq) goto loc_82E09934;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09910
	if (cr6.eq) goto loc_82E09910;
loc_82E09934:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09944
	if (!cr0.eq) goto loc_82E09944;
	// li r3,284
	ctx.r3.s64 = 284;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09944:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6568
	ctx.r10.s64 = ctx.r10.s64 + 6568;
loc_82E09950:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09974
	if (cr0.eq) goto loc_82E09974;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09950
	if (cr6.eq) goto loc_82E09950;
loc_82E09974:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09984
	if (!cr0.eq) goto loc_82E09984;
	// li r3,285
	ctx.r3.s64 = 285;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09984:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6560
	ctx.r10.s64 = ctx.r10.s64 + 6560;
loc_82E09990:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e096b0
	if (cr0.eq) goto loc_82E096B0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09990
	if (cr6.eq) goto loc_82E09990;
	// b 0x82e096b0
	goto loc_82E096B0;
loc_82E099B8:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6552
	ctx.r10.s64 = ctx.r10.s64 + 6552;
loc_82E099C4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e096b0
	if (cr0.eq) goto loc_82E096B0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e099c4
	if (cr6.eq) goto loc_82E099C4;
	// b 0x82e096b0
	goto loc_82E096B0;
loc_82E099EC:
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82e096b8
	if (cr6.eq) goto loc_82E096B8;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6536
	ctx.r10.s64 = ctx.r10.s64 + 6536;
loc_82E09A04:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09a28
	if (cr0.eq) goto loc_82E09A28;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09a04
	if (cr6.eq) goto loc_82E09A04;
loc_82E09A28:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// li r3,286
	ctx.r3.s64 = 286;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09A38:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,3156
	ctx.r10.s64 = ctx.r10.s64 + 3156;
loc_82E09A44:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09a68
	if (cr0.eq) goto loc_82E09A68;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09a44
	if (cr6.eq) goto loc_82E09A44;
loc_82E09A68:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// li r3,287
	ctx.r3.s64 = 287;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09A78:
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,10548
	ctx.r10.s64 = ctx.r10.s64 + 10548;
loc_82E09A84:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09aa8
	if (cr0.eq) goto loc_82E09AA8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09a84
	if (cr6.eq) goto loc_82E09A84;
loc_82E09AA8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09ab8
	if (!cr0.eq) goto loc_82E09AB8;
	// li r3,288
	ctx.r3.s64 = 288;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09AB8:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6532
	ctx.r10.s64 = ctx.r10.s64 + 6532;
loc_82E09AC4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09ae8
	if (cr0.eq) goto loc_82E09AE8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09ac4
	if (cr6.eq) goto loc_82E09AC4;
loc_82E09AE8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09af8
	if (!cr0.eq) goto loc_82E09AF8;
	// li r3,289
	ctx.r3.s64 = 289;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09AF8:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6524
	ctx.r10.s64 = ctx.r10.s64 + 6524;
loc_82E09B04:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09b28
	if (cr0.eq) goto loc_82E09B28;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09b04
	if (cr6.eq) goto loc_82E09B04;
loc_82E09B28:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09b38
	if (!cr0.eq) goto loc_82E09B38;
	// li r3,290
	ctx.r3.s64 = 290;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09B38:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6516
	ctx.r10.s64 = ctx.r10.s64 + 6516;
loc_82E09B44:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09b68
	if (cr0.eq) goto loc_82E09B68;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09b44
	if (cr6.eq) goto loc_82E09B44;
loc_82E09B68:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09b78
	if (!cr0.eq) goto loc_82E09B78;
	// li r3,291
	ctx.r3.s64 = 291;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09B78:
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-21244
	ctx.r10.s64 = ctx.r10.s64 + -21244;
loc_82E09B84:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09ba8
	if (cr0.eq) goto loc_82E09BA8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09b84
	if (cr6.eq) goto loc_82E09B84;
loc_82E09BA8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// li r3,292
	ctx.r3.s64 = 292;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09BB8:
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,10552
	ctx.r10.s64 = ctx.r10.s64 + 10552;
loc_82E09BC4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09be8
	if (cr0.eq) goto loc_82E09BE8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09bc4
	if (cr6.eq) goto loc_82E09BC4;
loc_82E09BE8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09bf8
	if (!cr0.eq) goto loc_82E09BF8;
	// li r3,293
	ctx.r3.s64 = 293;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09BF8:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6508
	ctx.r10.s64 = ctx.r10.s64 + 6508;
loc_82E09C04:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09c28
	if (cr0.eq) goto loc_82E09C28;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09c04
	if (cr6.eq) goto loc_82E09C04;
loc_82E09C28:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09c38
	if (!cr0.eq) goto loc_82E09C38;
	// li r3,294
	ctx.r3.s64 = 294;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09C38:
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-21252
	ctx.r10.s64 = ctx.r10.s64 + -21252;
loc_82E09C44:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09c68
	if (cr0.eq) goto loc_82E09C68;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09c44
	if (cr6.eq) goto loc_82E09C44;
loc_82E09C68:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82e096b8
	if (cr6.eq) goto loc_82E096B8;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6500
	ctx.r10.s64 = ctx.r10.s64 + 6500;
loc_82E09C88:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09cac
	if (cr0.eq) goto loc_82E09CAC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09c88
	if (cr6.eq) goto loc_82E09C88;
loc_82E09CAC:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// li r3,295
	ctx.r3.s64 = 295;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09CBC:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,2772
	ctx.r10.s64 = ctx.r10.s64 + 2772;
loc_82E09CC8:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09cec
	if (cr0.eq) goto loc_82E09CEC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09cc8
	if (cr6.eq) goto loc_82E09CC8;
loc_82E09CEC:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// li r3,296
	ctx.r3.s64 = 296;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09CFC:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,3992
	ctx.r10.s64 = ctx.r10.s64 + 3992;
loc_82E09D08:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09d2c
	if (cr0.eq) goto loc_82E09D2C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09d08
	if (cr6.eq) goto loc_82E09D08;
loc_82E09D2C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09d3c
	if (!cr0.eq) goto loc_82E09D3C;
	// li r3,297
	ctx.r3.s64 = 297;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09D3C:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6492
	ctx.r10.s64 = ctx.r10.s64 + 6492;
loc_82E09D48:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e096b0
	if (cr0.eq) goto loc_82E096B0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09d48
	if (cr6.eq) goto loc_82E09D48;
	// b 0x82e096b0
	goto loc_82E096B0;
loc_82E09D70:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6476
	ctx.r10.s64 = ctx.r10.s64 + 6476;
loc_82E09D7C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09da0
	if (cr0.eq) goto loc_82E09DA0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09d7c
	if (cr6.eq) goto loc_82E09D7C;
loc_82E09DA0:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09db0
	if (!cr0.eq) goto loc_82E09DB0;
	// li r3,271
	ctx.r3.s64 = 271;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09DB0:
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-24768
	ctx.r10.s64 = ctx.r10.s64 + -24768;
loc_82E09DBC:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09de0
	if (cr0.eq) goto loc_82E09DE0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09dbc
	if (cr6.eq) goto loc_82E09DBC;
loc_82E09DE0:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09df0
	if (!cr0.eq) goto loc_82E09DF0;
	// li r3,298
	ctx.r3.s64 = 298;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09DF0:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6472
	ctx.r10.s64 = ctx.r10.s64 + 6472;
loc_82E09DFC:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09e20
	if (cr0.eq) goto loc_82E09E20;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09dfc
	if (cr6.eq) goto loc_82E09DFC;
loc_82E09E20:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6456
	ctx.r10.s64 = ctx.r10.s64 + 6456;
loc_82E09E34:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09e58
	if (cr0.eq) goto loc_82E09E58;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09e34
	if (cr6.eq) goto loc_82E09E34;
loc_82E09E58:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// li r3,299
	ctx.r3.s64 = 299;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09E68:
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-21312
	ctx.r10.s64 = ctx.r10.s64 + -21312;
loc_82E09E74:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09e98
	if (cr0.eq) goto loc_82E09E98;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09e74
	if (cr6.eq) goto loc_82E09E74;
loc_82E09E98:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// li r3,300
	ctx.r3.s64 = 300;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09EA8:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6452
	ctx.r10.s64 = ctx.r10.s64 + 6452;
loc_82E09EB4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09ed8
	if (cr0.eq) goto loc_82E09ED8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09eb4
	if (cr6.eq) goto loc_82E09EB4;
loc_82E09ED8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09ee8
	if (!cr0.eq) goto loc_82E09EE8;
	// li r3,301
	ctx.r3.s64 = 301;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09EE8:
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-21940
	ctx.r10.s64 = ctx.r10.s64 + -21940;
loc_82E09EF4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e096b0
	if (cr0.eq) goto loc_82E096B0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09ef4
	if (cr6.eq) goto loc_82E09EF4;
	// b 0x82e096b0
	goto loc_82E096B0;
loc_82E09F1C:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6440
	ctx.r10.s64 = ctx.r10.s64 + 6440;
loc_82E09F28:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09f4c
	if (cr0.eq) goto loc_82E09F4C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09f28
	if (cr6.eq) goto loc_82E09F28;
loc_82E09F4C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09f5c
	if (!cr0.eq) goto loc_82E09F5C;
	// li r3,302
	ctx.r3.s64 = 302;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09F5C:
	// mr r10,r29
	ctx.r10.u64 = r29.u64;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_82E09F64:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09f88
	if (cr0.eq) goto loc_82E09F88;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09f64
	if (cr6.eq) goto loc_82E09F64;
loc_82E09F88:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09f98
	if (!cr0.eq) goto loc_82E09F98;
loc_82E09F90:
	// li r3,303
	ctx.r3.s64 = 303;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09F98:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,2824
	ctx.r10.s64 = ctx.r10.s64 + 2824;
loc_82E09FA4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e09fc8
	if (cr0.eq) goto loc_82E09FC8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09fa4
	if (cr6.eq) goto loc_82E09FA4;
loc_82E09FC8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e09fd8
	if (!cr0.eq) goto loc_82E09FD8;
	// li r3,304
	ctx.r3.s64 = 304;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E09FD8:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6432
	ctx.r10.s64 = ctx.r10.s64 + 6432;
loc_82E09FE4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a008
	if (cr0.eq) goto loc_82E0A008;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e09fe4
	if (cr6.eq) goto loc_82E09FE4;
loc_82E0A008:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6420
	ctx.r10.s64 = ctx.r10.s64 + 6420;
loc_82E0A01C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a040
	if (cr0.eq) goto loc_82E0A040;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a01c
	if (cr6.eq) goto loc_82E0A01C;
loc_82E0A040:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6412
	ctx.r10.s64 = ctx.r10.s64 + 6412;
loc_82E0A054:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a078
	if (cr0.eq) goto loc_82E0A078;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a054
	if (cr6.eq) goto loc_82E0A054;
loc_82E0A078:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82e096b8
	if (cr6.eq) goto loc_82E096B8;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,2424
	ctx.r10.s64 = ctx.r10.s64 + 2424;
loc_82E0A098:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a0bc
	if (cr0.eq) goto loc_82E0A0BC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a098
	if (cr6.eq) goto loc_82E0A098;
loc_82E0A0BC:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0a0d8
	if (!cr0.eq) goto loc_82E0A0D8;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm. r11,r11,0,19,19
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x1000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82e0a0d8
	if (!cr0.eq) goto loc_82E0A0D8;
	// li r3,306
	ctx.r3.s64 = 306;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A0D8:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,2872
	ctx.r10.s64 = ctx.r10.s64 + 2872;
loc_82E0A0E4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a108
	if (cr0.eq) goto loc_82E0A108;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a0e4
	if (cr6.eq) goto loc_82E0A0E4;
loc_82E0A108:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm. r11,r11,0,20,20
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x800;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82e0a124
	if (!cr0.eq) goto loc_82E0A124;
loc_82E0A11C:
	// li r3,305
	ctx.r3.s64 = 305;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A124:
	// lis r11,-32241
	r11.s64 = -2112946176;
	// addi r6,r11,6344
	ctx.r6.s64 = r11.s64 + 6344;
loc_82E0A12C:
	// li r5,3086
	ctx.r5.s64 = 3086;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82dff788
	sub_82DFF788(ctx, base);
	// b 0x82e096b8
	goto loc_82E096B8;
loc_82E0A140:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,2784
	ctx.r10.s64 = ctx.r10.s64 + 2784;
loc_82E0A14C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a170
	if (cr0.eq) goto loc_82E0A170;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a14c
	if (cr6.eq) goto loc_82E0A14C;
loc_82E0A170:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0a180
	if (!cr0.eq) goto loc_82E0A180;
	// li r3,307
	ctx.r3.s64 = 307;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A180:
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82e096b8
	if (cr6.eq) goto loc_82E096B8;
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-26976
	ctx.r10.s64 = ctx.r10.s64 + -26976;
loc_82E0A198:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a1bc
	if (cr0.eq) goto loc_82E0A1BC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a198
	if (cr6.eq) goto loc_82E0A198;
loc_82E0A1BC:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm. r11,r11,0,19,19
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x1000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// b 0x82e0a11c
	goto loc_82E0A11C;
loc_82E0A1D4:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6332
	ctx.r10.s64 = ctx.r10.s64 + 6332;
loc_82E0A1E0:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a204
	if (cr0.eq) goto loc_82E0A204;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a1e0
	if (cr6.eq) goto loc_82E0A1E0;
loc_82E0A204:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0a214
	if (!cr0.eq) goto loc_82E0A214;
	// li r3,309
	ctx.r3.s64 = 309;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A214:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6312
	ctx.r10.s64 = ctx.r10.s64 + 6312;
loc_82E0A220:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a244
	if (cr0.eq) goto loc_82E0A244;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a220
	if (cr6.eq) goto loc_82E0A220;
loc_82E0A244:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,10360
	ctx.r10.s64 = ctx.r10.s64 + 10360;
loc_82E0A258:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a27c
	if (cr0.eq) goto loc_82E0A27C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a258
	if (cr6.eq) goto loc_82E0A258;
loc_82E0A27C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0a28c
	if (!cr0.eq) goto loc_82E0A28C;
	// li r3,312
	ctx.r3.s64 = 312;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A28C:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6304
	ctx.r10.s64 = ctx.r10.s64 + 6304;
loc_82E0A298:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a2bc
	if (cr0.eq) goto loc_82E0A2BC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a298
	if (cr6.eq) goto loc_82E0A298;
loc_82E0A2BC:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// li r3,311
	ctx.r3.s64 = 311;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A2CC:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6288
	ctx.r10.s64 = ctx.r10.s64 + 6288;
loc_82E0A2D8:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a2fc
	if (cr0.eq) goto loc_82E0A2FC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a2d8
	if (cr6.eq) goto loc_82E0A2D8;
loc_82E0A2FC:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0a30c
	if (!cr0.eq) goto loc_82E0A30C;
	// li r3,308
	ctx.r3.s64 = 308;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A30C:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6268
	ctx.r10.s64 = ctx.r10.s64 + 6268;
loc_82E0A318:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a33c
	if (cr0.eq) goto loc_82E0A33C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a318
	if (cr6.eq) goto loc_82E0A318;
loc_82E0A33C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// li r3,310
	ctx.r3.s64 = 310;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A34C:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,2920
	ctx.r10.s64 = ctx.r10.s64 + 2920;
loc_82E0A358:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a37c
	if (cr0.eq) goto loc_82E0A37C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a358
	if (cr6.eq) goto loc_82E0A358;
loc_82E0A37C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0a38c
	if (!cr0.eq) goto loc_82E0A38C;
	// li r3,315
	ctx.r3.s64 = 315;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A38C:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,2908
	ctx.r10.s64 = ctx.r10.s64 + 2908;
loc_82E0A398:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a3bc
	if (cr0.eq) goto loc_82E0A3BC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a398
	if (cr6.eq) goto loc_82E0A398;
loc_82E0A3BC:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0a3cc
	if (!cr0.eq) goto loc_82E0A3CC;
	// li r3,316
	ctx.r3.s64 = 316;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A3CC:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,2896
	ctx.r10.s64 = ctx.r10.s64 + 2896;
loc_82E0A3D8:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a3fc
	if (cr0.eq) goto loc_82E0A3FC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a3d8
	if (cr6.eq) goto loc_82E0A3D8;
loc_82E0A3FC:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0a40c
	if (!cr0.eq) goto loc_82E0A40C;
	// li r3,317
	ctx.r3.s64 = 317;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A40C:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,2884
	ctx.r10.s64 = ctx.r10.s64 + 2884;
loc_82E0A418:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a43c
	if (cr0.eq) goto loc_82E0A43C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a418
	if (cr6.eq) goto loc_82E0A418;
loc_82E0A43C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0a44c
	if (!cr0.eq) goto loc_82E0A44C;
	// li r3,318
	ctx.r3.s64 = 318;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A44C:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6252
	ctx.r10.s64 = ctx.r10.s64 + 6252;
loc_82E0A458:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a47c
	if (cr0.eq) goto loc_82E0A47C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a458
	if (cr6.eq) goto loc_82E0A458;
loc_82E0A47C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0a48c
	if (!cr0.eq) goto loc_82E0A48C;
	// li r3,319
	ctx.r3.s64 = 319;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A48C:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6244
	ctx.r10.s64 = ctx.r10.s64 + 6244;
loc_82E0A498:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a4bc
	if (cr0.eq) goto loc_82E0A4BC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a498
	if (cr6.eq) goto loc_82E0A498;
loc_82E0A4BC:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0a4cc
	if (!cr0.eq) goto loc_82E0A4CC;
	// li r3,320
	ctx.r3.s64 = 320;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A4CC:
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-21240
	ctx.r10.s64 = ctx.r10.s64 + -21240;
loc_82E0A4D8:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a4fc
	if (cr0.eq) goto loc_82E0A4FC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a4d8
	if (cr6.eq) goto loc_82E0A4D8;
loc_82E0A4FC:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6236
	ctx.r10.s64 = ctx.r10.s64 + 6236;
loc_82E0A510:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a534
	if (cr0.eq) goto loc_82E0A534;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a510
	if (cr6.eq) goto loc_82E0A510;
loc_82E0A534:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6228
	ctx.r10.s64 = ctx.r10.s64 + 6228;
loc_82E0A548:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a56c
	if (cr0.eq) goto loc_82E0A56C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a548
	if (cr6.eq) goto loc_82E0A548;
loc_82E0A56C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6220
	ctx.r10.s64 = ctx.r10.s64 + 6220;
loc_82E0A580:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a5a4
	if (cr0.eq) goto loc_82E0A5A4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a580
	if (cr6.eq) goto loc_82E0A580;
loc_82E0A5A4:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0a5b4
	if (!cr0.eq) goto loc_82E0A5B4;
	// li r3,321
	ctx.r3.s64 = 321;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A5B4:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6200
	ctx.r10.s64 = ctx.r10.s64 + 6200;
loc_82E0A5C0:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a5e4
	if (cr0.eq) goto loc_82E0A5E4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a5c0
	if (cr6.eq) goto loc_82E0A5C0;
loc_82E0A5E4:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0a5f4
	if (!cr0.eq) goto loc_82E0A5F4;
	// li r3,323
	ctx.r3.s64 = 323;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A5F4:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6192
	ctx.r10.s64 = ctx.r10.s64 + 6192;
loc_82E0A600:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a624
	if (cr0.eq) goto loc_82E0A624;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a600
	if (cr6.eq) goto loc_82E0A600;
loc_82E0A624:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0a634
	if (!cr0.eq) goto loc_82E0A634;
	// li r3,324
	ctx.r3.s64 = 324;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A634:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6180
	ctx.r10.s64 = ctx.r10.s64 + 6180;
loc_82E0A640:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a664
	if (cr0.eq) goto loc_82E0A664;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a640
	if (cr6.eq) goto loc_82E0A640;
loc_82E0A664:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6172
	ctx.r10.s64 = ctx.r10.s64 + 6172;
loc_82E0A678:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a69c
	if (cr0.eq) goto loc_82E0A69C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a678
	if (cr6.eq) goto loc_82E0A678;
loc_82E0A69C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0a6ac
	if (!cr0.eq) goto loc_82E0A6AC;
	// li r3,325
	ctx.r3.s64 = 325;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A6AC:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,3068
	ctx.r10.s64 = ctx.r10.s64 + 3068;
loc_82E0A6B8:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a6dc
	if (cr0.eq) goto loc_82E0A6DC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a6b8
	if (cr6.eq) goto loc_82E0A6B8;
loc_82E0A6DC:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0a6ec
	if (!cr0.eq) goto loc_82E0A6EC;
loc_82E0A6E4:
	// li r3,326
	ctx.r3.s64 = 326;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A6EC:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6164
	ctx.r10.s64 = ctx.r10.s64 + 6164;
loc_82E0A6F8:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a71c
	if (cr0.eq) goto loc_82E0A71C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a6f8
	if (cr6.eq) goto loc_82E0A6F8;
loc_82E0A71C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0a72c
	if (!cr0.eq) goto loc_82E0A72C;
	// li r3,327
	ctx.r3.s64 = 327;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A72C:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6156
	ctx.r10.s64 = ctx.r10.s64 + 6156;
loc_82E0A738:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a75c
	if (cr0.eq) goto loc_82E0A75C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a738
	if (cr6.eq) goto loc_82E0A738;
loc_82E0A75C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0a76c
	if (!cr0.eq) goto loc_82E0A76C;
	// li r3,328
	ctx.r3.s64 = 328;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A76C:
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82e096b8
	if (cr6.eq) goto loc_82E096B8;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,2932
	ctx.r10.s64 = ctx.r10.s64 + 2932;
loc_82E0A784:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a7a8
	if (cr0.eq) goto loc_82E0A7A8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a784
	if (cr6.eq) goto loc_82E0A784;
loc_82E0A7A8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0a7b8
	if (!cr0.eq) goto loc_82E0A7B8;
loc_82E0A7B0:
	// li r3,313
	ctx.r3.s64 = 313;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A7B8:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,2796
	ctx.r10.s64 = ctx.r10.s64 + 2796;
loc_82E0A7C4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a7e8
	if (cr0.eq) goto loc_82E0A7E8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a7c4
	if (cr6.eq) goto loc_82E0A7C4;
loc_82E0A7E8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// li r3,322
	ctx.r3.s64 = 322;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A7F8:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6148
	ctx.r10.s64 = ctx.r10.s64 + 6148;
loc_82E0A804:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a828
	if (cr0.eq) goto loc_82E0A828;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a804
	if (cr6.eq) goto loc_82E0A804;
loc_82E0A828:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e0a6e4
	if (cr0.eq) goto loc_82E0A6E4;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6132
	ctx.r10.s64 = ctx.r10.s64 + 6132;
loc_82E0A83C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a860
	if (cr0.eq) goto loc_82E0A860;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a83c
	if (cr6.eq) goto loc_82E0A83C;
loc_82E0A860:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e0a7b0
	if (cr0.eq) goto loc_82E0A7B0;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6108
	ctx.r10.s64 = ctx.r10.s64 + 6108;
loc_82E0A874:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a898
	if (cr0.eq) goto loc_82E0A898;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a874
	if (cr6.eq) goto loc_82E0A874;
loc_82E0A898:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// li r3,314
	ctx.r3.s64 = 314;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A8A8:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,3948
	ctx.r10.s64 = ctx.r10.s64 + 3948;
loc_82E0A8B4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a8d8
	if (cr0.eq) goto loc_82E0A8D8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a8b4
	if (cr6.eq) goto loc_82E0A8B4;
loc_82E0A8D8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0a8e8
	if (!cr0.eq) goto loc_82E0A8E8;
	// li r3,329
	ctx.r3.s64 = 329;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A8E8:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6096
	ctx.r10.s64 = ctx.r10.s64 + 6096;
loc_82E0A8F4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a918
	if (cr0.eq) goto loc_82E0A918;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a8f4
	if (cr6.eq) goto loc_82E0A8F4;
loc_82E0A918:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6088
	ctx.r10.s64 = ctx.r10.s64 + 6088;
loc_82E0A92C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a950
	if (cr0.eq) goto loc_82E0A950;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a92c
	if (cr6.eq) goto loc_82E0A92C;
loc_82E0A950:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6076
	ctx.r10.s64 = ctx.r10.s64 + 6076;
loc_82E0A964:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a988
	if (cr0.eq) goto loc_82E0A988;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a964
	if (cr6.eq) goto loc_82E0A964;
loc_82E0A988:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0a998
	if (!cr0.eq) goto loc_82E0A998;
	// li r3,341
	ctx.r3.s64 = 341;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A998:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6064
	ctx.r10.s64 = ctx.r10.s64 + 6064;
loc_82E0A9A4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0a9c8
	if (cr0.eq) goto loc_82E0A9C8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a9a4
	if (cr6.eq) goto loc_82E0A9A4;
loc_82E0A9C8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0a9d8
	if (!cr0.eq) goto loc_82E0A9D8;
	// li r3,342
	ctx.r3.s64 = 342;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0A9D8:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6056
	ctx.r10.s64 = ctx.r10.s64 + 6056;
loc_82E0A9E4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0aa08
	if (cr0.eq) goto loc_82E0AA08;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0a9e4
	if (cr6.eq) goto loc_82E0A9E4;
loc_82E0AA08:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-23220
	ctx.r10.s64 = ctx.r10.s64 + -23220;
loc_82E0AA1C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0aa40
	if (cr0.eq) goto loc_82E0AA40;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0aa1c
	if (cr6.eq) goto loc_82E0AA1C;
loc_82E0AA40:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0aa50
	if (!cr0.eq) goto loc_82E0AA50;
	// li r3,344
	ctx.r3.s64 = 344;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0AA50:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6052
	ctx.r10.s64 = ctx.r10.s64 + 6052;
loc_82E0AA5C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0aa80
	if (cr0.eq) goto loc_82E0AA80;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0aa5c
	if (cr6.eq) goto loc_82E0AA5C;
loc_82E0AA80:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6044
	ctx.r10.s64 = ctx.r10.s64 + 6044;
loc_82E0AA94:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0aab8
	if (cr0.eq) goto loc_82E0AAB8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0aa94
	if (cr6.eq) goto loc_82E0AA94;
loc_82E0AAB8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0aac8
	if (!cr0.eq) goto loc_82E0AAC8;
	// li r3,345
	ctx.r3.s64 = 345;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0AAC8:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6032
	ctx.r10.s64 = ctx.r10.s64 + 6032;
loc_82E0AAD4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0aaf8
	if (cr0.eq) goto loc_82E0AAF8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0aad4
	if (cr6.eq) goto loc_82E0AAD4;
loc_82E0AAF8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// mr r10,r28
	ctx.r10.u64 = r28.u64;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_82E0AB08:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0ab2c
	if (cr0.eq) goto loc_82E0AB2C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0ab08
	if (cr6.eq) goto loc_82E0AB08;
loc_82E0AB2C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0ab3c
	if (!cr0.eq) goto loc_82E0AB3C;
loc_82E0AB34:
	// li r3,330
	ctx.r3.s64 = 330;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0AB3C:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,3920
	ctx.r10.s64 = ctx.r10.s64 + 3920;
loc_82E0AB48:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0ab6c
	if (cr0.eq) goto loc_82E0AB6C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0ab48
	if (cr6.eq) goto loc_82E0AB48;
loc_82E0AB6C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0ab7c
	if (!cr0.eq) goto loc_82E0AB7C;
	// li r3,331
	ctx.r3.s64 = 331;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0AB7C:
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82e096b8
	if (cr6.eq) goto loc_82E096B8;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,3060
	ctx.r10.s64 = ctx.r10.s64 + 3060;
loc_82E0AB94:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0abb8
	if (cr0.eq) goto loc_82E0ABB8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0ab94
	if (cr6.eq) goto loc_82E0AB94;
loc_82E0ABB8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0abc8
	if (!cr0.eq) goto loc_82E0ABC8;
	// li r3,332
	ctx.r3.s64 = 332;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0ABC8:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// rlwinm. r11,r11,0,20,20
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x800;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6020
	ctx.r10.s64 = ctx.r10.s64 + 6020;
	// bne 0x82e0acd4
	if (!cr0.eq) goto loc_82E0ACD4;
loc_82E0ABE0:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0ac04
	if (cr0.eq) goto loc_82E0AC04;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0abe0
	if (cr6.eq) goto loc_82E0ABE0;
loc_82E0AC04:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0ac14
	if (!cr0.eq) goto loc_82E0AC14;
loc_82E0AC0C:
	// li r3,333
	ctx.r3.s64 = 333;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0AC14:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,6008
	ctx.r10.s64 = ctx.r10.s64 + 6008;
loc_82E0AC20:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0ac44
	if (cr0.eq) goto loc_82E0AC44;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0ac20
	if (cr6.eq) goto loc_82E0AC20;
loc_82E0AC44:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0ac54
	if (!cr0.eq) goto loc_82E0AC54;
loc_82E0AC4C:
	// li r3,335
	ctx.r3.s64 = 335;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0AC54:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,5996
	ctx.r10.s64 = ctx.r10.s64 + 5996;
loc_82E0AC60:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0ac84
	if (cr0.eq) goto loc_82E0AC84;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0ac60
	if (cr6.eq) goto loc_82E0AC60;
loc_82E0AC84:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0ac94
	if (!cr0.eq) goto loc_82E0AC94;
loc_82E0AC8C:
	// li r3,337
	ctx.r3.s64 = 337;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0AC94:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,5984
	ctx.r10.s64 = ctx.r10.s64 + 5984;
loc_82E0ACA0:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0acc4
	if (cr0.eq) goto loc_82E0ACC4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0aca0
	if (cr6.eq) goto loc_82E0ACA0;
loc_82E0ACC4:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
loc_82E0ACCC:
	// li r3,338
	ctx.r3.s64 = 338;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0ACD4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0acf8
	if (cr0.eq) goto loc_82E0ACF8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0acd4
	if (cr6.eq) goto loc_82E0ACD4;
loc_82E0ACF8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0ad18
	if (!cr0.eq) goto loc_82E0AD18;
	// lis r11,-32241
	r11.s64 = -2112946176;
	// li r5,3086
	ctx.r5.s64 = 3086;
	// addi r6,r11,5920
	ctx.r6.s64 = r11.s64 + 5920;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82dff788
	sub_82DFF788(ctx, base);
loc_82E0AD18:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// addi r10,r10,6008
	ctx.r10.s64 = ctx.r10.s64 + 6008;
loc_82E0AD24:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0ad48
	if (cr0.eq) goto loc_82E0AD48;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0ad24
	if (cr6.eq) goto loc_82E0AD24;
loc_82E0AD48:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0ad68
	if (!cr0.eq) goto loc_82E0AD68;
	// lis r11,-32241
	r11.s64 = -2112946176;
	// li r5,3086
	ctx.r5.s64 = 3086;
	// addi r6,r11,5856
	ctx.r6.s64 = r11.s64 + 5856;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82dff788
	sub_82DFF788(ctx, base);
loc_82E0AD68:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// addi r10,r10,5996
	ctx.r10.s64 = ctx.r10.s64 + 5996;
loc_82E0AD74:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0ad98
	if (cr0.eq) goto loc_82E0AD98;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0ad74
	if (cr6.eq) goto loc_82E0AD74;
loc_82E0AD98:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0adb8
	if (!cr0.eq) goto loc_82E0ADB8;
	// lis r11,-32241
	r11.s64 = -2112946176;
	// li r5,3086
	ctx.r5.s64 = 3086;
	// addi r6,r11,5792
	ctx.r6.s64 = r11.s64 + 5792;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82dff788
	sub_82DFF788(ctx, base);
loc_82E0ADB8:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// addi r10,r10,5984
	ctx.r10.s64 = ctx.r10.s64 + 5984;
loc_82E0ADC4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0ade8
	if (cr0.eq) goto loc_82E0ADE8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0adc4
	if (cr6.eq) goto loc_82E0ADC4;
loc_82E0ADE8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// lis r11,-32241
	r11.s64 = -2112946176;
	// addi r6,r11,5728
	ctx.r6.s64 = r11.s64 + 5728;
	// b 0x82e0a12c
	goto loc_82E0A12C;
loc_82E0ADFC:
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82e096b8
	if (cr6.eq) goto loc_82E096B8;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,3048
	ctx.r10.s64 = ctx.r10.s64 + 3048;
loc_82E0AE14:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0ae38
	if (cr0.eq) goto loc_82E0AE38;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0ae14
	if (cr6.eq) goto loc_82E0AE14;
loc_82E0AE38:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e0ac0c
	if (cr0.eq) goto loc_82E0AC0C;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,2996
	ctx.r10.s64 = ctx.r10.s64 + 2996;
loc_82E0AE4C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0ae70
	if (cr0.eq) goto loc_82E0AE70;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0ae4c
	if (cr6.eq) goto loc_82E0AE4C;
loc_82E0AE70:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0ae80
	if (!cr0.eq) goto loc_82E0AE80;
	// li r3,334
	ctx.r3.s64 = 334;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0AE80:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,3036
	ctx.r10.s64 = ctx.r10.s64 + 3036;
loc_82E0AE8C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0aeb0
	if (cr0.eq) goto loc_82E0AEB0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0ae8c
	if (cr6.eq) goto loc_82E0AE8C;
loc_82E0AEB0:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e0ac4c
	if (cr0.eq) goto loc_82E0AC4C;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,2980
	ctx.r10.s64 = ctx.r10.s64 + 2980;
loc_82E0AEC4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0aee8
	if (cr0.eq) goto loc_82E0AEE8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0aec4
	if (cr6.eq) goto loc_82E0AEC4;
loc_82E0AEE8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0aef8
	if (!cr0.eq) goto loc_82E0AEF8;
	// li r3,336
	ctx.r3.s64 = 336;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0AEF8:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,3024
	ctx.r10.s64 = ctx.r10.s64 + 3024;
loc_82E0AF04:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0af28
	if (cr0.eq) goto loc_82E0AF28;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0af04
	if (cr6.eq) goto loc_82E0AF04;
loc_82E0AF28:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e0ac8c
	if (cr0.eq) goto loc_82E0AC8C;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,3012
	ctx.r10.s64 = ctx.r10.s64 + 3012;
loc_82E0AF3C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0af60
	if (cr0.eq) goto loc_82E0AF60;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0af3c
	if (cr6.eq) goto loc_82E0AF3C;
loc_82E0AF60:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e0accc
	if (cr0.eq) goto loc_82E0ACCC;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,2756
	ctx.r10.s64 = ctx.r10.s64 + 2756;
loc_82E0AF74:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0af98
	if (cr0.eq) goto loc_82E0AF98;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0af74
	if (cr6.eq) goto loc_82E0AF74;
loc_82E0AF98:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0afa8
	if (!cr0.eq) goto loc_82E0AFA8;
	// li r3,343
	ctx.r3.s64 = 343;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0AFA8:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,2968
	ctx.r10.s64 = ctx.r10.s64 + 2968;
loc_82E0AFB4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0afd8
	if (cr0.eq) goto loc_82E0AFD8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0afb4
	if (cr6.eq) goto loc_82E0AFB4;
loc_82E0AFD8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0afe8
	if (!cr0.eq) goto loc_82E0AFE8;
	// li r3,339
	ctx.r3.s64 = 339;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0AFE8:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,5708
	ctx.r10.s64 = ctx.r10.s64 + 5708;
loc_82E0AFF4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0b018
	if (cr0.eq) goto loc_82E0B018;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0aff4
	if (cr6.eq) goto loc_82E0AFF4;
loc_82E0B018:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// li r3,340
	ctx.r3.s64 = 340;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0B028:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,3164
	ctx.r10.s64 = ctx.r10.s64 + 3164;
loc_82E0B034:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0b058
	if (cr0.eq) goto loc_82E0B058;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0b034
	if (cr6.eq) goto loc_82E0B034;
loc_82E0B058:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0b068
	if (!cr0.eq) goto loc_82E0B068;
	// li r3,348
	ctx.r3.s64 = 348;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0B068:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,5700
	ctx.r10.s64 = ctx.r10.s64 + 5700;
loc_82E0B074:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0b098
	if (cr0.eq) goto loc_82E0B098;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0b074
	if (cr6.eq) goto loc_82E0B074;
loc_82E0B098:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0b0a8
	if (!cr0.eq) goto loc_82E0B0A8;
	// li r3,346
	ctx.r3.s64 = 346;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0B0A8:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,5692
	ctx.r10.s64 = ctx.r10.s64 + 5692;
loc_82E0B0B4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0b0d8
	if (cr0.eq) goto loc_82E0B0D8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0b0b4
	if (cr6.eq) goto loc_82E0B0B4;
loc_82E0B0D8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,5684
	ctx.r10.s64 = ctx.r10.s64 + 5684;
loc_82E0B0EC:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0b110
	if (cr0.eq) goto loc_82E0B110;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0b0ec
	if (cr6.eq) goto loc_82E0B0EC;
loc_82E0B110:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0b120
	if (!cr0.eq) goto loc_82E0B120;
	// li r3,349
	ctx.r3.s64 = 349;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0B120:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,5672
	ctx.r10.s64 = ctx.r10.s64 + 5672;
loc_82E0B12C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0b150
	if (cr0.eq) goto loc_82E0B150;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0b12c
	if (cr6.eq) goto loc_82E0B12C;
loc_82E0B150:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0b160
	if (!cr0.eq) goto loc_82E0B160;
	// li r3,347
	ctx.r3.s64 = 347;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0B160:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,5664
	ctx.r10.s64 = ctx.r10.s64 + 5664;
loc_82E0B16C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e096b0
	if (cr0.eq) goto loc_82E096B0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0b16c
	if (cr6.eq) goto loc_82E0B16C;
	// b 0x82e096b0
	goto loc_82E096B0;
loc_82E0B194:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,4000
	ctx.r10.s64 = ctx.r10.s64 + 4000;
loc_82E0B1A0:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0b1c4
	if (cr0.eq) goto loc_82E0B1C4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0b1a0
	if (cr6.eq) goto loc_82E0B1A0;
loc_82E0B1C4:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0b1d4
	if (!cr0.eq) goto loc_82E0B1D4;
	// li r3,350
	ctx.r3.s64 = 350;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0B1D4:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,2808
	ctx.r10.s64 = ctx.r10.s64 + 2808;
loc_82E0B1E0:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0b204
	if (cr0.eq) goto loc_82E0B204;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0b1e0
	if (cr6.eq) goto loc_82E0B1E0;
loc_82E0B204:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0b214
	if (!cr0.eq) goto loc_82E0B214;
	// li r3,351
	ctx.r3.s64 = 351;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0B214:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,5656
	ctx.r10.s64 = ctx.r10.s64 + 5656;
loc_82E0B220:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0b244
	if (cr0.eq) goto loc_82E0B244;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0b220
	if (cr6.eq) goto loc_82E0B220;
loc_82E0B244:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e08e54
	if (cr0.eq) goto loc_82E08E54;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-21320
	ctx.r10.s64 = ctx.r10.s64 + -21320;
loc_82E0B258:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0b27c
	if (cr0.eq) goto loc_82E0B27C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0b258
	if (cr6.eq) goto loc_82E0B258;
loc_82E0B27C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0b28c
	if (!cr0.eq) goto loc_82E0B28C;
	// li r3,353
	ctx.r3.s64 = 353;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0B28C:
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-21296
	ctx.r10.s64 = ctx.r10.s64 + -21296;
loc_82E0B298:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0b2bc
	if (cr0.eq) goto loc_82E0B2BC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0b298
	if (cr6.eq) goto loc_82E0B298;
loc_82E0B2BC:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e0b2cc
	if (!cr0.eq) goto loc_82E0B2CC;
	// li r3,354
	ctx.r3.s64 = 354;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0B2CC:
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82e096b8
	if (cr6.eq) goto loc_82E096B8;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,2856
	ctx.r10.s64 = ctx.r10.s64 + 2856;
loc_82E0B2E4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0b308
	if (cr0.eq) goto loc_82E0B308;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0b2e4
	if (cr6.eq) goto loc_82E0B2E4;
loc_82E0B308:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm. r11,r11,0,20,20
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x800;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82e0b324
	if (!cr0.eq) goto loc_82E0B324;
loc_82E0B31C:
	// li r3,352
	ctx.r3.s64 = 352;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0B324:
	// lis r11,-32241
	r11.s64 = -2112946176;
	// addi r6,r11,5584
	ctx.r6.s64 = r11.s64 + 5584;
	// b 0x82e0a12c
	goto loc_82E0A12C;
loc_82E0B330:
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82e096b8
	if (cr6.eq) goto loc_82E096B8;
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-26964
	ctx.r10.s64 = ctx.r10.s64 + -26964;
loc_82E0B348:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0b36c
	if (cr0.eq) goto loc_82E0B36C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0b348
	if (cr6.eq) goto loc_82E0B348;
loc_82E0B36C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm. r11,r11,0,19,19
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x1000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// b 0x82e0b31c
	goto loc_82E0B31C;
loc_82E0B384:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,5576
	ctx.r10.s64 = ctx.r10.s64 + 5576;
loc_82E0B390:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e0b3b4
	if (cr0.eq) goto loc_82E0B3B4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e0b390
	if (cr6.eq) goto loc_82E0B390;
loc_82E0B3B4:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e096b8
	if (!cr0.eq) goto loc_82E096B8;
	// li r3,355
	ctx.r3.s64 = 355;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0B3C4:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r3,48(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 48);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e0b460
	if (!cr0.eq) goto loc_82E0B460;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm. r11,r11,0,20,20
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x800;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e09f90
	if (cr0.eq) goto loc_82E09F90;
	// lis r11,-32241
	r11.s64 = -2112946176;
	// addi r6,r11,5516
	ctx.r6.s64 = r11.s64 + 5516;
	// b 0x82e0b450
	goto loc_82E0B450;
loc_82E0B3F0:
	// lis r11,-32241
	r11.s64 = -2112946176;
	// lwz r3,48(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 48);
	// addi r4,r11,5508
	ctx.r4.s64 = r11.s64 + 5508;
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e0b460
	if (!cr0.eq) goto loc_82E0B460;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm. r11,r11,0,20,20
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x800;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82e0b41c
	if (!cr0.eq) goto loc_82E0B41C;
	// li r3,273
	ctx.r3.s64 = 273;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0B41C:
	// lis r11,-32241
	r11.s64 = -2112946176;
	// addi r6,r11,5448
	ctx.r6.s64 = r11.s64 + 5448;
	// b 0x82e0b450
	goto loc_82E0B450;
loc_82E0B428:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r3,48(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 48);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e0b460
	if (!cr0.eq) goto loc_82E0B460;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm. r11,r11,0,20,20
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x800;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e09120
	if (cr0.eq) goto loc_82E09120;
	// lis r11,-32241
	r11.s64 = -2112946176;
	// addi r6,r11,5392
	ctx.r6.s64 = r11.s64 + 5392;
loc_82E0B450:
	// li r5,3086
	ctx.r5.s64 = 3086;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82dff788
	sub_82DFF788(ctx, base);
loc_82E0B460:
	// li r11,0
	r11.s64 = 0;
	// lwz r8,20(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 20);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e05f28
	sub_82E05F28(ctx, base);
	// addi r11,r3,0
	r11.s64 = ctx.r3.s64 + 0;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	r11.u64 = r11.u64 ^ 1;
	// addi r3,r11,384
	ctx.r3.s64 = r11.s64 + 384;
	// b 0x82e08e18
	goto loc_82E08E18;
loc_82E0B4A4:
	// li r3,383
	ctx.r3.s64 = 383;
	// b 0x82e08e18
	goto loc_82E08E18;
}

DEFINE_REX_FUNC(sub_83029E80) {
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
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// li r5,12
	ctx.r5.s64 = 12;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,24(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r6,24(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 24);
	// mullw r11,r11,r10
	r11.s64 = int64_t(r11.s32) * int64_t(ctx.r10.s32);
	// addi r11,r11,3
	r11.s64 = r11.s64 + 3;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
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

DEFINE_REX_FUNC(sub_83034F48) {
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
	// addi r30,r3,40
	r30.s64 = ctx.r3.s64 + 40;
	// li r28,13
	r28.s64 = 13;
loc_83034F60:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83034f9c
	if (cr6.eq) goto loc_83034F9C;
	// addi r27,r30,-32
	r27.s64 = r30.s64 + -32;
loc_83034F70:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x83029838
	sub_83029838(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// beq 0x83034f90
	if (cr0.eq) goto loc_83034F90;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x83052920
	sub_83052920(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8305e558
	sub_8305E558(ctx, base);
loc_83034F90:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x83034f70
	if (!cr6.eq) goto loc_83034F70;
loc_83034F9C:
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// addi r30,r30,40
	r30.s64 = r30.s64 + 40;
	// bne 0x83034f60
	if (!cr0.eq) goto loc_83034F60;
	// lwz r3,532(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 532);
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83034fc0
	if (cr6.eq) goto loc_83034FC0;
	// bl 0x8305e558
	sub_8305E558(ctx, base);
	// stw r30,532(r31)
	REX_STORE_U32(r31.u32 + 532, r30.u32);
loc_83034FC0:
	// lwz r3,544(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 544);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83034fd4
	if (cr6.eq) goto loc_83034FD4;
	// bl 0x8305e558
	sub_8305E558(ctx, base);
	// stw r30,544(r31)
	REX_STORE_U32(r31.u32 + 544, r30.u32);
loc_83034FD4:
	// addi r31,r31,528
	r31.s64 = r31.s64 + 528;
	// li r30,12
	r30.s64 = 12;
loc_83034FDC:
	// addi r31,r31,-40
	r31.s64 = r31.s64 + -40;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83029a40
	sub_83029A40(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// bge 0x83034fdc
	if (!cr0.lt) goto loc_83034FDC;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8303C3C0) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f00
	// lwz r10,36(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r6,4(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r26,24(r3)
	r26.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r28,28(r3)
	r28.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// lwz r22,32(r3)
	r22.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// beq cr6,0x8303c3f4
	if (cr6.eq) goto loc_8303C3F4;
	// li r28,1
	r28.s64 = 1;
	// li r26,1
	r26.s64 = 1;
loc_8303C3F4:
	// lwz r24,12(r3)
	r24.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// bne cr6,0x8303c4d0
	if (!cr6.eq) goto loc_8303C4D0;
	// divwu. r10,r10,r26
	ctx.r10.u64 = uint32_t(r26.u32 ? ctx.r10.u32 / r26.u32 : 0);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8303c5d0
	if (cr0.eq) goto loc_8303C5D0;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lwz r30,8(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r29,r26,1,0,30
	r29.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r27,r28,2,0,29
	r27.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f12,-8604(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -8604);
	ctx.f12.f64 = double(temp.f32);
loc_8303C41C:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x8303c4bc
	if (cr6.eq) goto loc_8303C4BC;
	// lha r9,0(r11)
	ctx.r9.s64 = int16_t(REX_LOAD_U16(r11.u32 + 0));
	// addi r3,r11,24
	ctx.r3.s64 = r11.s64 + 24;
	// std r9,-112(r1)
	REX_STORE_U64(ctx.r1.u32 + -112, ctx.r9.u64);
	// lfd f0,-112(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + -112);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// addi r31,r6,108
	r31.s64 = ctx.r6.s64 + 108;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// frsp f11,f0
	ctx.f11.f64 = double(float(f0.f64));
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r8,r30,-4
	ctx.r8.s64 = r30.s64 + -4;
loc_8303C44C:
	// lfs f0,4(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 4);
	f0.f64 = double(temp.f32);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// fmuls f0,f0,f11
	f0.f64 = double(float(f0.f64 * ctx.f11.f64));
	// cmplwi cr6,r26,1
	cr6.compare<uint32_t>(r26.u32, 1, xer);
	// fmuls f0,f0,f12
	f0.f64 = double(float(f0.f64 * ctx.f12.f64));
	// ble cr6,0x8303c494
	if (!cr6.gt) goto loc_8303C494;
	// addi r7,r26,-1
	ctx.r7.s64 = r26.s64 + -1;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
loc_8303C470:
	// lhau r7,2(r9)
	ea = 2 + ctx.r9.u32;
	ctx.r7.s64 = int16_t(REX_LOAD_U16(ea));
	ctx.r9.u32 = ea;
	// lfsu f13,4(r8)
	ctx.fpscr.disableFlushMode();
	ea = 4 + ctx.r8.u32;
	temp.u32 = REX_LOAD_U32(ea);
	ctx.f13.f64 = double(temp.f32);
	ctx.r8.u32 = ea;
	// std r7,-104(r1)
	REX_STORE_U64(ctx.r1.u32 + -104, ctx.r7.u64);
	// lfd f10,-104(r1)
	ctx.f10.u64 = REX_LOAD_U64(ctx.r1.u32 + -104);
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// fmuls f13,f10,f13
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmadds f0,f13,f12,f0
	f0.f64 = double(float(std::fma(ctx.f13.f64, ctx.f12.f64, f0.f64)));
	// bdnz 0x8303c470
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8303C470;
loc_8303C494:
	// dcbt r0,r3
	// dcbt r0,r31
	// cmpwi cr6,r22,0
	cr6.compare<int32_t>(r22.s32, 0, xer);
	// beq cr6,0x8303c4ac
	if (cr6.eq) goto loc_8303C4AC;
	// lfs f13,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
loc_8303C4AC:
	// stfs f0,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// addic. r4,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// bne 0x8303c44c
	if (!cr0.eq) goto loc_8303C44C;
loc_8303C4BC:
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// add r11,r29,r11
	r11.u64 = r29.u64 + r11.u64;
	// add r6,r27,r6
	ctx.r6.u64 = r27.u64 + ctx.r6.u64;
	// bne 0x8303c41c
	if (!cr0.eq) goto loc_8303C41C;
	// b 0x8303c5d0
	goto loc_8303C5D0;
loc_8303C4D0:
	// divwu. r23,r10,r26
	r23.u64 = uint32_t(r26.u32 ? ctx.r10.u32 / r26.u32 : 0);
	cr0.compare<int32_t>(r23.s32, 0, xer);
	// li r7,0
	ctx.r7.s64 = 0;
	// beq 0x8303c5d0
	if (cr0.eq) goto loc_8303C5D0;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lwz r29,8(r3)
	r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r27,r26,1,0,30
	r27.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r25,r28,2,0,29
	r25.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f10,-8604(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -8604);
	ctx.f10.f64 = double(temp.f32);
loc_8303C4F0:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x8303c5bc
	if (cr6.eq) goto loc_8303C5BC;
	// clrldi r9,r7,32
	ctx.r9.u64 = ctx.r7.u64 & 0xFFFFFFFF;
	// lha r10,0(r11)
	ctx.r10.s64 = int16_t(REX_LOAD_U16(r11.u32 + 0));
	// std r9,-104(r1)
	REX_STORE_U64(ctx.r1.u32 + -104, ctx.r9.u64);
	// addi r31,r11,24
	r31.s64 = r11.s64 + 24;
	// std r10,-112(r1)
	REX_STORE_U64(ctx.r1.u32 + -112, ctx.r10.u64);
	// addi r30,r6,108
	r30.s64 = ctx.r6.s64 + 108;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r10,r24,-4
	ctx.r10.s64 = r24.s64 + -4;
	// addi r9,r29,-4
	ctx.r9.s64 = r29.s64 + -4;
	// lfd f0,-104(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + -104);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f11,f0
	ctx.f11.f64 = double(float(f0.f64));
	// lfd f0,-112(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + -112);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f9,f0
	ctx.f9.f64 = double(float(f0.f64));
loc_8303C538:
	// lfs f0,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	f0.f64 = double(temp.f32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lfs f13,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// fmadds f0,f0,f11,f13
	f0.f64 = double(float(std::fma(f0.f64, ctx.f11.f64, ctx.f13.f64)));
	// cmplwi cr6,r26,1
	cr6.compare<uint32_t>(r26.u32, 1, xer);
	// fmuls f0,f0,f9
	f0.f64 = double(float(f0.f64 * ctx.f9.f64));
	// fmuls f0,f0,f10
	f0.f64 = double(float(f0.f64 * ctx.f10.f64));
	// ble cr6,0x8303c594
	if (!cr6.gt) goto loc_8303C594;
	// addi r5,r26,-1
	ctx.r5.s64 = r26.s64 + -1;
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
loc_8303C568:
	// lhau r5,2(r8)
	ea = 2 + ctx.r8.u32;
	ctx.r5.s64 = int16_t(REX_LOAD_U16(ea));
	ctx.r8.u32 = ea;
	// lfsu f12,4(r9)
	ctx.fpscr.disableFlushMode();
	ea = 4 + ctx.r9.u32;
	temp.u32 = REX_LOAD_U32(ea);
	ctx.f12.f64 = double(temp.f32);
	ctx.r9.u32 = ea;
	// std r5,-96(r1)
	REX_STORE_U64(ctx.r1.u32 + -96, ctx.r5.u64);
	// lfsu f13,4(r10)
	ea = 4 + ctx.r10.u32;
	temp.u32 = REX_LOAD_U32(ea);
	ctx.f13.f64 = double(temp.f32);
	ctx.r10.u32 = ea;
	// fmadds f13,f13,f11,f12
	ctx.f13.f64 = double(float(std::fma(ctx.f13.f64, ctx.f11.f64, ctx.f12.f64)));
	// lfd f12,-96(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + -96);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fmadds f0,f13,f10,f0
	f0.f64 = double(float(std::fma(ctx.f13.f64, ctx.f10.f64, f0.f64)));
	// bdnz 0x8303c568
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8303C568;
loc_8303C594:
	// dcbt r0,r31
	// dcbt r0,r30
	// cmpwi cr6,r22,0
	cr6.compare<int32_t>(r22.s32, 0, xer);
	// beq cr6,0x8303c5ac
	if (cr6.eq) goto loc_8303C5AC;
	// lfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
loc_8303C5AC:
	// stfs f0,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// addic. r3,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r3.s64 = ctx.r3.s64 + -1;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// bne 0x8303c538
	if (!cr0.eq) goto loc_8303C538;
loc_8303C5BC:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// add r11,r27,r11
	r11.u64 = r27.u64 + r11.u64;
	// add r6,r25,r6
	ctx.r6.u64 = r25.u64 + ctx.r6.u64;
	// cmplw cr6,r7,r23
	cr6.compare<uint32_t>(ctx.r7.u32, r23.u32, xer);
	// blt cr6,0x8303c4f0
	if (cr6.lt) goto loc_8303C4F0;
loc_8303C5D0:
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_830606E0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// li r11,0
	r11.s64 = 0;
	// addi r10,r3,96
	ctx.r10.s64 = ctx.r3.s64 + 96;
	// li r9,8
	ctx.r9.s64 = 8;
	// addi r8,r10,64
	ctx.r8.s64 = ctx.r10.s64 + 64;
	// stw r11,196(r3)
	REX_STORE_U32(ctx.r3.u32 + 196, r11.u32);
	// stw r11,20(r10)
	REX_STORE_U32(ctx.r10.u32 + 20, r11.u32);
	// stw r11,24(r10)
	REX_STORE_U32(ctx.r10.u32 + 24, r11.u32);
	// stw r11,28(r10)
	REX_STORE_U32(ctx.r10.u32 + 28, r11.u32);
	// stw r11,32(r10)
	REX_STORE_U32(ctx.r10.u32 + 32, r11.u32);
	// stw r11,36(r10)
	REX_STORE_U32(ctx.r10.u32 + 36, r11.u32);
	// stw r11,44(r10)
	REX_STORE_U32(ctx.r10.u32 + 44, r11.u32);
	// stw r11,40(r10)
	REX_STORE_U32(ctx.r10.u32 + 40, r11.u32);
	// stw r11,52(r10)
	REX_STORE_U32(ctx.r10.u32 + 52, r11.u32);
	// stw r11,48(r10)
	REX_STORE_U32(ctx.r10.u32 + 48, r11.u32);
	// stw r11,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, r11.u32);
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_83060724:
	// stw r11,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, r11.u32);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// bdnz 0x83060724
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83060724;
	// addi r10,r3,64
	ctx.r10.s64 = ctx.r3.s64 + 64;
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r11.u32);
	// stw r11,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r11.u32);
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r11,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r11.u32);
	// stw r11,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, r11.u32);
	// stw r11,36(r3)
	REX_STORE_U32(ctx.r3.u32 + 36, r11.u32);
	// stw r11,44(r3)
	REX_STORE_U32(ctx.r3.u32 + 44, r11.u32);
	// stw r11,40(r3)
	REX_STORE_U32(ctx.r3.u32 + 40, r11.u32);
	// stw r11,52(r3)
	REX_STORE_U32(ctx.r3.u32 + 52, r11.u32);
	// stw r11,48(r3)
	REX_STORE_U32(ctx.r3.u32 + 48, r11.u32);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r11.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_83060768:
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x83060768
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83060768;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83064D34) {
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
	// lwz r4,88(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 88);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x83064d98
	if (ctx.cr6.eq) goto loc_83064D98;
	// lwz r11,84(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// mulli r9,r11,40
	ctx.r9.s64 = static_cast<int64_t>(ctx.r11.u64 * static_cast<uint64_t>(40));
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lwz r10,27912(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 27912);
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// stw r10,27912(r11)
	REX_STORE_U32(ctx.r11.u32 + 27912, ctx.r10.u32);
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// lwz r11,27908(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 27908);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x83064d90
	if (ctx.cr6.eq) goto loc_83064D90;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,8(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x83064d98
	goto loc_83064D98;
loc_83064D90:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82a94428
	sub_82A94428(ctx, base);
loc_83064D98:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a9b2c8
	sub_82A9B2C8(ctx, base);
	// lwz r21,-23488(r9)
	ctx.r21.u64 = REX_LOAD_U32(ctx.r9.u32 + -23488);
	// lwz r16,6168(r20)
	ctx.r16.u64 = REX_LOAD_U32(ctx.r20.u32 + 6168);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a9b2c8
	sub_82A9B2C8(ctx, base);
}

DEFINE_REX_FUNC(sub_830692C8) {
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
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// li r10,196
	ctx.r10.s64 = 196;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x830692f8
	if (!cr0.eq) goto loc_830692F8;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x83069304
	goto loc_83069304;
loc_830692F8:
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - r11.u64;
	// divw r9,r9,r10
	ctx.r9.u64 = uint32_t((ctx.r10.s32 && !(ctx.r9.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? ctx.r9.s32 / ctx.r10.s32 : 0);
loc_83069304:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83069338
	if (cr6.eq) goto loc_83069338;
	// lwz r8,12(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 12);
	// subf r8,r11,r8
	ctx.r8.u64 = ctx.r8.u64 - r11.u64;
	// divw r10,r8,r10
	ctx.r10.u64 = uint32_t((ctx.r10.s32 && !(ctx.r8.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? ctx.r8.s32 / ctx.r10.s32 : 0);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bge cr6,0x83069338
	if (!cr6.lt) goto loc_83069338;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83067990
	sub_83067990(ctx, base);
	// stw r3,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r3.u32);
	// b 0x83069360
	goto loc_83069360;
loc_83069338:
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x83069348
	if (!cr6.gt) goto loc_83069348;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_83069348:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x830691e8
	sub_830691E8(ctx, base);
loc_83069360:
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

DEFINE_REX_FUNC(sub_83072DF8) {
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
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(r29.u32, r28.u32, xer);
	// beq cr6,0x83072ecc
	if (cr6.eq) goto loc_83072ECC;
	// addi r31,r29,4
	r31.s64 = r29.s64 + 4;
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(r31.u32, r28.u32, xer);
	// beq cr6,0x83072ecc
	if (cr6.eq) goto loc_83072ECC;
	// addi r30,r31,4
	r30.s64 = r31.s64 + 4;
loc_83072E24:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lfs f0,44(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 44);
	f0.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// lfs f13,44(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x83072e44
	if (cr6.gt) goto loc_83072E44;
	// li r11,0
	r11.s64 = 0;
loc_83072E44:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83072e64
	if (cr0.eq) goto loc_83072E64;
	// cmplw cr6,r29,r31
	cr6.compare<uint32_t>(r29.u32, r31.u32, xer);
	// beq cr6,0x83072ebc
	if (cr6.eq) goto loc_83072EBC;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// beq cr6,0x83072ebc
	if (cr6.eq) goto loc_83072EBC;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// b 0x83072ea8
	goto loc_83072EA8;
loc_83072E64:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
loc_83072E6C:
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lfs f13,44(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x83072e88
	if (cr6.gt) goto loc_83072E88;
	// li r11,0
	r11.s64 = 0;
loc_83072E88:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83072e98
	if (cr0.eq) goto loc_83072E98;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// b 0x83072e6c
	goto loc_83072E6C;
loc_83072E98:
	// cmplw cr6,r3,r31
	cr6.compare<uint32_t>(ctx.r3.u32, r31.u32, xer);
	// beq cr6,0x83072ebc
	if (cr6.eq) goto loc_83072EBC;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// beq cr6,0x83072ebc
	if (cr6.eq) goto loc_83072EBC;
loc_83072EA8:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x83087f88
	sub_83087F88(ctx, base);
loc_83072EBC:
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(r31.u32, r28.u32, xer);
	// bne cr6,0x83072e24
	if (!cr6.eq) goto loc_83072E24;
loc_83072ECC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8307DAD0) {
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
	// addi r31,r1,-176
	r31.s64 = ctx.r1.s64 + -176;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// stw r30,196(r31)
	REX_STORE_U32(r31.u32 + 196, r30.u32);
	// bl 0x830702b0
	sub_830702B0(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r11,-32236
	r11.s64 = -2112618496;
	// addi r3,r30,32
	ctx.r3.s64 = r30.s64 + 32;
	// addi r11,r11,20832
	r11.s64 = r11.s64 + 20832;
	// lfs f31,3840(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	f31.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stfs f31,16(r30)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r30.u32 + 16, temp.u32);
	// stfs f31,20(r30)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r30.u32 + 20, temp.u32);
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// lfs f0,22524(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 22524);
	f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stfs f0,24(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 24, temp.u32);
	// lfs f30,3844(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	f30.f64 = double(temp.f32);
	// stfs f30,28(r30)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r30.u32 + 28, temp.u32);
	// bl 0x83093958
	sub_83093958(ctx, base);
	// li r27,1
	r27.s64 = 1;
	// addi r3,r30,36
	ctx.r3.s64 = r30.s64 + 36;
	// stb r27,33(r30)
	REX_STORE_U8(r30.u32 + 33, r27.u8);
	// bl 0x830953d0
	sub_830953D0(ctx, base);
	// li r29,0
	r29.s64 = 0;
	// stw r29,88(r30)
	REX_STORE_U32(r30.u32 + 88, r29.u32);
	// stw r29,92(r30)
	REX_STORE_U32(r30.u32 + 92, r29.u32);
	// stw r29,100(r30)
	REX_STORE_U32(r30.u32 + 100, r29.u32);
	// stw r29,104(r30)
	REX_STORE_U32(r30.u32 + 104, r29.u32);
	// stw r29,108(r30)
	REX_STORE_U32(r30.u32 + 108, r29.u32);
	// li r11,6
	r11.s64 = 6;
	// addi r28,r30,116
	r28.s64 = r30.s64 + 116;
	// stw r11,112(r30)
	REX_STORE_U32(r30.u32 + 112, r11.u32);
	// stw r29,4(r28)
	REX_STORE_U32(r28.u32 + 4, r29.u32);
	// stw r29,8(r28)
	REX_STORE_U32(r28.u32 + 8, r29.u32);
	// stw r29,12(r28)
	REX_STORE_U32(r28.u32 + 12, r29.u32);
	// addi r3,r30,132
	ctx.r3.s64 = r30.s64 + 132;
	// bl 0x83090690
	sub_83090690(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r26,r30,252
	r26.s64 = r30.s64 + 252;
	// stfs f31,232(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r30.u32 + 232, temp.u32);
	// stfs f30,240(r30)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r30.u32 + 240, temp.u32);
	// stw r29,220(r30)
	REX_STORE_U32(r30.u32 + 220, r29.u32);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// stb r29,224(r30)
	REX_STORE_U8(r30.u32 + 224, r29.u8);
	// stw r27,248(r30)
	REX_STORE_U32(r30.u32 + 248, r27.u32);
	// lfs f0,26152(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26152);
	f0.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// stfs f0,228(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 228, temp.u32);
	// lfs f13,32500(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 32500);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// stfs f13,236(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 236, temp.u32);
	// lfs f0,32512(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 32512);
	f0.f64 = double(temp.f32);
	// stfs f0,244(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 244, temp.u32);
	// bl 0x83095220
	sub_83095220(ctx, base);
	// stfs f30,284(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r30.u32 + 284, temp.u32);
	// stb r29,280(r30)
	REX_STORE_U8(r30.u32 + 280, r29.u8);
	// stfs f31,292(r30)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r30.u32 + 292, temp.u32);
	// stb r29,281(r30)
	REX_STORE_U8(r30.u32 + 281, r29.u8);
	// stfs f31,296(r30)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r30.u32 + 296, temp.u32);
	// stw r27,288(r30)
	REX_STORE_U32(r30.u32 + 288, r27.u32);
	// stw r29,300(r30)
	REX_STORE_U32(r30.u32 + 300, r29.u32);
	// stw r29,304(r30)
	REX_STORE_U32(r30.u32 + 304, r29.u32);
	// stw r29,312(r30)
	REX_STORE_U32(r30.u32 + 312, r29.u32);
	// stw r29,316(r30)
	REX_STORE_U32(r30.u32 + 316, r29.u32);
	// stw r29,320(r30)
	REX_STORE_U32(r30.u32 + 320, r29.u32);
	// lis r11,-32236
	r11.s64 = -2112618496;
	// addi r4,r11,23824
	ctx.r4.s64 = r11.s64 + 23824;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// stfs f30,324(r30)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r30.u32 + 324, temp.u32);
	// stw r25,92(r30)
	REX_STORE_U32(r30.u32 + 92, r25.u32);
	// ori r3,r3,14384
	ctx.r3.u64 = ctx.r3.u64 | 14384;
	// bl 0x8305eca8
	sub_8305ECA8(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8307dc1c
	if (cr0.eq) goto loc_8307DC1C;
	// bl 0x83095068
	sub_83095068(ctx, base);
	// b 0x8307dc20
	goto loc_8307DC20;
loc_8307DC1C:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
loc_8307DC20:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// stw r3,304(r30)
	REX_STORE_U32(r30.u32 + 304, ctx.r3.u32);
	// lfs f0,-20960(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -20960);
	f0.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// stfs f0,276(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 276, temp.u32);
	// lfs f13,256(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 256);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r26)
	temp.u32 = REX_LOAD_U32(r26.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,26148(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26148);
	f0.f64 = double(temp.f32);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f13,272(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 272, temp.u32);
	// lfs f0,-3408(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -3408);
	f0.f64 = double(temp.f32);
	// fmuls f0,f12,f0
	f0.f64 = double(float(ctx.f12.f64 * f0.f64));
	// stfs f0,268(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 268, temp.u32);
	// fneg f13,f0
	ctx.f13.u64 = f0.u64 ^ 0x8000000000000000;
	// stfs f13,264(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 264, temp.u32);
	// bl 0x8305f9d8
	sub_8305F9D8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8307dc78
	if (!cr6.eq) goto loc_8307DC78;
	// li r4,200
	ctx.r4.s64 = 200;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8307cfb8
	sub_8307CFB8(ctx, base);
loc_8307DC78:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r31,176
	ctx.r1.s64 = r31.s64 + 176;
	// lfd f30,-80(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -80);
	// lfd f31,-72(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_830976B0) {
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
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83097724
	if (cr6.eq) goto loc_83097724;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x830976f4
	if (cr6.eq) goto loc_830976F4;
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
loc_830976F4:
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83097714
	if (cr6.eq) goto loc_83097714;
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
loc_83097714:
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
	// lwz r4,16(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 16);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x83135aa0
	sub_83135AA0(ctx, base);
loc_83097724:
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

DEFINE_REX_FUNC(sub_8309BAA0) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r11,-25576
	r11.s64 = r11.s64 + -25576;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// beq cr6,0x8309bae0
	if (cr6.eq) goto loc_8309BAE0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8309b4d0
	sub_8309B4D0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_8309BAE0:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r11,r11,4288
	r11.s64 = r11.s64 + 4288;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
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

DEFINE_REX_FUNC(sub_8309FC98) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	f0.f64 = double(temp.f32);
	// lis r11,-32254
	r11.s64 = -2113798144;
	// stfs f0,24(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// lfs f0,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,28(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// lfs f0,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,32(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// lfs f0,12(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f0,36(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// lfs f0,16(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 16);
	f0.f64 = double(temp.f32);
	// stfs f0,40(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// lfs f0,20(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 20);
	f0.f64 = double(temp.f32);
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
	// stfs f0,44(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// lfs f0,27484(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 27484);
	f0.f64 = double(temp.f32);
	// lfs f12,32(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 32);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f12,32(r3)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// stfs f0,44(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830A5A30) {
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
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// bl 0x826d03f0
	sub_826D03F0(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// li r10,1024
	ctx.r10.s64 = 1024;
	// addi r11,r11,-22984
	r11.s64 = r11.s64 + -22984;
	// li r9,48
	ctx.r9.s64 = 48;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// li r8,3
	ctx.r8.s64 = 3;
	// li r11,0
	r11.s64 = 0;
	// stw r9,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r9.u32);
	// stw r8,20(r31)
	REX_STORE_U32(r31.u32 + 20, ctx.r8.u32);
	// addi r30,r31,32
	r30.s64 = r31.s64 + 32;
	// stw r10,24(r31)
	REX_STORE_U32(r31.u32 + 24, ctx.r10.u32);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// stw r10,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r10.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r11,36(r31)
	REX_STORE_U32(r31.u32 + 36, r11.u32);
	// stw r11,40(r31)
	REX_STORE_U32(r31.u32 + 40, r11.u32);
	// stw r11,44(r31)
	REX_STORE_U32(r31.u32 + 44, r11.u32);
	// stb r28,48(r31)
	REX_STORE_U8(r31.u32 + 48, r28.u8);
	// lwz r28,36(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 36);
	// bl 0x830a3c88
	sub_830A3C88(ctx, base);
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(r29.u32, r28.u32, xer);
	// ble cr6,0x830a5ac0
	if (!cr6.gt) goto loc_830A5AC0;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mulli r10,r28,48
	ctx.r10.s64 = static_cast<int64_t>(r28.u64 * static_cast<uint64_t>(48));
	// subf r4,r28,r29
	ctx.r4.u64 = r29.u64 - r28.u64;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x830a4958
	sub_830A4958(ctx, base);
loc_830A5AC0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_830AFA68) {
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
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x830afaa8
	if (!cr6.eq) goto loc_830AFAA8;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830afae0
	if (cr6.eq) goto loc_830AFAE0;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// b 0x830afae0
	goto loc_830AFAE0;
loc_830AFAA8:
	// addi r10,r5,3
	ctx.r10.s64 = ctx.r5.s64 + 3;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r30,r10,0,0,29
	r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// rlwinm r4,r30,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// beq cr6,0x830afacc
	if (cr6.eq) goto loc_830AFACC;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x826cffb0
	sub_826CFFB0(ctx, base);
	// b 0x830afadc
	goto loc_830AFADC;
loc_830AFACC:
	// li r11,2
	r11.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x826d0070
	sub_826D0070(ctx, base);
loc_830AFADC:
	// stw r3,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r3.u32);
loc_830AFAE0:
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

DEFINE_REX_FUNC(sub_830B5860) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x830b50e8
	sub_830B50E8(ctx, base);
	// mr. r11,r3
	r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// blt 0x830b589c
	if (cr0.lt) goto loc_830B589C;
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// b 0x830b58a4
	goto loc_830B58A4;
loc_830B589C:
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_830B58A4:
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

DEFINE_REX_FUNC(sub_830BD4B0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,44(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// li r4,2
	ctx.r4.s64 = 2;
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

DEFINE_REX_FUNC(sub_830BE948) {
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
	// mulli r11,r4,12
	r11.s64 = static_cast<int64_t>(ctx.r4.u64 * static_cast<uint64_t>(12));
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// addi r31,r11,-12
	r31.s64 = r11.s64 + -12;
	// beq cr6,0x830be98c
	if (cr6.eq) goto loc_830BE98C;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
loc_830BE974:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830be068
	sub_830BE068(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// addi r31,r31,-12
	r31.s64 = r31.s64 + -12;
	// bne 0x830be974
	if (!cr0.eq) goto loc_830BE974;
loc_830BE98C:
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

DEFINE_REX_FUNC(sub_830C6800) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x830c6898
	if (!cr6.eq) goto loc_830C6898;
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r10,20(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x830c6898
	if (!cr6.eq) goto loc_830C6898;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x830c6898
	if (!cr6.eq) goto loc_830C6898;
	// lwz r11,12(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r11,r11,0,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// rlwinm r9,r10,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// addi r10,r11,8
	ctx.r10.s64 = r11.s64 + 8;
	// addi r11,r9,8
	r11.s64 = ctx.r9.s64 + 8;
loc_830C6848:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x830c686c
	if (cr0.eq) goto loc_830C686C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x830c6848
	if (cr6.eq) goto loc_830C6848;
loc_830C686C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x830c6898
	if (!cr0.eq) goto loc_830C6898;
	// lfs f0,16(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 16);
	f0.f64 = double(temp.f32);
	// lfs f13,16(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bne cr6,0x830c6898
	if (!cr6.eq) goto loc_830C6898;
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r10,24(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// li r11,1
	r11.s64 = 1;
	// beq cr6,0x830c689c
	if (cr6.eq) goto loc_830C689C;
loc_830C6898:
	// li r11,0
	r11.s64 = 0;
loc_830C689C:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830D1968) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// cmpwi cr6,r6,-1
	cr6.compare<int32_t>(ctx.r6.s32, -1, xer);
	// bne cr6,0x830d1990
	if (!cr6.eq) goto loc_830D1990;
	// bl 0x830cb5d0
	sub_830CB5D0(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
loc_830D1990:
	// li r11,0
	r11.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// subf r30,r31,r6
	r30.u64 = ctx.r6.u64 - r31.u64;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x830d1760
	sub_830D1760(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r6,r11,-25696
	ctx.r6.s64 = r11.s64 + -25696;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x830cb368
	sub_830CB368(ctx, base);
	// lwz r27,88(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r26,92(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x830d1a04
	if (cr6.eq) goto loc_830D1A04;
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// blt cr6,0x830d1a04
	if (cr6.lt) goto loc_830D1A04;
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// cmpw cr6,r26,r11
	cr6.compare<int32_t>(r26.s32, r11.s32, xer);
	// li r11,0
	r11.s64 = 0;
	// blt cr6,0x830d1a08
	if (cr6.lt) goto loc_830D1A08;
loc_830D1A04:
	// li r11,1
	r11.s64 = 1;
loc_830D1A08:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x830d1b64
	if (!cr0.eq) goto loc_830D1B64;
	// lwz r24,80(r1)
	r24.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x830d1aa0
	if (cr6.eq) goto loc_830D1AA0;
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// rlwinm r10,r26,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwzx r29,r10,r11
	r29.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lwz r4,12(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 12);
	// bl 0x830d0420
	sub_830D0420(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x830d1a58
	if (cr6.eq) goto loc_830D1A58;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x830c9d50
	sub_830C9D50(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830d1a58
	if (cr0.eq) goto loc_830D1A58;
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
loc_830D1A58:
	// subf r31,r24,r8
	r31.u64 = ctx.r8.u64 - r24.u64;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// blt cr6,0x830d1a68
	if (cr6.lt) goto loc_830D1A68;
	// mr r31,r30
	r31.u64 = r30.u64;
loc_830D1A68:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x830c08a0
	sub_830C08A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// bl 0x830d0010
	sub_830D0010(ctx, base);
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// subf r30,r31,r30
	r30.u64 = r30.u64 - r31.u64;
	// cmpw cr6,r26,r11
	cr6.compare<int32_t>(r26.s32, r11.s32, xer);
	// bge cr6,0x830d1aa0
	if (!cr6.lt) goto loc_830D1AA0;
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
loc_830D1AA0:
	// rlwinm r29,r26,2,0,29
	r29.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0xFFFFFFFC;
loc_830D1AA4:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x830d1ac4
	if (cr6.eq) goto loc_830D1AC4;
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// blt cr6,0x830d1ac4
	if (cr6.lt) goto loc_830D1AC4;
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// cmpw cr6,r26,r11
	cr6.compare<int32_t>(r26.s32, r11.s32, xer);
	// li r11,0
	r11.s64 = 0;
	// blt cr6,0x830d1ac8
	if (cr6.lt) goto loc_830D1AC8;
loc_830D1AC4:
	// li r11,1
	r11.s64 = 1;
loc_830D1AC8:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x830d1b64
	if (!cr0.eq) goto loc_830D1B64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x830d1b64
	if (cr6.eq) goto loc_830D1B64;
	// lwz r8,0(r27)
	ctx.r8.u64 = REX_LOAD_U32(r27.u32 + 0);
	// lwzx r4,r29,r8
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + ctx.r8.u32);
	// lwz r31,4(r4)
	r31.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x830d1b00
	if (cr6.eq) goto loc_830D1B00;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x830c9d50
	sub_830C9D50(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830d1b00
	if (cr0.eq) goto loc_830D1B00;
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
loc_830D1B00:
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bgt cr6,0x830d1b2c
	if (cr6.gt) goto loc_830D1B2C;
	// bl 0x830d04f8
	sub_830D04F8(ctx, base);
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// subf r30,r31,r30
	r30.u64 = r30.u64 - r31.u64;
	// cmpw cr6,r26,r11
	cr6.compare<int32_t>(r26.s32, r11.s32, xer);
	// bge cr6,0x830d1aa4
	if (!cr6.lt) goto loc_830D1AA4;
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// b 0x830d1aa4
	goto loc_830D1AA4;
loc_830D1B2C:
	// rlwinm r11,r26,2,0,29
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r8
	r31.u64 = REX_LOAD_U32(r11.u32 + ctx.r8.u32);
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 12);
	// bl 0x830d0420
	sub_830D0420(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x830c08a0
	sub_830C08A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// bl 0x830d0010
	sub_830D0010(ctx, base);
loc_830D1B64:
	// lwz r11,24(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 24);
	// addic. r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt 0x830d1b7c
	if (cr0.lt) goto loc_830D1B7C;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, xer);
	// li r11,0
	r11.s64 = 0;
	// blt cr6,0x830d1b80
	if (cr6.lt) goto loc_830D1B80;
loc_830D1B7C:
	// li r11,1
	r11.s64 = 1;
loc_830D1B80:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x830d1b98
	if (!cr0.eq) goto loc_830D1B98;
	// lwz r11,20(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 20);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r10,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// b 0x830d1b9c
	goto loc_830D1B9C;
loc_830D1B98:
	// li r8,0
	ctx.r8.s64 = 0;
loc_830D1B9C:
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x830d1bc0
	if (cr6.eq) goto loc_830D1BC0;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x830c9da0
	sub_830C9DA0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830d1bc0
	if (cr0.eq) goto loc_830D1BC0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r4,12(r8)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r8.u32 + 12);
	// bl 0x830d0420
	sub_830D0420(ctx, base);
loc_830D1BC0:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x830d0dc0
	sub_830D0DC0(ctx, base);
	// lbz r11,40(r23)
	r11.u64 = REX_LOAD_U8(r23.u32 + 40);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830d1be0
	if (cr0.eq) goto loc_830D1BE0;
	// lbz r11,40(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 40);
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stb r11,40(r28)
	REX_STORE_U8(r28.u32 + 40, r11.u8);
loc_830D1BE0:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_830F8670) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 8);
	// bl 0x83163c70
	sub_83163C70(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r4,r10,-16
	ctx.r4.s64 = ctx.r10.s64 + -16;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bgt cr6,0x830f86ac
	if (cr6.gt) goto loc_830F86AC;
	// lwz r4,20(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 20);
loc_830F86AC:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x83163c70
	sub_83163C70(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r5,0(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x83164a38
	sub_83164A38(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x83164a38
	sub_83164A38(ctx, base);
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// li r28,0
	r28.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x830f87e0
	if (cr6.eq) goto loc_830F87E0;
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x830f87e0
	if (cr6.eq) goto loc_830F87E0;
	// stb r28,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r28.u8);
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// lwz r9,16(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 16);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r4,r10,120
	ctx.r4.s64 = ctx.r10.s64 + 120;
	// lwz r11,120(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 120);
	// addi r5,r11,312
	ctx.r5.s64 = r11.s64 + 312;
	// lwz r11,44(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 44);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830f87d8
	if (cr0.eq) goto loc_830F87D8;
	// lbz r11,112(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(r11.u32, 6, xer);
	// bne cr6,0x830f87d8
	if (!cr6.eq) goto loc_830F87D8;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x83164858
	sub_83164858(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// beq 0x830f8754
	if (cr0.eq) goto loc_830F8754;
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r11,r11,0,4,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// stw r11,8(r29)
	REX_STORE_U32(r29.u32 + 8, r11.u32);
loc_830F8754:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,80
	ctx.r4.s64 = 80;
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// lwz r3,672(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 672);
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x830f878c
	if (cr0.eq) goto loc_830F878C;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r11,120
	ctx.r4.s64 = r11.s64 + 120;
	// bl 0x8316bde8
	sub_8316BDE8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x830f8790
	goto loc_830F8790;
loc_830F878C:
	// mr r30,r28
	r30.u64 = r28.u64;
loc_830F8790:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r11,120
	ctx.r4.s64 = r11.s64 + 120;
	// bl 0x8316c078
	sub_8316C078(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r3,r30,16
	ctx.r3.s64 = r30.s64 + 16;
	// addi r4,r11,120
	ctx.r4.s64 = r11.s64 + 120;
	// bl 0x830f1138
	sub_830F1138(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x830f87c8
	if (cr6.eq) goto loc_830F87C8;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_830F87C8:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x830f87d8
	if (cr6.eq) goto loc_830F87D8;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_830F87D8:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x83164208
	sub_83164208(ctx, base);
loc_830F87E0:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r31,r11,8
	r31.s64 = r11.s64 + 8;
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r10,r3,-32
	ctx.r10.s64 = ctx.r3.s64 + -32;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bge cr6,0x830f880c
	if (!cr6.lt) goto loc_830F880C;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830f6748
	sub_830F6748(ctx, base);
	// b 0x830f882c
	goto loc_830F882C;
loc_830F880C:
	// bl 0x83164208
	sub_83164208(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r3,r11,-16
	ctx.r3.s64 = r11.s64 + -16;
	// stw r3,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// bl 0x83164208
	sub_83164208(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r11,r11,-16
	r11.s64 = r11.s64 + -16;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_830F882C:
	// lbz r11,88(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 88);
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x830f8848
	if (!cr0.eq) goto loc_830F8848;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830f8848
	if (cr6.eq) goto loc_830F8848;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_830F8848:
	// lbz r11,88(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 88);
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x830f8868
	if (!cr0.eq) goto loc_830F8868;
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830f8868
	if (cr6.eq) goto loc_830F8868;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_830F8868:
	// lbz r11,104(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 104);
	// stw r28,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r28.u32);
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x830f8888
	if (!cr0.eq) goto loc_830F8888;
	// lwz r3,96(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830f8888
	if (cr6.eq) goto loc_830F8888;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_830F8888:
	// lbz r11,104(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 104);
	// stw r28,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r28.u32);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x830f88a8
	if (!cr0.eq) goto loc_830F88A8;
	// lwz r3,100(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830f88a8
	if (cr6.eq) goto loc_830F88A8;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_830F88A8:
	// stw r28,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r28.u32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x83164208
	sub_83164208(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x83164208
	sub_83164208(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_83122140) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,4(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x83163898
	sub_83163898(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r11,0(r30)
	REX_STORE_U8(r30.u32 + 0, r11.u8);
	// bl 0x8311fff0
	sub_8311FFF0(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x831221d4
	if (cr0.eq) goto loc_831221D4;
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// blt cr6,0x831221d4
	if (cr6.lt) goto loc_831221D4;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r29,24(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 24);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831636a0
	sub_831636A0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x831651c0
	sub_831651C0(ctx, base);
	// fctiwz f0,f1
	ctx.fpscr.disableFlushMode();
	f0.s64 = rex::ppc::fctiwz(ctx.f1.f64);
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r4,r11,16384
	ctx.r4.s64 = r11.s64 + 16384;
	// bl 0x83121330
	sub_83121330(ctx, base);
	// mr. r11,r3
	r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x831221d4
	if (cr0.eq) goto loc_831221D4;
	// lbz r10,106(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 106);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwinm r10,r10,0,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFF80;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.u64 = static_cast<uint64_t>(0) - ctx.r10.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 & r11.u64;
	// bl 0x83164358
	sub_83164358(ctx, base);
loc_831221D4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8312D368) {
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
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// lwz r11,64(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 64);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,464
	ctx.r4.s64 = 464;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,24(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8312d3dc
	if (cr0.eq) goto loc_8312D3DC;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x8312b1f8
	sub_8312B1F8(ctx, base);
	// b 0x8312d3e0
	goto loc_8312D3E0;
loc_8312D3DC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8312D3E0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_83135278) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r3,16
	r31.s64 = ctx.r3.s64 + 16;
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r10,r4,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// add r30,r10,r11
	r30.u64 = ctx.r10.u64 + r11.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r11,r30,4
	r11.s64 = r30.s64 + 4;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// stw r9,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lbz r10,3(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 3);
	// lbz r9,2(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 2);
	// rotlwi r10,r10,8
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 8);
	// lbz r8,1(r11)
	ctx.r8.u64 = REX_LOAD_U8(r11.u32 + 1);
	// lbz r11,0(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 0);
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// rlwinm r10,r10,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 | ctx.r8.u64;
	// rlwinm r10,r10,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 | r11.u64;
	// bl 0x83132340
	sub_83132340(ctx, base);
	// lhz r10,104(r1)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r1.u32 + 104);
	// lhz r11,108(r1)
	r11.u64 = REX_LOAD_U16(ctx.r1.u32 + 108);
	// extsh r9,r10
	ctx.r9.s64 = ctx.r10.s16;
	// lhz r8,110(r1)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r1.u32 + 110);
	// extsh r6,r11
	ctx.r6.s64 = r11.s16;
	// lhz r7,106(r1)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r1.u32 + 106);
	// cmpw cr6,r9,r6
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r6.s32, xer);
	// bge cr6,0x83135314
	if (!cr6.lt) goto loc_83135314;
	// extsh r9,r7
	ctx.r9.s64 = ctx.r7.s16;
	// extsh r6,r8
	ctx.r6.s64 = ctx.r8.s16;
	// cmpw cr6,r9,r6
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r6.s32, xer);
	// li r9,1
	ctx.r9.s64 = 1;
	// blt cr6,0x83135318
	if (cr6.lt) goto loc_83135318;
loc_83135314:
	// li r9,0
	ctx.r9.s64 = 0;
loc_83135318:
	// clrlwi. r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x83135350
	if (!cr0.eq) goto loc_83135350;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r11,r30,2
	r11.s64 = r30.s64 + 2;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r9,0(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// lbz r9,1(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 1);
	// lbz r11,0(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 0);
	// rotlwi r9,r9,8
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 8);
	// or r11,r9,r11
	r11.u64 = ctx.r9.u64 | r11.u64;
	// extsh r11,r11
	r11.s64 = r11.s16;
loc_83135350:
	// extsh r9,r8
	ctx.r9.s64 = ctx.r8.s16;
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// extsh r8,r7
	ctx.r8.s64 = ctx.r7.s16;
	// std r9,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r10,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// std r8,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// lfd f12,80(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// extsh r11,r11
	r11.s64 = r11.s16;
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f11,88(r1)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// stfs f11,8(r29)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r29.u32 + 8, temp.u32);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// stfs f0,12(r29)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r29.u32 + 12, temp.u32);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// stfs f12,4(r29)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r29.u32 + 4, temp.u32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// stfs f13,0(r29)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r29.u32 + 0, temp.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_83148320) {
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
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ef4
	// stfd f31,-120(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -120, f31.u64);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,416(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 416);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r10,432(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 432);
	// li r25,1
	r25.s64 = 1;
	// li r26,1
	r26.s64 = 1;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r9,4(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// stw r9,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// beq cr6,0x83148388
	if (cr6.eq) goto loc_83148388;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x83148388
	if (cr6.eq) goto loc_83148388;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x83148388
	if (cr6.eq) goto loc_83148388;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r3,388
	ctx.r3.s64 = ctx.r3.s64 + 388;
	// bl 0x83146410
	sub_83146410(ctx, base);
loc_83148388:
	// lwz r11,404(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 404);
	// li r24,2
	r24.s64 = 2;
	// lwz r10,420(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 420);
	// li r23,2
	r23.s64 = 2;
	// addi r21,r11,-1
	r21.s64 = r11.s64 + -1;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r22,r10,-1
	r22.s64 = ctx.r10.s64 + -1;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
loc_831483A8:
	// cmplw cr6,r25,r21
	cr6.compare<uint32_t>(r25.u32, r21.u32, xer);
	// blt cr6,0x8314842c
	if (cr6.lt) goto loc_8314842C;
	// cmplw cr6,r26,r22
	cr6.compare<uint32_t>(r26.u32, r22.u32, xer);
	// bge cr6,0x831486a4
	if (!cr6.lt) goto loc_831486A4;
	// lwz r10,432(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 432);
	// rlwinm r11,r26,26,6,29
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 26) & 0x3FFFFFC;
	// lwz r8,416(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 416);
	// rlwinm r7,r25,26,6,29
	ctx.r7.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 26) & 0x3FFFFFC;
	// rlwinm r9,r26,2,22,29
	ctx.r9.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0x3FC;
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// rlwinm r5,r25,2,22,29
	ctx.r5.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 2) & 0x3FC;
	// rlwinm r6,r26,26,6,29
	ctx.r6.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 26) & 0x3FFFFFC;
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// lwzx r8,r7,r8
	ctx.r8.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// rlwinm r4,r26,2,22,29
	ctx.r4.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0x3FC;
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// lwzx r7,r6,r10
	ctx.r7.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r10.u32);
	// lwzx r11,r11,r9
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	// lwzx r10,r8,r5
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r5.u32);
loc_831483F4:
	// lwzx r9,r7,r4
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r4.u32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// stw r9,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// beq cr6,0x831483a8
	if (cr6.eq) goto loc_831483A8;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x831483a8
	if (cr6.eq) goto loc_831483A8;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x831483a8
	if (cr6.eq) goto loc_831483A8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,388
	ctx.r3.s64 = r31.s64 + 388;
	// bl 0x83146410
	sub_83146410(ctx, base);
	// b 0x831483a8
	goto loc_831483A8;
loc_8314842C:
	// lwz r10,416(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 416);
	// cmplw cr6,r26,r22
	cr6.compare<uint32_t>(r26.u32, r22.u32, xer);
	// bge cr6,0x83148668
	if (!cr6.lt) goto loc_83148668;
	// lwz r9,432(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 432);
	// rlwinm r11,r26,26,6,29
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 26) & 0x3FFFFFC;
	// rlwinm r8,r25,26,6,29
	ctx.r8.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 26) & 0x3FFFFFC;
	// lwz r20,272(r31)
	r20.u64 = REX_LOAD_U32(r31.u32 + 272);
	// rlwinm r7,r23,26,6,29
	ctx.r7.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 26) & 0x3FFFFFC;
	// rlwinm r6,r26,2,22,29
	ctx.r6.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0x3FC;
	// rlwinm r5,r25,2,22,29
	ctx.r5.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 2) & 0x3FC;
	// lwzx r11,r11,r9
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	// rlwinm r4,r23,2,22,29
	ctx.r4.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 2) & 0x3FC;
	// lwzx r8,r8,r10
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// rlwinm r3,r24,26,6,29
	ctx.r3.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 26) & 0x3FFFFFC;
	// lwzx r7,r7,r10
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// rlwinm r27,r24,2,22,29
	r27.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 2) & 0x3FC;
	// lwzx r11,r11,r6
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r6.u32);
	// lwzx r10,r8,r5
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r5.u32);
	// lwzx r29,r7,r4
	r29.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r4.u32);
	// rlwinm r7,r11,24,8,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 24) & 0xFFFFFC;
	// lwzx r8,r3,r9
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + ctx.r9.u32);
	// rlwinm r3,r10,24,8,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0xFFFFFC;
	// rlwinm r5,r29,24,8,29
	ctx.r5.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 24) & 0xFFFFFC;
	// rlwinm r9,r11,3,19,28
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0x1FF8;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// rlwinm r6,r29,3,19,28
	ctx.r6.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 3) & 0x1FF8;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// rlwinm r4,r10,3,19,28
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0x1FF8;
	// stw r29,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r29.u32);
	// lwzx r27,r8,r27
	r27.u64 = REX_LOAD_U32(ctx.r8.u32 + r27.u32);
	// mr r30,r11
	r30.u64 = r11.u64;
	// lwzx r8,r7,r20
	ctx.r8.u64 = REX_LOAD_U32(ctx.r7.u32 + r20.u32);
	// mr r28,r10
	r28.u64 = ctx.r10.u64;
	// lwzx r5,r5,r20
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + r20.u32);
	// rlwinm r19,r27,24,8,29
	r19.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 24) & 0xFFFFFC;
	// add r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lwzx r3,r3,r20
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + r20.u32);
	// add r8,r5,r6
	ctx.r8.u64 = ctx.r5.u64 + ctx.r6.u64;
	// stw r10,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// add r9,r3,r4
	ctx.r9.u64 = ctx.r3.u64 + ctx.r4.u64;
	// stw r27,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r27.u32);
	// rlwinm r6,r27,3,19,28
	ctx.r6.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 3) & 0x1FF8;
	// stw r11,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// lwzx r5,r19,r20
	ctx.r5.u64 = REX_LOAD_U32(r19.u32 + r20.u32);
	// lfs f13,0(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,4(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 4);
	f0.f64 = double(temp.f32);
	// add r6,r5,r6
	ctx.r6.u64 = ctx.r5.u64 + ctx.r6.u64;
	// lfsx f8,r3,r4
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + ctx.r4.u32);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,4(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f10,f13,f8
	ctx.f10.f64 = double(float(ctx.f13.f64 - ctx.f8.f64));
	// fsubs f9,f7,f0
	ctx.f9.f64 = double(float(ctx.f7.f64 - f0.f64));
	// lfs f12,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f0,f0,f12
	f0.f64 = double(float(f0.f64 - ctx.f12.f64));
	// fsubs f6,f11,f13
	ctx.f6.f64 = double(float(ctx.f11.f64 - ctx.f13.f64));
	// li r9,1
	ctx.r9.s64 = 1;
	// fmuls f9,f9,f10
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f10.f64));
	// fmsubs f0,f0,f6,f9
	f0.f64 = double(float(std::fma(f0.f64, ctx.f6.f64, -ctx.f9.f64)));
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// ble cr6,0x83148520
	if (!cr6.gt) goto loc_83148520;
	// li r9,0
	ctx.r9.s64 = 0;
loc_83148520:
	// lfs f0,0(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 0);
	f0.f64 = double(temp.f32);
	// clrlwi r5,r9,24
	ctx.r5.u64 = ctx.r9.u32 & 0xFF;
	// lfs f5,4(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f9,f0,f13
	ctx.f9.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f13,4(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f4,f5,f12
	ctx.f4.f64 = double(float(ctx.f5.f64 - ctx.f12.f64));
	// fsubs f5,f13,f5
	ctx.f5.f64 = double(float(ctx.f13.f64 - ctx.f5.f64));
	// li r9,1
	ctx.r9.s64 = 1;
	// fmuls f10,f5,f10
	ctx.f10.f64 = double(float(ctx.f5.f64 * ctx.f10.f64));
	// fmsubs f10,f4,f9,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f4.f64, ctx.f9.f64, -ctx.f10.f64)));
	// fcmpu cr6,f10,f31
	cr6.compare(ctx.f10.f64, f31.f64);
	// ble cr6,0x83148554
	if (!cr6.gt) goto loc_83148554;
	// li r9,0
	ctx.r9.s64 = 0;
loc_83148554:
	// clrlwi. r4,r5,24
	ctx.r4.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// beq 0x831485c8
	if (cr0.eq) goto loc_831485C8;
	// clrlwi. r4,r9,24
	ctx.r4.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x831485c8
	if (cr0.eq) goto loc_831485C8;
	// lfs f10,4(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f5,f11,f0
	ctx.f5.f64 = double(float(ctx.f11.f64 - f0.f64));
	// fsubs f4,f7,f10
	ctx.f4.f64 = double(float(ctx.f7.f64 - ctx.f10.f64));
	// lfs f3,4(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f10,f10,f3
	ctx.f10.f64 = double(float(ctx.f10.f64 - ctx.f3.f64));
	// li r9,1
	ctx.r9.s64 = 1;
	// fmuls f9,f4,f9
	ctx.f9.f64 = double(float(ctx.f4.f64 * ctx.f9.f64));
	// fmsubs f10,f10,f5,f9
	ctx.f10.f64 = double(float(std::fma(ctx.f10.f64, ctx.f5.f64, -ctx.f9.f64)));
	// fcmpu cr6,f10,f31
	cr6.compare(ctx.f10.f64, f31.f64);
	// ble cr6,0x83148594
	if (!cr6.gt) goto loc_83148594;
	// li r9,0
	ctx.r9.s64 = 0;
loc_83148594:
	// lfs f10,4(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f8
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f8.f64));
	// fsubs f5,f13,f10
	ctx.f5.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// clrlwi r5,r9,24
	ctx.r5.u64 = ctx.r9.u32 & 0xFF;
	// fsubs f10,f10,f12
	ctx.f10.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// li r9,1
	ctx.r9.s64 = 1;
	// fsubs f11,f0,f11
	ctx.f11.f64 = double(float(f0.f64 - ctx.f11.f64));
	// fmuls f9,f5,f9
	ctx.f9.f64 = double(float(ctx.f5.f64 * ctx.f9.f64));
	// fmsubs f11,f10,f11,f9
	ctx.f11.f64 = double(float(std::fma(ctx.f10.f64, ctx.f11.f64, -ctx.f9.f64)));
	// fcmpu cr6,f11,f31
	cr6.compare(ctx.f11.f64, f31.f64);
	// bge cr6,0x831485c4
	if (!cr6.lt) goto loc_831485C4;
	// li r9,0
	ctx.r9.s64 = 0;
loc_831485C4:
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
loc_831485C8:
	// clrlwi. r8,r5,24
	ctx.r8.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x83148630
	if (cr0.eq) goto loc_83148630;
	// clrlwi. r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x83148630
	if (cr0.eq) goto loc_83148630;
	// fsubs f0,f0,f8
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 - ctx.f8.f64));
	// lfs f11,4(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fsubs f12,f7,f11
	ctx.f12.f64 = double(float(ctx.f7.f64 - ctx.f11.f64));
	// fmuls f11,f6,f6
	ctx.f11.f64 = double(float(ctx.f6.f64 * ctx.f6.f64));
	// fmuls f0,f0,f0
	f0.f64 = double(float(f0.f64 * f0.f64));
	// fmadds f12,f12,f12,f11
	ctx.f12.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f11.f64)));
	// fmadds f0,f13,f13,f0
	f0.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, f0.f64)));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// blt cr6,0x83148638
	if (cr6.lt) goto loc_83148638;
loc_83148600:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// beq cr6,0x83148624
	if (cr6.eq) goto loc_83148624;
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(r11.u32, r27.u32, xer);
	// beq cr6,0x83148624
	if (cr6.eq) goto loc_83148624;
	// cmplw cr6,r27,r10
	cr6.compare<uint32_t>(r27.u32, ctx.r10.u32, xer);
	// beq cr6,0x83148624
	if (cr6.eq) goto loc_83148624;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r31,388
	ctx.r3.s64 = r31.s64 + 388;
	// bl 0x83146410
	sub_83146410(ctx, base);
loc_83148624:
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// b 0x831483a8
	goto loc_831483A8;
loc_83148630:
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x83148600
	if (cr6.eq) goto loc_83148600;
loc_83148638:
	// cmplw cr6,r28,r30
	cr6.compare<uint32_t>(r28.u32, r30.u32, xer);
	// beq cr6,0x8314865c
	if (cr6.eq) goto loc_8314865C;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// beq cr6,0x8314865c
	if (cr6.eq) goto loc_8314865C;
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(r29.u32, r28.u32, xer);
	// beq cr6,0x8314865c
	if (cr6.eq) goto loc_8314865C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,388
	ctx.r3.s64 = r31.s64 + 388;
	// bl 0x83146410
	sub_83146410(ctx, base);
loc_8314865C:
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// addi r23,r23,1
	r23.s64 = r23.s64 + 1;
	// b 0x831483a8
	goto loc_831483A8;
loc_83148668:
	// rlwinm r11,r25,26,6,29
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 26) & 0x3FFFFFC;
	// lwz r8,432(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 432);
	// rlwinm r9,r25,2,22,29
	ctx.r9.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 2) & 0x3FC;
	// rlwinm r7,r26,26,6,29
	ctx.r7.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 26) & 0x3FFFFFC;
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// rlwinm r5,r26,2,22,29
	ctx.r5.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0x3FC;
	// rlwinm r6,r25,26,6,29
	ctx.r6.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 26) & 0x3FFFFFC;
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// rlwinm r4,r25,2,22,29
	ctx.r4.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 2) & 0x3FC;
	// lwzx r8,r7,r8
	ctx.r8.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// addi r23,r23,1
	r23.s64 = r23.s64 + 1;
	// lwzx r7,r6,r10
	ctx.r7.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r10.u32);
	// lwzx r10,r11,r9
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	// lwzx r11,r8,r5
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r5.u32);
	// b 0x831483f4
	goto loc_831483F4;
loc_831486A4:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// lfd f31,-120(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -120);
	// b 0x82a90f44
	return;
}

DEFINE_REX_FUNC(sub_83182288) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-16
	ctx.r3.s64 = ctx.r3.s64 + -16;
	// b 0x83182930
	sub_83182930(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_83182880) {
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
	// addi r11,r11,9180
	r11.s64 = r11.s64 + 9180;
	// addi r10,r10,9096
	ctx.r10.s64 = ctx.r10.s64 + 9096;
	// addi r9,r9,9088
	ctx.r9.s64 = ctx.r9.s64 + 9088;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// stw r10,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// addi r3,r3,56
	ctx.r3.s64 = ctx.r3.s64 + 56;
	// stw r9,56(r31)
	REX_STORE_U32(r31.u32 + 56, ctx.r9.u32);
	// bl 0x8316bb50
	sub_8316BB50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83182370
	sub_83182370(ctx, base);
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

DEFINE_REX_FUNC(sub_83187A70) {
	REX_FUNC_PROLOGUE();
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,102
	ctx.r6.s64 = 102;
	// addi r3,r3,-52
	ctx.r3.s64 = ctx.r3.s64 + -52;
	// b 0x83187a00
	sub_83187A00(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831890B0) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,8
	r11.s64 = 8;
	// stw r4,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r4.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r3,672(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 672);
	// stb r11,100(r1)
	REX_STORE_U8(ctx.r1.u32 + 100, r11.u8);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,88
	ctx.r4.s64 = 88;
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// li r28,0
	r28.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x831890fc
	if (cr0.eq) goto loc_831890FC;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r5,668(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 668);
	// bl 0x83188770
	sub_83188770(ctx, base);
	// b 0x83189100
	goto loc_83189100;
loc_831890FC:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
loc_83189100:
	// stw r3,0(r29)
	REX_STORE_U32(r29.u32 + 0, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r28,8(r29)
	REX_STORE_U8(r29.u32 + 8, r28.u8);
	// li r4,80
	ctx.r4.s64 = 80;
	// stw r28,4(r29)
	REX_STORE_U32(r29.u32 + 4, r28.u32);
	// lwz r3,672(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 672);
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x8318914c
	if (cr0.eq) goto loc_8318914C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830f9d60
	sub_830F9D60(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// bl 0x83189028
	sub_83189028(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x83189150
	goto loc_83189150;
loc_8318914C:
	// mr r30,r28
	r30.u64 = r28.u64;
loc_83189150:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x83189168
	if (cr6.eq) goto loc_83189168;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r11,r11,0,4,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// stw r11,8(r30)
	REX_STORE_U32(r30.u32 + 8, r11.u32);
loc_83189168:
	// li r11,27
	r11.s64 = 27;
	// stw r30,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r31,656
	ctx.r3.s64 = r31.s64 + 656;
	// bl 0x830efc60
	sub_830EFC60(ctx, base);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83189194
	if (cr6.eq) goto loc_83189194;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_83189194:
	// stb r28,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r28.u8);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r11,696(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 696);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r28,r11,16
	r28.s64 = r11.s64 + 16;
	// lwz r27,16(r11)
	r27.u64 = REX_LOAD_U32(r11.u32 + 16);
	// bl 0x83163620
	sub_83163620(ctx, base);
	// lwz r11,40(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 40);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r5,r31,124
	ctx.r5.s64 = r31.s64 + 124;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x83164208
	sub_83164208(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x831891e8
	if (cr6.eq) goto loc_831891E8;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_831891E8:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_83197790) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-16
	ctx.r3.s64 = ctx.r3.s64 + -16;
	// b 0x83197798
	sub_83197798(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831982E8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r11,r11,-16
	r11.s64 = r11.s64 + -16;
	// bne cr6,0x831982fc
	if (!cr6.eq) goto loc_831982FC;
	// li r11,0
	r11.s64 = 0;
loc_831982FC:
	// lbz r4,60(r11)
	ctx.r4.u64 = REX_LOAD_U8(r11.u32 + 60);
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x830e7610
	sub_830E7610(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831998E0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r9,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r9.u32);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// b 0x831995a0
	sub_831995A0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8319D080) {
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
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,63
	cr6.compare<uint32_t>(ctx.r4.u32, 63, xer);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bgt cr6,0x8319d0c0
	if (cr6.gt) goto loc_8319D0C0;
	// rlwinm r11,r31,2,24,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFC;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x8319ce70
	sub_8319CE70(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8319d190
	goto loc_8319D190;
loc_8319D0C0:
	// cmplwi cr6,r31,16383
	cr6.compare<uint32_t>(r31.u32, 16383, xer);
	// bgt cr6,0x8319d0f4
	if (cr6.gt) goto loc_8319D0F4;
	// rlwinm r11,r31,2,24,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFC;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x8319ce70
	sub_8319CE70(ctx, base);
	// rlwinm r11,r31,26,24,31
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 26) & 0xFF;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x8319ce70
	sub_8319CE70(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x8319d190
	goto loc_8319D190;
loc_8319D0F4:
	// lis r11,63
	r11.s64 = 4128768;
	// ori r11,r11,65535
	r11.u64 = r11.u64 | 65535;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// rlwinm r11,r31,2,24,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFC;
	// bgt cr6,0x8319d144
	if (cr6.gt) goto loc_8319D144;
	// ori r11,r11,2
	r11.u64 = r11.u64 | 2;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x8319ce70
	sub_8319CE70(ctx, base);
	// rlwinm r11,r31,26,24,31
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 26) & 0xFF;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x8319ce70
	sub_8319CE70(ctx, base);
	// rlwinm r11,r31,18,24,31
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 18) & 0xFF;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x8319ce70
	sub_8319CE70(ctx, base);
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x8319d190
	goto loc_8319D190;
loc_8319D144:
	// ori r11,r11,3
	r11.u64 = r11.u64 | 3;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x8319ce70
	sub_8319CE70(ctx, base);
	// rlwinm r11,r31,26,24,31
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 26) & 0xFF;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x8319ce70
	sub_8319CE70(ctx, base);
	// rlwinm r11,r31,18,24,31
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 18) & 0xFF;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x8319ce70
	sub_8319CE70(ctx, base);
	// rlwinm r11,r31,10,24,31
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 10) & 0xFF;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x8319ce70
	sub_8319CE70(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
loc_8319D190:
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

DEFINE_REX_FUNC(sub_831AA1F8) {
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
	// b 0x831aa230
	goto loc_831AA230;
loc_831AA218:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x831aa22c
	if (cr6.eq) goto loc_831AA22C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831a9fb0
	sub_831A9FB0(ctx, base);
loc_831AA22C:
	// addi r31,r31,20
	r31.s64 = r31.s64 + 20;
loc_831AA230:
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// bne cr6,0x831aa218
	if (!cr6.eq) goto loc_831AA218;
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

DEFINE_REX_FUNC(sub_831AE218) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x831ae250
	if (cr6.eq) goto loc_831AE250;
	// lwz r9,28(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x831ae250
	if (cr0.eq) goto loc_831AE250;
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
loc_831AE234:
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r8,r4
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r4.u32, xer);
	// beq cr6,0x831ae258
	if (cr6.eq) goto loc_831AE258;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x831ae234
	if (cr6.lt) goto loc_831AE234;
loc_831AE250:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
loc_831AE258:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831B0CB0) {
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
	// lwz r3,17232(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 17232);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x831b0cd8
	if (!cr6.eq) goto loc_831B0CD8;
	// bl 0x831b0328
	sub_831B0328(ctx, base);
	// stw r3,17232(r31)
	REX_STORE_U32(r31.u32 + 17232, ctx.r3.u32);
loc_831B0CD8:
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

DEFINE_REX_FUNC(sub_831B3888) {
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
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r31,4
	ctx.r4.s64 = r31.s64 + 4;
	// bl 0x831b33b8
	sub_831B33B8(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x831b38bc
	if (!cr6.eq) goto loc_831B38BC;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r5,56
	ctx.r3.s64 = ctx.r5.s64 + 56;
	// bl 0x831a9b00
	sub_831A9B00(ctx, base);
loc_831B38BC:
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

DEFINE_REX_FUNC(sub_831B6508) {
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

DEFINE_REX_FUNC(sub_831B8D90) {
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
	// lis r11,-31959
	r11.s64 = -2094465024;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r31,r11,18464
	r31.s64 = r11.s64 + 18464;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// lwz r11,4868(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4868);
	// lwz r30,4880(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 4880);
	// ori r11,r11,16
	r11.u64 = r11.u64 | 16;
	// stw r11,4868(r31)
	REX_STORE_U32(r31.u32 + 4868, r11.u32);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r3,0(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x831c7c60
	sub_831C7C60(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831c5818
	sub_831C5818(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r4,r31,4900
	ctx.r4.s64 = r31.s64 + 4900;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// bl 0x831b8bc0
	sub_831B8BC0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_831C2C50) {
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
	// addi r31,r1,-128
	r31.s64 = ctx.r1.s64 + -128;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,0
	r29.s64 = 0;
	// stw r3,148(r31)
	REX_STORE_U32(r31.u32 + 148, ctx.r3.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stw r29,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r29.u32);
	// stw r29,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r29.u32);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// stw r29,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r29.u32);
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r10,r11,27744
	ctx.r10.s64 = r11.s64 + 27744;
	// stw r29,16(r30)
	REX_STORE_U32(r30.u32 + 16, r29.u32);
	// stw r29,20(r30)
	REX_STORE_U32(r30.u32 + 20, r29.u32);
	// stw r10,0(r30)
	REX_STORE_U32(r30.u32 + 0, ctx.r10.u32);
	// bl 0x831c8f00
	sub_831C8F00(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x831c2ca4
	if (cr6.eq) goto loc_831C2CA4;
	// bl 0x831d2488
	sub_831D2488(ctx, base);
	// b 0x831c2ca8
	goto loc_831C2CA8;
loc_831C2CA4:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
loc_831C2CA8:
	// stw r3,24(r30)
	REX_STORE_U32(r30.u32 + 24, ctx.r3.u32);
	// addi r3,r30,28
	ctx.r3.s64 = r30.s64 + 28;
	// bl 0x831c2930
	sub_831C2930(ctx, base);
	// addi r3,r30,144
	ctx.r3.s64 = r30.s64 + 144;
	// bl 0x831c2930
	sub_831C2930(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r8,1
	ctx.r8.s64 = 1;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lis r7,-31958
	ctx.r7.s64 = -2094399488;
	// lfs f13,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// addi r6,r30,260
	ctx.r6.s64 = r30.s64 + 260;
	// lfs f0,3844(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3844);
	f0.f64 = double(temp.f32);
	// addi r5,r30,308
	ctx.r5.s64 = r30.s64 + 308;
	// stfs f13,260(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 260, temp.u32);
	// stw r6,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r6.u32);
	// stfs f0,264(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 264, temp.u32);
	// stw r5,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r5.u32);
	// stfs f0,268(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 268, temp.u32);
	// stfs f0,272(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 272, temp.u32);
	// stfs f0,276(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 276, temp.u32);
	// stfs f13,280(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 280, temp.u32);
	// stfs f0,284(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 284, temp.u32);
	// stfs f0,288(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 288, temp.u32);
	// stfs f0,292(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 292, temp.u32);
	// stfs f0,296(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 296, temp.u32);
	// stfs f13,300(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 300, temp.u32);
	// stfs f0,304(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 304, temp.u32);
	// stfs f13,308(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 308, temp.u32);
	// stfs f0,312(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 312, temp.u32);
	// stfs f0,316(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 316, temp.u32);
	// stfs f0,320(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 320, temp.u32);
	// stfs f0,324(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 324, temp.u32);
	// stfs f13,328(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 328, temp.u32);
	// stfs f0,332(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 332, temp.u32);
	// stfs f0,336(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 336, temp.u32);
	// stfs f0,340(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 340, temp.u32);
	// stfs f0,344(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 344, temp.u32);
	// stfs f13,348(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 348, temp.u32);
	// stfs f0,352(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 352, temp.u32);
	// lbz r4,356(r30)
	ctx.r4.u64 = REX_LOAD_U8(r30.u32 + 356);
	// rlwimi r4,r8,7,0,25
	ctx.r4.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0xFFFFFFC0) | (ctx.r4.u64 & 0xFFFFFFFF0000003F);
	// stb r4,356(r30)
	REX_STORE_U8(r30.u32 + 356, ctx.r4.u8);
	// lwz r11,-30636(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -30636);
	// lwz r9,-26832(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + -26832);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stw r9,-26832(r7)
	REX_STORE_U32(ctx.r7.u32 + -26832, ctx.r9.u32);
	// beq cr6,0x831c2d74
	if (cr6.eq) goto loc_831C2D74;
	// stw r30,12(r11)
	REX_STORE_U32(r11.u32 + 12, r30.u32);
	// lwz r11,-30636(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -30636);
loc_831C2D74:
	// stw r11,16(r30)
	REX_STORE_U32(r30.u32 + 16, r11.u32);
	// stw r30,-30636(r10)
	REX_STORE_U32(ctx.r10.u32 + -30636, r30.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r31,128
	ctx.r1.s64 = r31.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_831DA9C8) {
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
	// lis r11,28787
	r11.s64 = 1886584832;
	// ori r11,r11,29810
	r11.u64 = r11.u64 | 29810;
	// cmpw cr6,r4,r11
	cr6.compare<int32_t>(ctx.r4.s32, r11.s32, xer);
	// bne cr6,0x831da9fc
	if (!cr6.eq) goto loc_831DA9FC;
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x826f1e28
	sub_826F1E28(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x831daa00
	goto loc_831DAA00;
loc_831DA9FC:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_831DAA00:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(__savevmx_70) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// li r11,-928
	ctx.r11.s64 = -928;
	// stvx128 v70,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v70.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-912
	ctx.r11.s64 = -912;
	// stvx128 v71,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v71.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-896
	ctx.r11.s64 = -896;
	// stvx128 v72,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v72.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-880
	ctx.r11.s64 = -880;
	// stvx128 v73,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v73.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-864
	ctx.r11.s64 = -864;
	// stvx128 v74,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v74.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-848
	ctx.r11.s64 = -848;
	// stvx128 v75,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v75.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-832
	ctx.r11.s64 = -832;
	// stvx128 v76,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v76.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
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

