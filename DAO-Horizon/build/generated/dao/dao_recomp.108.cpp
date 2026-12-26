#include "dao_funcs.108.h"

DEFINE_REX_FUNC(sub_82272070) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// bl 0x8261f090
	sub_8261F090(ctx, base);
	// bl 0x82260098
	sub_82260098(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x8261f090
	sub_8261F090(ctx, base);
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,80(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 80);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// bl 0x82262360
	sub_82262360(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82277FE8) {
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
	// lwz r3,244(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 244);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r11,r11,-3876
	r11.s64 = r11.s64 + -3876;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// lwz r3,248(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 248);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// lwz r3,252(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 252);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82278038
	if (cr6.eq) goto loc_82278038;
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
loc_82278038:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82279138
	sub_82279138(ctx, base);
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

DEFINE_REX_FUNC(sub_8227DF08) {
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
	// lwz r9,0(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// clrlwi r11,r9,16
	r11.u64 = ctx.r9.u32 & 0xFFFF;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(r11.u32, 65535, xer);
	// bne cr6,0x8227df30
	if (!cr6.eq) goto loc_8227DF30;
	// rlwinm. r11,r9,3,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8227dfc8
	if (cr0.eq) goto loc_8227DFC8;
loc_8227DF30:
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lwz r11,20(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 20);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// li r30,12
	r30.s64 = 12;
	// addi r31,r29,16
	r31.s64 = r29.s64 + 16;
	// std r10,0(r7)
	REX_STORE_U64(ctx.r7.u32 + 0, ctx.r10.u64);
	// stw r10,8(r7)
	REX_STORE_U32(ctx.r7.u32 + 8, ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stw r4,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// stw r9,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// beq cr6,0x8227df6c
	if (cr6.eq) goto loc_8227DF6C;
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// divw r10,r10,r30
	ctx.r10.u64 = uint32_t((r30.s32 && !(ctx.r10.s32 == INT32_MIN && r30.s32 == -1)) ? ctx.r10.s32 / r30.s32 : 0);
loc_8227DF6C:
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r11,r11,r4
	r11.u64 = ctx.r4.u64 - r11.u64;
	// divw r11,r11,r30
	r11.u64 = uint32_t((r30.s32 && !(r11.s32 == INT32_MIN && r30.s32 == -1)) ? r11.s32 / r30.s32 : 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x8227dfa4
	if (!cr6.lt) goto loc_8227DFA4;
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x8227df98
	if (cr0.eq) goto loc_8227DF98;
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// stw r8,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// stw r9,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, ctx.r9.u32);
	// stw r11,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, r11.u32);
loc_8227DF98:
	// addi r11,r4,12
	r11.s64 = ctx.r4.s64 + 12;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x8227dfb4
	goto loc_8227DFB4;
loc_8227DFA4:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8227e9f0
	sub_8227E9F0(ctx, base);
loc_8227DFB4:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// divw r11,r11,r30
	r11.u64 = uint32_t((r30.s32 && !(r11.s32 == INT32_MIN && r30.s32 == -1)) ? r11.s32 / r30.s32 : 0);
	// stw r11,4(r29)
	REX_STORE_U32(r29.u32 + 4, r11.u32);
loc_8227DFC8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_822893B8) {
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
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x82289410
	if (cr0.eq) goto loc_82289410;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r4,r30,4
	ctx.r4.s64 = r30.s64 + 4;
	// addi r9,r11,-936
	ctx.r9.s64 = r11.s64 + -936;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// lwz r11,9040(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 9040);
	// stw r9,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,9040(r10)
	REX_STORE_U32(ctx.r10.u32 + 9040, r11.u32);
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x82289414
	goto loc_82289414;
loc_82289410:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82289414:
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

DEFINE_REX_FUNC(sub_82295A60) {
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
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// blt cr6,0x82295aa4
	if (cr6.lt) goto loc_82295AA4;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// b 0x82295aa8
	goto loc_82295AA8;
loc_82295AA4:
	// addi r10,r31,4
	ctx.r10.s64 = r31.s64 + 4;
loc_82295AA8:
	// li r8,-1
	ctx.r8.s64 = -1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82295b20
	if (cr6.eq) goto loc_82295B20;
	// mtctr r11
	ctr.u64 = r11.u64;
	// lis r11,-32234
	r11.s64 = -2112487424;
	// addi r7,r11,-4272
	ctx.r7.s64 = r11.s64 + -4272;
loc_82295AC0:
	// lhz r11,0(r10)
	r11.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// cmplwi cr6,r11,65
	cr6.compare<uint32_t>(r11.u32, 65, xer);
	// blt cr6,0x82295ae0
	if (cr6.lt) goto loc_82295AE0;
	// cmplwi cr6,r11,90
	cr6.compare<uint32_t>(r11.u32, 90, xer);
	// bgt cr6,0x82295ae0
	if (cr6.gt) goto loc_82295AE0;
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
loc_82295AE0:
	// clrlwi r6,r11,24
	ctx.r6.u64 = r11.u32 & 0xFF;
	// clrlwi r9,r8,24
	ctx.r9.u64 = ctx.r8.u32 & 0xFF;
	// rlwinm r8,r8,24,8,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 24) & 0xFFFFFF;
	// xor r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r6.u64;
	// rlwinm r11,r11,24,24,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 24) & 0xFF;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// lwzx r9,r9,r7
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,24,8,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0xFFFFFF;
	// xor r11,r11,r8
	r11.u64 = r11.u64 ^ ctx.r8.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r7
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r7.u32);
	// xor r8,r11,r9
	ctx.r8.u64 = r11.u64 ^ ctx.r9.u64;
	// bdnz 0x82295ac0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82295AC0;
loc_82295B20:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// not r29,r8
	r29.u64 = ~ctx.r8.u64;
	// addi r30,r11,1456
	r30.s64 = r11.s64 + 1456;
	// addi r31,r30,4
	r31.s64 = r30.s64 + 4;
loc_82295B30:
	// lwz r11,-4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + -4);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// bne cr6,0x82295b60
	if (!cr6.eq) goto loc_82295B60;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r10,1508(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 1508);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x822979e8
	sub_822979E8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x82295b74
	if (!cr0.eq) goto loc_82295B74;
loc_82295B60:
	// addi r31,r31,8
	r31.s64 = r31.s64 + 8;
	// addi r11,r30,52
	r11.s64 = r30.s64 + 52;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, xer);
	// blt cr6,0x82295b30
	if (cr6.lt) goto loc_82295B30;
	// b 0x82295ba4
	goto loc_82295BA4;
loc_82295B74:
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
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
loc_82295BA4:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_822B1258) {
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
	// lwz r30,4(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x822b1298
	if (cr6.eq) goto loc_822B1298;
	// lwz r29,8(r3)
	r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// b 0x822b1288
	goto loc_822B1288;
loc_822B127C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8262c2d0
	sub_8262C2D0(ctx, base);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
loc_822B1288:
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// bne cr6,0x822b127c
	if (!cr6.eq) goto loc_822B127C;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_822B1298:
	// li r11,0
	r11.s64 = 0;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_822B46C8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lbz r11,136(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 136);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x822b46dc
	if (!cr0.eq) goto loc_822B46DC;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_822B46DC:
	// lwz r11,140(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 140);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822B51D0) {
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
	// addi r31,r11,-7144
	r31.s64 = r11.s64 + -7144;
	// lwz r11,-7148(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -7148);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x822b521c
	if (!cr0.eq) goto loc_822B521C;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r11,-7148(r10)
	REX_STORE_U32(ctx.r10.u32 + -7148, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r9,5784
	ctx.r4.s64 = ctx.r9.s64 + 5784;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-21944
	ctx.r3.s64 = r11.s64 + -21944;
	// bl 0x82a91380
	sub_82A91380(ctx, base);
loc_822B521C:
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

DEFINE_REX_FUNC(sub_822B7BE8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r8,-31953
	ctx.r8.s64 = -2094071808;
	// lwz r9,-5892(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + -5892);
	// clrlwi. r11,r9,31
	r11.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r7,r10,5200
	ctx.r7.s64 = ctx.r10.s64 + 5200;
	// addi r10,r11,4728
	ctx.r10.s64 = r11.s64 + 4728;
	// ori r11,r9,1
	r11.u64 = ctx.r9.u64 | 1;
	// stw r11,-5892(r8)
	REX_STORE_U32(ctx.r8.u32 + -5892, r11.u32);
	// stw r10,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822C0D28) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x825d8658
	sub_825D8658(ctx, base);
	// lwz r11,292(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 292);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// addi r3,r11,104
	ctx.r3.s64 = r11.s64 + 104;
	// bl 0x82438d58
	sub_82438D58(ctx, base);
	// li r3,304
	ctx.r3.s64 = 304;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822c0d6c
	if (cr0.eq) goto loc_822C0D6C;
	// bl 0x822b9948
	sub_822B9948(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x822c0d70
	goto loc_822C0D70;
loc_822C0D6C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_822C0D70:
	// stw r4,704(r31)
	REX_STORE_U32(r31.u32 + 704, ctx.r4.u32);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,8784(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8784);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,280(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 280);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x822c0da4
	if (cr6.lt) goto loc_822C0DA4;
	// lwz r5,4(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 4);
	// b 0x822c0da8
	goto loc_822C0DA8;
loc_822C0DA4:
	// addi r5,r30,4
	ctx.r5.s64 = r30.s64 + 4;
loc_822C0DA8:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,10244
	ctx.r4.s64 = r11.s64 + 10244;
	// bl 0x8261c9e0
	sub_8261C9E0(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,17960
	ctx.r3.s64 = r11.s64 + 17960;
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
	// li r27,28
	r27.s64 = 28;
	// li r29,0
	r29.s64 = 0;
	// lwz r28,292(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 292);
	// addi r31,r28,180
	r31.s64 = r28.s64 + 180;
	// lwz r10,188(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 188);
	// lwz r11,184(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 184);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// divw. r10,r10,r27
	ctx.r10.u64 = uint32_t((r27.s32 && !(ctx.r10.s32 == INT32_MIN && r27.s32 == -1)) ? ctx.r10.s32 / r27.s32 : 0);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x822c0e50
	if (cr0.eq) goto loc_822C0E50;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// li r30,0
	r30.s64 = 0;
	// addi r26,r10,21440
	r26.s64 = ctx.r10.s64 + 21440;
loc_822C0E08:
	// add r3,r30,r11
	ctx.r3.u64 = r30.u64 + r11.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8261c588
	sub_8261C588(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x822c0e30
	if (cr6.eq) goto loc_822C0E30;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r3,r28,196
	ctx.r3.s64 = r28.s64 + 196;
	// add r4,r11,r30
	ctx.r4.u64 = r11.u64 + r30.u64;
	// bl 0x825dd588
	sub_825DD588(ctx, base);
loc_822C0E30:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r30,r30,28
	r30.s64 = r30.s64 + 28;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// divw r10,r10,r27
	ctx.r10.u64 = uint32_t((r27.s32 && !(ctx.r10.s32 == INT32_MIN && r27.s32 == -1)) ? ctx.r10.s32 / r27.s32 : 0);
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(r29.u32, ctx.r10.u32, xer);
	// blt cr6,0x822c0e08
	if (cr6.lt) goto loc_822C0E08;
loc_822C0E50:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_822DB0F0) {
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
	// blt cr6,0x822db120
	if (cr6.lt) goto loc_822DB120;
	// lwz r3,4(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// b 0x822db124
	goto loc_822DB124;
loc_822DB120:
	// addi r3,r5,4
	ctx.r3.s64 = ctx.r5.s64 + 4;
loc_822DB124:
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lis r11,-32210
	r11.s64 = -2110914560;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r11,r11,14384
	r11.s64 = r11.s64 + 14384;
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

DEFINE_REX_FUNC(sub_822E00D0) {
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
	// blt cr6,0x822e0100
	if (cr6.lt) goto loc_822E0100;
	// lwz r3,4(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// b 0x822e0104
	goto loc_822E0104;
loc_822E0100:
	// addi r3,r5,4
	ctx.r3.s64 = ctx.r5.s64 + 4;
loc_822E0104:
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lis r11,-32210
	r11.s64 = -2110914560;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r11,r11,19392
	r11.s64 = r11.s64 + 19392;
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

DEFINE_REX_FUNC(sub_822E4510) {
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
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822e455c
	if (cr0.eq) goto loc_822E455C;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lis r9,-31954
	ctx.r9.s64 = -2094137344;
	// addi r10,r10,28396
	ctx.r10.s64 = ctx.r10.s64 + 28396;
	// li r11,0
	r11.s64 = 0;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// lwz r10,9040(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 9040);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r11.u32);
	// stw r10,9040(r9)
	REX_STORE_U32(ctx.r9.u32 + 9040, ctx.r10.u32);
	// b 0x822e4560
	goto loc_822E4560;
loc_822E455C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822E4560:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822E9340) {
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
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822e938c
	if (cr0.eq) goto loc_822E938C;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r9,r11,28176
	ctx.r9.s64 = r11.s64 + 28176;
	// lwz r11,9040(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 9040);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// stw r11,9040(r10)
	REX_STORE_U32(ctx.r10.u32 + 9040, r11.u32);
	// b 0x822e9390
	goto loc_822E9390;
loc_822E938C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822E9390:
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

DEFINE_REX_FUNC(sub_822ED6E8) {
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
	// addi r31,r11,-3940
	r31.s64 = r11.s64 + -3940;
	// lwz r11,-4904(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -4904);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x822ed734
	if (!cr0.eq) goto loc_822ED734;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r11,-4904(r10)
	REX_STORE_U32(ctx.r10.u32 + -4904, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r9,18720
	ctx.r4.s64 = ctx.r9.s64 + 18720;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-18128
	ctx.r3.s64 = r11.s64 + -18128;
	// bl 0x82a91380
	sub_82A91380(ctx, base);
loc_822ED734:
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

DEFINE_REX_FUNC(sub_822F2028) {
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
	// lwz r10,-3620(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + -3620);
	// lis r7,-31964
	ctx.r7.s64 = -2094792704;
	// addi r5,r11,6096
	ctx.r5.s64 = r11.s64 + 6096;
	// lwz r11,-8848(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + -8848);
	// addi r7,r7,4736
	ctx.r7.s64 = ctx.r7.s64 + 4736;
	// clrlwi. r4,r10,31
	ctx.r4.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x822f2078
	if (!cr0.eq) goto loc_822F2078;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// clrlwi. r4,r11,31
	ctx.r4.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r10,-3620(r9)
	REX_STORE_U32(ctx.r9.u32 + -3620, ctx.r10.u32);
	// bne 0x822f2074
	if (!cr0.eq) goto loc_822F2074;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r6,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r6.u32);
	// stw r11,-8848(r8)
	REX_STORE_U32(ctx.r8.u32 + -8848, r11.u32);
loc_822F2074:
	// stw r7,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r7.u32);
loc_822F2078:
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

DEFINE_REX_FUNC(sub_822FE8F0) {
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
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x822fe930
	if (cr6.eq) goto loc_822FE930;
	// lbz r11,4(r4)
	r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 4);
	// stb r11,4(r3)
	REX_STORE_U8(ctx.r3.u32 + 4, r11.u8);
	// lwz r3,0(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// beq cr6,0x822fe930
	if (cr6.eq) goto loc_822FE930;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lbz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U8(r31.u32 + 4);
	// bl 0x822fea88
	sub_822FEA88(ctx, base);
loc_822FE930:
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

DEFINE_REX_FUNC(sub_82336280) {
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
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x823362dc
	if (cr6.lt) goto loc_823362DC;
	// beq cr6,0x823362d0
	if (cr6.eq) goto loc_823362D0;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// blt cr6,0x823362c4
	if (cr6.lt) goto loc_823362C4;
	// beq cr6,0x823362b8
	if (cr6.eq) goto loc_823362B8;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// b 0x823362e8
	goto loc_823362E8;
loc_823362B8:
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r4,r11,23376
	ctx.r4.s64 = r11.s64 + 23376;
	// b 0x823362e8
	goto loc_823362E8;
loc_823362C4:
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r4,r11,23352
	ctx.r4.s64 = r11.s64 + 23352;
	// b 0x823362e4
	goto loc_823362E4;
loc_823362D0:
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r4,r11,23332
	ctx.r4.s64 = r11.s64 + 23332;
	// b 0x823362e4
	goto loc_823362E4;
loc_823362DC:
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r4,r11,23320
	ctx.r4.s64 = r11.s64 + 23320;
loc_823362E4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_823362E8:
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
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

DEFINE_REX_FUNC(sub_8233B270) {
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
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-25696
	ctx.r4.s64 = r11.s64 + -25696;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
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

DEFINE_REX_FUNC(sub_8233DCB0) {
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
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// li r11,-1
	r11.s64 = -1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// lis r30,-31964
	r30.s64 = -2094792704;
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9296(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9296);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8233dd20
	if (!cr0.eq) goto loc_8233DD20;
loc_8233DCF4:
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
loc_8233DD08:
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
loc_8233DD20:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,9296(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9296);
	// bl 0x8263f008
	sub_8263F008(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8233dcf4
	if (cr0.eq) goto loc_8233DCF4;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r3,9296(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9296);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8233dd64
	if (!cr0.eq) goto loc_8233DD64;
	// li r31,-639
	r31.s64 = -639;
loc_8233DD4C:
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
	// b 0x8233dd08
	goto loc_8233DD08;
loc_8233DD64:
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
	// beq 0x8233de00
	if (cr0.eq) goto loc_8233DE00;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,-16164
	ctx.r5.s64 = r11.s64 + -16164;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261ccb8
	sub_8261CCB8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261d310
	sub_8261D310(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r4,20(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x8233ddb8
	if (cr6.lt) goto loc_8233DDB8;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8233ddbc
	goto loc_8233DDBC;
loc_8233DDB8:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_8233DDBC:
	// lwz r5,0(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lwz r11,40(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 40);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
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
loc_8233DE00:
	// lwz r3,9296(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9296);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x8263ee00
	sub_8263EE00(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8233de1c
	if (!cr0.eq) goto loc_8233DE1C;
	// li r31,-638
	r31.s64 = -638;
	// b 0x8233dd4c
	goto loc_8233DD4C;
loc_8233DE1C:
	// li r31,0
	r31.s64 = 0;
	// b 0x8233dd4c
	goto loc_8233DD4C;
}

DEFINE_REX_FUNC(sub_823556F8) {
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
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r30,-31964
	r30.s64 = -2094792704;
	// li r29,0
	r29.s64 = 0;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r29,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r29.u32);
	// stw r29,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r29.u32);
	// lwz r3,9292(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9292);
	// stw r29,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r29.u32);
	// bl 0x8263f4a8
	sub_8263F4A8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82355784
	if (!cr0.eq) goto loc_82355784;
	// lwz r3,120(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82355754
	if (cr6.eq) goto loc_82355754;
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// bl 0x8263c298
	sub_8263C298(ctx, base);
loc_82355754:
	// li r31,-639
	r31.s64 = -639;
loc_82355758:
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
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a90f68
	return;
loc_82355784:
	// lwz r28,112(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// cmpwi cr6,r28,3
	cr6.compare<int32_t>(r28.s32, 3, xer);
	// bne cr6,0x823557a0
	if (!cr6.eq) goto loc_823557A0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x8261bec8
	sub_8261BEC8(ctx, base);
	// b 0x82355870
	goto loc_82355870;
loc_823557A0:
	// cmpwi cr6,r28,4
	cr6.compare<int32_t>(r28.s32, 4, xer);
	// bne cr6,0x823557d0
	if (!cr6.eq) goto loc_823557D0;
	// lfs f1,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f1.f64 = double(temp.f32);
	// lis r11,-32232
	r11.s64 = -2112356352;
	// stfd f1,40(r1)
	REX_STORE_U64(ctx.r1.u32 + 40, ctx.f1.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r1.u32 + 40);
	// addi r5,r11,24296
	ctx.r5.s64 = r11.s64 + 24296;
	// li r4,31
	ctx.r4.s64 = 31;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8261ecf0
	sub_8261ECF0(ctx, base);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// b 0x82355868
	goto loc_82355868;
loc_823557D0:
	// cmpwi cr6,r28,6
	cr6.compare<int32_t>(r28.s32, 6, xer);
	// bne cr6,0x82355860
	if (!cr6.eq) goto loc_82355860;
	// stw r29,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r29.u32);
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x8251e4a0
	sub_8251E4A0(ctx, base);
	// lwz r31,124(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82355870
	if (cr6.eq) goto loc_82355870;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82355854
	if (cr0.eq) goto loc_82355854;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r3,192
	r11.s64 = ctx.r3.s64 + 192;
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 24);
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// blt cr6,0x8235583c
	if (cr6.lt) goto loc_8235583C;
	// lwz r4,4(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x82355840
	goto loc_82355840;
loc_8235583C:
	// addi r4,r11,4
	ctx.r4.s64 = r11.s64 + 4;
loc_82355840:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82355868
	if (!cr6.eq) goto loc_82355868;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r4,r11,8992
	ctx.r4.s64 = r11.s64 + 8992;
	// b 0x82355868
	goto loc_82355868;
loc_82355854:
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r4,r11,25524
	ctx.r4.s64 = r11.s64 + 25524;
	// b 0x82355868
	goto loc_82355868;
loc_82355860:
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r4,r11,26200
	ctx.r4.s64 = r11.s64 + 26200;
loc_82355868:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261bdb0
	sub_8261BDB0(ctx, base);
loc_82355870:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lwz r3,9292(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9292);
	// bl 0x8263f088
	sub_8263F088(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// lwz r3,120(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x823558a4
	if (!cr0.eq) goto loc_823558A4;
	// beq cr6,0x8235589c
	if (cr6.eq) goto loc_8235589C;
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8263c298
	sub_8263C298(ctx, base);
loc_8235589C:
	// li r31,-638
	r31.s64 = -638;
	// b 0x82355758
	goto loc_82355758;
loc_823558A4:
	// beq cr6,0x823558b4
	if (cr6.eq) goto loc_823558B4;
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8263c298
	sub_8263C298(ctx, base);
loc_823558B4:
	// mr r31,r29
	r31.u64 = r29.u64;
	// b 0x82355758
	goto loc_82355758;
}

DEFINE_REX_FUNC(sub_823672A0) {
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
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-32476
	ctx.r4.s64 = r11.s64 + -32476;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r31,300(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 300);
	// bl 0x822cc2d8
	sub_822CC2D8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82629aa8
	sub_82629AA8(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824b93a8
	sub_824B93A8(ctx, base);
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

DEFINE_REX_FUNC(sub_8236BD48) {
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
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// addi r11,r11,26296
	r11.s64 = r11.s64 + 26296;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x82249580
	sub_82249580(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// clrlwi. r10,r30,31
	ctx.r10.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,-3444
	r11.s64 = r11.s64 + -3444;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// beq 0x8236bd94
	if (cr0.eq) goto loc_8236BD94;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8236BD94:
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

DEFINE_REX_FUNC(sub_8237B3A0) {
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
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x8251e170
	sub_8251E170(ctx, base);
	// addi r4,r31,128
	ctx.r4.s64 = r31.s64 + 128;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,65
	ctx.r5.s64 = 65;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,113
	ctx.r4.s64 = ctx.r1.s64 + 113;
	// li r5,32
	ctx.r5.s64 = 32;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r11.u8);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r5,r11,5144
	ctx.r5.s64 = r11.s64 + 5144;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x8261cde0
	sub_8261CDE0(ctx, base);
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
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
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

DEFINE_REX_FUNC(sub_82384D38) {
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
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// li r28,0
	r28.s64 = 0;
	// bl 0x82544d60
	sub_82544D60(ctx, base);
	// lwz r11,260(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 260);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82384d68
	if (!cr6.eq) goto loc_82384D68;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82384ecc
	goto loc_82384ECC;
loc_82384D68:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r29,1
	r29.s64 = 1;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r11,744(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 744);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82384e20
	if (cr6.eq) goto loc_82384E20;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r31,r30,724
	r31.s64 = r30.s64 + 724;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,10412
	ctx.r4.s64 = r11.s64 + 10412;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8261c628
	sub_8261C628(ctx, base);
	// mr. r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// ble 0x82384e20
	if (!cr0.gt) goto loc_82384E20;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261ca50
	sub_8261CA50(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261d310
	sub_8261D310(ctx, base);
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r11,r11,12064
	r11.s64 = r11.s64 + 12064;
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 24);
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// blt cr6,0x82384e00
	if (cr6.lt) goto loc_82384E00;
	// lwz r4,4(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x82384e04
	goto loc_82384E04;
loc_82384E00:
	// addi r4,r11,4
	ctx.r4.s64 = r11.s64 + 4;
loc_82384E04:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r6,20(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 20);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261e128
	sub_8261E128(ctx, base);
	// subfic r11,r3,0
	xer.ca = ctx.r3.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - ctx.r3.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r29,r11,r29
	r29.u64 = r11.u64 & r29.u64;
loc_82384E20:
	// clrlwi. r11,r27,24
	r11.u64 = r27.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82384e80
	if (cr0.eq) goto loc_82384E80;
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82384e40
	if (cr0.eq) goto loc_82384E40;
	// bl 0x82544d60
	sub_82544D60(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82544f90
	sub_82544F90(ctx, base);
	// b 0x82384e50
	goto loc_82384E50;
loc_82384E40:
	// bl 0x82544d60
	sub_82544D60(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r30,724
	ctx.r5.s64 = r30.s64 + 724;
	// bl 0x82544ec0
	sub_82544EC0(ctx, base);
loc_82384E50:
	// li r28,1
	r28.s64 = 1;
	// bl 0x82544d60
	sub_82544D60(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r3,832
	ctx.r3.s64 = ctx.r3.s64 + 832;
	// bl 0x82386c00
	sub_82386C00(ctx, base);
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x82385c08
	sub_82385C08(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x823c67e0
	sub_823C67E0(ctx, base);
	// b 0x82384eb8
	goto loc_82384EB8;
loc_82384E80:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,448(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 448);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82384eb8
	if (cr0.eq) goto loc_82384EB8;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,452(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 452);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
loc_82384EB8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
loc_82384ECC:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_823A14C0) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f00
	// stfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -96, f31.u64);
	// stwu r1,-656(r1)
	ea = -656 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x823c9fd0
	sub_823C9FD0(ctx, base);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// lis r8,-32231
	ctx.r8.s64 = -2112290816;
	// addi r29,r10,20956
	r29.s64 = ctx.r10.s64 + 20956;
	// addi r8,r8,-28176
	ctx.r8.s64 = ctx.r8.s64 + -28176;
	// lis r5,-32231
	ctx.r5.s64 = -2112290816;
	// stw r29,720(r31)
	REX_STORE_U32(r31.u32 + 720, r29.u32);
	// lis r7,-32231
	ctx.r7.s64 = -2112290816;
	// stw r8,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r8.u32);
	// lis r6,-32231
	ctx.r6.s64 = -2112290816;
	// addi r7,r7,-27708
	ctx.r7.s64 = ctx.r7.s64 + -27708;
	// addi r6,r6,-27684
	ctx.r6.s64 = ctx.r6.s64 + -27684;
	// addi r8,r5,-27672
	ctx.r8.s64 = ctx.r5.s64 + -27672;
	// stw r7,24(r31)
	REX_STORE_U32(r31.u32 + 24, ctx.r7.u32);
	// lis r4,-32231
	ctx.r4.s64 = -2112290816;
	// stw r6,32(r31)
	REX_STORE_U32(r31.u32 + 32, ctx.r6.u32);
	// lis r3,-32231
	ctx.r3.s64 = -2112290816;
	// stw r8,52(r31)
	REX_STORE_U32(r31.u32 + 52, ctx.r8.u32);
	// lis r30,-32231
	r30.s64 = -2112290816;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r6,r3,-27560
	ctx.r6.s64 = ctx.r3.s64 + -27560;
	// addi r8,r30,-27424
	ctx.r8.s64 = r30.s64 + -27424;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stw r6,116(r31)
	REX_STORE_U32(r31.u32 + 116, ctx.r6.u32);
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r8,720(r31)
	REX_STORE_U32(r31.u32 + 720, ctx.r8.u32);
	// addi r7,r4,-27580
	ctx.r7.s64 = ctx.r4.s64 + -27580;
	// li r25,1
	r25.s64 = 1;
	// addi r29,r11,-7876
	r29.s64 = r11.s64 + -7876;
	// stw r7,56(r31)
	REX_STORE_U32(r31.u32 + 56, ctx.r7.u32);
	// li r30,0
	r30.s64 = 0;
	// stb r25,736(r31)
	REX_STORE_U8(r31.u32 + 736, r25.u8);
	// addi r27,r10,-1616
	r27.s64 = ctx.r10.s64 + -1616;
	// stw r29,728(r31)
	REX_STORE_U32(r31.u32 + 728, r29.u32);
	// addi r26,r9,-1524
	r26.s64 = ctx.r9.s64 + -1524;
	// stw r30,732(r31)
	REX_STORE_U32(r31.u32 + 732, r30.u32);
	// stw r27,724(r31)
	REX_STORE_U32(r31.u32 + 724, r27.u32);
	// addi r11,r31,724
	r11.s64 = r31.s64 + 724;
	// stw r26,728(r31)
	REX_STORE_U32(r31.u32 + 728, r26.u32);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,740
	ctx.r3.s64 = r31.s64 + 740;
	// bl 0x8228ab00
	sub_8228AB00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82624550
	sub_82624550(ctx, base);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// addi r3,r31,780
	ctx.r3.s64 = r31.s64 + 780;
	// bl 0x822f52d8
	sub_822F52D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,200
	ctx.r3.s64 = ctx.r1.s64 + 200;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stw r30,844(r31)
	REX_STORE_U32(r31.u32 + 844, r30.u32);
	// addi r24,r11,1504
	r24.s64 = r11.s64 + 1504;
	// stw r30,840(r31)
	REX_STORE_U32(r31.u32 + 840, r30.u32);
	// addi r23,r10,1596
	r23.s64 = ctx.r10.s64 + 1596;
	// stw r29,836(r31)
	REX_STORE_U32(r31.u32 + 836, r29.u32);
	// stw r24,832(r31)
	REX_STORE_U32(r31.u32 + 832, r24.u32);
	// addi r11,r31,832
	r11.s64 = r31.s64 + 832;
	// stw r23,836(r31)
	REX_STORE_U32(r31.u32 + 836, r23.u32);
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,848
	ctx.r3.s64 = r31.s64 + 848;
	// bl 0x8228ab00
	sub_8228AB00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,900(r31)
	REX_STORE_U8(r31.u32 + 900, r30.u8);
	// stw r30,896(r31)
	REX_STORE_U32(r31.u32 + 896, r30.u32);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// stw r29,892(r31)
	REX_STORE_U32(r31.u32 + 892, r29.u32);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// stw r27,888(r31)
	REX_STORE_U32(r31.u32 + 888, r27.u32);
	// addi r7,r11,-26424
	ctx.r7.s64 = r11.s64 + -26424;
	// stw r26,892(r31)
	REX_STORE_U32(r31.u32 + 892, r26.u32);
	// addi r6,r10,-26332
	ctx.r6.s64 = ctx.r10.s64 + -26332;
	// stb r30,916(r31)
	REX_STORE_U8(r31.u32 + 916, r30.u8);
	// addi r11,r31,888
	r11.s64 = r31.s64 + 888;
	// stw r30,912(r31)
	REX_STORE_U32(r31.u32 + 912, r30.u32);
	// addi r10,r31,904
	ctx.r10.s64 = r31.s64 + 904;
	// stw r29,908(r31)
	REX_STORE_U32(r31.u32 + 908, r29.u32);
	// addi r9,r31,920
	ctx.r9.s64 = r31.s64 + 920;
	// stw r27,904(r31)
	REX_STORE_U32(r31.u32 + 904, r27.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r26,908(r31)
	REX_STORE_U32(r31.u32 + 908, r26.u32);
	// addi r8,r31,936
	ctx.r8.s64 = r31.s64 + 936;
	// stb r30,932(r31)
	REX_STORE_U8(r31.u32 + 932, r30.u8);
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// stw r30,928(r31)
	REX_STORE_U32(r31.u32 + 928, r30.u32);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// stw r29,924(r31)
	REX_STORE_U32(r31.u32 + 924, r29.u32);
	// addi r3,r31,952
	ctx.r3.s64 = r31.s64 + 952;
	// stw r27,920(r31)
	REX_STORE_U32(r31.u32 + 920, r27.u32);
	// addi r11,r9,4
	r11.s64 = ctx.r9.s64 + 4;
	// stw r26,924(r31)
	REX_STORE_U32(r31.u32 + 924, r26.u32);
	// addi r11,r8,4
	r11.s64 = ctx.r8.s64 + 4;
	// stw r30,948(r31)
	REX_STORE_U32(r31.u32 + 948, r30.u32);
	// stw r30,944(r31)
	REX_STORE_U32(r31.u32 + 944, r30.u32);
	// stw r29,940(r31)
	REX_STORE_U32(r31.u32 + 940, r29.u32);
	// stw r7,936(r31)
	REX_STORE_U32(r31.u32 + 936, ctx.r7.u32);
	// stw r30,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, r30.u32);
	// stw r6,940(r31)
	REX_STORE_U32(r31.u32 + 940, ctx.r6.u32);
	// stw r30,168(r1)
	REX_STORE_U32(ctx.r1.u32 + 168, r30.u32);
	// stw r30,172(r1)
	REX_STORE_U32(ctx.r1.u32 + 172, r30.u32);
	// bl 0x823c4fc8
	sub_823C4FC8(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stw r30,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// addi r28,r31,980
	r28.s64 = r31.s64 + 980;
	// addi r22,r11,-7840
	r22.s64 = r11.s64 + -7840;
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// stw r30,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r30.u32);
	// addi r3,r28,12
	ctx.r3.s64 = r28.s64 + 12;
	// stw r22,980(r31)
	REX_STORE_U32(r31.u32 + 980, r22.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r30,996(r31)
	REX_STORE_U32(r31.u32 + 996, r30.u32);
	// stw r30,1000(r31)
	REX_STORE_U32(r31.u32 + 1000, r30.u32);
	// stw r30,1004(r31)
	REX_STORE_U32(r31.u32 + 1004, r30.u32);
	// bl 0x823fbc90
	sub_823FBC90(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// addi r9,r11,-26200
	ctx.r9.s64 = r11.s64 + -26200;
	// stw r29,984(r31)
	REX_STORE_U32(r31.u32 + 984, r29.u32);
	// addi r10,r10,-26108
	ctx.r10.s64 = ctx.r10.s64 + -26108;
	// stw r30,988(r31)
	REX_STORE_U32(r31.u32 + 988, r30.u32);
	// addi r11,r28,4
	r11.s64 = r28.s64 + 4;
	// stw r9,980(r31)
	REX_STORE_U32(r31.u32 + 980, ctx.r9.u32);
	// stw r10,984(r31)
	REX_STORE_U32(r31.u32 + 984, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823a1720
	if (cr6.eq) goto loc_823A1720;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_823A1720:
	// stw r30,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// addi r3,r31,1008
	ctx.r3.s64 = r31.s64 + 1008;
	// stw r30,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r30.u32);
	// stw r30,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r30.u32);
	// stw r30,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r30.u32);
	// stw r30,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r30.u32);
	// bl 0x823c4fc8
	sub_823C4FC8(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// stw r30,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, r30.u32);
	// stw r30,152(r1)
	REX_STORE_U32(ctx.r1.u32 + 152, r30.u32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// stw r30,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, r30.u32);
	// addi r3,r31,1036
	ctx.r3.s64 = r31.s64 + 1036;
	// bl 0x823c4fc8
	sub_823C4FC8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// stw r30,1076(r31)
	REX_STORE_U32(r31.u32 + 1076, r30.u32);
	// addi r11,r11,-26088
	r11.s64 = r11.s64 + -26088;
	// stw r30,1072(r31)
	REX_STORE_U32(r31.u32 + 1072, r30.u32);
	// addi r10,r10,-25996
	ctx.r10.s64 = ctx.r10.s64 + -25996;
	// stw r29,1068(r31)
	REX_STORE_U32(r31.u32 + 1068, r29.u32);
	// stw r11,1064(r31)
	REX_STORE_U32(r31.u32 + 1064, r11.u32);
	// addi r28,r31,1096
	r28.s64 = r31.s64 + 1096;
	// stw r10,1068(r31)
	REX_STORE_U32(r31.u32 + 1068, ctx.r10.u32);
	// addi r11,r31,1064
	r11.s64 = r31.s64 + 1064;
	// stw r30,1092(r31)
	REX_STORE_U32(r31.u32 + 1092, r30.u32);
	// addi r10,r31,1080
	ctx.r10.s64 = r31.s64 + 1080;
	// stw r30,1088(r31)
	REX_STORE_U32(r31.u32 + 1088, r30.u32);
	// addi r3,r28,12
	ctx.r3.s64 = r28.s64 + 12;
	// stw r29,1084(r31)
	REX_STORE_U32(r31.u32 + 1084, r29.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r24,1080(r31)
	REX_STORE_U32(r31.u32 + 1080, r24.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r23,1084(r31)
	REX_STORE_U32(r31.u32 + 1084, r23.u32);
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// stw r22,1096(r31)
	REX_STORE_U32(r31.u32 + 1096, r22.u32);
	// stw r30,1112(r31)
	REX_STORE_U32(r31.u32 + 1112, r30.u32);
	// stw r30,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r30.u32);
	// stw r30,1116(r31)
	REX_STORE_U32(r31.u32 + 1116, r30.u32);
	// stw r30,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r30.u32);
	// stw r30,1120(r31)
	REX_STORE_U32(r31.u32 + 1120, r30.u32);
	// stw r30,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r30.u32);
	// bl 0x823fbc90
	sub_823FBC90(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// lwz r3,100(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// addi r9,r11,-25976
	ctx.r9.s64 = r11.s64 + -25976;
	// stw r29,1100(r31)
	REX_STORE_U32(r31.u32 + 1100, r29.u32);
	// addi r10,r10,-25884
	ctx.r10.s64 = ctx.r10.s64 + -25884;
	// stw r30,1104(r31)
	REX_STORE_U32(r31.u32 + 1104, r30.u32);
	// addi r11,r28,4
	r11.s64 = r28.s64 + 4;
	// stw r9,1096(r31)
	REX_STORE_U32(r31.u32 + 1096, ctx.r9.u32);
	// stw r10,1100(r31)
	REX_STORE_U32(r31.u32 + 1100, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823a1814
	if (cr6.eq) goto loc_823A1814;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_823A1814:
	// stb r30,1136(r31)
	REX_STORE_U8(r31.u32 + 1136, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stw r30,1132(r31)
	REX_STORE_U32(r31.u32 + 1132, r30.u32);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stw r29,1128(r31)
	REX_STORE_U32(r31.u32 + 1128, r29.u32);
	// li r28,-1
	r28.s64 = -1;
	// stw r27,1124(r31)
	REX_STORE_U32(r31.u32 + 1124, r27.u32);
	// addi r6,r11,1840
	ctx.r6.s64 = r11.s64 + 1840;
	// stw r26,1128(r31)
	REX_STORE_U32(r31.u32 + 1128, r26.u32);
	// addi r5,r10,1932
	ctx.r5.s64 = ctx.r10.s64 + 1932;
	// stb r30,1152(r31)
	REX_STORE_U8(r31.u32 + 1152, r30.u8);
	// addi r11,r31,1124
	r11.s64 = r31.s64 + 1124;
	// stw r30,1148(r31)
	REX_STORE_U32(r31.u32 + 1148, r30.u32);
	// addi r10,r31,1140
	ctx.r10.s64 = r31.s64 + 1140;
	// stw r29,1144(r31)
	REX_STORE_U32(r31.u32 + 1144, r29.u32);
	// addi r9,r31,1156
	ctx.r9.s64 = r31.s64 + 1156;
	// stw r27,1140(r31)
	REX_STORE_U32(r31.u32 + 1140, r27.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r26,1144(r31)
	REX_STORE_U32(r31.u32 + 1144, r26.u32);
	// addi r8,r31,1172
	ctx.r8.s64 = r31.s64 + 1172;
	// stb r25,1168(r31)
	REX_STORE_U8(r31.u32 + 1168, r25.u8);
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// stw r30,1164(r31)
	REX_STORE_U32(r31.u32 + 1164, r30.u32);
	// addi r7,r31,1188
	ctx.r7.s64 = r31.s64 + 1188;
	// stw r29,1160(r31)
	REX_STORE_U32(r31.u32 + 1160, r29.u32);
	// addi r11,r9,4
	r11.s64 = ctx.r9.s64 + 4;
	// stw r27,1156(r31)
	REX_STORE_U32(r31.u32 + 1156, r27.u32);
	// addi r11,r8,4
	r11.s64 = ctx.r8.s64 + 4;
	// stw r26,1160(r31)
	REX_STORE_U32(r31.u32 + 1160, r26.u32);
	// addi r11,r7,4
	r11.s64 = ctx.r7.s64 + 4;
	// stb r30,1184(r31)
	REX_STORE_U8(r31.u32 + 1184, r30.u8);
	// addi r11,r31,1204
	r11.s64 = r31.s64 + 1204;
	// stw r30,1180(r31)
	REX_STORE_U32(r31.u32 + 1180, r30.u32);
	// addi r10,r31,1220
	ctx.r10.s64 = r31.s64 + 1220;
	// stw r29,1176(r31)
	REX_STORE_U32(r31.u32 + 1176, r29.u32);
	// addi r9,r31,1236
	ctx.r9.s64 = r31.s64 + 1236;
	// stw r27,1172(r31)
	REX_STORE_U32(r31.u32 + 1172, r27.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r26,1176(r31)
	REX_STORE_U32(r31.u32 + 1176, r26.u32);
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// stw r28,1200(r31)
	REX_STORE_U32(r31.u32 + 1200, r28.u32);
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// stw r30,1196(r31)
	REX_STORE_U32(r31.u32 + 1196, r30.u32);
	// addi r11,r9,4
	r11.s64 = ctx.r9.s64 + 4;
	// stw r29,1192(r31)
	REX_STORE_U32(r31.u32 + 1192, r29.u32);
	// stw r6,1188(r31)
	REX_STORE_U32(r31.u32 + 1188, ctx.r6.u32);
	// stw r5,1192(r31)
	REX_STORE_U32(r31.u32 + 1192, ctx.r5.u32);
	// stb r30,1216(r31)
	REX_STORE_U8(r31.u32 + 1216, r30.u8);
	// stw r30,1212(r31)
	REX_STORE_U32(r31.u32 + 1212, r30.u32);
	// stw r29,1208(r31)
	REX_STORE_U32(r31.u32 + 1208, r29.u32);
	// stw r27,1204(r31)
	REX_STORE_U32(r31.u32 + 1204, r27.u32);
	// stw r26,1208(r31)
	REX_STORE_U32(r31.u32 + 1208, r26.u32);
	// stw r30,1232(r31)
	REX_STORE_U32(r31.u32 + 1232, r30.u32);
	// stw r30,1228(r31)
	REX_STORE_U32(r31.u32 + 1228, r30.u32);
	// stw r29,1224(r31)
	REX_STORE_U32(r31.u32 + 1224, r29.u32);
	// stw r6,1220(r31)
	REX_STORE_U32(r31.u32 + 1220, ctx.r6.u32);
	// stw r5,1224(r31)
	REX_STORE_U32(r31.u32 + 1224, ctx.r5.u32);
	// stb r25,1248(r31)
	REX_STORE_U8(r31.u32 + 1248, r25.u8);
	// stw r30,1244(r31)
	REX_STORE_U32(r31.u32 + 1244, r30.u32);
	// stw r29,1240(r31)
	REX_STORE_U32(r31.u32 + 1240, r29.u32);
	// stw r30,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r30.u32);
	// stw r30,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r30.u32);
	// stw r30,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r30.u32);
	// stw r27,1236(r31)
	REX_STORE_U32(r31.u32 + 1236, r27.u32);
	// stw r26,1240(r31)
	REX_STORE_U32(r31.u32 + 1240, r26.u32);
	// bl 0x826244e0
	sub_826244E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,1252
	ctx.r3.s64 = r31.s64 + 1252;
	// bl 0x822f52d8
	sub_822F52D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,376
	ctx.r3.s64 = ctx.r1.s64 + 376;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,1304
	ctx.r3.s64 = r31.s64 + 1304;
	// bl 0x8228ab00
	sub_8228AB00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x826244e0
	sub_826244E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,1344
	ctx.r3.s64 = r31.s64 + 1344;
	// bl 0x822f52d8
	sub_822F52D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,472
	ctx.r3.s64 = ctx.r1.s64 + 472;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,1396
	ctx.r3.s64 = r31.s64 + 1396;
	// bl 0x8228ab00
	sub_8228AB00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stw r30,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r30.u32);
	// stw r30,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r30.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stw r30,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, r30.u32);
	// addi r3,r31,1436
	ctx.r3.s64 = r31.s64 + 1436;
	// bl 0x823c5050
	sub_823C5050(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8249a808
	sub_8249A808(ctx, base);
	// stw r30,180(r1)
	REX_STORE_U32(ctx.r1.u32 + 180, r30.u32);
	// stw r30,184(r1)
	REX_STORE_U32(ctx.r1.u32 + 184, r30.u32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// stw r30,188(r1)
	REX_STORE_U32(ctx.r1.u32 + 188, r30.u32);
	// addi r3,r31,1464
	ctx.r3.s64 = r31.s64 + 1464;
	// bl 0x823c5050
	sub_823C5050(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8249a808
	sub_8249A808(ctx, base);
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x826244e0
	sub_826244E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,1492
	ctx.r3.s64 = r31.s64 + 1492;
	// bl 0x822f52d8
	sub_822F52D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,424
	ctx.r3.s64 = ctx.r1.s64 + 424;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x826244e0
	sub_826244E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,1544
	ctx.r3.s64 = r31.s64 + 1544;
	// bl 0x822f52d8
	sub_822F52D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,520
	ctx.r3.s64 = ctx.r1.s64 + 520;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stw r31,1604(r31)
	REX_STORE_U32(r31.u32 + 1604, r31.u32);
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r28,1596(r31)
	REX_STORE_U32(r31.u32 + 1596, r28.u32);
	// addi r10,r10,1952
	ctx.r10.s64 = ctx.r10.s64 + 1952;
	// stw r28,1600(r31)
	REX_STORE_U32(r31.u32 + 1600, r28.u32);
	// addi r9,r9,2044
	ctx.r9.s64 = ctx.r9.s64 + 2044;
	// stw r30,1608(r31)
	REX_STORE_U32(r31.u32 + 1608, r30.u32);
	// stw r30,1620(r31)
	REX_STORE_U32(r31.u32 + 1620, r30.u32);
	// lfs f31,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f31.f64 = double(temp.f32);
	// stw r29,1616(r31)
	REX_STORE_U32(r31.u32 + 1616, r29.u32);
	// stfs f31,1624(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 1624, temp.u32);
	// stw r10,1612(r31)
	REX_STORE_U32(r31.u32 + 1612, ctx.r10.u32);
	// addi r11,r11,-27328
	r11.s64 = r11.s64 + -27328;
	// stw r9,1616(r31)
	REX_STORE_U32(r31.u32 + 1616, ctx.r9.u32);
	// stfs f31,1664(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 1664, temp.u32);
	// lbz r8,1628(r31)
	ctx.r8.u64 = REX_LOAD_U8(r31.u32 + 1628);
	// stfs f31,1668(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 1668, temp.u32);
	// lbz r6,1629(r31)
	ctx.r6.u64 = REX_LOAD_U8(r31.u32 + 1629);
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// lbz r5,1631(r31)
	ctx.r5.u64 = REX_LOAD_U8(r31.u32 + 1631);
	// lis r7,-32231
	ctx.r7.s64 = -2112290816;
	// stw r30,1644(r31)
	REX_STORE_U32(r31.u32 + 1644, r30.u32);
	// stw r30,1648(r31)
	REX_STORE_U32(r31.u32 + 1648, r30.u32);
	// lbz r10,1630(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 1630);
	// andi. r10,r10,43
	ctx.r10.u64 = ctx.r10.u64 & 43;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// andi. r8,r8,23
	ctx.r8.u64 = ctx.r8.u64 & 23;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// lbz r4,1632(r31)
	ctx.r4.u64 = REX_LOAD_U8(r31.u32 + 1632);
	// andi. r6,r6,242
	ctx.r6.u64 = ctx.r6.u64 & 242;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// lwz r3,1636(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1636);
	// ori r8,r8,136
	ctx.r8.u64 = ctx.r8.u64 | 136;
	// rlwinm r5,r5,0,0,24
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFF80;
	// lfs f0,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// andi. r4,r4,159
	ctx.r4.u64 = ctx.r4.u64 & 159;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stb r8,1628(r31)
	REX_STORE_U8(r31.u32 + 1628, ctx.r8.u8);
	// oris r3,r3,65472
	ctx.r3.u64 = ctx.r3.u64 | 4290772992;
	// stw r25,1652(r31)
	REX_STORE_U32(r31.u32 + 1652, r25.u32);
	// ori r6,r6,5
	ctx.r6.u64 = ctx.r6.u64 | 5;
	// stb r5,1631(r31)
	REX_STORE_U8(r31.u32 + 1631, ctx.r5.u8);
	// ori r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 16;
	// stb r4,1632(r31)
	REX_STORE_U8(r31.u32 + 1632, ctx.r4.u8);
	// stw r3,1636(r31)
	REX_STORE_U32(r31.u32 + 1636, ctx.r3.u32);
	// stfs f0,1656(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 1656, temp.u32);
	// stfs f0,1660(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 1660, temp.u32);
	// stw r30,1672(r31)
	REX_STORE_U32(r31.u32 + 1672, r30.u32);
	// stw r28,1676(r31)
	REX_STORE_U32(r31.u32 + 1676, r28.u32);
	// addi r9,r9,-25528
	ctx.r9.s64 = ctx.r9.s64 + -25528;
	// stb r6,1629(r31)
	REX_STORE_U8(r31.u32 + 1629, ctx.r6.u8);
	// addi r8,r7,-25436
	ctx.r8.s64 = ctx.r7.s64 + -25436;
	// stb r10,1630(r31)
	REX_STORE_U8(r31.u32 + 1630, ctx.r10.u8);
	// stfs f31,1680(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 1680, temp.u32);
	// stw r30,1728(r31)
	REX_STORE_U32(r31.u32 + 1728, r30.u32);
	// stfs f31,1684(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 1684, temp.u32);
	// stw r30,1724(r31)
	REX_STORE_U32(r31.u32 + 1724, r30.u32);
	// stfs f31,1688(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 1688, temp.u32);
	// stw r29,1720(r31)
	REX_STORE_U32(r31.u32 + 1720, r29.u32);
	// addi r11,r31,1612
	r11.s64 = r31.s64 + 1612;
	// stw r9,1716(r31)
	REX_STORE_U32(r31.u32 + 1716, ctx.r9.u32);
	// addi r25,r31,1772
	r25.s64 = r31.s64 + 1772;
	// stw r8,1720(r31)
	REX_STORE_U32(r31.u32 + 1720, ctx.r8.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r30,1760(r31)
	REX_STORE_U32(r31.u32 + 1760, r30.u32);
	// addi r11,r31,1716
	r11.s64 = r31.s64 + 1716;
	// stw r30,1764(r31)
	REX_STORE_U32(r31.u32 + 1764, r30.u32);
	// addi r3,r25,24
	ctx.r3.s64 = r25.s64 + 24;
	// stw r30,1768(r31)
	REX_STORE_U32(r31.u32 + 1768, r30.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r30,1776(r31)
	REX_STORE_U32(r31.u32 + 1776, r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,1780(r31)
	REX_STORE_U32(r31.u32 + 1780, r30.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r30,1784(r31)
	REX_STORE_U32(r31.u32 + 1784, r30.u32);
	// stw r30,1788(r31)
	REX_STORE_U32(r31.u32 + 1788, r30.u32);
	// stw r30,1792(r31)
	REX_STORE_U32(r31.u32 + 1792, r30.u32);
	// bl 0x8261eff0
	sub_8261EFF0(ctx, base);
	// stw r30,1792(r31)
	REX_STORE_U32(r31.u32 + 1792, r30.u32);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x823c5e20
	sub_823C5E20(ctx, base);
	// stw r30,1840(r31)
	REX_STORE_U32(r31.u32 + 1840, r30.u32);
	// stw r30,1844(r31)
	REX_STORE_U32(r31.u32 + 1844, r30.u32);
	// addi r3,r31,1856
	ctx.r3.s64 = r31.s64 + 1856;
	// stw r30,1848(r31)
	REX_STORE_U32(r31.u32 + 1848, r30.u32);
	// bl 0x82546638
	sub_82546638(ctx, base);
	// addi r3,r31,1952
	ctx.r3.s64 = r31.s64 + 1952;
	// bl 0x82546638
	sub_82546638(ctx, base);
	// li r11,3
	r11.s64 = 3;
	// stfs f31,2084(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 2084, temp.u32);
	// stw r30,2064(r31)
	REX_STORE_U32(r31.u32 + 2064, r30.u32);
	// stw r30,2068(r31)
	REX_STORE_U32(r31.u32 + 2068, r30.u32);
	// addi r3,r31,2104
	ctx.r3.s64 = r31.s64 + 2104;
	// stb r11,2088(r31)
	REX_STORE_U8(r31.u32 + 2088, r11.u8);
	// stw r30,2100(r31)
	REX_STORE_U32(r31.u32 + 2100, r30.u32);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r31,2132
	ctx.r3.s64 = r31.s64 + 2132;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r31,2160
	ctx.r3.s64 = r31.s64 + 2160;
	// bl 0x823c4898
	sub_823C4898(ctx, base);
	// stfs f31,2240(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 2240, temp.u32);
	// stfs f31,2244(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 2244, temp.u32);
	// addi r3,r31,2304
	ctx.r3.s64 = r31.s64 + 2304;
	// stfs f31,2248(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 2248, temp.u32);
	// stw r28,2264(r31)
	REX_STORE_U32(r31.u32 + 2264, r28.u32);
	// stw r30,2268(r31)
	REX_STORE_U32(r31.u32 + 2268, r30.u32);
	// stw r28,2272(r31)
	REX_STORE_U32(r31.u32 + 2272, r28.u32);
	// stfs f31,2288(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 2288, temp.u32);
	// stfs f31,2292(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 2292, temp.u32);
	// stfs f31,2296(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 2296, temp.u32);
	// bl 0x8252e2a8
	sub_8252E2A8(ctx, base);
	// stfs f31,2560(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 2560, temp.u32);
	// stb r30,2576(r31)
	REX_STORE_U8(r31.u32 + 2576, r30.u8);
	// stfs f31,2564(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 2564, temp.u32);
	// stb r30,2577(r31)
	REX_STORE_U8(r31.u32 + 2577, r30.u8);
	// stfs f31,2568(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 2568, temp.u32);
	// addi r3,r31,2624
	ctx.r3.s64 = r31.s64 + 2624;
	// stfs f31,2572(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 2572, temp.u32);
	// stw r30,2584(r31)
	REX_STORE_U32(r31.u32 + 2584, r30.u32);
	// stfs f31,2608(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 2608, temp.u32);
	// stw r30,2588(r31)
	REX_STORE_U32(r31.u32 + 2588, r30.u32);
	// stfs f31,2612(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 2612, temp.u32);
	// stw r30,2592(r31)
	REX_STORE_U32(r31.u32 + 2592, r30.u32);
	// stfs f31,2616(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 2616, temp.u32);
	// bl 0x823cd808
	sub_823CD808(ctx, base);
	// stw r30,2636(r31)
	REX_STORE_U32(r31.u32 + 2636, r30.u32);
	// stw r28,2648(r31)
	REX_STORE_U32(r31.u32 + 2648, r28.u32);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// stb r30,2668(r31)
	REX_STORE_U8(r31.u32 + 2668, r30.u8);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// stw r30,2664(r31)
	REX_STORE_U32(r31.u32 + 2664, r30.u32);
	// addi r7,r10,-27020
	ctx.r7.s64 = ctx.r10.s64 + -27020;
	// stw r29,2660(r31)
	REX_STORE_U32(r31.u32 + 2660, r29.u32);
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// stw r27,2656(r31)
	REX_STORE_U32(r31.u32 + 2656, r27.u32);
	// addi r8,r11,-27112
	ctx.r8.s64 = r11.s64 + -27112;
	// stw r26,2660(r31)
	REX_STORE_U32(r31.u32 + 2660, r26.u32);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// stb r30,2684(r31)
	REX_STORE_U8(r31.u32 + 2684, r30.u8);
	// addi r5,r9,-25548
	ctx.r5.s64 = ctx.r9.s64 + -25548;
	// stw r30,2680(r31)
	REX_STORE_U32(r31.u32 + 2680, r30.u32);
	// addi r6,r10,-25640
	ctx.r6.s64 = ctx.r10.s64 + -25640;
	// stw r29,2676(r31)
	REX_STORE_U32(r31.u32 + 2676, r29.u32);
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// stw r27,2672(r31)
	REX_STORE_U32(r31.u32 + 2672, r27.u32);
	// lis r4,-32231
	ctx.r4.s64 = -2112290816;
	// stw r26,2676(r31)
	REX_STORE_U32(r31.u32 + 2676, r26.u32);
	// addi r3,r9,-25416
	ctx.r3.s64 = ctx.r9.s64 + -25416;
	// stw r30,2692(r31)
	REX_STORE_U32(r31.u32 + 2692, r30.u32);
	// addi r4,r4,-25324
	ctx.r4.s64 = ctx.r4.s64 + -25324;
	// stw r30,2696(r31)
	REX_STORE_U32(r31.u32 + 2696, r30.u32);
	// addi r11,r31,2656
	r11.s64 = r31.s64 + 2656;
	// stw r30,2700(r31)
	REX_STORE_U32(r31.u32 + 2700, r30.u32);
	// addi r10,r31,2672
	ctx.r10.s64 = r31.s64 + 2672;
	// stw r30,2708(r31)
	REX_STORE_U32(r31.u32 + 2708, r30.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r30,2712(r31)
	REX_STORE_U32(r31.u32 + 2712, r30.u32);
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// stw r30,2716(r31)
	REX_STORE_U32(r31.u32 + 2716, r30.u32);
	// addi r11,r31,2772
	r11.s64 = r31.s64 + 2772;
	// stw r30,2732(r31)
	REX_STORE_U32(r31.u32 + 2732, r30.u32);
	// addi r10,r31,2788
	ctx.r10.s64 = r31.s64 + 2788;
	// stw r30,2736(r31)
	REX_STORE_U32(r31.u32 + 2736, r30.u32);
	// addi r9,r31,2756
	ctx.r9.s64 = r31.s64 + 2756;
	// stw r30,2740(r31)
	REX_STORE_U32(r31.u32 + 2740, r30.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r30,2768(r31)
	REX_STORE_U32(r31.u32 + 2768, r30.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// stw r30,2764(r31)
	REX_STORE_U32(r31.u32 + 2764, r30.u32);
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// stw r29,2760(r31)
	REX_STORE_U32(r31.u32 + 2760, r29.u32);
	// stw r8,2756(r31)
	REX_STORE_U32(r31.u32 + 2756, ctx.r8.u32);
	// stw r7,2760(r31)
	REX_STORE_U32(r31.u32 + 2760, ctx.r7.u32);
	// stw r30,2784(r31)
	REX_STORE_U32(r31.u32 + 2784, r30.u32);
	// stw r30,2780(r31)
	REX_STORE_U32(r31.u32 + 2780, r30.u32);
	// stw r29,2776(r31)
	REX_STORE_U32(r31.u32 + 2776, r29.u32);
	// stw r6,2772(r31)
	REX_STORE_U32(r31.u32 + 2772, ctx.r6.u32);
	// stw r5,2776(r31)
	REX_STORE_U32(r31.u32 + 2776, ctx.r5.u32);
	// stw r30,2800(r31)
	REX_STORE_U32(r31.u32 + 2800, r30.u32);
	// stw r30,2796(r31)
	REX_STORE_U32(r31.u32 + 2796, r30.u32);
	// stw r29,2792(r31)
	REX_STORE_U32(r31.u32 + 2792, r29.u32);
	// stw r3,2788(r31)
	REX_STORE_U32(r31.u32 + 2788, ctx.r3.u32);
	// addi r3,r31,2812
	ctx.r3.s64 = r31.s64 + 2812;
	// stw r4,2792(r31)
	REX_STORE_U32(r31.u32 + 2792, ctx.r4.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823c5408
	sub_823C5408(ctx, base);
	// stw r30,2832(r31)
	REX_STORE_U32(r31.u32 + 2832, r30.u32);
	// stw r30,2836(r31)
	REX_STORE_U32(r31.u32 + 2836, r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,2840(r31)
	REX_STORE_U32(r31.u32 + 2840, r30.u32);
	// addi r3,r31,2848
	ctx.r3.s64 = r31.s64 + 2848;
	// stw r30,2844(r31)
	REX_STORE_U32(r31.u32 + 2844, r30.u32);
	// bl 0x82295e48
	sub_82295E48(ctx, base);
	// stw r30,2872(r31)
	REX_STORE_U32(r31.u32 + 2872, r30.u32);
	// stw r30,2876(r31)
	REX_STORE_U32(r31.u32 + 2876, r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,2880(r31)
	REX_STORE_U32(r31.u32 + 2880, r30.u32);
	// addi r3,r31,2908
	ctx.r3.s64 = r31.s64 + 2908;
	// stw r30,2884(r31)
	REX_STORE_U32(r31.u32 + 2884, r30.u32);
	// stb r30,2888(r31)
	REX_STORE_U8(r31.u32 + 2888, r30.u8);
	// stfs f31,2892(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 2892, temp.u32);
	// stfs f31,2900(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 2900, temp.u32);
	// stw r30,2896(r31)
	REX_STORE_U32(r31.u32 + 2896, r30.u32);
	// stfs f31,2904(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 2904, temp.u32);
	// bl 0x82249188
	sub_82249188(ctx, base);
	// li r10,-1
	ctx.r10.s64 = -1;
	// addi r11,r31,2928
	r11.s64 = r31.s64 + 2928;
	// stw r10,2924(r31)
	REX_STORE_U32(r31.u32 + 2924, ctx.r10.u32);
	// addi r3,r31,3040
	ctx.r3.s64 = r31.s64 + 3040;
	// stb r30,2940(r31)
	REX_STORE_U8(r31.u32 + 2940, r30.u8);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r30,2936(r31)
	REX_STORE_U32(r31.u32 + 2936, r30.u32);
	// stw r29,2932(r31)
	REX_STORE_U32(r31.u32 + 2932, r29.u32);
	// stw r27,2928(r31)
	REX_STORE_U32(r31.u32 + 2928, r27.u32);
	// stw r26,2932(r31)
	REX_STORE_U32(r31.u32 + 2932, r26.u32);
	// stb r30,2944(r31)
	REX_STORE_U8(r31.u32 + 2944, r30.u8);
	// stfs f31,2960(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 2960, temp.u32);
	// stfs f31,2964(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 2964, temp.u32);
	// stfs f31,2968(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 2968, temp.u32);
	// stw r30,2980(r31)
	REX_STORE_U32(r31.u32 + 2980, r30.u32);
	// stfs f31,2976(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 2976, temp.u32);
	// stw r30,2988(r31)
	REX_STORE_U32(r31.u32 + 2988, r30.u32);
	// stfs f31,2996(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 2996, temp.u32);
	// stw r30,2992(r31)
	REX_STORE_U32(r31.u32 + 2992, r30.u32);
	// stfs f31,3008(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 3008, temp.u32);
	// stfs f31,3012(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 3012, temp.u32);
	// stfs f31,3016(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 3016, temp.u32);
	// stfs f31,3024(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 3024, temp.u32);
	// stfs f31,3028(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 3028, temp.u32);
	// stfs f31,3032(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 3032, temp.u32);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823a3198
	sub_823A3198(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,656
	ctx.r1.s64 = ctx.r1.s64 + 656;
	// lfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_8243C1C8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r11,7792
	ctx.r3.s64 = r11.s64 + 7792;
	// lwz r11,3836(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 3836);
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
	// stw r11,3836(r9)
	REX_STORE_U32(ctx.r9.u32 + 3836, r11.u32);
	// addi r9,r8,4736
	ctx.r9.s64 = ctx.r8.s64 + 4736;
	// lwz r11,-8848(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -8848);
	// clrlwi. r8,r11,31
	ctx.r8.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x8243c214
	if (!cr0.eq) goto loc_8243C214;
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
loc_8243C214:
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82445EB0) {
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
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r23,r4
	r23.u64 = ctx.r4.u64;
	// mr r20,r5
	r20.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82446118
	if (cr6.eq) goto loc_82446118;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82446118
	if (cr6.eq) goto loc_82446118;
	// lwz r3,1300(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 1300);
	// li r24,0
	r24.s64 = 0;
	// lwz r21,2768(r4)
	r21.u64 = REX_LOAD_U32(ctx.r4.u32 + 2768);
	// stw r24,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r24.u32);
	// stw r24,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r24.u32);
	// stw r24,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r24.u32);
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
	// li r22,-1
	r22.s64 = -1;
loc_82445F08:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82445f28
	if (cr6.eq) goto loc_82445F28;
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
	// b 0x82445f2c
	goto loc_82445F2C;
loc_82445F28:
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
loc_82445F2C:
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq 0x8244600c
	if (cr0.eq) goto loc_8244600C;
	// beq cr6,0x82445f58
	if (cr6.eq) goto loc_82445F58;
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
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// b 0x82445f5c
	goto loc_82445F5C;
loc_82445F58:
	// stw r22,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r22.u32);
loc_82445F5C:
	// addi r30,r29,1108
	r30.s64 = r29.s64 + 1108;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82446690
	sub_82446690(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82445fec
	if (cr0.eq) goto loc_82445FEC;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82445f98
	if (cr6.eq) goto loc_82445F98;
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
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// b 0x82445f9c
	goto loc_82445F9C;
loc_82445F98:
	// stw r22,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r22.u32);
loc_82445F9C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824464c8
	sub_824464C8(ctx, base);
	// lwz r11,16(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 16);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x82445fec
	if (!cr6.eq) goto loc_82445FEC;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82445fdc
	if (cr6.eq) goto loc_82445FDC;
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
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// b 0x82445fe0
	goto loc_82445FE0;
loc_82445FDC:
	// stw r24,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r24.u32);
loc_82445FE0:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822c8e20
	sub_822C8E20(ctx, base);
loc_82445FEC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82445f28
	if (cr6.eq) goto loc_82445F28;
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
	// b 0x82445f08
	goto loc_82445F08;
loc_8244600C:
	// beq cr6,0x82446028
	if (cr6.eq) goto loc_82446028;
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
loc_82446028:
	// lis r26,-31954
	r26.s64 = -2094137344;
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r10,100(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// lwz r11,8560(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 8560);
	// srawi. r31,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	r31.s64 = ctx.r9.s32 >> 2;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// mr r25,r11
	r25.u64 = r11.u64;
	// ori r11,r11,256
	r11.u64 = r11.u64 | 256;
	// stw r11,8560(r26)
	REX_STORE_U32(r26.u32 + 8560, r11.u32);
	// beq 0x824460d8
	if (cr0.eq) goto loc_824460D8;
	// addi r27,r29,1108
	r27.s64 = r29.s64 + 1108;
	// addi r29,r10,-4
	r29.s64 = ctx.r10.s64 + -4;
	// li r28,-1
	r28.s64 = -1;
loc_8244605C:
	// lwzu r30,4(r29)
	ea = 4 + r29.u32;
	r30.u64 = REX_LOAD_U32(ea);
	r29.u32 = ea;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x824464c8
	sub_824464C8(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r10,255
	ctx.r10.s64 = 255;
	// stw r22,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r22.u32);
	// stw r24,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r24.u32);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// stw r10,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// stw r24,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r24.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stw r28,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r28.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// stw r28,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r28.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r10,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// stw r11,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r11.u32);
	// bl 0x82455b60
	sub_82455B60(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x8244605c
	if (!cr0.eq) goto loc_8244605C;
loc_824460D8:
	// lwz r11,1288(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 1288);
	// addi r3,r20,1288
	ctx.r3.s64 = r20.s64 + 1288;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,2756(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 2756);
	// addi r3,r23,2756
	ctx.r3.s64 = r23.s64 + 2756;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// lwz r4,28(r21)
	ctx.r4.u64 = REX_LOAD_U32(r21.u32 + 28);
	// bl 0x823bf360
	sub_823BF360(ctx, base);
	// stw r25,8560(r26)
	REX_STORE_U32(r26.u32 + 8560, r25.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
loc_82446118:
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// b 0x82a90f48
	return;
}

DEFINE_REX_FUNC(sub_824634A0) {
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
	// bl 0x824634f0
	sub_824634F0(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824634d0
	if (cr0.eq) goto loc_824634D0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_824634D0:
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

DEFINE_REX_FUNC(sub_82467210) {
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
	// bl 0x82467260
	sub_82467260(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82467240
	if (cr0.eq) goto loc_82467240;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82467240:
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

DEFINE_REX_FUNC(sub_8246BA90) {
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
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,172
	ctx.r3.s64 = 172;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// li r3,172
	ctx.r3.s64 = 172;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// li r10,43
	ctx.r10.s64 = 43;
	// li r29,0
	r29.s64 = 0;
	// stw r3,84(r31)
	REX_STORE_U32(r31.u32 + 84, ctx.r3.u32);
	// mr r11,r29
	r11.u64 = r29.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8246BAC8:
	// lwz r10,80(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 80);
	// stwx r29,r11,r10
	REX_STORE_U32(r11.u32 + ctx.r10.u32, r29.u32);
	// lwz r10,84(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 84);
	// stwx r29,r11,r10
	REX_STORE_U32(r11.u32 + ctx.r10.u32, r29.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x8246bac8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8246BAC8;
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// lis r10,-32185
	ctx.r10.s64 = -2109276160;
	// lis r9,-32185
	ctx.r9.s64 = -2109276160;
	// addi r10,r10,-11824
	ctx.r10.s64 = ctx.r10.s64 + -11824;
	// addi r9,r9,-13112
	ctx.r9.s64 = ctx.r9.s64 + -13112;
	// lis r8,-32185
	ctx.r8.s64 = -2109276160;
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// lis r11,-32185
	r11.s64 = -2109276160;
	// lwz r10,84(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 84);
	// addi r8,r8,-10800
	ctx.r8.s64 = ctx.r8.s64 + -10800;
	// stw r9,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// lis r10,-32002
	ctx.r10.s64 = -2097283072;
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r11,r11,-12912
	r11.s64 = r11.s64 + -12912;
	// stw r8,100(r9)
	REX_STORE_U32(ctx.r9.u32 + 100, ctx.r8.u32);
	// addi r10,r10,20944
	ctx.r10.s64 = ctx.r10.s64 + 20944;
	// lwz r8,84(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lis r9,-32185
	ctx.r9.s64 = -2109276160;
	// stw r11,100(r8)
	REX_STORE_U32(ctx.r8.u32 + 100, r11.u32);
	// lis r11,-32185
	r11.s64 = -2109276160;
	// lwz r8,80(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r9,r9,-14816
	ctx.r9.s64 = ctx.r9.s64 + -14816;
	// stw r10,104(r8)
	REX_STORE_U32(ctx.r8.u32 + 104, ctx.r10.u32);
	// lis r10,-32185
	ctx.r10.s64 = -2109276160;
	// lwz r8,84(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 84);
	// addi r11,r11,-7896
	r11.s64 = r11.s64 + -7896;
	// stw r9,104(r8)
	REX_STORE_U32(ctx.r8.u32 + 104, ctx.r9.u32);
	// addi r10,r10,-14816
	ctx.r10.s64 = ctx.r10.s64 + -14816;
	// lwz r8,80(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 80);
	// lis r9,-32185
	ctx.r9.s64 = -2109276160;
	// stw r11,72(r8)
	REX_STORE_U32(ctx.r8.u32 + 72, r11.u32);
	// lis r11,-32185
	r11.s64 = -2109276160;
	// lwz r8,84(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 84);
	// addi r9,r9,-6712
	ctx.r9.s64 = ctx.r9.s64 + -6712;
	// stw r10,72(r8)
	REX_STORE_U32(ctx.r8.u32 + 72, ctx.r10.u32);
	// lis r10,-32185
	ctx.r10.s64 = -2109276160;
	// lwz r8,80(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r11,r11,-14816
	r11.s64 = r11.s64 + -14816;
	// stw r9,76(r8)
	REX_STORE_U32(ctx.r8.u32 + 76, ctx.r9.u32);
	// addi r10,r10,-6656
	ctx.r10.s64 = ctx.r10.s64 + -6656;
	// lwz r8,84(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lis r9,-32185
	ctx.r9.s64 = -2109276160;
	// stw r11,76(r8)
	REX_STORE_U32(ctx.r8.u32 + 76, r11.u32);
	// lis r11,-32185
	r11.s64 = -2109276160;
	// lwz r8,80(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r9,r9,-12504
	ctx.r9.s64 = ctx.r9.s64 + -12504;
	// stw r10,80(r8)
	REX_STORE_U32(ctx.r8.u32 + 80, ctx.r10.u32);
	// lis r10,-32185
	ctx.r10.s64 = -2109276160;
	// lwz r8,84(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 84);
	// addi r11,r11,-6048
	r11.s64 = r11.s64 + -6048;
	// stw r9,80(r8)
	REX_STORE_U32(ctx.r8.u32 + 80, ctx.r9.u32);
	// addi r10,r10,-12344
	ctx.r10.s64 = ctx.r10.s64 + -12344;
	// lwz r8,80(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 80);
	// lis r9,-32185
	ctx.r9.s64 = -2109276160;
	// stw r11,88(r8)
	REX_STORE_U32(ctx.r8.u32 + 88, r11.u32);
	// lis r11,-32185
	r11.s64 = -2109276160;
	// lwz r8,84(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 84);
	// addi r9,r9,-5848
	ctx.r9.s64 = ctx.r9.s64 + -5848;
	// stw r10,88(r8)
	REX_STORE_U32(ctx.r8.u32 + 88, ctx.r10.u32);
	// lis r10,-32185
	ctx.r10.s64 = -2109276160;
	// lwz r8,80(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r11,r11,-12336
	r11.s64 = r11.s64 + -12336;
	// stw r9,84(r8)
	REX_STORE_U32(ctx.r8.u32 + 84, ctx.r9.u32);
	// addi r10,r10,-5544
	ctx.r10.s64 = ctx.r10.s64 + -5544;
	// lwz r8,84(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lis r9,-32185
	ctx.r9.s64 = -2109276160;
	// stw r11,84(r8)
	REX_STORE_U32(ctx.r8.u32 + 84, r11.u32);
	// lis r11,-32185
	r11.s64 = -2109276160;
	// lwz r8,80(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r9,r9,-12336
	ctx.r9.s64 = ctx.r9.s64 + -12336;
	// stw r10,132(r8)
	REX_STORE_U32(ctx.r8.u32 + 132, ctx.r10.u32);
	// lis r8,-32185
	ctx.r8.s64 = -2109276160;
	// lwz r10,84(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 84);
	// addi r11,r11,-5344
	r11.s64 = r11.s64 + -5344;
	// stw r9,132(r10)
	REX_STORE_U32(ctx.r10.u32 + 132, ctx.r9.u32);
	// addi r9,r8,-12224
	ctx.r9.s64 = ctx.r8.s64 + -12224;
	// lwz r10,80(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 80);
	// stw r11,164(r10)
	REX_STORE_U32(ctx.r10.u32 + 164, r11.u32);
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// stw r9,164(r11)
	REX_STORE_U32(r11.u32 + 164, ctx.r9.u32);
	// lis r11,-32185
	r11.s64 = -2109276160;
	// lwz r28,80(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 80);
	// lis r10,-32185
	ctx.r10.s64 = -2109276160;
	// addi r11,r11,-5176
	r11.s64 = r11.s64 + -5176;
	// addi r10,r10,-14816
	ctx.r10.s64 = ctx.r10.s64 + -14816;
	// lis r9,-32185
	ctx.r9.s64 = -2109276160;
	// lis r8,-32185
	ctx.r8.s64 = -2109276160;
	// stw r11,108(r28)
	REX_STORE_U32(r28.u32 + 108, r11.u32);
	// addi r9,r9,-4712
	ctx.r9.s64 = ctx.r9.s64 + -4712;
	// lwz r28,84(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lis r7,-32002
	ctx.r7.s64 = -2097283072;
	// stw r10,108(r28)
	REX_STORE_U32(r28.u32 + 108, ctx.r10.u32);
	// addi r8,r8,-14816
	ctx.r8.s64 = ctx.r8.s64 + -14816;
	// lwz r28,80(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 80);
	// lis r6,-32185
	ctx.r6.s64 = -2109276160;
	// addi r7,r7,20944
	ctx.r7.s64 = ctx.r7.s64 + 20944;
	// lis r5,-32002
	ctx.r5.s64 = -2097283072;
	// addi r6,r6,-12096
	ctx.r6.s64 = ctx.r6.s64 + -12096;
	// addi r5,r5,20944
	ctx.r5.s64 = ctx.r5.s64 + 20944;
	// stw r9,112(r28)
	REX_STORE_U32(r28.u32 + 112, ctx.r9.u32);
	// lis r4,-32185
	ctx.r4.s64 = -2109276160;
	// lis r3,-32185
	ctx.r3.s64 = -2109276160;
	// addi r4,r4,-12096
	ctx.r4.s64 = ctx.r4.s64 + -12096;
	// lis r30,-32185
	r30.s64 = -2109276160;
	// addi r3,r3,-4248
	ctx.r3.s64 = ctx.r3.s64 + -4248;
	// lis r27,-32185
	r27.s64 = -2109276160;
	// addi r30,r30,-14816
	r30.s64 = r30.s64 + -14816;
	// lis r26,-32185
	r26.s64 = -2109276160;
	// addi r27,r27,-3704
	r27.s64 = r27.s64 + -3704;
	// lis r25,-32185
	r25.s64 = -2109276160;
	// addi r26,r26,-14816
	r26.s64 = r26.s64 + -14816;
	// lis r11,-32185
	r11.s64 = -2109276160;
	// addi r25,r25,-3704
	r25.s64 = r25.s64 + -3704;
	// addi r11,r11,-14816
	r11.s64 = r11.s64 + -14816;
	// lis r10,-32185
	ctx.r10.s64 = -2109276160;
	// lis r24,-32185
	r24.s64 = -2109276160;
	// addi r10,r10,2880
	ctx.r10.s64 = ctx.r10.s64 + 2880;
	// lis r23,-32191
	r23.s64 = -2109669376;
	// addi r24,r24,-15712
	r24.s64 = r24.s64 + -15712;
	// lis r9,-32185
	ctx.r9.s64 = -2109276160;
	// lwz r28,84(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 84);
	// addi r23,r23,20400
	r23.s64 = r23.s64 + 20400;
	// addi r9,r9,-14816
	ctx.r9.s64 = ctx.r9.s64 + -14816;
	// stw r8,112(r28)
	REX_STORE_U32(r28.u32 + 112, ctx.r8.u32);
	// lis r28,-32191
	r28.s64 = -2109669376;
	// lwz r8,80(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 80);
	// stw r7,116(r8)
	REX_STORE_U32(ctx.r8.u32 + 116, ctx.r7.u32);
	// addi r28,r28,20400
	r28.s64 = r28.s64 + 20400;
	// lwz r7,84(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lis r8,-32185
	ctx.r8.s64 = -2109276160;
	// stw r6,116(r7)
	REX_STORE_U32(ctx.r7.u32 + 116, ctx.r6.u32);
	// lwz r7,80(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r8,r8,-14816
	ctx.r8.s64 = ctx.r8.s64 + -14816;
	// stw r5,120(r7)
	REX_STORE_U32(ctx.r7.u32 + 120, ctx.r5.u32);
	// lwz r7,84(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 84);
	// stw r4,120(r7)
	REX_STORE_U32(ctx.r7.u32 + 120, ctx.r4.u32);
	// lwz r7,80(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 80);
	// stw r3,124(r7)
	REX_STORE_U32(ctx.r7.u32 + 124, ctx.r3.u32);
	// lwz r7,84(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 84);
	// stw r30,124(r7)
	REX_STORE_U32(ctx.r7.u32 + 124, r30.u32);
	// lwz r7,80(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 80);
	// stw r27,92(r7)
	REX_STORE_U32(ctx.r7.u32 + 92, r27.u32);
	// lwz r7,84(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 84);
	// stw r26,92(r7)
	REX_STORE_U32(ctx.r7.u32 + 92, r26.u32);
	// lwz r7,80(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 80);
	// stw r25,96(r7)
	REX_STORE_U32(ctx.r7.u32 + 96, r25.u32);
	// lwz r7,84(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 84);
	// stw r11,96(r7)
	REX_STORE_U32(ctx.r7.u32 + 96, r11.u32);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// stw r10,128(r11)
	REX_STORE_U32(r11.u32 + 128, ctx.r10.u32);
	// lis r10,-32185
	ctx.r10.s64 = -2109276160;
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// stw r24,128(r11)
	REX_STORE_U32(r11.u32 + 128, r24.u32);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// stw r23,8(r11)
	REX_STORE_U32(r11.u32 + 8, r23.u32);
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// stw r9,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r9.u32);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// stw r28,12(r11)
	REX_STORE_U32(r11.u32 + 12, r28.u32);
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// stw r8,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r8.u32);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r10,r10,-3688
	ctx.r10.s64 = ctx.r10.s64 + -3688;
	// lis r9,-32185
	ctx.r9.s64 = -2109276160;
	// stw r10,16(r11)
	REX_STORE_U32(r11.u32 + 16, ctx.r10.u32);
	// lis r8,-32185
	ctx.r8.s64 = -2109276160;
	// addi r9,r9,-14816
	ctx.r9.s64 = ctx.r9.s64 + -14816;
	// lwz r26,84(r31)
	r26.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lis r10,-32185
	ctx.r10.s64 = -2109276160;
	// addi r11,r8,-3704
	r11.s64 = ctx.r8.s64 + -3704;
	// stw r9,16(r26)
	REX_STORE_U32(r26.u32 + 16, ctx.r9.u32);
	// lwz r26,80(r31)
	r26.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r10,r10,-14816
	ctx.r10.s64 = ctx.r10.s64 + -14816;
	// stw r11,20(r26)
	REX_STORE_U32(r26.u32 + 20, r11.u32);
	// lis r8,-32185
	ctx.r8.s64 = -2109276160;
	// lwz r26,84(r31)
	r26.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lis r7,-32185
	ctx.r7.s64 = -2109276160;
	// stw r10,20(r26)
	REX_STORE_U32(r26.u32 + 20, ctx.r10.u32);
	// addi r8,r8,-3504
	ctx.r8.s64 = ctx.r8.s64 + -3504;
	// lwz r26,80(r31)
	r26.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r7,r7,-14816
	ctx.r7.s64 = ctx.r7.s64 + -14816;
	// stw r8,24(r26)
	REX_STORE_U32(r26.u32 + 24, ctx.r8.u32);
	// lis r6,-32185
	ctx.r6.s64 = -2109276160;
	// lwz r8,84(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 84);
	// addi r6,r6,-3152
	ctx.r6.s64 = ctx.r6.s64 + -3152;
	// stw r7,24(r8)
	REX_STORE_U32(ctx.r8.u32 + 24, ctx.r7.u32);
	// lis r5,-32185
	ctx.r5.s64 = -2109276160;
	// lwz r8,80(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 80);
	// lis r4,-32185
	ctx.r4.s64 = -2109276160;
	// stw r6,28(r8)
	REX_STORE_U32(ctx.r8.u32 + 28, ctx.r6.u32);
	// addi r5,r5,-14816
	ctx.r5.s64 = ctx.r5.s64 + -14816;
	// lis r3,-32185
	ctx.r3.s64 = -2109276160;
	// lwz r8,84(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 84);
	// addi r4,r4,-2536
	ctx.r4.s64 = ctx.r4.s64 + -2536;
	// stw r5,28(r8)
	REX_STORE_U32(ctx.r8.u32 + 28, ctx.r5.u32);
	// lis r30,-32185
	r30.s64 = -2109276160;
	// lwz r8,80(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r3,-14816
	ctx.r3.s64 = ctx.r3.s64 + -14816;
	// stw r4,32(r8)
	REX_STORE_U32(ctx.r8.u32 + 32, ctx.r4.u32);
	// lis r28,-32185
	r28.s64 = -2109276160;
	// lwz r8,84(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 84);
	// addi r30,r30,-1984
	r30.s64 = r30.s64 + -1984;
	// stw r3,32(r8)
	REX_STORE_U32(ctx.r8.u32 + 32, ctx.r3.u32);
	// lis r27,-32185
	r27.s64 = -2109276160;
	// lwz r8,80(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r28,r28,-14816
	r28.s64 = r28.s64 + -14816;
	// stw r30,36(r8)
	REX_STORE_U32(ctx.r8.u32 + 36, r30.u32);
	// lwz r8,84(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 84);
	// addi r27,r27,-1800
	r27.s64 = r27.s64 + -1800;
	// stw r28,36(r8)
	REX_STORE_U32(ctx.r8.u32 + 36, r28.u32);
	// lis r25,-32185
	r25.s64 = -2109276160;
	// lwz r8,80(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 80);
	// lis r24,-32185
	r24.s64 = -2109276160;
	// stw r27,40(r8)
	REX_STORE_U32(ctx.r8.u32 + 40, r27.u32);
	// addi r25,r25,-14816
	r25.s64 = r25.s64 + -14816;
	// lis r23,-32185
	r23.s64 = -2109276160;
	// lwz r8,84(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 84);
	// addi r9,r24,-1616
	ctx.r9.s64 = r24.s64 + -1616;
	// stw r25,40(r8)
	REX_STORE_U32(ctx.r8.u32 + 40, r25.u32);
	// lis r24,-32185
	r24.s64 = -2109276160;
	// lwz r8,80(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r11,r23,-14816
	r11.s64 = r23.s64 + -14816;
	// stw r9,44(r8)
	REX_STORE_U32(ctx.r8.u32 + 44, ctx.r9.u32);
	// lis r23,-32185
	r23.s64 = -2109276160;
	// lwz r9,84(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 84);
	// addi r24,r24,-1432
	r24.s64 = r24.s64 + -1432;
	// stw r11,44(r9)
	REX_STORE_U32(ctx.r9.u32 + 44, r11.u32);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r23,r23,-14816
	r23.s64 = r23.s64 + -14816;
	// stw r24,48(r11)
	REX_STORE_U32(r11.u32 + 48, r24.u32);
	// lis r22,-32185
	r22.s64 = -2109276160;
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lis r21,-32185
	r21.s64 = -2109276160;
	// stw r23,48(r11)
	REX_STORE_U32(r11.u32 + 48, r23.u32);
	// addi r10,r22,-1248
	ctx.r10.s64 = r22.s64 + -1248;
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r22,r21,-14816
	r22.s64 = r21.s64 + -14816;
	// stw r10,52(r11)
	REX_STORE_U32(r11.u32 + 52, ctx.r10.u32);
	// lis r10,-32185
	ctx.r10.s64 = -2109276160;
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lis r9,-32185
	ctx.r9.s64 = -2109276160;
	// stw r22,52(r11)
	REX_STORE_U32(r11.u32 + 52, r22.u32);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r10,r10,-1064
	ctx.r10.s64 = ctx.r10.s64 + -1064;
	// lis r8,-32185
	ctx.r8.s64 = -2109276160;
	// stw r10,56(r11)
	REX_STORE_U32(r11.u32 + 56, ctx.r10.u32);
	// addi r11,r9,-12088
	r11.s64 = ctx.r9.s64 + -12088;
	// lwz r9,84(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lis r10,-32185
	ctx.r10.s64 = -2109276160;
	// stw r11,56(r9)
	REX_STORE_U32(ctx.r9.u32 + 56, r11.u32);
	// addi r11,r8,2696
	r11.s64 = ctx.r8.s64 + 2696;
	// lwz r8,80(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 80);
	// lis r9,-32185
	ctx.r9.s64 = -2109276160;
	// stw r11,60(r8)
	REX_STORE_U32(ctx.r8.u32 + 60, r11.u32);
	// addi r11,r10,-14816
	r11.s64 = ctx.r10.s64 + -14816;
	// lwz r8,84(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lis r10,-32185
	ctx.r10.s64 = -2109276160;
	// stw r11,60(r8)
	REX_STORE_U32(ctx.r8.u32 + 60, r11.u32);
	// addi r9,r9,-3704
	ctx.r9.s64 = ctx.r9.s64 + -3704;
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r10,r10,-14816
	ctx.r10.s64 = ctx.r10.s64 + -14816;
	// stw r9,64(r11)
	REX_STORE_U32(r11.u32 + 64, ctx.r9.u32);
	// lis r11,-32185
	r11.s64 = -2109276160;
	// lwz r9,84(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 84);
	// addi r11,r11,-3704
	r11.s64 = r11.s64 + -3704;
	// stw r10,64(r9)
	REX_STORE_U32(ctx.r9.u32 + 64, ctx.r10.u32);
	// lis r10,-32185
	ctx.r10.s64 = -2109276160;
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r10,r10,-14816
	ctx.r10.s64 = ctx.r10.s64 + -14816;
	// stw r11,68(r9)
	REX_STORE_U32(ctx.r9.u32 + 68, r11.u32);
	// lis r11,-32185
	r11.s64 = -2109276160;
	// lwz r9,84(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 84);
	// addi r11,r11,-3328
	r11.s64 = r11.s64 + -3328;
	// stw r10,68(r9)
	REX_STORE_U32(ctx.r9.u32 + 68, ctx.r10.u32);
	// lis r8,-32185
	ctx.r8.s64 = -2109276160;
	// lwz r10,80(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r9,r8,-14816
	ctx.r9.s64 = ctx.r8.s64 + -14816;
	// stw r11,144(r10)
	REX_STORE_U32(ctx.r10.u32 + 144, r11.u32);
	// lis r11,-32185
	r11.s64 = -2109276160;
	// lwz r10,84(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 84);
	// addi r11,r11,-24
	r11.s64 = r11.s64 + -24;
	// stw r9,144(r10)
	REX_STORE_U32(ctx.r10.u32 + 144, ctx.r9.u32);
	// lis r8,-32185
	ctx.r8.s64 = -2109276160;
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r8,r8,-15216
	ctx.r8.s64 = ctx.r8.s64 + -15216;
	// stw r11,152(r9)
	REX_STORE_U32(ctx.r9.u32 + 152, r11.u32);
	// lis r10,-32185
	ctx.r10.s64 = -2109276160;
	// lwz r9,84(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lis r11,-32185
	r11.s64 = -2109276160;
	// addi r10,r10,1928
	ctx.r10.s64 = ctx.r10.s64 + 1928;
	// addi r11,r11,-14816
	r11.s64 = r11.s64 + -14816;
	// li r4,18
	ctx.r4.s64 = 18;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r8,152(r9)
	REX_STORE_U32(ctx.r9.u32 + 152, ctx.r8.u32);
	// lis r9,-32185
	ctx.r9.s64 = -2109276160;
	// addi r9,r9,2264
	ctx.r9.s64 = ctx.r9.s64 + 2264;
	// lwz r8,80(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 80);
	// stw r10,156(r8)
	REX_STORE_U32(ctx.r8.u32 + 156, ctx.r10.u32);
	// lis r8,-32185
	ctx.r8.s64 = -2109276160;
	// lwz r10,84(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 84);
	// stw r11,156(r10)
	REX_STORE_U32(ctx.r10.u32 + 156, r11.u32);
	// lis r11,-32185
	r11.s64 = -2109276160;
	// lwz r10,80(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r11,r11,-14816
	r11.s64 = r11.s64 + -14816;
	// stw r9,160(r10)
	REX_STORE_U32(ctx.r10.u32 + 160, ctx.r9.u32);
	// lis r10,-32185
	ctx.r10.s64 = -2109276160;
	// addi r10,r10,3096
	ctx.r10.s64 = ctx.r10.s64 + 3096;
	// lwz r9,84(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 84);
	// stw r11,160(r9)
	REX_STORE_U32(ctx.r9.u32 + 160, r11.u32);
	// lis r11,-32185
	r11.s64 = -2109276160;
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r11,r11,-15456
	r11.s64 = r11.s64 + -15456;
	// stw r10,148(r9)
	REX_STORE_U32(ctx.r9.u32 + 148, ctx.r10.u32);
	// addi r9,r8,4400
	ctx.r9.s64 = ctx.r8.s64 + 4400;
	// lwz r10,84(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 84);
	// stw r11,148(r10)
	REX_STORE_U32(ctx.r10.u32 + 148, r11.u32);
	// lis r11,-32185
	r11.s64 = -2109276160;
	// lwz r10,80(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r11,r11,-15328
	r11.s64 = r11.s64 + -15328;
	// stw r9,168(r10)
	REX_STORE_U32(ctx.r10.u32 + 168, ctx.r9.u32);
	// lwz r10,84(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 84);
	// stw r11,168(r10)
	REX_STORE_U32(ctx.r10.u32 + 168, r11.u32);
	// bl 0x8246a5e8
	sub_8246A5E8(ctx, base);
	// li r4,20
	ctx.r4.s64 = 20;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8246a5e8
	sub_8246A5E8(ctx, base);
	// li r4,22
	ctx.r4.s64 = 22;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8246a5e8
	sub_8246A5E8(ctx, base);
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8246a5e8
	sub_8246A5E8(ctx, base);
	// li r4,31
	ctx.r4.s64 = 31;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8246a5e8
	sub_8246A5E8(ctx, base);
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8246a5e8
	sub_8246A5E8(ctx, base);
	// lis r11,-31964
	r11.s64 = -2094792704;
	// li r4,94
	ctx.r4.s64 = 94;
	// lwz r11,9308(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 9308);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x8262a3e8
	sub_8262A3E8(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r4,739
	ctx.r4.s64 = 48431104;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// ori r4,r4,18561
	ctx.r4.u64 = ctx.r4.u64 | 18561;
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r28,r29
	r28.u64 = r29.u64;
loc_8246C060:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// cmpwi cr6,r28,43
	cr6.compare<int32_t>(r28.s32, 43, xer);
	// blt cr6,0x8246c060
	if (cr6.lt) goto loc_8246C060;
	// lis r11,31187
	r11.s64 = 2043871232;
	// stw r29,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r29.u32);
	// stw r29,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r29.u32);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// ori r11,r11,58801
	r11.u64 = r11.u64 | 58801;
	// stw r29,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, r29.u32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stw r29,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r29.u32);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// stw r29,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r29.u32);
	// stw r29,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r29.u32);
	// stw r29,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r29.u32);
	// stw r29,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r29.u32);
	// stw r29,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r29.u32);
	// bl 0x822978e8
	sub_822978E8(ctx, base);
	// lis r11,2152
	r11.s64 = 141033472;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// ori r11,r11,57257
	r11.u64 = r11.u64 | 57257;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x822978e8
	sub_822978E8(ctx, base);
	// lis r11,1323
	r11.s64 = 86704128;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// ori r11,r11,59905
	r11.u64 = r11.u64 | 59905;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x822978e8
	sub_822978E8(ctx, base);
	// lis r11,7652
	r11.s64 = 501481472;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// ori r11,r11,16390
	r11.u64 = r11.u64 | 16390;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x822978e8
	sub_822978E8(ctx, base);
	// lis r11,-26640
	r11.s64 = -1745879040;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// ori r11,r11,35009
	r11.u64 = r11.u64 | 35009;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x822978e8
	sub_822978E8(ctx, base);
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,102
	ctx.r4.s64 = 102;
	// addi r3,r31,104
	ctx.r3.s64 = r31.s64 + 104;
	// bl 0x82654c68
	sub_82654C68(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_824A9C18) {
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
	// li r30,0
	r30.s64 = 0;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// li r28,-1
	r28.s64 = -1;
	// bl 0x8251e4a0
	sub_8251E4A0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x824a9d14
	if (!cr0.eq) goto loc_824A9D14;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// beq 0x824a9d14
	if (cr0.eq) goto loc_824A9D14;
	// lwz r11,2768(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 2768);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x824a9d14
	if (cr6.eq) goto loc_824A9D14;
	// li r31,-1
	r31.s64 = -1;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// bne cr6,0x824a9cc4
	if (!cr6.eq) goto loc_824A9CC4;
	// li r11,13
	r11.s64 = 13;
	// stw r28,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r28.u32);
	// stw r30,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r30.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, r11.u64);
	// stw r30,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r30.u32);
	// stw r31,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r31.u32);
	// stw r31,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r31.u32);
	// lwz r3,2768(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 2768);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 72);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x824a9d04
	if (!cr0.eq) goto loc_824A9D04;
loc_824A9CC4:
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stw r26,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r26.u32);
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,136(r1)
	REX_STORE_U64(ctx.r1.u32 + 136, r11.u64);
	// stw r30,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r30.u32);
	// stw r31,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, r31.u32);
	// stw r31,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, r31.u32);
	// stw r30,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r30.u32);
	// lwz r3,2768(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 2768);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 72);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824a9d14
	if (cr0.eq) goto loc_824A9D14;
loc_824A9D04:
	// lbz r11,1144(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 1144);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x824a9d14
	if (!cr0.eq) goto loc_824A9D14;
	// lwz r28,16(r3)
	r28.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
loc_824A9D14:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_824C8320) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,44(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r3,112(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 112);
	// clrlwi. r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r4,0
	ctx.r4.s64 = 0;
	// beq 0x824c835c
	if (cr0.eq) goto loc_824C835C;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,192(r11)
	REX_STORE_U8(r11.u32 + 192, ctx.r10.u8);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctr 
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_cr0 = ctx.cr0; ctx.cr0 = cr0;
		const auto s_cr6 = ctx.cr6; ctx.cr6 = cr6;
		const auto s_ctr = ctx.ctr; ctx.ctr = ctr;
		const auto s_xer = ctx.xer; ctx.xer = xer;
		REX_CALL_INDIRECT_FUNC(ctr.u32);
		ctx.r11 = s_r11;
		ctx.cr0 = s_cr0;
		ctx.cr6 = s_cr6;
		ctx.ctr = s_ctr;
		ctx.xer = s_xer;
	}
	return;
loc_824C835C:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,192(r11)
	REX_STORE_U8(r11.u32 + 192, ctx.r10.u8);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctr 
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_cr0 = ctx.cr0; ctx.cr0 = cr0;
		const auto s_cr6 = ctx.cr6; ctx.cr6 = cr6;
		const auto s_ctr = ctx.ctr; ctx.ctr = ctr;
		const auto s_xer = ctx.xer; ctx.xer = xer;
		REX_CALL_INDIRECT_FUNC(ctr.u32);
		ctx.r11 = s_r11;
		ctx.cr0 = s_cr0;
		ctx.cr6 = s_cr6;
		ctx.ctr = s_ctr;
		ctx.xer = s_xer;
	}
	return;
}

DEFINE_REX_FUNC(sub_824CF0D8) {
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
	// lwz r27,4(r3)
	r27.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// lbz r10,33(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 33);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x824cf12c
	if (!cr0.eq) goto loc_824CF12C;
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
loc_824CF104:
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bge cr6,0x824cf118
	if (!cr6.lt) goto loc_824CF118;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// b 0x824cf120
	goto loc_824CF120;
loc_824CF118:
	// mr r27,r11
	r27.u64 = r11.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_824CF120:
	// lbz r9,33(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 33);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x824cf104
	if (cr0.eq) goto loc_824CF104;
loc_824CF12C:
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// mr r31,r27
	r31.u64 = r27.u64;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, xer);
	// beq cr6,0x824cf14c
	if (cr6.eq) goto loc_824CF14C;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r10,12(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 12);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x824cf204
	if (!cr6.lt) goto loc_824CF204;
loc_824CF14C:
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x824cf160
	if (cr0.eq) goto loc_824CF160;
	// stw r31,0(r31)
	REX_STORE_U32(r31.u32 + 0, r31.u32);
loc_824CF160:
	// addic. r11,r31,4
	xer.ca = r31.u32 > 4294967291;
	r11.s64 = r31.s64 + 4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824cf16c
	if (cr0.eq) goto loc_824CF16C;
	// stw r31,0(r11)
	REX_STORE_U32(r11.u32 + 0, r31.u32);
loc_824CF16C:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r29,0
	r29.s64 = 0;
	// li r3,12
	ctx.r3.s64 = 12;
	// stw r31,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r31.u32);
	// stw r29,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r29.u32);
	// stw r29,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r29.u32);
	// stw r11,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r11.u32);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824cf198
	if (cr0.eq) goto loc_824CF198;
	// stw r3,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
loc_824CF198:
	// addic. r11,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	r11.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824cf1a4
	if (cr0.eq) goto loc_824CF1A4;
	// stw r3,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r3.u32);
loc_824CF1A4:
	// lwz r30,0(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r28,0(r3)
	r28.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r3,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, ctx.r3.u32);
	// stw r29,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r29.u32);
	// b 0x824cf1cc
	goto loc_824CF1CC;
loc_824CF1B8:
	// addi r5,r30,8
	ctx.r5.s64 = r30.s64 + 8;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82339058
	sub_82339058(ctx, base);
	// lwz r30,0(r30)
	r30.u64 = REX_LOAD_U32(r30.u32 + 0);
loc_824CF1CC:
	// cmplw cr6,r30,r31
	cr6.compare<uint32_t>(r30.u32, r31.u32, xer);
	// bne cr6,0x824cf1b8
	if (!cr6.eq) goto loc_824CF1B8;
	// stw r29,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r29.u32);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824cfb28
	sub_824CFB28(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// lwz r31,0(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 0);
	// bl 0x8223d710
	sub_8223D710(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8223d710
	sub_8223D710(ctx, base);
loc_824CF204:
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_824E0E60) {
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
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCVRegister v62{};
	PPCVRegister v63{};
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,336(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 336);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fmr f29,f1
	f29.f64 = ctx.f1.f64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// beq cr6,0x824e0e98
	if (cr6.eq) goto loc_824E0E98;
	// lfs f0,460(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 460);
	f0.f64 = double(temp.f32);
	// fsubs f0,f0,f1
	f0.f64 = double(float(f0.f64 - ctx.f1.f64));
	// stfs f0,460(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 460, temp.u32);
loc_824E0E98:
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lfs f0,460(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 460);
	f0.f64 = double(temp.f32);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// addi r30,r11,-804
	r30.s64 = r11.s64 + -804;
	// lfs f31,-27328(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -27328);
	f31.f64 = double(temp.f32);
	// lfs f30,-2336(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + -2336);
	f30.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bgt cr6,0x824e0f3c
	if (cr6.gt) goto loc_824E0F3C;
	// bl 0x82a972c0
	sub_82A972C0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r10,5
	ctx.r10.s64 = 5;
	// lwz r3,108(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 108);
	// divw r10,r11,r10
	ctx.r10.u64 = uint32_t((ctx.r10.s32 && !(r11.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? r11.s32 / ctx.r10.s32 : 0);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mulli r10,r10,5
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(5));
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// addi r4,r11,640
	ctx.r4.s64 = r11.s64 + 640;
	// beq cr6,0x824e0f00
	if (cr6.eq) goto loc_824E0F00;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r10,-32234
	ctx.r10.s64 = -2112487424;
	// li r7,1
	ctx.r7.s64 = 1;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// lwz r11,176(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 176);
	// lfs f2,-2296(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -2296);
	ctx.f2.f64 = double(temp.f32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_824E0F00:
	// bl 0x82a972c0
	sub_82A972C0(ctx, base);
	// li r11,40
	r11.s64 = 40;
	// lfs f13,460(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 460);
	ctx.f13.f64 = double(temp.f32);
	// divwu r11,r3,r11
	r11.u64 = uint32_t(r11.u32 ? ctx.r3.u32 / r11.u32 : 0);
	// lfs f0,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// mulli r11,r11,40
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(40));
	// subf r11,r11,r3
	r11.u64 = ctx.r3.u64 - r11.u64;
	// clrldi r11,r11,32
	r11.u64 = r11.u64 & 0xFFFFFFFF;
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fadds f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// fadds f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
	// stfs f0,460(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 460, temp.u32);
loc_824E0F3C:
	// lwz r3,108(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 108);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x824e0f50
	if (cr6.eq) goto loc_824E0F50;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823cbfd0
	sub_823CBFD0(ctx, base);
loc_824E0F50:
	// lwz r11,320(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 320);
	// li r28,0
	r28.s64 = 0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x824e10ac
	if (!cr6.eq) goto loc_824E10AC;
	// lwz r11,448(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 448);
	// lis r29,-31954
	r29.s64 = -2094137344;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x824e109c
	if (cr6.eq) goto loc_824E109C;
	// addi r8,r31,368
	ctx.r8.s64 = r31.s64 + 368;
	// addi r11,r31,384
	r11.s64 = r31.s64 + 384;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lis r9,-32234
	ctx.r9.s64 = -2112487424;
	// lvx128 v62,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vsubfp128 v62,v63,v62
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v62.f32, simde_mm_sub_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// lfs f0,-4284(r9)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -4284);
	f0.f64 = double(temp.f32);
	// vmsum3fp128 v62,v62,v62
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v62.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v62.f32)));
	// stvx128 v62,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f13,96(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// blt cr6,0x824e109c
	if (cr6.lt) goto loc_824E109C;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lfs f0,456(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 456);
	f0.f64 = double(temp.f32);
	// lis r9,-32230
	ctx.r9.s64 = -2112225280;
	// fadds f0,f0,f29
	f0.f64 = double(float(f0.f64 + f29.f64));
	// stfs f0,456(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 456, temp.u32);
	// addi r30,r31,416
	r30.s64 = r31.s64 + 416;
	// lfs f13,8708(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8708);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,-10836(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -10836);
	ctx.f12.f64 = double(temp.f32);
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x824e0fec
	if (!cr6.gt) goto loc_824E0FEC;
	// li r11,432
	r11.s64 = 432;
	// stvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v63,r31,r11
	ea = (r31.u32 + r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r30
	ea = (r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stw r28,448(r31)
	REX_STORE_U32(r31.u32 + 448, r28.u32);
	// stfs f31,456(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 456, temp.u32);
	// b 0x824e106c
	goto loc_824E106C;
loc_824E0FEC:
	// fdivs f1,f0,f13
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(f0.f64 / ctx.f13.f64));
	// lfs f0,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lfs f13,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// lfs f11,0(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// addi r5,r31,432
	ctx.r5.s64 = r31.s64 + 432;
	// lfs f10,4(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lfs f9,8(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// fmuls f0,f0,f1
	f0.f64 = double(float(f0.f64 * ctx.f1.f64));
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f0,f13,f1
	f0.f64 = double(float(ctx.f13.f64 * ctx.f1.f64));
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fsubs f0,f30,f1
	f0.f64 = double(float(f30.f64 - ctx.f1.f64));
	// fmuls f13,f12,f1
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lvx128 v62,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// fmuls f13,f11,f0
	ctx.f13.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f13,f10,f0
	ctx.f13.f64 = double(float(ctx.f10.f64 * f0.f64));
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmuls f0,f9,f0
	f0.f64 = double(float(ctx.f9.f64 * f0.f64));
	// stfs f0,104(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v63,v63,v62
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, simde_mm_add_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// stvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bl 0x826256c8
	sub_826256C8(ctx, base);
	// lvx128 v63,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r30
	ea = (r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
loc_824E106C:
	// lwz r11,8392(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8392);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// lwz r11,280(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 280);
	// lwz r3,96(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 96);
	// bl 0x8236f260
	sub_8236F260(ctx, base);
	// lwz r11,8392(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8392);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r11,280(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 280);
	// lwz r3,96(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 96);
	// bl 0x8236f578
	sub_8236F578(ctx, base);
loc_824E109C:
	// lwz r3,8392(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 8392);
	// bl 0x82283800
	sub_82283800(ctx, base);
	// lwz r3,904(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 904);
	// bl 0x82372750
	sub_82372750(ctx, base);
loc_824E10AC:
	// bl 0x82468688
	sub_82468688(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f29.f64;
	// bl 0x82469a50
	sub_82469A50(ctx, base);
	// lis r11,-31964
	r11.s64 = -2094792704;
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f29.f64;
	// addi r3,r11,2864
	ctx.r3.s64 = r11.s64 + 2864;
	// bl 0x824d42e0
	sub_824D42E0(ctx, base);
	// lwz r11,740(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 740);
	// lwz r10,736(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 736);
	// addi r30,r31,732
	r30.s64 = r31.s64 + 732;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824e1184
	if (cr0.eq) goto loc_824E1184;
	// rotlwi r11,r10,0
	r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,736(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 736);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lbz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 4);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x824e1184
	if (!cr0.eq) goto loc_824E1184;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r9,748(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 748);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x824e1124
	if (!cr6.eq) goto loc_824E1124;
	// stw r28,748(r31)
	REX_STORE_U32(r31.u32 + 748, r28.u32);
loc_824E1124:
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824e1144
	if (cr6.eq) goto loc_824E1144;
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
loc_824E1144:
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// subf r10,r3,r11
	ctx.r10.u64 = r11.u64 - ctx.r3.u64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824e1184
	if (cr0.eq) goto loc_824E1184;
	// addi r5,r3,4
	ctx.r5.s64 = ctx.r3.s64 + 4;
	// cmplw cr6,r3,r5
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r5.u32, xer);
	// beq cr6,0x824e1184
	if (cr6.eq) goto loc_824E1184;
	// subf r11,r5,r11
	r11.u64 = r11.u64 - ctx.r5.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r6,r3
	r31.u64 = ctx.r6.u64 + ctx.r3.u64;
	// ble 0x824e1180
	if (!cr0.gt) goto loc_824E1180;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// bl 0x82a91068
	sub_82A91068(ctx, base);
loc_824E1180:
	// stw r31,8(r30)
	REX_STORE_U32(r30.u32 + 8, r31.u32);
loc_824E1184:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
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

DEFINE_REX_FUNC(sub_82520710) {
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
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f00
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82520b54
	if (cr6.eq) goto loc_82520B54;
	// li r5,16641
	ctx.r5.s64 = 16641;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822fd0b0
	sub_822FD0B0(ctx, base);
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// li r22,0
	r22.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lwz r28,4(r23)
	r28.u64 = REX_LOAD_U32(r23.u32 + 4);
	// beq cr6,0x825207b8
	if (cr6.eq) goto loc_825207B8;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82520774
	if (cr6.eq) goto loc_82520774;
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r29,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r29.s64 = r11.s32 >> 2;
	// b 0x82520778
	goto loc_82520778;
loc_82520774:
	// mr r29,r22
	r29.u64 = r22.u64;
loc_82520778:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82646140
	sub_82646140(ctx, base);
	// mr r31,r22
	r31.u64 = r22.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x825207b8
	if (cr6.eq) goto loc_825207B8;
	// mr r30,r22
	r30.u64 = r22.u64;
loc_82520794:
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// add r5,r30,r11
	ctx.r5.u64 = r30.u64 + r11.u64;
	// bl 0x82336590
	sub_82336590(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, xer);
	// blt cr6,0x82520794
	if (cr6.lt) goto loc_82520794;
loc_825207B8:
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x825225b0
	sub_825225B0(ctx, base);
	// lwz r27,96(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r29,8(r23)
	r29.u64 = REX_LOAD_U32(r23.u32 + 8);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x8252086c
	if (cr6.eq) goto loc_8252086C;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x825207f0
	if (cr6.eq) goto loc_825207F0;
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r10,4(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r28,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r28.s64 = r11.s32 >> 2;
	// b 0x825207f4
	goto loc_825207F4;
loc_825207F0:
	// mr r28,r22
	r28.u64 = r22.u64;
loc_825207F4:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82646140
	sub_82646140(ctx, base);
	// mr r31,r22
	r31.u64 = r22.u64;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x8252086c
	if (cr6.eq) goto loc_8252086C;
	// mr r30,r22
	r30.u64 = r22.u64;
loc_82520810:
	// stw r22,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r22.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r4,100(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// bl 0x826434f0
	sub_826434F0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8252085c
	if (cr0.eq) goto loc_8252085C;
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r26,4(r29)
	r26.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r3,0(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 0);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x82647200
	sub_82647200(ctx, base);
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// mullw r10,r3,r31
	ctx.r10.s64 = int64_t(ctx.r3.s32) * int64_t(r31.s32);
	// lfsx f0,r26,r30
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r26.u32 + r30.u32);
	f0.f64 = double(temp.f32);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
loc_8252085C:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(r31.u32, r28.u32, xer);
	// blt cr6,0x82520810
	if (cr6.lt) goto loc_82520810;
loc_8252086C:
	// li r5,16643
	ctx.r5.s64 = 16643;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822fd0b0
	sub_822FD0B0(ctx, base);
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lwz r28,12(r23)
	r28.u64 = REX_LOAD_U32(r23.u32 + 12);
	// beq cr6,0x825208f4
	if (cr6.eq) goto loc_825208F4;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x825208a8
	if (cr6.eq) goto loc_825208A8;
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r29,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r29.s64 = r11.s32 >> 2;
	// b 0x825208ac
	goto loc_825208AC;
loc_825208A8:
	// mr r29,r22
	r29.u64 = r22.u64;
loc_825208AC:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82646140
	sub_82646140(ctx, base);
	// mr r31,r22
	r31.u64 = r22.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x825208f4
	if (cr6.eq) goto loc_825208F4;
	// mr r30,r22
	r30.u64 = r22.u64;
loc_825208C8:
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwzx r11,r11,r30
	r11.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x8237fc00
	sub_8237FC00(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, xer);
	// blt cr6,0x825208c8
	if (cr6.lt) goto loc_825208C8;
loc_825208F4:
	// li r5,16644
	ctx.r5.s64 = 16644;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822fd0b0
	sub_822FD0B0(ctx, base);
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lwz r28,16(r23)
	r28.u64 = REX_LOAD_U32(r23.u32 + 16);
	// beq cr6,0x82520974
	if (cr6.eq) goto loc_82520974;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82520930
	if (cr6.eq) goto loc_82520930;
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r29,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r29.s64 = r11.s32 >> 2;
	// b 0x82520934
	goto loc_82520934;
loc_82520930:
	// mr r29,r22
	r29.u64 = r22.u64;
loc_82520934:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82646140
	sub_82646140(ctx, base);
	// mr r31,r22
	r31.u64 = r22.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82520974
	if (cr6.eq) goto loc_82520974;
	// mr r30,r22
	r30.u64 = r22.u64;
loc_82520950:
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// add r5,r11,r30
	ctx.r5.u64 = r11.u64 + r30.u64;
	// bl 0x82336590
	sub_82336590(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, xer);
	// blt cr6,0x82520950
	if (cr6.lt) goto loc_82520950;
loc_82520974:
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82522678
	sub_82522678(ctx, base);
	// li r26,4
	r26.s64 = 4;
	// lwz r29,96(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r28,28(r23)
	r28.u64 = REX_LOAD_U32(r23.u32 + 28);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82520a20
	if (cr6.eq) goto loc_82520A20;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x825209a4
	if (cr6.eq) goto loc_825209A4;
	// lwz r27,4(r28)
	r27.u64 = REX_LOAD_U32(r28.u32 + 4);
	// b 0x825209a8
	goto loc_825209A8;
loc_825209A4:
	// mr r27,r22
	r27.u64 = r22.u64;
loc_825209A8:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82646140
	sub_82646140(ctx, base);
	// mr r31,r22
	r31.u64 = r22.u64;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82520a20
	if (cr6.eq) goto loc_82520A20;
	// mr r30,r22
	r30.u64 = r22.u64;
loc_825209C4:
	// stw r22,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r22.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r4,100(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// bl 0x826434f0
	sub_826434F0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82520a10
	if (cr0.eq) goto loc_82520A10;
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r24,0(r28)
	r24.u64 = REX_LOAD_U32(r28.u32 + 0);
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x82647200
	sub_82647200(ctx, base);
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// mullw r10,r3,r31
	ctx.r10.s64 = int64_t(ctx.r3.s32) * int64_t(r31.s32);
	// lvx128 v63,r24,r30
	ea = (r24.u32 + r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stvx128 v63,r11,r26
	ea = (r11.u32 + r26.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
loc_82520A10:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,16
	r30.s64 = r30.s64 + 16;
	// cmplw cr6,r31,r27
	cr6.compare<uint32_t>(r31.u32, r27.u32, xer);
	// blt cr6,0x825209c4
	if (cr6.lt) goto loc_825209C4;
loc_82520A20:
	// li r5,16646
	ctx.r5.s64 = 16646;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822fd0b0
	sub_822FD0B0(ctx, base);
	// lwz r29,96(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r28,24(r23)
	r28.u64 = REX_LOAD_U32(r23.u32 + 24);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82520acc
	if (cr6.eq) goto loc_82520ACC;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82520a50
	if (cr6.eq) goto loc_82520A50;
	// lwz r27,4(r28)
	r27.u64 = REX_LOAD_U32(r28.u32 + 4);
	// b 0x82520a54
	goto loc_82520A54;
loc_82520A50:
	// mr r27,r22
	r27.u64 = r22.u64;
loc_82520A54:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82646140
	sub_82646140(ctx, base);
	// mr r31,r22
	r31.u64 = r22.u64;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82520acc
	if (cr6.eq) goto loc_82520ACC;
	// mr r30,r22
	r30.u64 = r22.u64;
loc_82520A70:
	// stw r22,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r22.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r4,100(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// bl 0x826434f0
	sub_826434F0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82520abc
	if (cr0.eq) goto loc_82520ABC;
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r24,0(r28)
	r24.u64 = REX_LOAD_U32(r28.u32 + 0);
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x82647200
	sub_82647200(ctx, base);
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// mullw r10,r3,r31
	ctx.r10.s64 = int64_t(ctx.r3.s32) * int64_t(r31.s32);
	// lvx128 v63,r30,r24
	ea = (r30.u32 + r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stvx128 v63,r11,r26
	ea = (r11.u32 + r26.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
loc_82520ABC:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,16
	r30.s64 = r30.s64 + 16;
	// cmplw cr6,r31,r27
	cr6.compare<uint32_t>(r31.u32, r27.u32, xer);
	// blt cr6,0x82520a70
	if (cr6.lt) goto loc_82520A70;
loc_82520ACC:
	// li r5,16645
	ctx.r5.s64 = 16645;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822fd0b0
	sub_822FD0B0(ctx, base);
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lwz r28,20(r23)
	r28.u64 = REX_LOAD_U32(r23.u32 + 20);
	// beq cr6,0x82521004
	if (cr6.eq) goto loc_82521004;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82520b0c
	if (cr6.eq) goto loc_82520B0C;
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// li r10,28
	ctx.r10.s64 = 28;
	// lwz r9,4(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 4);
	// subf r11,r9,r11
	r11.u64 = r11.u64 - ctx.r9.u64;
	// divw r29,r11,r10
	r29.u64 = uint32_t((ctx.r10.s32 && !(r11.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? r11.s32 / ctx.r10.s32 : 0);
	// b 0x82520b10
	goto loc_82520B10;
loc_82520B0C:
	// mr r29,r22
	r29.u64 = r22.u64;
loc_82520B10:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82646140
	sub_82646140(ctx, base);
	// mr r31,r22
	r31.u64 = r22.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82521004
	if (cr6.eq) goto loc_82521004;
	// mr r30,r22
	r30.u64 = r22.u64;
loc_82520B2C:
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// add r5,r30,r11
	ctx.r5.u64 = r30.u64 + r11.u64;
	// bl 0x822fd020
	sub_822FD020(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,28
	r30.s64 = r30.s64 + 28;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, xer);
	// blt cr6,0x82520b2c
	if (cr6.lt) goto loc_82520B2C;
	// b 0x82521004
	goto loc_82521004;
loc_82520B54:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82521004
	if (cr6.eq) goto loc_82521004;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r11,-12912
	ctx.r6.s64 = r11.s64 + -12912;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8264aea0
	sub_8264AEA0(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// li r22,0
	r22.s64 = 0;
	// addi r27,r11,-9272
	r27.s64 = r11.s64 + -9272;
	// lwz r30,12(r23)
	r30.u64 = REX_LOAD_U32(r23.u32 + 12);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82520c18
	if (cr0.eq) goto loc_82520C18;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r6,r11,-12900
	ctx.r6.s64 = r11.s64 + -12900;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8264abf8
	sub_8264ABF8(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mr r29,r22
	r29.u64 = r22.u64;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82520c18
	if (cr0.eq) goto loc_82520C18;
	// mr r28,r22
	r28.u64 = r22.u64;
loc_82520BCC:
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8264acf0
	sub_8264ACF0(ctx, base);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwzx r11,r11,r28
	r11.u64 = REX_LOAD_U32(r11.u32 + r28.u32);
	// clrlwi r5,r11,24
	ctx.r5.u64 = r11.u32 & 0xFF;
	// bl 0x8264af50
	sub_8264AF50(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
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
	// blt cr6,0x82520bcc
	if (cr6.lt) goto loc_82520BCC;
loc_82520C18:
	// lwz r30,8(r23)
	r30.u64 = REX_LOAD_U32(r23.u32 + 8);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82520cac
	if (cr0.eq) goto loc_82520CAC;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r6,r11,-12888
	ctx.r6.s64 = r11.s64 + -12888;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8264abf8
	sub_8264ABF8(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mr r29,r22
	r29.u64 = r22.u64;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82520cac
	if (cr0.eq) goto loc_82520CAC;
	// mr r28,r22
	r28.u64 = r22.u64;
loc_82520C64:
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8264acf0
	sub_8264ACF0(ctx, base);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfsx f1,r28,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + r11.u32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8264b260
	sub_8264B260(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// blt cr6,0x82520c64
	if (cr6.lt) goto loc_82520C64;
loc_82520CAC:
	// lwz r30,4(r23)
	r30.u64 = REX_LOAD_U32(r23.u32 + 4);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82520d40
	if (cr0.eq) goto loc_82520D40;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r6,r11,-12876
	ctx.r6.s64 = r11.s64 + -12876;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8264abf8
	sub_8264ABF8(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mr r29,r22
	r29.u64 = r22.u64;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82520d40
	if (cr0.eq) goto loc_82520D40;
	// mr r28,r22
	r28.u64 = r22.u64;
loc_82520CF8:
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8264acf0
	sub_8264ACF0(ctx, base);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwzx r5,r11,r28
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + r28.u32);
	// bl 0x8264b1a0
	sub_8264B1A0(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// blt cr6,0x82520cf8
	if (cr6.lt) goto loc_82520CF8;
loc_82520D40:
	// lwz r30,16(r23)
	r30.u64 = REX_LOAD_U32(r23.u32 + 16);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82520dd4
	if (cr0.eq) goto loc_82520DD4;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r6,r11,-12868
	ctx.r6.s64 = r11.s64 + -12868;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8264abf8
	sub_8264ABF8(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mr r29,r22
	r29.u64 = r22.u64;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82520dd4
	if (cr0.eq) goto loc_82520DD4;
	// mr r28,r22
	r28.u64 = r22.u64;
loc_82520D8C:
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8264acf0
	sub_8264ACF0(ctx, base);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwzx r5,r28,r11
	ctx.r5.u64 = REX_LOAD_U32(r28.u32 + r11.u32);
	// bl 0x8264b0e0
	sub_8264B0E0(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// blt cr6,0x82520d8c
	if (cr6.lt) goto loc_82520D8C;
loc_82520DD4:
	// lwz r30,28(r23)
	r30.u64 = REX_LOAD_U32(r23.u32 + 28);
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// lis r9,-32230
	ctx.r9.s64 = -2112225280;
	// addi r25,r10,-12840
	r25.s64 = ctx.r10.s64 + -12840;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r26,r9,-12836
	r26.s64 = ctx.r9.s64 + -12836;
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r24,r11,-12844
	r24.s64 = r11.s64 + -12844;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// ble cr6,0x82520ec0
	if (!cr6.gt) goto loc_82520EC0;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r6,r11,-12856
	ctx.r6.s64 = r11.s64 + -12856;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8264abf8
	sub_8264ABF8(ctx, base);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mr r28,r22
	r28.u64 = r22.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82520ec0
	if (!cr6.gt) goto loc_82520EC0;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// mr r29,r22
	r29.u64 = r22.u64;
	// addi r27,r11,-12832
	r27.s64 = r11.s64 + -12832;
loc_82520E30:
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8264acf0
	sub_8264ACF0(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfsx f1,r29,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + r11.u32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8264b260
	sub_8264B260(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// add r11,r29,r11
	r11.u64 = r29.u64 + r11.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8264b260
	sub_8264B260(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// add r11,r29,r11
	r11.u64 = r29.u64 + r11.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8264b260
	sub_8264B260(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// add r11,r29,r11
	r11.u64 = r29.u64 + r11.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8264b260
	sub_8264B260(ctx, base);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r29,r29,16
	r29.s64 = r29.s64 + 16;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// blt cr6,0x82520e30
	if (cr6.lt) goto loc_82520E30;
loc_82520EC0:
	// lwz r30,20(r23)
	r30.u64 = REX_LOAD_U32(r23.u32 + 20);
	// li r27,28
	r27.s64 = 28;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// divw. r11,r11,r27
	r11.u64 = uint32_t((r27.s32 && !(r11.s32 == INT32_MIN && r27.s32 == -1)) ? r11.s32 / r27.s32 : 0);
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82520f54
	if (cr0.eq) goto loc_82520F54;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r6,r11,-12828
	ctx.r6.s64 = r11.s64 + -12828;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8264abf8
	sub_8264ABF8(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mr r29,r22
	r29.u64 = r22.u64;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// divw. r11,r11,r27
	r11.u64 = uint32_t((r27.s32 && !(r11.s32 == INT32_MIN && r27.s32 == -1)) ? r11.s32 / r27.s32 : 0);
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82520f54
	if (cr0.eq) goto loc_82520F54;
	// mr r28,r22
	r28.u64 = r22.u64;
loc_82520F10:
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8264acf0
	sub_8264ACF0(ctx, base);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// add r5,r11,r28
	ctx.r5.u64 = r11.u64 + r28.u64;
	// bl 0x8264b328
	sub_8264B328(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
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
	// blt cr6,0x82520f10
	if (cr6.lt) goto loc_82520F10;
loc_82520F54:
	// lwz r29,24(r23)
	r29.u64 = REX_LOAD_U32(r23.u32 + 24);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82521004
	if (!cr6.gt) goto loc_82521004;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r6,r11,-12816
	ctx.r6.s64 = r11.s64 + -12816;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8264abf8
	sub_8264ABF8(ctx, base);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mr r28,r22
	r28.u64 = r22.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82521004
	if (!cr6.gt) goto loc_82521004;
	// mr r30,r22
	r30.u64 = r22.u64;
loc_82520F90:
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8264acf0
	sub_8264ACF0(ctx, base);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfsx f1,r11,r30
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + r30.u32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8264b260
	sub_8264B260(ctx, base);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8264b260
	sub_8264B260(ctx, base);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8264b260
	sub_8264B260(ctx, base);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r30,r30,16
	r30.s64 = r30.s64 + 16;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// blt cr6,0x82520f90
	if (cr6.lt) goto loc_82520F90;
loc_82521004:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_825A2B40) {
	REX_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lfs f13,-3140(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -3140);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,-27328(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -27328);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x825a2b6c
	if (cr6.gt) goto loc_825A2B6C;
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// bge cr6,0x825a2b6c
	if (!cr6.lt) goto loc_825A2B6C;
	// fmr f0,f12
	f0.f64 = ctx.f12.f64;
	// b 0x825a2b78
	goto loc_825A2B78;
loc_825A2B6C:
	// fcmpu cr6,f0,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x825a2b78
	if (!cr6.gt) goto loc_825A2B78;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_825A2B78:
	// stfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// lfs f0,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x825a2b98
	if (cr6.gt) goto loc_825A2B98;
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// bge cr6,0x825a2b98
	if (!cr6.lt) goto loc_825A2B98;
	// fmr f0,f12
	f0.f64 = ctx.f12.f64;
	// b 0x825a2ba4
	goto loc_825A2BA4;
loc_825A2B98:
	// fcmpu cr6,f0,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x825a2ba4
	if (!cr6.gt) goto loc_825A2BA4;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_825A2BA4:
	// stfs f0,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// lfs f0,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x825a2bc4
	if (cr6.gt) goto loc_825A2BC4;
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// bge cr6,0x825a2bc4
	if (!cr6.lt) goto loc_825A2BC4;
	// fmr f0,f12
	f0.f64 = ctx.f12.f64;
	// b 0x825a2bd0
	goto loc_825A2BD0;
loc_825A2BC4:
	// fcmpu cr6,f0,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x825a2bd0
	if (!cr6.gt) goto loc_825A2BD0;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_825A2BD0:
	// stfs f0,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// lfs f0,12(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 12);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x825a2bf0
	if (cr6.gt) goto loc_825A2BF0;
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// bge cr6,0x825a2bf0
	if (!cr6.lt) goto loc_825A2BF0;
	// fmr f0,f12
	f0.f64 = ctx.f12.f64;
	// b 0x825a2bfc
	goto loc_825A2BFC;
loc_825A2BF0:
	// fcmpu cr6,f0,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x825a2bfc
	if (!cr6.gt) goto loc_825A2BFC;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_825A2BFC:
	// stfs f0,12(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825B3A50) {
	REX_FUNC_PROLOGUE();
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
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lfs f0,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f0.f64 = double(temp.f32);
	// addi r4,r10,3156
	ctx.r4.s64 = ctx.r10.s64 + 3156;
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f0,100(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f0,104(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x825c9780
	sub_825C9780(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x825c9cd0
	sub_825C9CD0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addi r4,r11,11380
	ctx.r4.s64 = r11.s64 + 11380;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825c9780
	sub_825C9780(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x825b3af4
	if (cr6.lt) goto loc_825B3AF4;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x825b3af8
	goto loc_825B3AF8;
loc_825B3AF4:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_825B3AF8:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a97248
	sub_82A97248(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f0.f64 = double(temp.f32);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// lfs f13,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// frsp f11,f1
	ctx.f11.f64 = double(float(ctx.f1.f64));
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
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,11392
	ctx.r4.s64 = r11.s64 + 11392;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825c9780
	sub_825C9780(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x825b3b68
	if (cr6.lt) goto loc_825B3B68;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x825b3b6c
	goto loc_825B3B6C;
loc_825B3B68:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_825B3B6C:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a97248
	sub_82A97248(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,6040
	ctx.r4.s64 = 6040;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8227d418
	sub_8227D418(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r4,r11,11432
	ctx.r4.s64 = r11.s64 + 11432;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825c9780
	sub_825C9780(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x825b3bd4
	if (cr6.lt) goto loc_825B3BD4;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x825b3bd8
	goto loc_825B3BD8;
loc_825B3BD4:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_825B3BD8:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a97248
	sub_82A97248(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,6041
	ctx.r4.s64 = 6041;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8227d418
	sub_8227D418(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// addi r4,r11,11448
	ctx.r4.s64 = r11.s64 + 11448;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825c9780
	sub_825C9780(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x825b3c40
	if (cr6.lt) goto loc_825B3C40;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x825b3c44
	goto loc_825B3C44;
loc_825B3C40:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_825B3C44:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a97248
	sub_82A97248(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,6042
	ctx.r4.s64 = 6042;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8227d418
	sub_8227D418(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,6043
	ctx.r4.s64 = 6043;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825bc648
	sub_825BC648(ctx, base);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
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

DEFINE_REX_FUNC(sub_825D31C0) {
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
	// li r4,2
	ctx.r4.s64 = 2;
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

DEFINE_REX_FUNC(sub_825D7358) {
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
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,1092
	r11.s64 = 71565312;
	// lwz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// ori r11,r11,17475
	r11.u64 = r11.u64 | 17475;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r29,r7
	r29.u64 = ctx.r7.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// blt cr6,0x825d73d0
	if (cr6.lt) goto loc_825D73D0;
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
loc_825D73D0:
	// li r3,76
	ctx.r3.s64 = 76;
	// lwz r27,4(r26)
	r27.u64 = REX_LOAD_U32(r26.u32 + 4);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// li r24,0
	r24.s64 = 0;
	// beq 0x825d7428
	if (cr0.eq) goto loc_825D7428;
	// stw r27,0(r31)
	REX_STORE_U32(r31.u32 + 0, r27.u32);
	// addi r28,r31,12
	r28.s64 = r31.s64 + 12;
	// stw r30,4(r31)
	REX_STORE_U32(r31.u32 + 4, r30.u32);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// stw r27,8(r31)
	REX_STORE_U32(r31.u32 + 8, r27.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// addi r11,r29,28
	r11.s64 = r29.s64 + 28;
	// addi r10,r28,28
	ctx.r10.s64 = r28.s64 + 28;
	// addi r4,r11,4
	ctx.r4.s64 = r11.s64 + 4;
	// addi r3,r10,4
	ctx.r3.s64 = ctx.r10.s64 + 4;
	// lwz r11,28(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 28);
	// stw r11,40(r31)
	REX_STORE_U32(r31.u32 + 40, r11.u32);
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// stb r24,72(r31)
	REX_STORE_U8(r31.u32 + 72, r24.u8);
	// stb r24,73(r31)
	REX_STORE_U8(r31.u32 + 73, r24.u8);
loc_825D7428:
	// lwz r10,8(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 8);
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// stw r10,8(r26)
	REX_STORE_U32(r26.u32 + 8, ctx.r10.u32);
	// bne cr6,0x825d7454
	if (!cr6.eq) goto loc_825D7454;
	// stw r31,4(r11)
	REX_STORE_U32(r11.u32 + 4, r31.u32);
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// stw r31,0(r11)
	REX_STORE_U32(r11.u32 + 0, r31.u32);
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// b 0x825d748c
	goto loc_825D748C;
loc_825D7454:
	// clrlwi. r11,r25,24
	r11.u64 = r25.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825d7478
	if (cr0.eq) goto loc_825D7478;
	// stw r31,0(r30)
	REX_STORE_U32(r30.u32 + 0, r31.u32);
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(r30.u32, ctx.r10.u32, xer);
	// bne cr6,0x825d7490
	if (!cr6.eq) goto loc_825D7490;
	// stw r31,0(r11)
	REX_STORE_U32(r11.u32 + 0, r31.u32);
	// b 0x825d7490
	goto loc_825D7490;
loc_825D7478:
	// stw r31,8(r30)
	REX_STORE_U32(r30.u32 + 8, r31.u32);
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(r30.u32, ctx.r10.u32, xer);
	// bne cr6,0x825d7490
	if (!cr6.eq) goto loc_825D7490;
loc_825D748C:
	// stw r31,8(r11)
	REX_STORE_U32(r11.u32 + 8, r31.u32);
loc_825D7490:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r11,r31,4
	r11.s64 = r31.s64 + 4;
	// li r29,1
	r29.s64 = 1;
	// mr r30,r31
	r30.u64 = r31.u64;
	// b 0x825d7580
	goto loc_825D7580;
loc_825D74A4:
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x825d7508
	if (!cr6.eq) goto loc_825D7508;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lbz r9,72(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 72);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x825d7518
	if (cr0.eq) goto loc_825D7518;
	// lwz r11,8(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// bne cr6,0x825d74e0
	if (!cr6.eq) goto loc_825D74E0;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x825d7888
	sub_825D7888(ctx, base);
loc_825D74E0:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// stb r29,72(r11)
	REX_STORE_U8(r11.u32 + 72, r29.u8);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stb r24,72(r11)
	REX_STORE_U8(r11.u32 + 72, r24.u8);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x825d78f0
	sub_825D78F0(ctx, base);
	// b 0x825d7578
	goto loc_825D7578;
loc_825D7508:
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lbz r9,72(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 72);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x825d753c
	if (!cr0.eq) goto loc_825D753C;
loc_825D7518:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stb r29,72(r9)
	REX_STORE_U8(ctx.r9.u32 + 72, r29.u8);
	// stb r29,72(r10)
	REX_STORE_U8(ctx.r10.u32 + 72, r29.u8);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stb r24,72(r10)
	REX_STORE_U8(ctx.r10.u32 + 72, r24.u8);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r30,4(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x825d7578
	goto loc_825D7578;
loc_825D753C:
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// bne cr6,0x825d7554
	if (!cr6.eq) goto loc_825D7554;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x825d78f0
	sub_825D78F0(ctx, base);
loc_825D7554:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// stb r29,72(r11)
	REX_STORE_U8(r11.u32 + 72, r29.u8);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stb r24,72(r11)
	REX_STORE_U8(r11.u32 + 72, r24.u8);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x825d7888
	sub_825D7888(ctx, base);
loc_825D7578:
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r11,r30,4
	r11.s64 = r30.s64 + 4;
loc_825D7580:
	// lbz r10,72(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 72);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x825d74a4
	if (cr0.eq) goto loc_825D74A4;
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// stw r31,0(r23)
	REX_STORE_U32(r23.u32 + 0, r31.u32);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stb r29,72(r11)
	REX_STORE_U8(r11.u32 + 72, r29.u8);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_825F0EA0) {
	REX_FUNC_PROLOGUE();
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
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x825eb5e0
	sub_825EB5E0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(r11.u32, 9, xer);
	// bge cr6,0x825f0f10
	if (!cr6.lt) goto loc_825F0F10;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x825eb5e0
	sub_825EB5E0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(r11.u32, 9, xer);
	// bge cr6,0x825f0f10
	if (!cr6.lt) goto loc_825F0F10;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x825eb690
	sub_825EB690(ctx, base);
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lfs f0,-2400(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -2400);
	f0.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// ble cr6,0x825f0f14
	if (!cr6.gt) goto loc_825F0F14;
loc_825F0F10:
	// li r11,0
	r11.s64 = 0;
loc_825F0F14:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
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

DEFINE_REX_FUNC(sub_825FA7B0) {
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
	// bl 0x825fa800
	sub_825FA800(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825fa7e0
	if (cr0.eq) goto loc_825FA7E0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_825FA7E0:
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

DEFINE_REX_FUNC(sub_825FDD48) {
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
	// lbz r11,21(r4)
	r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 21);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x825fddac
	if (cr0.eq) goto loc_825FDDAC;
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
loc_825FDDAC:
	// lbz r11,21(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 21);
	// mr r25,r26
	r25.u64 = r26.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x825fde1c
	if (!cr0.eq) goto loc_825FDE1C;
	// lwz r10,8(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 8);
	// lbz r11,21(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 21);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x825fddf0
	if (!cr0.eq) goto loc_825FDDF0;
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x825fdddc
	goto loc_825FDDDC;
loc_825FDDD4:
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_825FDDDC:
	// lbz r9,21(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x825fddd4
	if (cr0.eq) goto loc_825FDDD4;
	// mr r26,r10
	r26.u64 = ctx.r10.u64;
	// b 0x825fde1c
	goto loc_825FDE1C;
loc_825FDDF0:
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// b 0x825fde0c
	goto loc_825FDE0C;
loc_825FDDF8:
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplw cr6,r26,r10
	cr6.compare<uint32_t>(r26.u32, ctx.r10.u32, xer);
	// bne cr6,0x825fde18
	if (!cr6.eq) goto loc_825FDE18;
	// mr r26,r11
	r26.u64 = r11.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
loc_825FDE0C:
	// lbz r10,21(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x825fddf8
	if (cr0.eq) goto loc_825FDDF8;
loc_825FDE18:
	// mr r26,r11
	r26.u64 = r11.u64;
loc_825FDE1C:
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// lbz r10,21(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x825fde34
	if (cr0.eq) goto loc_825FDE34;
	// lwz r28,8(r25)
	r28.u64 = REX_LOAD_U32(r25.u32 + 8);
	// b 0x825fde58
	goto loc_825FDE58;
loc_825FDE34:
	// lwz r10,8(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 8);
	// lbz r10,21(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x825fde4c
	if (cr0.eq) goto loc_825FDE4C;
	// mr r28,r11
	r28.u64 = r11.u64;
	// b 0x825fde58
	goto loc_825FDE58;
loc_825FDE4C:
	// lwz r28,8(r26)
	r28.u64 = REX_LOAD_U32(r26.u32 + 8);
	// cmplw cr6,r26,r25
	cr6.compare<uint32_t>(r26.u32, r25.u32, xer);
	// bne cr6,0x825fdf3c
	if (!cr6.eq) goto loc_825FDF3C;
loc_825FDE58:
	// lbz r11,21(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 21);
	// lwz r31,4(r25)
	r31.u64 = REX_LOAD_U32(r25.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x825fde6c
	if (!cr0.eq) goto loc_825FDE6C;
	// stw r31,4(r28)
	REX_STORE_U32(r28.u32 + 4, r31.u32);
loc_825FDE6C:
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r27,r11,18276
	r27.s64 = r11.s64 + 18276;
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r10,r25
	cr6.compare<uint32_t>(ctx.r10.u32, r25.u32, xer);
	// bne cr6,0x825fde8c
	if (!cr6.eq) goto loc_825FDE8C;
	// stw r28,4(r11)
	REX_STORE_U32(r11.u32 + 4, r28.u32);
	// b 0x825fdea4
	goto loc_825FDEA4;
loc_825FDE8C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(r11.u32, r25.u32, xer);
	// bne cr6,0x825fdea0
	if (!cr6.eq) goto loc_825FDEA0;
	// stw r28,0(r31)
	REX_STORE_U32(r31.u32 + 0, r28.u32);
	// b 0x825fdea4
	goto loc_825FDEA4;
loc_825FDEA0:
	// stw r28,8(r31)
	REX_STORE_U32(r31.u32 + 8, r28.u32);
loc_825FDEA4:
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(r11.u32, r25.u32, xer);
	// bne cr6,0x825fdef0
	if (!cr6.eq) goto loc_825FDEF0;
	// lbz r11,21(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 21);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x825fdec8
	if (cr0.eq) goto loc_825FDEC8;
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// b 0x825fdee8
	goto loc_825FDEE8;
loc_825FDEC8:
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// mr r10,r28
	ctx.r10.u64 = r28.u64;
	// b 0x825fdedc
	goto loc_825FDEDC;
loc_825FDED4:
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_825FDEDC:
	// lbz r9,21(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x825fded4
	if (cr0.eq) goto loc_825FDED4;
loc_825FDEE8:
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
loc_825FDEF0:
	// lwz r9,4(r27)
	ctx.r9.u64 = REX_LOAD_U32(r27.u32 + 4);
	// lwz r11,8(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(r11.u32, r25.u32, xer);
	// bne cr6,0x825fdfe8
	if (!cr6.eq) goto loc_825FDFE8;
	// lbz r11,21(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 21);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x825fdf14
	if (cr0.eq) goto loc_825FDF14;
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// b 0x825fdf34
	goto loc_825FDF34;
loc_825FDF14:
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// mr r10,r28
	ctx.r10.u64 = r28.u64;
	// b 0x825fdf28
	goto loc_825FDF28;
loc_825FDF20:
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
loc_825FDF28:
	// lbz r8,21(r11)
	ctx.r8.u64 = REX_LOAD_U8(r11.u32 + 21);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x825fdf20
	if (cr0.eq) goto loc_825FDF20;
loc_825FDF34:
	// stw r10,8(r9)
	REX_STORE_U32(ctx.r9.u32 + 8, ctx.r10.u32);
	// b 0x825fdfe8
	goto loc_825FDFE8;
loc_825FDF3C:
	// stw r26,4(r11)
	REX_STORE_U32(r11.u32 + 4, r26.u32);
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// stw r11,0(r26)
	REX_STORE_U32(r26.u32 + 0, r11.u32);
	// lwz r11,8(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 8);
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(r26.u32, r11.u32, xer);
	// bne cr6,0x825fdf5c
	if (!cr6.eq) goto loc_825FDF5C;
	// mr r31,r26
	r31.u64 = r26.u64;
	// b 0x825fdf84
	goto loc_825FDF84;
loc_825FDF5C:
	// lbz r11,21(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 21);
	// lwz r31,4(r26)
	r31.u64 = REX_LOAD_U32(r26.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x825fdf70
	if (!cr0.eq) goto loc_825FDF70;
	// stw r31,4(r28)
	REX_STORE_U32(r28.u32 + 4, r31.u32);
loc_825FDF70:
	// stw r28,0(r31)
	REX_STORE_U32(r31.u32 + 0, r28.u32);
	// lwz r11,8(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 8);
	// stw r11,8(r26)
	REX_STORE_U32(r26.u32 + 8, r11.u32);
	// lwz r11,8(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 8);
	// stw r26,4(r11)
	REX_STORE_U32(r11.u32 + 4, r26.u32);
loc_825FDF84:
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r27,r11,18276
	r27.s64 = r11.s64 + 18276;
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r10,r25
	cr6.compare<uint32_t>(ctx.r10.u32, r25.u32, xer);
	// bne cr6,0x825fdfa4
	if (!cr6.eq) goto loc_825FDFA4;
	// stw r26,4(r11)
	REX_STORE_U32(r11.u32 + 4, r26.u32);
	// b 0x825fdfc0
	goto loc_825FDFC0;
loc_825FDFA4:
	// lwz r11,4(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r10,r25
	cr6.compare<uint32_t>(ctx.r10.u32, r25.u32, xer);
	// bne cr6,0x825fdfbc
	if (!cr6.eq) goto loc_825FDFBC;
	// stw r26,0(r11)
	REX_STORE_U32(r11.u32 + 0, r26.u32);
	// b 0x825fdfc0
	goto loc_825FDFC0;
loc_825FDFBC:
	// stw r26,8(r11)
	REX_STORE_U32(r11.u32 + 8, r26.u32);
loc_825FDFC0:
	// lwz r9,4(r25)
	ctx.r9.u64 = REX_LOAD_U32(r25.u32 + 4);
	// addi r11,r25,20
	r11.s64 = r25.s64 + 20;
	// addi r10,r26,20
	ctx.r10.s64 = r26.s64 + 20;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// stw r9,4(r26)
	REX_STORE_U32(r26.u32 + 4, ctx.r9.u32);
	// beq cr6,0x825fdfe8
	if (cr6.eq) goto loc_825FDFE8;
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// stb r9,0(r10)
	REX_STORE_U8(ctx.r10.u32 + 0, ctx.r9.u8);
	// stb r8,0(r11)
	REX_STORE_U8(r11.u32 + 0, ctx.r8.u8);
loc_825FDFE8:
	// lbz r11,20(r25)
	r11.u64 = REX_LOAD_U8(r25.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x825fe168
	if (!cr6.eq) goto loc_825FE168;
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// li r29,1
	r29.s64 = 1;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// beq cr6,0x825fe164
	if (cr6.eq) goto loc_825FE164;
	// li r30,0
	r30.s64 = 0;
loc_825FE00C:
	// lbz r11,20(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x825fe164
	if (!cr6.eq) goto loc_825FE164;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// bne cr6,0x825fe0b8
	if (!cr6.eq) goto loc_825FE0B8;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lbz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 20);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x825fe048
	if (!cr0.eq) goto loc_825FE048;
	// stb r29,20(r11)
	REX_STORE_U8(r11.u32 + 20, r29.u8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r30,20(r31)
	REX_STORE_U8(r31.u32 + 20, r30.u8);
	// bl 0x825fe270
	sub_825FE270(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
loc_825FE048:
	// lbz r10,21(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x825fe108
	if (!cr0.eq) goto loc_825FE108;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lbz r9,20(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 20);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x825fe074
	if (!cr6.eq) goto loc_825FE074;
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lbz r9,20(r9)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r9.u32 + 20);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// beq cr6,0x825fe104
	if (cr6.eq) goto loc_825FE104;
loc_825FE074:
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lbz r9,20(r9)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r9.u32 + 20);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x825fe098
	if (!cr6.eq) goto loc_825FE098;
	// stb r29,20(r10)
	REX_STORE_U8(ctx.r10.u32 + 20, r29.u8);
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// stb r30,20(r11)
	REX_STORE_U8(r11.u32 + 20, r30.u8);
	// bl 0x825fe2e0
	sub_825FE2E0(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
loc_825FE098:
	// lbz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 20);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r10,20(r11)
	REX_STORE_U8(r11.u32 + 20, ctx.r10.u8);
	// stb r29,20(r31)
	REX_STORE_U8(r31.u32 + 20, r29.u8);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// stb r29,20(r11)
	REX_STORE_U8(r11.u32 + 20, r29.u8);
	// bl 0x825fe270
	sub_825FE270(ctx, base);
	// b 0x825fe164
	goto loc_825FE164;
loc_825FE0B8:
	// lbz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 20);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x825fe0d8
	if (!cr0.eq) goto loc_825FE0D8;
	// stb r29,20(r11)
	REX_STORE_U8(r11.u32 + 20, r29.u8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r30,20(r31)
	REX_STORE_U8(r31.u32 + 20, r30.u8);
	// bl 0x825fe2e0
	sub_825FE2E0(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
loc_825FE0D8:
	// lbz r10,21(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x825fe108
	if (!cr0.eq) goto loc_825FE108;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lbz r9,20(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 20);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x825fe124
	if (!cr6.eq) goto loc_825FE124;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lbz r9,20(r9)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r9.u32 + 20);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x825fe124
	if (!cr6.eq) goto loc_825FE124;
loc_825FE104:
	// stb r30,20(r11)
	REX_STORE_U8(r11.u32 + 20, r30.u8);
loc_825FE108:
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// mr r28,r31
	r28.u64 = r31.u64;
	// lwz r31,4(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// bne cr6,0x825fe00c
	if (!cr6.eq) goto loc_825FE00C;
	// b 0x825fe164
	goto loc_825FE164;
loc_825FE124:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lbz r9,20(r9)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r9.u32 + 20);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x825fe148
	if (!cr6.eq) goto loc_825FE148;
	// stb r29,20(r10)
	REX_STORE_U8(ctx.r10.u32 + 20, r29.u8);
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// stb r30,20(r11)
	REX_STORE_U8(r11.u32 + 20, r30.u8);
	// bl 0x825fe270
	sub_825FE270(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
loc_825FE148:
	// lbz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 20);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r10,20(r11)
	REX_STORE_U8(r11.u32 + 20, ctx.r10.u8);
	// stb r29,20(r31)
	REX_STORE_U8(r31.u32 + 20, r29.u8);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stb r29,20(r11)
	REX_STORE_U8(r11.u32 + 20, r29.u8);
	// bl 0x825fe2e0
	sub_825FE2E0(ctx, base);
loc_825FE164:
	// stb r29,20(r28)
	REX_STORE_U8(r28.u32 + 20, r29.u8);
loc_825FE168:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x825fe184
	if (cr6.eq) goto loc_825FE184;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,8(r27)
	REX_STORE_U32(r27.u32 + 8, r11.u32);
loc_825FE184:
	// stw r26,0(r24)
	REX_STORE_U32(r24.u32 + 0, r26.u32);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82635E00) {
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
	// stwu r1,-1104(r1)
	ea = -1104 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82635e9c
	if (!cr6.eq) goto loc_82635E9C;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r31,8(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// sth r10,96(r1)
	REX_STORE_U16(ctx.r1.u32 + 96, ctx.r10.u16);
	// sth r10,98(r1)
	REX_STORE_U16(ctx.r1.u32 + 98, ctx.r10.u16);
	// bne cr6,0x82635e9c
	if (!cr6.eq) goto loc_82635E9C;
	// li r11,16
	r11.s64 = 16;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,960
	ctx.r5.s64 = 960;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x826fb228
	sub_826FB228(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82635e9c
	if (cr6.eq) goto loc_82635E9C;
	// addi r5,r1,100
	ctx.r5.s64 = ctx.r1.s64 + 100;
	// lhz r6,98(r1)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r1.u32 + 98);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8265c480
	sub_8265C480(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-3
	cr6.compare<int32_t>(ctx.r3.s32, -3, xer);
	// beq cr6,0x82635e9c
	if (cr6.eq) goto loc_82635E9C;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8265c300
	sub_8265C300(ctx, base);
loc_82635E9C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,1104
	ctx.r1.s64 = ctx.r1.s64 + 1104;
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

DEFINE_REX_FUNC(sub_8263FD90) {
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
	// beq 0x8263fde4
	if (cr0.eq) goto loc_8263FDE4;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8263fde8
	goto loc_8263FDE8;
loc_8263FDE4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8263FDE8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82645810) {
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
	// lwz r31,4(r4)
	r31.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// rlwinm. r11,r31,1,31,31
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82645870
	if (cr0.eq) goto loc_82645870;
	// lwz r11,12(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// clrlwi r30,r31,1
	r30.u64 = r31.u32 & 0x7FFFFFFF;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, xer);
	// blt cr6,0x8264584c
	if (cr6.lt) goto loc_8264584C;
	// lwz r11,8(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r31,0(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82645850
	goto loc_82645850;
loc_8264584C:
	// li r31,0
	r31.s64 = 0;
loc_82645850:
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82647200
	sub_82647200(ctx, base);
	// mullw r11,r3,r31
	r11.s64 = int64_t(ctx.r3.s32) * int64_t(r31.s32);
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r31,r11,4
	r31.s64 = r11.s64 + 4;
	// b 0x82645888
	goto loc_82645888;
loc_82645870:
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82647200
	sub_82647200(ctx, base);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82645888:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82647180
	sub_82647180(ctx, base);
	// lwz r11,12(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 12);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// beq cr6,0x826458a8
	if (cr6.eq) goto loc_826458A8;
loc_826458A0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82645934
	goto loc_82645934;
loc_826458A8:
	// lwz r31,20(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 20);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82645930
	if (cr6.eq) goto loc_82645930;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826458d8
	if (cr6.eq) goto loc_826458D8;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// li r11,1
	r11.s64 = 1;
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
loc_826458D8:
	// stb r11,84(r1)
	REX_STORE_U8(ctx.r1.u32 + 84, r11.u8);
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82645930
	if (cr0.eq) goto loc_82645930;
loc_826458E4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826458f8
	if (cr6.eq) goto loc_826458F8;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// b 0x826458fc
	goto loc_826458FC;
loc_826458F8:
	// addi r11,r31,16
	r11.s64 = r31.s64 + 16;
loc_826458FC:
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82645918
	if (cr6.eq) goto loc_82645918;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82645810
	sub_82645810(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826458a0
	if (cr0.eq) goto loc_826458A0;
loc_82645918:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826476c8
	sub_826476C8(ctx, base);
	// lbz r11,84(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 84);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x826458e4
	if (!cr0.eq) goto loc_826458E4;
loc_82645930:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82645934:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82653EB0) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// li r25,-1
	r25.s64 = -1;
	// li r27,0
	r27.s64 = 0;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// mr r23,r25
	r23.u64 = r25.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82653ef8
	if (cr6.eq) goto loc_82653EF8;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ab0a58
	sub_82AB0A58(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
loc_82653EF8:
	// li r10,-1
	ctx.r10.s64 = -1;
	// ld r11,16(r28)
	r11.u64 = REX_LOAD_U64(r28.u32 + 16);
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// cmpld cr6,r11,r10
	cr6.compare<uint64_t>(r11.u64, ctx.r10.u64, xer);
	// beq cr6,0x82653f14
	if (cr6.eq) goto loc_82653F14;
	// cmpdi cr6,r11,0
	cr6.compare<int64_t>(r11.s64, 0, xer);
	// beq cr6,0x82653f44
	if (cr6.eq) goto loc_82653F44;
loc_82653F14:
	// lwz r3,8(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 8);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82653f44
	if (cr6.eq) goto loc_82653F44;
	// li r11,0
	r11.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ab0a58
	sub_82AB0A58(ctx, base);
	// stw r3,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,16(r28)
	REX_STORE_U64(r28.u32 + 16, r11.u64);
loc_82653F44:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,8
	ctx.r5.s64 = 8;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x826233f0
	sub_826233F0(ctx, base);
	// lis r11,-32234
	r11.s64 = -2112487424;
	// addi r10,r1,88
	ctx.r10.s64 = ctx.r1.s64 + 88;
	// addi r11,r11,-8396
	r11.s64 = r11.s64 + -8396;
	// addi r8,r11,8
	ctx.r8.s64 = r11.s64 + 8;
loc_82653F68:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r7.u64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82653f88
	if (!cr0.eq) goto loc_82653F88;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82653f68
	if (!cr6.eq) goto loc_82653F68;
loc_82653F88:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82654130
	if (!cr0.eq) goto loc_82654130;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x826233f0
	sub_826233F0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82654130
	if (cr0.eq) goto loc_82654130;
	// li r11,116
	r11.s64 = 116;
	// li r10,69
	ctx.r10.s64 = 69;
	// li r9,88
	ctx.r9.s64 = 88;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// stb r10,81(r1)
	REX_STORE_U8(ctx.r1.u32 + 81, ctx.r10.u8);
	// stb r9,82(r1)
	REX_STORE_U8(ctx.r1.u32 + 82, ctx.r9.u8);
	// stb r11,83(r1)
	REX_STORE_U8(ctx.r1.u32 + 83, r11.u8);
loc_82653FC8:
	// lbz r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r1.u32 + 88);
	// addi r11,r1,92
	r11.s64 = ctx.r1.s64 + 92;
	// lbz r9,89(r1)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r1.u32 + 89);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// rotlwi r10,r10,8
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 8);
	// lbz r8,90(r1)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r1.u32 + 90);
	// lbz r6,91(r1)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r1.u32 + 91);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// rlwinm r10,r10,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// addi r6,r11,4
	ctx.r6.s64 = r11.s64 + 4;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// rlwinm r10,r10,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// add r29,r10,r9
	r29.u64 = ctx.r10.u64 + ctx.r9.u64;
loc_82654000:
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r7.u32 + 0);
	// subf. r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82654020
	if (!cr0.eq) goto loc_82654020;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmpw cr6,r11,r6
	cr6.compare<int32_t>(r11.s32, ctx.r6.s32, xer);
	// bne cr6,0x82654000
	if (!cr6.eq) goto loc_82654000;
loc_82654020:
	// cmpwi r10,0
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82654100
	if (!cr0.eq) goto loc_82654100;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x826233f0
	sub_826233F0(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// ori r27,r27,1
	r27.u64 = r27.u64 | 1;
	// lwz r31,20(r26)
	r31.u64 = REX_LOAD_U32(r26.u32 + 20);
	// bl 0x8261d4a0
	sub_8261D4A0(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, xer);
	// blt cr6,0x82654070
	if (cr6.lt) goto loc_82654070;
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82654074
	goto loc_82654074;
loc_82654070:
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
loc_82654074:
	// mr r11,r30
	r11.u64 = r30.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi r31,0
	cr0.compare<uint32_t>(r31.u32, 0, xer);
	// beq 0x826540a8
	if (cr0.eq) goto loc_826540A8;
	// add r8,r30,r31
	ctx.r8.u64 = r30.u64 + r31.u64;
loc_82654088:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r7.u64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x826540a8
	if (!cr0.eq) goto loc_826540A8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82654088
	if (!cr6.eq) goto loc_82654088;
loc_826540A8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x826540c4
	if (!cr0.eq) goto loc_826540C4;
	// lwz r11,20(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 20);
	// lbzx r11,r11,r30
	r11.u64 = REX_LOAD_U8(r11.u32 + r30.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// beq 0x826540c8
	if (cr0.eq) goto loc_826540C8;
loc_826540C4:
	// li r11,0
	r11.s64 = 0;
loc_826540C8:
	// clrlwi. r10,r27,31
	ctx.r10.u64 = r27.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// clrlwi r31,r11,24
	r31.u64 = r11.u32 & 0xFF;
	// beq 0x826540e8
	if (cr0.eq) goto loc_826540E8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rlwinm r27,r27,0,0,30
	r27.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 0) & 0xFFFFFFFE;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
loc_826540E8:
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82654158
	if (!cr0.eq) goto loc_82654158;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// li r5,4
	ctx.r5.s64 = 4;
	// b 0x82654108
	goto loc_82654108;
loc_82654100:
	// addi r11,r29,4
	r11.s64 = r29.s64 + 4;
	// clrldi r5,r11,32
	ctx.r5.u64 = r11.u64 & 0xFFFFFFFF;
loc_82654108:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82623330
	sub_82623330(ctx, base);
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x826233f0
	sub_826233F0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82653fc8
	if (!cr0.eq) goto loc_82653FC8;
loc_82654130:
	// lwz r3,8(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 8);
	// mr r11,r25
	r11.u64 = r25.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x8265414c
	if (cr6.eq) goto loc_8265414C;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ab0f40
	sub_82AB0F40(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_8265414C:
	// stw r11,0(r24)
	REX_STORE_U32(r24.u32 + 0, r11.u32);
	// li r31,0
	r31.s64 = 0;
	// b 0x82654194
	goto loc_82654194;
loc_82654158:
	// lwz r3,8(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 8);
	// mr r11,r25
	r11.u64 = r25.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x8265417c
	if (cr6.eq) goto loc_8265417C;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ab0a58
	sub_82AB0A58(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_8265417C:
	// subf r11,r29,r11
	r11.u64 = r11.u64 - r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r11,r11,-8
	r11.s64 = r11.s64 + -8;
	// stw r11,0(r24)
	REX_STORE_U32(r24.u32 + 0, r11.u32);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// li r31,1
	r31.s64 = 1;
loc_82654194:
	// clrldi r5,r23,32
	ctx.r5.u64 = r23.u64 & 0xFFFFFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82623330
	sub_82623330(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_8267CE88) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,132(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 132);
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

DEFINE_REX_FUNC(sub_8267D648) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,300(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 300);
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

DEFINE_REX_FUNC(sub_8267F138) {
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
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r4,r7,16
	ctx.r4.s64 = ctx.r7.s64 + 16;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// mr r31,r7
	r31.u64 = ctx.r7.u64;
	// bl 0x8267ca10
	sub_8267CA10(ctx, base);
	// lwz r3,16(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 16);
	// lis r11,8
	r11.s64 = 524288;
	// li r10,30
	ctx.r10.s64 = 30;
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + r11.u64;
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
	// mr r7,r11
	ctx.r7.u64 = r11.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// add r10,r11,r6
	ctx.r10.u64 = r11.u64 + ctx.r6.u64;
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stw r29,0(r11)
	REX_STORE_U32(r11.u32 + 0, r29.u32);
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// add r10,r11,r6
	ctx.r10.u64 = r11.u64 + ctx.r6.u64;
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stw r28,0(r11)
	REX_STORE_U32(r11.u32 + 0, r28.u32);
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// add r10,r11,r6
	ctx.r10.u64 = r11.u64 + ctx.r6.u64;
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stw r31,0(r11)
	REX_STORE_U32(r11.u32 + 0, r31.u32);
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// add r29,r11,r6
	r29.u64 = r11.u64 + ctx.r6.u64;
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// addis r11,r11,8
	r11.s64 = r11.s64 + 524288;
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
loc_8267F21C:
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
	// bne 0x8267f21c
	if (!cr0.eq) goto loc_8267F21C;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8268E3F8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lfs f1,312(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 312);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8268EB10) {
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
	// lwz r11,228(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 228);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r10,232(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 232);
	// addi r29,r4,224
	r29.s64 = ctx.r4.s64 + 224;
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
loc_8268EB40:
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r10,4(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 4);
	// subf r10,r10,r11
	ctx.r10.u64 = r11.u64 - ctx.r10.u64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8268eb60
	if (cr0.eq) goto loc_8268EB60;
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// b 0x8268eb64
	goto loc_8268EB64;
loc_8268EB60:
	// li r11,0
	r11.s64 = 0;
loc_8268EB64:
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// beq cr6,0x8268ec08
	if (cr6.eq) goto loc_8268EC08;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// stw r30,948(r11)
	REX_STORE_U32(r11.u32 + 948, r30.u32);
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,480(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 480);
	// lbz r11,460(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 460);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8268ebdc
	if (cr0.eq) goto loc_8268EBDC;
	// lwz r11,136(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 136);
	// addi r3,r30,132
	ctx.r3.s64 = r30.s64 + 132;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8268eba0
	if (!cr6.eq) goto loc_8268EBA0;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x8268ebac
	goto loc_8268EBAC;
loc_8268EBA0:
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
loc_8268EBAC:
	// lwz r4,8(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// subf r11,r11,r4
	r11.u64 = ctx.r4.u64 - r11.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x8268ebd0
	if (!cr6.lt) goto loc_8268EBD0;
	// addi r11,r4,4
	r11.s64 = ctx.r4.s64 + 4;
	// stw r9,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// b 0x8268ebdc
	goto loc_8268EBDC;
loc_8268EBD0:
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8226d6a8
	sub_8226D6A8(ctx, base);
loc_8268EBDC:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r3,r30,64
	ctx.r3.s64 = r30.s64 + 64;
	// lwz r10,480(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 480);
	// lwz r4,952(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 952);
	// lbz r10,240(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 240);
	// rlwinm. r10,r10,0,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFF80;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8268ebfc
	if (!cr0.eq) goto loc_8268EBFC;
	// addi r3,r30,12
	ctx.r3.s64 = r30.s64 + 12;
loc_8268EBFC:
	// bl 0x825669e0
	sub_825669E0(ctx, base);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// b 0x8268eb40
	goto loc_8268EB40;
loc_8268EC08:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8269DA28) {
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
	// lwz r11,80(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 80);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r11,440
	ctx.r3.s64 = r11.s64 + 440;
	// bl 0x82696a98
	sub_82696A98(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x82d88540
	sub_82D88540(ctx, base);
	// stw r3,84(r31)
	REX_STORE_U32(r31.u32 + 84, ctx.r3.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x82d87e08
	sub_82D87E08(ctx, base);
	// stw r3,88(r31)
	REX_STORE_U32(r31.u32 + 88, ctx.r3.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x82d88ab8
	sub_82D88AB8(ctx, base);
	// stw r3,92(r31)
	REX_STORE_U32(r31.u32 + 92, ctx.r3.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x82d87dd8
	sub_82D87DD8(ctx, base);
	// stw r3,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r3.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x82d88518
	sub_82D88518(ctx, base);
	// stw r3,100(r31)
	REX_STORE_U32(r31.u32 + 100, ctx.r3.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x82d87ed0
	sub_82D87ED0(ctx, base);
	// stw r3,104(r31)
	REX_STORE_U32(r31.u32 + 104, ctx.r3.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x82d885c0
	sub_82D885C0(ctx, base);
	// stw r3,108(r31)
	REX_STORE_U32(r31.u32 + 108, ctx.r3.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x82d87e40
	sub_82D87E40(ctx, base);
	// stw r3,112(r31)
	REX_STORE_U32(r31.u32 + 112, ctx.r3.u32);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r4,r11,4160
	ctx.r4.s64 = r11.s64 + 4160;
	// bl 0x82d91948
	sub_82D91948(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r4,r11,4156
	ctx.r4.s64 = r11.s64 + 4156;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x82d91730
	sub_82D91730(ctx, base);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,48
	ctx.r4.s64 = 48;
	// addi r3,r11,440
	ctx.r3.s64 = r11.s64 + 440;
	// bl 0x82695e18
	sub_82695E18(ctx, base);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,52
	ctx.r4.s64 = 52;
	// addi r3,r11,440
	ctx.r3.s64 = r11.s64 + 440;
	// bl 0x82695e18
	sub_82695E18(ctx, base);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,212
	ctx.r4.s64 = 212;
	// addi r3,r11,440
	ctx.r3.s64 = r11.s64 + 440;
	// bl 0x82695e18
	sub_82695E18(ctx, base);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,56
	ctx.r4.s64 = 56;
	// addi r3,r11,440
	ctx.r3.s64 = r11.s64 + 440;
	// bl 0x82695e18
	sub_82695E18(ctx, base);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,40
	ctx.r4.s64 = 40;
	// addi r3,r11,440
	ctx.r3.s64 = r11.s64 + 440;
	// bl 0x82695e18
	sub_82695E18(ctx, base);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,60
	ctx.r4.s64 = 60;
	// addi r3,r11,440
	ctx.r3.s64 = r11.s64 + 440;
	// bl 0x82695e18
	sub_82695E18(ctx, base);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,108
	ctx.r4.s64 = 108;
	// addi r3,r11,440
	ctx.r3.s64 = r11.s64 + 440;
	// bl 0x82695e18
	sub_82695E18(ctx, base);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,96
	ctx.r4.s64 = 96;
	// addi r3,r11,440
	ctx.r3.s64 = r11.s64 + 440;
	// bl 0x82695e18
	sub_82695E18(ctx, base);
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// lwz r4,124(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 124);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,188(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 188);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,184(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 184);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r4,128(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 128);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8269dbdc
	if (cr6.eq) goto loc_8269DBDC;
	// lwz r3,124(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 124);
	// addi r5,r31,144
	ctx.r5.s64 = r31.s64 + 144;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8269DBDC:
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r3,r11,440
	ctx.r3.s64 = r11.s64 + 440;
	// bl 0x826960b8
	sub_826960B8(ctx, base);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r3,r11,440
	ctx.r3.s64 = r11.s64 + 440;
	// bl 0x82696a98
	sub_82696A98(ctx, base);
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

DEFINE_REX_FUNC(sub_826BA680) {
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
	// lwz r7,44(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,108(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 108);
	// lwz r28,56(r3)
	r28.u64 = REX_LOAD_U32(ctx.r3.u32 + 56);
	// addi r5,r7,-262
	ctx.r5.s64 = ctx.r7.s64 + -262;
	// lwz r8,120(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
	// lwz r26,124(r3)
	r26.u64 = REX_LOAD_U32(ctx.r3.u32 + 124);
	// add r9,r28,r11
	ctx.r9.u64 = r28.u64 + r11.u64;
	// lwz r27,144(r3)
	r27.u64 = REX_LOAD_U32(ctx.r3.u32 + 144);
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
	// ble cr6,0x826ba6c4
	if (!cr6.gt) goto loc_826BA6C4;
	// subf r11,r7,r11
	r11.u64 = r11.u64 - ctx.r7.u64;
	// addi r25,r11,262
	r25.s64 = r11.s64 + 262;
	// b 0x826ba6c8
	goto loc_826BA6C8;
loc_826BA6C4:
	// li r25,0
	r25.s64 = 0;
loc_826BA6C8:
	// add r11,r6,r9
	r11.u64 = ctx.r6.u64 + ctx.r9.u64;
	// lwz r7,140(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 140);
	// lwz r30,64(r10)
	r30.u64 = REX_LOAD_U32(ctx.r10.u32 + 64);
	// addi r5,r9,258
	ctx.r5.s64 = ctx.r9.s64 + 258;
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// lwz r29,52(r10)
	r29.u64 = REX_LOAD_U32(ctx.r10.u32 + 52);
	// lbzx r7,r6,r9
	ctx.r7.u64 = REX_LOAD_U8(ctx.r6.u32 + ctx.r9.u32);
	// lbz r31,-1(r11)
	r31.u64 = REX_LOAD_U8(r11.u32 + -1);
	// blt cr6,0x826ba6f0
	if (cr6.lt) goto loc_826BA6F0;
	// rlwinm r26,r26,30,2,31
	r26.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 30) & 0x3FFFFFFF;
loc_826BA6F0:
	// lwz r3,116(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 116);
	// cmplw cr6,r27,r3
	cr6.compare<uint32_t>(r27.u32, ctx.r3.u32, xer);
	// ble cr6,0x826ba700
	if (!cr6.gt) goto loc_826BA700;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
loc_826BA700:
	// add r8,r28,r4
	ctx.r8.u64 = r28.u64 + ctx.r4.u64;
	// clrlwi r24,r7,24
	r24.u64 = ctx.r7.u32 & 0xFF;
	// add r11,r8,r6
	r11.u64 = ctx.r8.u64 + ctx.r6.u64;
	// lbzx r23,r8,r6
	r23.u64 = REX_LOAD_U8(ctx.r8.u32 + ctx.r6.u32);
	// cmplw cr6,r23,r24
	cr6.compare<uint32_t>(r23.u32, r24.u32, xer);
	// bne cr6,0x826ba808
	if (!cr6.eq) goto loc_826BA808;
	// lbz r11,-1(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + -1);
	// clrlwi r24,r31,24
	r24.u64 = r31.u32 & 0xFF;
	// cmplw cr6,r11,r24
	cr6.compare<uint32_t>(r11.u32, r24.u32, xer);
	// bne cr6,0x826ba808
	if (!cr6.eq) goto loc_826BA808;
	// lbz r11,0(r8)
	r11.u64 = REX_LOAD_U8(ctx.r8.u32 + 0);
	// lbz r24,0(r9)
	r24.u64 = REX_LOAD_U8(ctx.r9.u32 + 0);
	// cmplw cr6,r11,r24
	cr6.compare<uint32_t>(r11.u32, r24.u32, xer);
	// bne cr6,0x826ba808
	if (!cr6.eq) goto loc_826BA808;
	// lbz r11,1(r9)
	r11.u64 = REX_LOAD_U8(ctx.r9.u32 + 1);
	// lbzu r24,1(r8)
	ea = 1 + ctx.r8.u32;
	r24.u64 = REX_LOAD_U8(ea);
	ctx.r8.u32 = ea;
	// cmplw cr6,r24,r11
	cr6.compare<uint32_t>(r24.u32, r11.u32, xer);
	// bne cr6,0x826ba808
	if (!cr6.eq) goto loc_826BA808;
	// addi r11,r9,2
	r11.s64 = ctx.r9.s64 + 2;
	// addi r9,r8,1
	ctx.r9.s64 = ctx.r8.s64 + 1;
loc_826BA750:
	// lbzu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	ctx.r8.u64 = REX_LOAD_U8(ea);
	ctx.r9.u32 = ea;
	// lbzu r24,1(r11)
	ea = 1 + r11.u32;
	r24.u64 = REX_LOAD_U8(ea);
	r11.u32 = ea;
	// cmplw cr6,r24,r8
	cr6.compare<uint32_t>(r24.u32, ctx.r8.u32, xer);
	// bne cr6,0x826ba7d8
	if (!cr6.eq) goto loc_826BA7D8;
	// lbzu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	ctx.r8.u64 = REX_LOAD_U8(ea);
	ctx.r9.u32 = ea;
	// lbzu r24,1(r11)
	ea = 1 + r11.u32;
	r24.u64 = REX_LOAD_U8(ea);
	r11.u32 = ea;
	// cmplw cr6,r24,r8
	cr6.compare<uint32_t>(r24.u32, ctx.r8.u32, xer);
	// bne cr6,0x826ba7d8
	if (!cr6.eq) goto loc_826BA7D8;
	// lbzu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	ctx.r8.u64 = REX_LOAD_U8(ea);
	ctx.r9.u32 = ea;
	// lbzu r24,1(r11)
	ea = 1 + r11.u32;
	r24.u64 = REX_LOAD_U8(ea);
	r11.u32 = ea;
	// cmplw cr6,r24,r8
	cr6.compare<uint32_t>(r24.u32, ctx.r8.u32, xer);
	// bne cr6,0x826ba7d8
	if (!cr6.eq) goto loc_826BA7D8;
	// lbzu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	ctx.r8.u64 = REX_LOAD_U8(ea);
	ctx.r9.u32 = ea;
	// lbzu r24,1(r11)
	ea = 1 + r11.u32;
	r24.u64 = REX_LOAD_U8(ea);
	r11.u32 = ea;
	// cmplw cr6,r24,r8
	cr6.compare<uint32_t>(r24.u32, ctx.r8.u32, xer);
	// bne cr6,0x826ba7d8
	if (!cr6.eq) goto loc_826BA7D8;
	// lbzu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	ctx.r8.u64 = REX_LOAD_U8(ea);
	ctx.r9.u32 = ea;
	// lbzu r24,1(r11)
	ea = 1 + r11.u32;
	r24.u64 = REX_LOAD_U8(ea);
	r11.u32 = ea;
	// cmplw cr6,r24,r8
	cr6.compare<uint32_t>(r24.u32, ctx.r8.u32, xer);
	// bne cr6,0x826ba7d8
	if (!cr6.eq) goto loc_826BA7D8;
	// lbzu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	ctx.r8.u64 = REX_LOAD_U8(ea);
	ctx.r9.u32 = ea;
	// lbzu r24,1(r11)
	ea = 1 + r11.u32;
	r24.u64 = REX_LOAD_U8(ea);
	r11.u32 = ea;
	// cmplw cr6,r24,r8
	cr6.compare<uint32_t>(r24.u32, ctx.r8.u32, xer);
	// bne cr6,0x826ba7d8
	if (!cr6.eq) goto loc_826BA7D8;
	// lbzu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	ctx.r8.u64 = REX_LOAD_U8(ea);
	ctx.r9.u32 = ea;
	// lbzu r24,1(r11)
	ea = 1 + r11.u32;
	r24.u64 = REX_LOAD_U8(ea);
	r11.u32 = ea;
	// cmplw cr6,r24,r8
	cr6.compare<uint32_t>(r24.u32, ctx.r8.u32, xer);
	// bne cr6,0x826ba7d8
	if (!cr6.eq) goto loc_826BA7D8;
	// lbzu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	ctx.r8.u64 = REX_LOAD_U8(ea);
	ctx.r9.u32 = ea;
	// lbzu r24,1(r11)
	ea = 1 + r11.u32;
	r24.u64 = REX_LOAD_U8(ea);
	r11.u32 = ea;
	// cmplw cr6,r24,r8
	cr6.compare<uint32_t>(r24.u32, ctx.r8.u32, xer);
	// bne cr6,0x826ba7d8
	if (!cr6.eq) goto loc_826BA7D8;
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
	// blt cr6,0x826ba750
	if (cr6.lt) goto loc_826BA750;
loc_826BA7D8:
	// subf r11,r5,r11
	r11.u64 = r11.u64 - ctx.r5.u64;
	// addi r9,r5,-258
	ctx.r9.s64 = ctx.r5.s64 + -258;
	// addi r11,r11,258
	r11.s64 = r11.s64 + 258;
	// cmpw cr6,r11,r6
	cr6.compare<int32_t>(r11.s32, ctx.r6.s32, xer);
	// ble cr6,0x826ba808
	if (!cr6.gt) goto loc_826BA808;
	// stw r4,112(r10)
	REX_STORE_U32(ctx.r10.u32 + 112, ctx.r4.u32);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// cmpw cr6,r11,r27
	cr6.compare<int32_t>(r11.s32, r27.s32, xer);
	// bge cr6,0x826ba824
	if (!cr6.lt) goto loc_826BA824;
	// add r8,r11,r9
	ctx.r8.u64 = r11.u64 + ctx.r9.u64;
	// lbzx r7,r11,r9
	ctx.r7.u64 = REX_LOAD_U8(r11.u32 + ctx.r9.u32);
	// lbz r31,-1(r8)
	r31.u64 = REX_LOAD_U8(ctx.r8.u32 + -1);
loc_826BA808:
	// and r11,r29,r4
	r11.u64 = r29.u64 & ctx.r4.u64;
	// rlwinm r11,r11,1,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r4,r11,r30
	ctx.r4.u64 = REX_LOAD_U16(r11.u32 + r30.u32);
	// cmplw cr6,r4,r25
	cr6.compare<uint32_t>(ctx.r4.u32, r25.u32, xer);
	// ble cr6,0x826ba824
	if (!cr6.gt) goto loc_826BA824;
	// addic. r26,r26,-1
	xer.ca = r26.u32 > 0;
	r26.s64 = r26.s64 + -1;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// bne 0x826ba700
	if (!cr0.eq) goto loc_826BA700;
loc_826BA824:
	// cmplw cr6,r6,r3
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r3.u32, xer);
	// bgt cr6,0x826ba830
	if (cr6.gt) goto loc_826BA830;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
loc_826BA830:
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_826D8F90) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// bl 0x826d4b80
	sub_826D4B80(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// addi r11,r11,8664
	r11.s64 = r11.s64 + 8664;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,8184
	ctx.r4.s64 = 8184;
	// lwz r3,10060(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 10060);
	// bl 0x826cfbc8
	sub_826CFBC8(ctx, base);
	// li r31,0
	r31.s64 = 0;
	// stw r3,20(r30)
	REX_STORE_U32(r30.u32 + 20, ctx.r3.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stw r31,24(r30)
	REX_STORE_U32(r30.u32 + 24, r31.u32);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// std r3,40(r30)
	REX_STORE_U64(r30.u32 + 40, ctx.r3.u64);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r31,28(r30)
	REX_STORE_U32(r30.u32 + 28, r31.u32);
	// stw r31,32(r30)
	REX_STORE_U32(r30.u32 + 32, r31.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_826DD0E0) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x826dd100
	if (!cr6.eq) goto loc_826DD100;
loc_826DD0F8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x826dd158
	goto loc_826DD158;
loc_826DD100:
	// lwz r11,144(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 144);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x826dd150
	if (cr6.eq) goto loc_826DD150;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x826dd150
	if (cr6.eq) goto loc_826DD150;
	// cmpwi cr6,r6,7168
	cr6.compare<int32_t>(ctx.r6.s32, 7168, xer);
	// li r31,7168
	r31.s64 = 7168;
	// bgt cr6,0x826dd128
	if (cr6.gt) goto loc_826DD128;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
loc_826DD128:
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// lis r4,9828
	ctx.r4.s64 = 644087808;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// ori r4,r4,24948
	ctx.r4.u64 = ctx.r4.u64 | 24948;
	// bl 0x826de3b0
	sub_826DE3B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x826dd0f8
	if (!cr0.eq) goto loc_826DD0F8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x826dd158
	goto loc_826DD158;
loc_826DD150:
	// lis r3,25955
	ctx.r3.s64 = 1700986880;
	// ori r3,r3,28526
	ctx.r3.u64 = ctx.r3.u64 | 28526;
loc_826DD158:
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

DEFINE_REX_FUNC(sub_826E7070) {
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
	// li r11,0
	r11.s64 = 0;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// lis r11,-31967
	r11.s64 = -2094989312;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// li r4,64
	ctx.r4.s64 = 64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r31,r11,11700
	r31.s64 = r11.s64 + 11700;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// beq cr6,0x826e70b8
	if (cr6.eq) goto loc_826E70B8;
	// addi r5,r31,-8
	ctx.r5.s64 = r31.s64 + -8;
	// bl 0x826e23f8
	sub_826E23F8(ctx, base);
	// b 0x826e70c0
	goto loc_826E70C0;
loc_826E70B8:
	// addi r5,r31,-4
	ctx.r5.s64 = r31.s64 + -4;
	// bl 0x826e2320
	sub_826E2320(ctx, base);
loc_826E70C0:
	// lis r11,-31963
	r11.s64 = -2094727168;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r31,r11,-22244
	r31.s64 = r11.s64 + -22244;
	// bl 0x826e1628
	sub_826E1628(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// bl 0x826e2160
	sub_826E2160(ctx, base);
	// mr r11,r30
	r11.u64 = r30.u64;
loc_826E70E8:
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x826e70e8
	if (!cr6.eq) goto loc_826E70E8;
	// subf r11,r30,r11
	r11.u64 = r11.u64 - r30.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_826EE2A0) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r31,r30,176
	r31.s64 = r30.s64 + 176;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831f0f2c
	__imp__RtlEnterCriticalSection(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r30,8
	ctx.r3.s64 = r30.s64 + 8;
	// bl 0x826f8798
	sub_826F8798(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831f0f3c
	__imp__RtlLeaveCriticalSection(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_826F1F30) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// addic. r10,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	ctx.r10.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bltlr 
	if (cr0.lt) return;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x826f1f60
	if (!cr6.gt) goto loc_826F1F60;
loc_826F1F48:
	// lbzx r11,r3,r8
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r8.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826f1f60
	if (cr6.eq) goto loc_826F1F60;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// cmpw cr6,r3,r10
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r10.s32, xer);
	// blt cr6,0x826f1f48
	if (cr6.lt) goto loc_826F1F48;
loc_826F1F60:
	// li r11,0
	r11.s64 = 0;
	// b 0x826f1f88
	goto loc_826F1F88;
loc_826F1F68:
	// cmpw cr6,r11,r6
	cr6.compare<int32_t>(r11.s32, ctx.r6.s32, xer);
	// bge cr6,0x826f1f90
	if (!cr6.lt) goto loc_826F1F90;
	// lbzx r9,r11,r5
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + ctx.r5.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x826f1f90
	if (cr0.eq) goto loc_826F1F90;
	// stbx r9,r3,r8
	REX_STORE_U8(ctx.r3.u32 + ctx.r8.u32, ctx.r9.u8);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
loc_826F1F88:
	// cmpw cr6,r3,r10
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r10.s32, xer);
	// blt cr6,0x826f1f68
	if (cr6.lt) goto loc_826F1F68;
loc_826F1F90:
	// li r11,0
	r11.s64 = 0;
	// stbx r11,r3,r8
	REX_STORE_U8(ctx.r3.u32 + ctx.r8.u32, r11.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826F6C78) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x826f6e78
	if (cr6.eq) goto loc_826F6E78;
	// lbz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x826f6e78
	if (cr0.eq) goto loc_826F6E78;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x826f6e78
	if (cr6.eq) goto loc_826F6E78;
	// lbz r11,0(r6)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r6.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x826f6e78
	if (cr0.eq) goto loc_826F6E78;
	// cmplwi cr6,r11,46
	cr6.compare<uint32_t>(ctx.r11.u32, 46, xer);
	// bne cr6,0x826f6e00
	if (!cr6.eq) goto loc_826F6E00;
	// cmplwi cr6,r10,60
	cr6.compare<uint32_t>(ctx.r10.u32, 60, xer);
	// bne cr6,0x826f6e00
	if (!cr6.eq) goto loc_826F6E00;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// b 0x826f6e00
	goto loc_826F6E00;
loc_826F6CD0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x826f6ce8
	if (cr6.eq) goto loc_826F6CE8;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
loc_826F6CDC:
	// lbz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,60
	cr6.compare<uint32_t>(ctx.r11.u32, 60, xer);
	// bne cr6,0x826f6cd0
	if (!cr6.eq) goto loc_826F6CD0;
loc_826F6CE8:
	// lbz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,60
	cr6.compare<uint32_t>(ctx.r11.u32, 60, xer);
	// bne cr6,0x826f6d28
	if (!cr6.eq) goto loc_826F6D28;
	// lbz r10,1(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 1);
	// cmplwi cr6,r10,63
	cr6.compare<uint32_t>(ctx.r10.u32, 63, xer);
	// beq cr6,0x826f6dfc
	if (cr6.eq) goto loc_826F6DFC;
	// cmplwi cr6,r11,60
	cr6.compare<uint32_t>(ctx.r11.u32, 60, xer);
	// bne cr6,0x826f6d28
	if (!cr6.eq) goto loc_826F6D28;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,33
	cr6.compare<uint32_t>(ctx.r10.u32, 33, xer);
	// beq cr6,0x826f6dfc
	if (cr6.eq) goto loc_826F6DFC;
	// cmplwi cr6,r11,60
	cr6.compare<uint32_t>(ctx.r11.u32, 60, xer);
	// bne cr6,0x826f6d28
	if (!cr6.eq) goto loc_826F6D28;
	// lbz r10,1(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 1);
	// cmplwi cr6,r10,47
	cr6.compare<uint32_t>(ctx.r10.u32, 47, xer);
	// beq cr6,0x826f6e70
	if (cr6.eq) goto loc_826F6E70;
loc_826F6D28:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x826f6d34
	if (cr6.eq) goto loc_826F6D34;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
loc_826F6D34:
	// lbz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x826f6db0
	goto loc_826F6DB0;
loc_826F6D44:
	// lbzx r10,r9,r6
	ctx.r10.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r6.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x826f6db8
	if (cr0.eq) goto loc_826F6DB8;
	// cmplwi cr6,r10,37
	cr6.compare<uint32_t>(ctx.r10.u32, 37, xer);
	// bne cr6,0x826f6d98
	if (!cr6.eq) goto loc_826F6D98;
	// add r8,r9,r6
	ctx.r8.u64 = ctx.r9.u64 + ctx.r6.u64;
	// lbz r8,1(r8)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r8.u32 + 1);
	// cmplwi cr6,r8,42
	cr6.compare<uint32_t>(ctx.r8.u32, 42, xer);
	// bne cr6,0x826f6d98
	if (!cr6.eq) goto loc_826F6D98;
	// lbzx r10,r11,r3
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r3.u32);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x826f6da4
	if (cr0.eq) goto loc_826F6DA4;
	// lbzx r8,r9,r6
	ctx.r8.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r6.u32);
loc_826F6D7C:
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// beq cr6,0x826f6da4
	if (cr6.eq) goto loc_826F6DA4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lbzx r10,r11,r3
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r3.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x826f6d7c
	if (!cr0.eq) goto loc_826F6D7C;
	// b 0x826f6da4
	goto loc_826F6DA4;
loc_826F6D98:
	// lbzx r8,r11,r3
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r3.u32);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bne cr6,0x826f6db8
	if (!cr6.eq) goto loc_826F6DB8;
loc_826F6DA4:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lbzx r10,r11,r3
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r3.u32);
loc_826F6DB0:
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x826f6d44
	if (!cr0.eq) goto loc_826F6D44;
loc_826F6DB8:
	// lbzx r10,r11,r3
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r3.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x826f6e70
	if (cr0.eq) goto loc_826F6E70;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// ble cr6,0x826f6ddc
	if (!cr6.gt) goto loc_826F6DDC;
	// cmplwi cr6,r10,62
	cr6.compare<uint32_t>(ctx.r10.u32, 62, xer);
	// beq cr6,0x826f6ddc
	if (cr6.eq) goto loc_826F6DDC;
	// cmplwi cr6,r10,47
	cr6.compare<uint32_t>(ctx.r10.u32, 47, xer);
	// bne cr6,0x826f6df8
	if (!cr6.eq) goto loc_826F6DF8;
loc_826F6DDC:
	// lbzx r11,r9,r6
	ctx.r11.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r6.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x826f6e0c
	if (cr0.eq) goto loc_826F6E0C;
	// cmplwi cr6,r11,46
	cr6.compare<uint32_t>(ctx.r11.u32, 46, xer);
	// bne cr6,0x826f6df8
	if (!cr6.eq) goto loc_826F6DF8;
	// cmplwi cr6,r10,47
	cr6.compare<uint32_t>(ctx.r10.u32, 47, xer);
	// bne cr6,0x826f6e20
	if (!cr6.eq) goto loc_826F6E20;
loc_826F6DF8:
	// addi r3,r3,-1
	ctx.r3.s64 = ctx.r3.s64 + -1;
loc_826F6DFC:
	// bl 0x826f6a50
	sub_826F6A50(ctx, base);
loc_826F6E00:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x826f6cdc
	if (!cr6.eq) goto loc_826F6CDC;
	// b 0x826f6e70
	goto loc_826F6E70;
loc_826F6E0C:
	// addi r5,r3,-1
	ctx.r5.s64 = ctx.r3.s64 + -1;
	// b 0x826f6e70
	goto loc_826F6E70;
loc_826F6E14:
	// cmplwi cr6,r11,62
	cr6.compare<uint32_t>(ctx.r11.u32, 62, xer);
	// beq cr6,0x826f6e2c
	if (cr6.eq) goto loc_826F6E2C;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
loc_826F6E20:
	// lbz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x826f6e14
	if (!cr0.eq) goto loc_826F6E14;
loc_826F6E2C:
	// add r11,r9,r6
	ctx.r11.u64 = ctx.r9.u64 + ctx.r6.u64;
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
	// lbz r11,1(r11)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lbz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// bne 0x826f6e5c
	if (!cr0.eq) goto loc_826F6E5C;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x826f6e54
	if (cr0.eq) goto loc_826F6E54;
	// addi r5,r3,1
	ctx.r5.s64 = ctx.r3.s64 + 1;
	// b 0x826f6e70
	goto loc_826F6E70;
loc_826F6E54:
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x826f6e70
	goto loc_826F6E70;
loc_826F6E5C:
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x826f6e70
	if (cr0.eq) goto loc_826F6E70;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// bl 0x826f6c78
	sub_826F6C78(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_826F6E70:
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// b 0x826f6e7c
	goto loc_826F6E7C;
loc_826F6E78:
	// li r3,0
	ctx.r3.s64 = 0;
loc_826F6E7C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826F8908) {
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
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x826f8970
	if (cr6.lt) goto loc_826F8970;
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// cmpw cr6,r4,r11
	cr6.compare<int32_t>(ctx.r4.s32, r11.s32, xer);
	// bge cr6,0x826f8970
	if (!cr6.lt) goto loc_826F8970;
	// li r11,1
	r11.s64 = 1;
	// lwz r10,68(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 68);
	// slw r11,r11,r4
	r11.u64 = ctx.r4.u8 & 0x20 ? 0 : (r11.u32 << (ctx.r4.u8 & 0x3F));
	// not r30,r11
	r30.u64 = ~r11.u64;
	// and r4,r10,r30
	ctx.r4.u64 = ctx.r10.u64 & r30.u64;
	// bl 0x826f85c8
	sub_826F85C8(ctx, base);
	// lwz r11,64(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 64);
	// lwz r10,68(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 68);
	// lwz r9,72(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 72);
	// and r11,r11,r30
	r11.u64 = r11.u64 & r30.u64;
	// and r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 & r30.u64;
	// and r9,r9,r30
	ctx.r9.u64 = ctx.r9.u64 & r30.u64;
	// stw r11,64(r31)
	REX_STORE_U32(r31.u32 + 64, r11.u32);
	// stw r10,68(r31)
	REX_STORE_U32(r31.u32 + 68, ctx.r10.u32);
	// stw r9,72(r31)
	REX_STORE_U32(r31.u32 + 72, ctx.r9.u32);
loc_826F8970:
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

DEFINE_REX_FUNC(sub_826FCA70) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	uint32_t ea{};
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r9,r5,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bge cr6,0x826fca94
	if (!cr6.lt) goto loc_826FCA94;
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,122
	ctx.r3.u64 = ctx.r3.u64 | 122;
	// blr 
	return;
loc_826FCA94:
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// beq cr6,0x826fcb14
	if (cr6.eq) goto loc_826FCB14;
	// addi r8,r11,-8
	ctx.r8.s64 = r11.s64 + -8;
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// addi r11,r4,-8
	r11.s64 = ctx.r4.s64 + -8;
loc_826FCAB0:
	// lwz r10,16(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x826fcafc
	if (cr6.eq) goto loc_826FCAFC;
	// ld r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U64(r11.u32 + 8);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// std r10,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lwz r9,-12(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// lwz r10,-16(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + -16);
	// rlwinm r7,r10,8,24,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFF;
	// rlwimi r7,r10,24,16,23
	ctx.r7.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0xFF00) | (ctx.r7.u64 & 0xFFFFFFFFFFFF00FF);
	// rlwinm r6,r9,8,24,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFF;
	// rlwimi r7,r10,8,8,15
	ctx.r7.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFF0000) | (ctx.r7.u64 & 0xFFFFFFFFFF00FFFF);
	// rlwimi r6,r9,24,16,23
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0xFF00) | (ctx.r6.u64 & 0xFFFFFFFFFFFF00FF);
	// rlwimi r7,r10,24,0,7
	ctx.r7.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0xFF000000) | (ctx.r7.u64 & 0xFFFFFFFF00FFFFFF);
	// rlwimi r6,r9,8,8,15
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFF0000) | (ctx.r6.u64 & 0xFFFFFFFFFF00FFFF);
	// clrldi r10,r7,32
	ctx.r10.u64 = ctx.r7.u64 & 0xFFFFFFFF;
	// rlwimi r6,r9,24,0,7
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0xFF000000) | (ctx.r6.u64 & 0xFFFFFFFF00FFFFFF);
	// rldimi r10,r6,32,0
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r6.u64, 32) & 0xFFFFFFFF00000000) | (ctx.r10.u64 & 0xFFFFFFFF);
	// b 0x826fcb00
	goto loc_826FCB00;
loc_826FCAFC:
	// ldu r10,8(r11)
	ea = 8 + r11.u32;
	ctx.r10.u64 = REX_LOAD_U64(ea);
	r11.u32 = ea;
loc_826FCB00:
	// stdu r10,8(r8)
	ea = 8 + ctx.r8.u32;
	REX_STORE_U64(ea, ctx.r10.u64);
	ctx.r8.u32 = ea;
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// stw r10,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// bdnz 0x826fcab0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_826FCAB0;
loc_826FCB14:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82700D88) {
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
	// lwz r11,32(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82700de8
	if (!cr6.gt) goto loc_82700DE8;
	// addi r30,r3,20
	r30.s64 = ctx.r3.s64 + 20;
loc_82700DAC:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// ld r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U64(r31.u32 + 0);
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r5,24(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 24);
	// bl 0x826ff498
	sub_826FF498(ctx, base);
	// lwzu r3,4(r30)
	ea = 4 + r30.u32;
	ctx.r3.u64 = REX_LOAD_U32(ea);
	r30.u32 = ea;
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82700240
	sub_82700240(ctx, base);
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// blt cr6,0x82700dac
	if (cr6.lt) goto loc_82700DAC;
loc_82700DE8:
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82700e20
	if (!cr6.gt) goto loc_82700E20;
	// addi r29,r31,8
	r29.s64 = r31.s64 + 8;
loc_82700DFC:
	// lwzu r3,4(r29)
	ea = 4 + r29.u32;
	ctx.r3.u64 = REX_LOAD_U32(ea);
	r29.u32 = ea;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// blt cr6,0x82700dfc
	if (cr6.lt) goto loc_82700DFC;
loc_82700E20:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8270DEE0) {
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
	// lwz r3,212(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 212);
	// bl 0x8270e420
	sub_8270E420(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8270E698) {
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
	// lis r11,-31963
	r11.s64 = -2094727168;
	// lwz r10,8808(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8808);
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8270e6e8
	if (!cr6.eq) goto loc_8270E6E8;
	// lis r8,-31963
	ctx.r8.s64 = -2094727168;
	// lwz r7,8808(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 8808);
	// ori r6,r7,1
	ctx.r6.u64 = ctx.r7.u64 | 1;
	// lis r5,-31963
	ctx.r5.s64 = -2094727168;
	// stw r6,8808(r5)
	REX_STORE_U32(ctx.r5.u32 + 8808, ctx.r6.u32);
	// bl 0x8224de30
	sub_8224DE30(ctx, base);
	// lis r4,-31966
	ctx.r4.s64 = -2094923776;
	// addi r11,r4,-24484
	r11.s64 = ctx.r4.s64 + -24484;
	// stw r3,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r3.u32);
loc_8270E6E8:
	// lis r10,-31966
	ctx.r10.s64 = -2094923776;
	// lwz r9,-24484(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + -24484);
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// bne cr6,0x8270e7cc
	if (!cr6.eq) goto loc_8270E7CC;
	// lis r8,-31953
	ctx.r8.s64 = -2094071808;
	// lwz r7,-8656(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + -8656);
	// clrlwi r6,r7,31
	ctx.r6.u64 = ctx.r7.u32 & 0x1;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x8270e770
	if (!cr6.eq) goto loc_8270E770;
	// lis r5,-31953
	ctx.r5.s64 = -2094071808;
	// lwz r4,-8656(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + -8656);
	// ori r3,r4,1
	ctx.r3.u64 = ctx.r4.u64 | 1;
	// lis r11,-31953
	r11.s64 = -2094071808;
	// stw r3,-8656(r11)
	REX_STORE_U32(r11.u32 + -8656, ctx.r3.u32);
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lwz r9,-8648(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + -8648);
	// clrlwi r8,r9,31
	ctx.r8.u64 = ctx.r9.u32 & 0x1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x8270e75c
	if (!cr6.eq) goto loc_8270E75C;
	// lis r7,-31953
	ctx.r7.s64 = -2094071808;
	// lwz r6,-8648(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + -8648);
	// ori r5,r6,1
	ctx.r5.u64 = ctx.r6.u64 | 1;
	// lis r4,-31953
	ctx.r4.s64 = -2094071808;
	// stw r5,-8648(r4)
	REX_STORE_U32(ctx.r4.u32 + -8648, ctx.r5.u32);
	// lis r3,-31964
	ctx.r3.s64 = -2094792704;
	// addi r11,r3,4752
	r11.s64 = ctx.r3.s64 + 4752;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// addi r9,r10,4760
	ctx.r9.s64 = ctx.r10.s64 + 4760;
	// stw r11,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, r11.u32);
loc_8270E75C:
	// lis r8,-31964
	ctx.r8.s64 = -2094792704;
	// addi r7,r8,4760
	ctx.r7.s64 = ctx.r8.s64 + 4760;
	// lis r6,-31964
	ctx.r6.s64 = -2094792704;
	// addi r5,r6,4768
	ctx.r5.s64 = ctx.r6.s64 + 4768;
	// stw r7,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r7.u32);
loc_8270E770:
	// lis r4,-31964
	ctx.r4.s64 = -2094792704;
	// lwz r3,4768(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 4768);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x8270e7bc
	if (!cr6.eq) goto loc_8270E7BC;
	// lis r11,-31953
	r11.s64 = -2094071808;
	// lwz r10,-8648(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + -8648);
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8270e7bc
	if (!cr6.eq) goto loc_8270E7BC;
	// lis r8,-31953
	ctx.r8.s64 = -2094071808;
	// lwz r7,-8648(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + -8648);
	// ori r6,r7,1
	ctx.r6.u64 = ctx.r7.u64 | 1;
	// lis r5,-31953
	ctx.r5.s64 = -2094071808;
	// stw r6,-8648(r5)
	REX_STORE_U32(ctx.r5.u32 + -8648, ctx.r6.u32);
	// lis r4,-31964
	ctx.r4.s64 = -2094792704;
	// addi r3,r4,4752
	ctx.r3.s64 = ctx.r4.s64 + 4752;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r10,r11,4760
	ctx.r10.s64 = r11.s64 + 4760;
	// stw r3,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r3.u32);
loc_8270E7BC:
	// lwz r7,116(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r6,r7,-8
	ctx.r6.s64 = ctx.r7.s64 + -8;
	// addi r3,r6,8
	ctx.r3.s64 = ctx.r6.s64 + 8;
	// bl 0x8271aa70
	sub_8271AA70(ctx, base);
loc_8270E7CC:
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

DEFINE_REX_FUNC(sub_827257A0) {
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
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r10,r11,24
	ctx.r10.s64 = r11.s64 + 24;
	// addi r3,r10,8
	ctx.r3.s64 = ctx.r10.s64 + 8;
	// bl 0x8261f090
	sub_8261F090(ctx, base);
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r8,28(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 28);
	// stw r8,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r6,r7,24
	ctx.r6.s64 = ctx.r7.s64 + 24;
	// addi r3,r6,8
	ctx.r3.s64 = ctx.r6.s64 + 8;
	// bl 0x8261f118
	sub_8261F118(ctx, base);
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

DEFINE_REX_FUNC(sub_82728918) {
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
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// bl 0x8272ed68
	sub_8272ED68(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82729FAC) {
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

DEFINE_REX_FUNC(sub_8272CE70) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// stw r3,20(r1)
	REX_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r10,r11,9648
	ctx.r10.s64 = r11.s64 + 9648;
	// lwz r9,20(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8272E1B0) {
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
	// addi r31,r1,-272
	r31.s64 = ctx.r1.s64 + -272;
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,292(r31)
	REX_STORE_U32(r31.u32 + 292, ctx.r3.u32);
	// stw r4,300(r31)
	REX_STORE_U32(r31.u32 + 300, ctx.r4.u32);
	// lis r11,780
	r11.s64 = 51118080;
	// ori r10,r11,12483
	ctx.r10.u64 = r11.u64 | 12483;
	// stw r10,156(r31)
	REX_STORE_U32(r31.u32 + 156, ctx.r10.u32);
	// lwz r9,156(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 156);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// ble cr6,0x8272e1f0
	if (!cr6.gt) goto loc_8272E1F0;
	// lwz r8,156(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 156);
	// stw r8,252(r31)
	REX_STORE_U32(r31.u32 + 252, ctx.r8.u32);
	// b 0x8272e1f8
	goto loc_8272E1F8;
loc_8272E1F0:
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r7,252(r31)
	REX_STORE_U32(r31.u32 + 252, ctx.r7.u32);
loc_8272E1F8:
	// lwz r6,292(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 292);
	// lwz r5,252(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 252);
	// lwz r4,8(r6)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// subf r3,r4,r5
	ctx.r3.u64 = ctx.r5.u64 - ctx.r4.u64;
	// lwz r11,300(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 300);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// bge cr6,0x8272e288
	if (!cr6.lt) goto loc_8272E288;
	// addi r10,r31,160
	ctx.r10.s64 = r31.s64 + 160;
	// stw r10,164(r31)
	REX_STORE_U32(r31.u32 + 164, ctx.r10.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,128
	ctx.r3.s64 = r31.s64 + 128;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// addi r3,r9,-16348
	ctx.r3.s64 = ctx.r9.s64 + -16348;
	// bl 0x82a9ab10
	sub_82A9AB10(ctx, base);
	// stw r3,188(r31)
	REX_STORE_U32(r31.u32 + 188, ctx.r3.u32);
	// lwz r5,188(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 188);
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// addi r4,r8,-16348
	ctx.r4.s64 = ctx.r8.s64 + -16348;
	// addi r3,r31,128
	ctx.r3.s64 = r31.s64 + 128;
	// bl 0x8223bb90
	sub_8223BB90(ctx, base);
	// addi r4,r31,128
	ctx.r4.s64 = r31.s64 + 128;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x82253e50
	sub_82253E50(ctx, base);
	// lis r7,-32233
	ctx.r7.s64 = -2112421888;
	// addi r6,r7,-7044
	ctx.r6.s64 = ctx.r7.s64 + -7044;
	// stw r6,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r6.u32);
	// lis r5,-32229
	ctx.r5.s64 = -2112159744;
	// addi r4,r5,2892
	ctx.r4.s64 = ctx.r5.s64 + 2892;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x82a9b2c8
	sub_82A9B2C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,128
	ctx.r3.s64 = r31.s64 + 128;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
loc_8272E288:
	// lwz r4,292(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 292);
	// lwz r3,8(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r11,300(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 300);
	// add r10,r3,r11
	ctx.r10.u64 = ctx.r3.u64 + r11.u64;
	// lwz r9,292(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 292);
	// stw r10,8(r9)
	REX_STORE_U32(ctx.r9.u32 + 8, ctx.r10.u32);
	// addi r1,r31,272
	ctx.r1.s64 = r31.s64 + 272;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8273A380) {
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
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r10,r11,-7860
	ctx.r10.s64 = r11.s64 + -7860;
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// lwz r8,124(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// clrlwi r7,r8,31
	ctx.r7.u64 = ctx.r8.u32 & 0x1;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x8273a3bc
	if (cr6.eq) goto loc_8273A3BC;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8273A3BC:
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

DEFINE_REX_FUNC(sub_82740F48) {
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
	// addi r3,r31,192
	ctx.r3.s64 = ctx.r31.s64 + 192;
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

DEFINE_REX_FUNC(sub_8274726C) {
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
	// bl 0x8271efd0
	sub_8271EFD0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827499F4) {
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
	// addi r3,r31,160
	ctx.r3.s64 = ctx.r31.s64 + 160;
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

DEFINE_REX_FUNC(sub_8274C948) {
	REX_FUNC_PROLOGUE();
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
	// li r0,0
	r0.s64 = 0;
	// stw r0,4(r1)
	REX_STORE_U32(ctx.r1.u32 + 4, r0.u32);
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
	// stw r5,164(r31)
	REX_STORE_U32(r31.u32 + 164, ctx.r5.u32);
	// stw r6,172(r31)
	REX_STORE_U32(r31.u32 + 172, ctx.r6.u32);
	// stb r7,183(r31)
	REX_STORE_U8(r31.u32 + 183, ctx.r7.u8);
	// stb r8,191(r31)
	REX_STORE_U8(r31.u32 + 191, ctx.r8.u8);
	// lwz r11,164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 164);
	// stw r11,80(r31)
	REX_STORE_U32(r31.u32 + 80, r11.u32);
	// b 0x8274c9a0
	goto loc_8274C9A0;
loc_8274C988:
	// lwz r10,164(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 164);
	// addi r9,r10,92
	ctx.r9.s64 = ctx.r10.s64 + 92;
	// stw r9,164(r31)
	REX_STORE_U32(r31.u32 + 164, ctx.r9.u32);
	// lwz r8,148(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 148);
	// addi r7,r8,92
	ctx.r7.s64 = ctx.r8.s64 + 92;
	// stw r7,148(r31)
	REX_STORE_U32(r31.u32 + 148, ctx.r7.u32);
loc_8274C9A0:
	// lwz r6,148(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 148);
	// lwz r5,156(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 156);
	// subf r4,r6,r5
	ctx.r4.u64 = ctx.r5.u64 - ctx.r6.u64;
	// cntlzw r3,r4
	ctx.r3.u64 = ctx.r4.u32 == 0 ? 32 : __builtin_clz(ctx.r4.u32);
	// rlwinm r11,r3,27,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 27) & 0x1;
	// clrlwi r10,r11,24
	ctx.r10.u64 = r11.u32 & 0xFF;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// clrlwi r6,r7,24
	ctx.r6.u64 = ctx.r7.u32 & 0xFF;
	// clrlwi r5,r6,24
	ctx.r5.u64 = ctx.r6.u32 & 0xFF;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq cr6,0x8274ca2c
	if (cr6.eq) goto loc_8274CA2C;
	// lwz r4,148(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 148);
	// stw r4,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r4.u32);
	// lwz r3,164(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 164);
	// stw r3,84(r31)
	REX_STORE_U32(r31.u32 + 84, ctx.r3.u32);
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// stw r11,92(r31)
	REX_STORE_U32(r31.u32 + 92, r11.u32);
	// lwz r10,92(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 92);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8274ca18
	if (cr6.eq) goto loc_8274CA18;
	// lwz r4,96(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 96);
	// lwz r3,92(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 92);
	// bl 0x8274c240
	sub_8274C240(ctx, base);
	// stw r3,100(r31)
	REX_STORE_U32(r31.u32 + 100, ctx.r3.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lwz r9,100(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 100);
	// stw r9,104(r31)
	REX_STORE_U32(r31.u32 + 104, ctx.r9.u32);
	// b 0x8274ca20
	goto loc_8274CA20;
	// lwz r6,148(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 148);
	// lwz r5,156(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 156);
	// subf r4,r6,r5
	ctx.r4.u64 = ctx.r5.u64 - ctx.r6.u64;
	// cntlzw r3,r4
	ctx.r3.u64 = ctx.r4.u32 == 0 ? 32 : __builtin_clz(ctx.r4.u32);
	// rlwinm r11,r3,27,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 27) & 0x1;
	// clrlwi r10,r11,24
	ctx.r10.u64 = r11.u32 & 0xFF;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// clrlwi r6,r7,24
	ctx.r6.u64 = ctx.r7.u32 & 0xFF;
	// clrlwi r5,r6,24
	ctx.r5.u64 = ctx.r6.u32 & 0xFF;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq cr6,0x8274ca2c
	if (cr6.eq) goto loc_8274CA2C;
	// lwz r4,148(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 148);
	// stw r4,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r4.u32);
	// lwz r3,164(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 164);
	// stw r3,84(r31)
	REX_STORE_U32(r31.u32 + 84, ctx.r3.u32);
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// stw r11,92(r31)
	REX_STORE_U32(r31.u32 + 92, r11.u32);
	// lwz r10,92(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 92);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8274ca18
	if (cr6.eq) goto loc_8274CA18;
	// lwz r4,96(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 96);
	// lwz r3,92(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 92);
	// bl 0x8274c240
	sub_8274C240(ctx, base);
	// stw r3,100(r31)
	REX_STORE_U32(r31.u32 + 100, ctx.r3.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lwz r9,100(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 100);
	// stw r9,104(r31)
	REX_STORE_U32(r31.u32 + 104, ctx.r9.u32);
	// b 0x8274ca20
	goto loc_8274CA20;
loc_8274CA18:
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,104(r31)
	REX_STORE_U32(r31.u32 + 104, ctx.r8.u32);
loc_8274CA20:
	// lwz r7,104(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 104);
	// stw r7,88(r31)
	REX_STORE_U32(r31.u32 + 88, ctx.r7.u32);
	// b 0x8274c988
	goto loc_8274C988;
loc_8274CA2C:
	// b 0x8274ca30
	goto loc_8274CA30;
loc_8274CA30:
	// lwz r3,164(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 164);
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

DEFINE_REX_FUNC(sub_82768944) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-320
	ctx.r31.s64 = ctx.r12.s64 + -320;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,244(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 244);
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

DEFINE_REX_FUNC(sub_8276AF44) {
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
	// lwz r11,516(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 516);
	// addi r3,r11,220
	ctx.r3.s64 = ctx.r11.s64 + 220;
	// bl 0x8276a0c0
	sub_8276A0C0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8276D598) {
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
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82768ff8
	sub_82768FF8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8276F450) {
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
	// addi r4,r11,116
	ctx.r4.s64 = r11.s64 + 116;
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r10,156
	ctx.r3.s64 = ctx.r10.s64 + 156;
	// bl 0x822778d8
	sub_822778D8(ctx, base);
	// lwz r9,124(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r8,116(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f0,128(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 128);
	f0.f64 = double(temp.f32);
	// stfs f0,168(r8)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r8.u32 + 168, temp.u32);
	// lwz r5,132(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r7,124(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// addi r4,r7,132
	ctx.r4.s64 = ctx.r7.s64 + 132;
	// lwz r6,116(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r6,172
	ctx.r3.s64 = ctx.r6.s64 + 172;
	// bl 0x8276dd40
	sub_8276DD40(ctx, base);
	// lwz r5,132(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// addi r4,r4,156
	ctx.r4.s64 = ctx.r4.s64 + 156;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r3,208
	ctx.r3.s64 = ctx.r3.s64 + 208;
	// bl 0x8276da18
	sub_8276DA18(ctx, base);
	// lwz r5,132(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// addi r4,r11,168
	ctx.r4.s64 = r11.s64 + 168;
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r10,224
	ctx.r3.s64 = ctx.r10.s64 + 224;
	// bl 0x82761c50
	sub_82761C50(ctx, base);
	// lwz r5,132(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r9,124(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// addi r4,r9,180
	ctx.r4.s64 = ctx.r9.s64 + 180;
	// lwz r8,116(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r8,240
	ctx.r3.s64 = ctx.r8.s64 + 240;
	// bl 0x82761c50
	sub_82761C50(ctx, base);
	// lwz r5,132(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r7,124(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// addi r4,r7,192
	ctx.r4.s64 = ctx.r7.s64 + 192;
	// lwz r6,116(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r6,256
	ctx.r3.s64 = ctx.r6.s64 + 256;
	// bl 0x82761c50
	sub_82761C50(ctx, base);
	// lwz r5,124(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r3,204(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 204);
	// stw r3,272(r4)
	REX_STORE_U32(ctx.r4.u32 + 272, ctx.r3.u32);
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r9,208(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 208);
	// stw r9,276(r10)
	REX_STORE_U32(ctx.r10.u32 + 276, ctx.r9.u32);
	// lwz r5,132(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82769bc8
	sub_82769BC8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82784270) {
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
	// addi r3,r11,276
	ctx.r3.s64 = ctx.r11.s64 + 276;
	// bl 0x827871e0
	sub_827871E0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82785880) {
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
	// lwz r8,20(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,24(r8)
	REX_STORE_U32(ctx.r8.u32 + 24, ctx.r7.u32);
	// lwz r6,20(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// li r5,4
	ctx.r5.s64 = 4;
	// stw r5,28(r6)
	REX_STORE_U32(ctx.r6.u32 + 28, ctx.r5.u32);
	// lwz r4,20(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// li r3,4
	ctx.r3.s64 = 4;
	// stw r3,32(r4)
	REX_STORE_U32(ctx.r4.u32 + 32, ctx.r3.u32);
	// lwz r11,20(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,36(r11)
	REX_STORE_U32(r11.u32 + 36, ctx.r10.u32);
	// lwz r9,20(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,40(r9)
	REX_STORE_U32(ctx.r9.u32 + 40, ctx.r8.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8278F220) {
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
	// beq cr6,0x8278f324
	if (cr6.eq) goto loc_8278F324;
	// lwz r10,132(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lbz r9,156(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 156);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8278f2fc
	if (cr6.eq) goto loc_8278F2FC;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x82790fa8
	sub_82790FA8(ctx, base);
	// lwz r7,80(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x8278f2f8
	if (cr6.eq) goto loc_8278F2F8;
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x82752b48
	sub_82752B48(ctx, base);
	// clrlwi r6,r3,24
	ctx.r6.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x8278f2f8
	if (cr6.eq) goto loc_8278F2F8;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r5,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,140(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// bl 0x82796290
	sub_82796290(ctx, base);
	// lwz r31,80(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,140(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x827914c8
	sub_827914C8(ctx, base);
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x82752b48
	sub_82752B48(ctx, base);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne cr6,0x8278f2f8
	if (!cr6.eq) goto loc_8278F2F8;
	// lwz r3,140(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// bl 0x827865e0
	sub_827865E0(ctx, base);
loc_8278F2F8:
	// b 0x8278f324
	goto loc_8278F324;
loc_8278F2FC:
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r11,692(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 692);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8278f324
	if (cr6.eq) goto loc_8278F324;
	// lbz r6,159(r1)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r1.u32 + 159);
	// lwz r5,148(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,140(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r10,132(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r3,692(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 692);
	// bl 0x82794bb0
	sub_82794BB0(ctx, base);
loc_8278F324:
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

DEFINE_REX_FUNC(sub_8279A070) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// stw r3,20(r1)
	REX_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// lwz r11,20(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lbz r3,28(r11)
	ctx.r3.u64 = REX_LOAD_U8(r11.u32 + 28);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8279AF70) {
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
	// stw r3,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// stw r4,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// stw r5,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r5.u32);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8279afd8
	if (cr6.eq) goto loc_8279AFD8;
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,16(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 16);
	// lwz r8,132(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r6,8(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x8279afd8
	if (cr6.eq) goto loc_8279AFD8;
	// lwz r5,132(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x8279aff0
	sub_8279AFF0(ctx, base);
loc_8279AFD8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827A279C) {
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

DEFINE_REX_FUNC(sub_827A4B50) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
	// stw r3,20(r1)
	REX_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// stw r4,28(r1)
	REX_STORE_U32(ctx.r1.u32 + 28, ctx.r4.u32);
	// li r11,0
	r11.s64 = 0;
	// stb r11,-16(r1)
	REX_STORE_U8(ctx.r1.u32 + -16, r11.u8);
	// lwz r10,28(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// stw r10,-12(r1)
	REX_STORE_U32(ctx.r1.u32 + -12, ctx.r10.u32);
	// lwz r9,-12(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r9,36
	cr6.compare<int32_t>(ctx.r9.s32, 36, xer);
	// bgt cr6,0x827a4c34
	if (cr6.gt) goto loc_827A4C34;
	// lwz r8,-12(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r8,36
	cr6.compare<int32_t>(ctx.r8.s32, 36, xer);
	// beq cr6,0x827a4c90
	if (cr6.eq) goto loc_827A4C90;
	// lwz r7,-12(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmplwi cr6,r7,34
	cr6.compare<uint32_t>(ctx.r7.u32, 34, xer);
	// bgt cr6,0x827a4c98
	if (cr6.gt) goto loc_827A4C98;
	// lwz r6,-12(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// lis r12,-32134
	r12.s64 = -2105933824;
	// rlwinm r0,r6,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,19368
	r12.s64 = r12.s64 + 19368;
	// lwzx r0,r12,r0
	r0.u64 = REX_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r6.u32) {
	case 0:
		goto loc_827A4C90;
	case 1:
		goto loc_827A4C90;
	case 2:
		goto loc_827A4C90;
	case 3:
		goto loc_827A4C90;
	case 4:
		goto loc_827A4C90;
	case 5:
		goto loc_827A4C90;
	case 6:
		goto loc_827A4C90;
	case 7:
		goto loc_827A4C90;
	case 8:
		goto loc_827A4C90;
	case 9:
		goto loc_827A4C90;
	case 10:
		goto loc_827A4C98;
	case 11:
		goto loc_827A4C90;
	case 12:
		goto loc_827A4C90;
	case 13:
		goto loc_827A4C90;
	case 14:
		goto loc_827A4C98;
	case 15:
		goto loc_827A4C90;
	case 16:
		goto loc_827A4C90;
	case 17:
		goto loc_827A4C90;
	case 18:
		goto loc_827A4C98;
	case 19:
		goto loc_827A4C98;
	case 20:
		goto loc_827A4C90;
	case 21:
		goto loc_827A4C90;
	case 22:
		goto loc_827A4C90;
	case 23:
		goto loc_827A4C98;
	case 24:
		goto loc_827A4C98;
	case 25:
		goto loc_827A4C98;
	case 26:
		goto loc_827A4C98;
	case 27:
		goto loc_827A4C90;
	case 28:
		goto loc_827A4C90;
	case 29:
		goto loc_827A4C98;
	case 30:
		goto loc_827A4C98;
	case 31:
		goto loc_827A4C98;
	case 32:
		goto loc_827A4C90;
	case 33:
		goto loc_827A4C90;
	case 34:
		goto loc_827A4C90;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_827A4C34:
	// lwz r5,-12(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r5,53
	cr6.compare<int32_t>(ctx.r5.s32, 53, xer);
	// bgt cr6,0x827a4c74
	if (cr6.gt) goto loc_827A4C74;
	// lwz r4,-12(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r4,51
	cr6.compare<int32_t>(ctx.r4.s32, 51, xer);
	// bge cr6,0x827a4c90
	if (!cr6.lt) goto loc_827A4C90;
	// lwz r3,-12(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r3,41
	cr6.compare<int32_t>(ctx.r3.s32, 41, xer);
	// beq cr6,0x827a4c90
	if (cr6.eq) goto loc_827A4C90;
	// lwz r11,-12(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r11,42
	cr6.compare<int32_t>(r11.s32, 42, xer);
	// ble cr6,0x827a4c98
	if (!cr6.gt) goto loc_827A4C98;
	// lwz r10,-12(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r10,46
	cr6.compare<int32_t>(ctx.r10.s32, 46, xer);
	// ble cr6,0x827a4c90
	if (!cr6.gt) goto loc_827A4C90;
	// b 0x827a4c98
	goto loc_827A4C98;
loc_827A4C74:
	// lwz r9,-12(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r9,65
	cr6.compare<int32_t>(ctx.r9.s32, 65, xer);
	// beq cr6,0x827a4c90
	if (cr6.eq) goto loc_827A4C90;
	// lwz r8,-12(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r8,102
	cr6.compare<int32_t>(ctx.r8.s32, 102, xer);
	// beq cr6,0x827a4c90
	if (cr6.eq) goto loc_827A4C90;
	// b 0x827a4c98
	goto loc_827A4C98;
loc_827A4C90:
	// li r7,1
	ctx.r7.s64 = 1;
	// stb r7,-16(r1)
	REX_STORE_U8(ctx.r1.u32 + -16, ctx.r7.u8);
loc_827A4C98:
	// lbz r3,-16(r1)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827B9F78) {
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
	// lwz r3,116(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 116);
	// bl 0x827bead0
	sub_827BEAD0(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r10,r11,-6272
	ctx.r10.s64 = r11.s64 + -6272;
	// lwz r9,116(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 116);
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// lwz r8,116(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r3,r8,32
	ctx.r3.s64 = ctx.r8.s64 + 32;
	// bl 0x827be940
	sub_827BE940(ctx, base);
	// lwz r7,116(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 116);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r6,16(r7)
	REX_STORE_U32(ctx.r7.u32 + 16, ctx.r6.u32);
	// lwz r5,116(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 116);
	// lwz r4,124(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 124);
	// stw r4,20(r5)
	REX_STORE_U32(ctx.r5.u32 + 20, ctx.r4.u32);
	// lwz r3,116(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 116);
	// li r11,0
	r11.s64 = 0;
	// stw r11,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r11.u32);
	// lwz r10,116(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 116);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r9,28(r10)
	REX_STORE_U32(ctx.r10.u32 + 28, ctx.r9.u32);
	// lwz r8,116(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 116);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,36(r8)
	REX_STORE_U32(ctx.r8.u32 + 36, ctx.r7.u32);
	// lwz r6,116(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 116);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r5,40(r6)
	REX_STORE_U32(ctx.r6.u32 + 40, ctx.r5.u32);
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

DEFINE_REX_FUNC(sub_827BE220) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// stw r3,20(r1)
	REX_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// stw r4,28(r1)
	REX_STORE_U32(ctx.r1.u32 + 28, ctx.r4.u32);
	// lwz r11,28(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// lwz r10,20(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// stw r10,32(r11)
	REX_STORE_U32(r11.u32 + 32, ctx.r10.u32);
	// lwz r9,20(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lwz r8,28(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// lwz r7,28(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 28);
	// stw r7,28(r8)
	REX_STORE_U32(ctx.r8.u32 + 28, ctx.r7.u32);
	// lwz r6,20(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lwz r5,28(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 28);
	// lwz r4,28(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// stw r4,32(r5)
	REX_STORE_U32(ctx.r5.u32 + 32, ctx.r4.u32);
	// lwz r3,20(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lwz r11,28(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// stw r11,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827C1A98) {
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
	// stw r4,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x827c1988
	sub_827C1988(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bgt cr6,0x827c1aec
	if (cr6.gt) goto loc_827C1AEC;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f3,3844(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f2,3844(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3844);
	ctx.f2.f64 = double(temp.f32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f1,3840(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3840);
	ctx.f1.f64 = double(temp.f32);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x827cf960
	sub_827CF960(ctx, base);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// b 0x827c1afc
	goto loc_827C1AFC;
loc_827C1AEC:
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x827c19e8
	sub_827C19E8(ctx, base);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
loc_827C1AFC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827D1058) {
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
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r8,124(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// stw r8,8(r9)
	REX_STORE_U32(ctx.r9.u32 + 8, ctx.r8.u32);
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r6,8(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// rlwinm r3,r6,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// stw r3,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r4,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r4.u32);
	// b 0x827d10b4
	goto loc_827D10B4;
loc_827D10A8:
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// addi r11,r3,1
	r11.s64 = ctx.r3.s64 + 1;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_827D10B4:
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// bge cr6,0x827d10f0
	if (!cr6.lt) goto loc_827D10F0;
	// lwz r7,84(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r6,r7,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwzx r4,r5,r6
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + ctx.r6.u32);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stwx r4,r9,r11
	REX_STORE_U32(ctx.r9.u32 + r11.u32, ctx.r4.u32);
	// b 0x827d10a8
	goto loc_827D10A8;
loc_827D10F0:
	// lwz r8,80(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x827d1104
	if (cr6.eq) goto loc_827D1104;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_827D1104:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827E3C50) {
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
	// stwu r1,-1456(r1)
	ea = -1456 + ctx.r1.u32;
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
	// beq cr6,0x827e41e8
	if (cr6.eq) goto loc_827E41E8;
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// beq cr6,0x827e4000
	if (cr6.eq) goto loc_827E4000;
	// cmpwi cr6,r3,74
	cr6.compare<int32_t>(ctx.r3.s32, 74, xer);
	// beq cr6,0x827e3e80
	if (cr6.eq) goto loc_827E3E80;
	// cmpwi cr6,r3,1005
	cr6.compare<int32_t>(ctx.r3.s32, 1005, xer);
	// beq cr6,0x827e3df8
	if (cr6.eq) goto loc_827E3DF8;
	// cmpwi cr6,r3,1006
	cr6.compare<int32_t>(ctx.r3.s32, 1006, xer);
	// beq cr6,0x827e3d4c
	if (cr6.eq) goto loc_827E3D4C;
	// cmpwi cr6,r3,1007
	cr6.compare<int32_t>(ctx.r3.s32, 1007, xer);
	// bne cr6,0x827e46b0
	if (!cr6.eq) goto loc_827E46B0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1344
	ctx.r3.s64 = ctx.r1.s64 + 1344;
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
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,9360
	ctx.r4.s64 = r11.s64 + 9360;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1312
	ctx.r3.s64 = ctx.r1.s64 + 1312;
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,500
	ctx.r3.s64 = 500;
	// addi r5,r1,560
	ctx.r5.s64 = ctx.r1.s64 + 560;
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
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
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
	// bl 0x827e3b60
	sub_827E3B60(ctx, base);
	// b 0x827e46b0
	goto loc_827E46B0;
loc_827E3D4C:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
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
loc_827E3D68:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	r11.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x827e3d68
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_827E3D68;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,9304
	ctx.r4.s64 = r11.s64 + 9304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1120
	ctx.r3.s64 = ctx.r1.s64 + 1120;
	// addi r5,r1,336
	ctx.r5.s64 = ctx.r1.s64 + 336;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,500
	ctx.r3.s64 = 500;
	// addi r5,r1,624
	ctx.r5.s64 = ctx.r1.s64 + 624;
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
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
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
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r3,96(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// bl 0x824adce0
	sub_824ADCE0(ctx, base);
	// b 0x827e46b0
	goto loc_827E46B0;
loc_827E3DF8:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
	// bl 0x82a0c170
	sub_82A0C170(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,9240
	ctx.r4.s64 = r11.s64 + 9240;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,500
	ctx.r3.s64 = 500;
	// addi r5,r1,688
	ctx.r5.s64 = ctx.r1.s64 + 688;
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
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a46ef0
	sub_82A46EF0(ctx, base);
	// b 0x827e46b0
	goto loc_827E46B0;
loc_827E3E80:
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
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,9216
	ctx.r4.s64 = r11.s64 + 9216;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r4,r11,9196
	ctx.r4.s64 = r11.s64 + 9196;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,500
	ctx.r3.s64 = 500;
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
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r26,-31954
	r26.s64 = -2094137344;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r4,9044(r26)
	ctx.r4.u64 = REX_LOAD_U32(r26.u32 + 9044);
	// bl 0x824a8850
	sub_824A8850(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r28,r3
	r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// li r31,0
	r31.s64 = 0;
	// ble 0x827e3fa0
	if (!cr0.gt) goto loc_827E3FA0;
	// addi r11,r1,144
	r11.s64 = ctx.r1.s64 + 144;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_827E3F78:
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// bl 0x827e3a18
	sub_827E3A18(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r28
	cr6.compare<int32_t>(r31.s32, r28.s32, xer);
	// blt cr6,0x827e3f78
	if (cr6.lt) goto loc_827E3F78;
loc_827E3FA0:
	// addis r11,r29,-3
	r11.s64 = r29.s64 + -196608;
	// addic. r11,r11,-3605
	xer.ca = r11.u32 > 3604;
	r11.s64 = r11.s64 + -3605;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x827e3fbc
	if (cr0.eq) goto loc_827E3FBC;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// beq cr6,0x827e3fbc
	if (cr6.eq) goto loc_827E3FBC;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, xer);
	// bne cr6,0x827e3ff4
	if (!cr6.eq) goto loc_827E3FF4;
loc_827E3FBC:
	// lwz r3,9044(r26)
	ctx.r3.u64 = REX_LOAD_U32(r26.u32 + 9044);
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x827e3ff4
	if (cr0.eq) goto loc_827E3FF4;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r6,r1,816
	ctx.r6.s64 = ctx.r1.s64 + 816;
	// lwz r4,9044(r26)
	ctx.r4.u64 = REX_LOAD_U32(r26.u32 + 9044);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lfs f1,9192(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 9192);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824a3a28
	sub_824A3A28(ctx, base);
loc_827E3FF4:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// b 0x827e46b0
	goto loc_827E46B0;
loc_827E4000:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a4e48
	sub_824A4E48(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x827e4044
	if (!cr0.eq) goto loc_827E4044;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x824a5f78
	sub_824A5F78(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_827E4044:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,9176
	ctx.r4.s64 = r11.s64 + 9176;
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
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x824b8818
	sub_824B8818(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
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
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// addi r5,r1,304
	ctx.r5.s64 = ctx.r1.s64 + 304;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r3,r1,1152
	ctx.r3.s64 = ctx.r1.s64 + 1152;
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
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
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
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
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
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a4f28
	sub_824A4F28(ctx, base);
	// cmpwi cr6,r3,32
	cr6.compare<int32_t>(ctx.r3.s32, 32, xer);
	// bne cr6,0x827e46b0
	if (!cr6.eq) goto loc_827E46B0;
	// lis r11,3
	r11.s64 = 196608;
	// ori r5,r11,3606
	ctx.r5.u64 = r11.u64 | 3606;
	// cmpw cr6,r31,r5
	cr6.compare<int32_t>(r31.s32, ctx.r5.s32, xer);
	// bgt cr6,0x827e41a4
	if (cr6.gt) goto loc_827E41A4;
	// beq cr6,0x827e41d8
	if (cr6.eq) goto loc_827E41D8;
	// lis r11,3
	r11.s64 = 196608;
	// ori r5,r11,3602
	ctx.r5.u64 = r11.u64 | 3602;
	// subf. r11,r5,r31
	r11.u64 = r31.u64 - ctx.r5.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x827e41d8
	if (cr0.eq) goto loc_827E41D8;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// beq cr6,0x827e4198
	if (cr6.eq) goto loc_827E4198;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, xer);
	// beq cr6,0x827e418c
	if (cr6.eq) goto loc_827E418C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bne cr6,0x827e46b0
	if (!cr6.eq) goto loc_827E46B0;
	// lis r5,3
	ctx.r5.s64 = 196608;
	// ori r5,r5,3605
	ctx.r5.u64 = ctx.r5.u64 | 3605;
	// b 0x827e41d8
	goto loc_827E41D8;
loc_827E418C:
	// lis r5,3
	ctx.r5.s64 = 196608;
	// ori r5,r5,3604
	ctx.r5.u64 = ctx.r5.u64 | 3604;
	// b 0x827e41d8
	goto loc_827E41D8;
loc_827E4198:
	// lis r5,3
	ctx.r5.s64 = 196608;
	// ori r5,r5,3603
	ctx.r5.u64 = ctx.r5.u64 | 3603;
	// b 0x827e41d8
	goto loc_827E41D8;
loc_827E41A4:
	// lis r11,3
	r11.s64 = 196608;
	// ori r5,r11,3607
	ctx.r5.u64 = r11.u64 | 3607;
	// subf. r11,r5,r31
	r11.u64 = r31.u64 - ctx.r5.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x827e41d8
	if (cr0.eq) goto loc_827E41D8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// beq cr6,0x827e41d0
	if (cr6.eq) goto loc_827E41D0;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(r11.u32, 14, xer);
	// bne cr6,0x827e46b0
	if (!cr6.eq) goto loc_827E46B0;
	// lis r5,3
	ctx.r5.s64 = 196608;
	// ori r5,r5,3621
	ctx.r5.u64 = ctx.r5.u64 | 3621;
	// b 0x827e41d8
	goto loc_827E41D8;
loc_827E41D0:
	// lis r5,3
	ctx.r5.s64 = 196608;
	// ori r5,r5,3610
	ctx.r5.u64 = ctx.r5.u64 | 3610;
loc_827E41D8:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// b 0x827e46b0
	goto loc_827E46B0;
loc_827E41E8:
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,9176
	ctx.r4.s64 = r11.s64 + 9176;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// addi r4,r11,9104
	ctx.r4.s64 = r11.s64 + 9104;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x824b8818
	sub_824B8818(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// addi r5,r1,432
	ctx.r5.s64 = ctx.r1.s64 + 432;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1216
	ctx.r3.s64 = ctx.r1.s64 + 1216;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r3,r1,1280
	ctx.r3.s64 = ctx.r1.s64 + 1280;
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
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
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
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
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
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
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
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a4f28
	sub_824A4F28(ctx, base);
	// cmpwi cr6,r3,32
	cr6.compare<int32_t>(ctx.r3.s32, 32, xer);
	// bne cr6,0x827e46b0
	if (!cr6.eq) goto loc_827E46B0;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addis r11,r29,-3
	r11.s64 = r29.s64 + -196608;
	// lis r28,-31954
	r28.s64 = -2094137344;
	// addi r11,r11,-3602
	r11.s64 = r11.s64 + -3602;
	// lfs f31,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	f31.f64 = double(temp.f32);
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(r11.u32, 19, xer);
	// bgt cr6,0x827e4698
	if (cr6.gt) goto loc_827E4698;
	// lis r12,-32253
	r12.s64 = -2113732608;
	// addi r12,r12,9040
	r12.s64 = r12.s64 + 9040;
	// lbzx r0,r12,r11
	r0.u64 = REX_LOAD_U8(r12.u32 + r11.u32);
	// rlwinm r0,r0,2,0,29
	r0.u64 = __builtin_rotateleft64(r0.u32 | (r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32130
	r12.s64 = -2105671680;
	// nop 
	// addi r12,r12,17236
	r12.s64 = r12.s64 + 17236;
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_827E4354;
	case 1:
		goto loc_827E4354;
	case 2:
		goto loc_827E43D4;
	case 3:
		goto loc_827E4480;
	case 4:
		goto loc_827E4480;
	case 5:
		goto loc_827E4480;
	case 6:
		goto loc_827E4698;
	case 7:
		goto loc_827E4698;
	case 8:
		goto loc_827E4490;
	case 9:
		goto loc_827E4560;
	case 10:
		goto loc_827E45B0;
	case 11:
		goto loc_827E4608;
	case 12:
		goto loc_827E4698;
	case 13:
		goto loc_827E4698;
	case 14:
		goto loc_827E4698;
	case 15:
		goto loc_827E4698;
	case 16:
		goto loc_827E4698;
	case 17:
		goto loc_827E4698;
	case 18:
		goto loc_827E4698;
	case 19:
		goto loc_827E4510;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_827E4354:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0ae08
	sub_82A0AE08(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x827e4380
	if (!cr6.eq) goto loc_827E4380;
	// li r6,33
	ctx.r6.s64 = 33;
	// li r5,5
	ctx.r5.s64 = 5;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a4b8a0
	sub_82A4B8A0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x827e43a4
	if (cr6.eq) goto loc_827E43A4;
loc_827E4380:
	// li r3,1051
	ctx.r3.s64 = 1051;
	// bl 0x824b1188
	sub_824B1188(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
loc_827E43A4:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// lfs f1,8952(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 8952);
	ctx.f1.f64 = double(temp.f32);
loc_827E43AC:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a0af48
	sub_82A0AF48(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r3,3
	ctx.r3.s64 = 3;
loc_827E43C0:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// b 0x827e4698
	goto loc_827E4698;
loc_827E43D4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0ae08
	sub_82A0AE08(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x827e4400
	if (!cr6.eq) goto loc_827E4400;
	// li r6,33
	ctx.r6.s64 = 33;
	// li r5,5
	ctx.r5.s64 = 5;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a4b8a0
	sub_82A4B8A0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x827e4424
	if (cr6.eq) goto loc_827E4424;
loc_827E4400:
	// li r3,1051
	ctx.r3.s64 = 1051;
	// bl 0x824b1188
	sub_824B1188(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
loc_827E4424:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r27,r11,8952
	r27.s64 = r11.s64 + 8952;
	// lfs f1,8952(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 8952);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0af48
	sub_82A0AF48(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r10,0
	ctx.r10.s64 = 0;
	// lfs f2,8(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,5
	ctx.r8.s64 = 5;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lfs f1,26540(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26540);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a51568
	sub_82A51568(ctx, base);
	// b 0x827e4698
	goto loc_827E4698;
loc_827E4480:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r11,r11,8952
	r11.s64 = r11.s64 + 8952;
	// lfs f1,24(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 24);
	ctx.f1.f64 = double(temp.f32);
	// b 0x827e43ac
	goto loc_827E43AC;
loc_827E4490:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0ae08
	sub_82A0AE08(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x827e44bc
	if (!cr6.eq) goto loc_827E44BC;
	// li r6,33
	ctx.r6.s64 = 33;
	// li r5,5
	ctx.r5.s64 = 5;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a4b8a0
	sub_82A4B8A0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x827e4698
	if (cr6.eq) goto loc_827E4698;
loc_827E44BC:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r27,r11,8952
	r27.s64 = r11.s64 + 8952;
	// lfs f1,8(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a16720
	sub_82A16720(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// bl 0x82a0d358
	sub_82A0D358(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lfs f1,24(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 24);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0af48
	sub_82A0AF48(ctx, base);
loc_827E4500:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x827e43c0
	goto loc_827E43C0;
loc_827E4510:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0ae08
	sub_82A0AE08(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x827e453c
	if (!cr6.eq) goto loc_827E453C;
	// li r6,33
	ctx.r6.s64 = 33;
	// li r5,5
	ctx.r5.s64 = 5;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a4b8a0
	sub_82A4B8A0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x827e4698
	if (cr6.eq) goto loc_827E4698;
loc_827E453C:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r11,r11,8952
	r11.s64 = r11.s64 + 8952;
	// lfs f1,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a16720
	sub_82A16720(ctx, base);
	// li r3,1033
	ctx.r3.s64 = 1033;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// bl 0x82a0eef8
	sub_82A0EEF8(ctx, base);
	// b 0x827e4500
	goto loc_827E4500;
loc_827E4560:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824adf28
	sub_824ADF28(ctx, base);
	// cmpwi cr6,r3,12
	cr6.compare<int32_t>(ctx.r3.s32, 12, xer);
	// beq cr6,0x827e45a4
	if (cr6.eq) goto loc_827E45A4;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x827e45a4
	if (cr6.eq) goto loc_827E45A4;
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// beq cr6,0x827e45a4
	if (cr6.eq) goto loc_827E45A4;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x827e4698
	if (!cr6.eq) goto loc_827E4698;
	// li r6,32
	ctx.r6.s64 = 32;
	// li r5,5
	ctx.r5.s64 = 5;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a4b8a0
	sub_82A4B8A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x827e4698
	if (!cr0.eq) goto loc_827E4698;
loc_827E45A4:
	// lis r3,3
	ctx.r3.s64 = 196608;
	// ori r3,r3,3611
	ctx.r3.u64 = ctx.r3.u64 | 3611;
	// b 0x827e4664
	goto loc_827E4664;
loc_827E45B0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824adf28
	sub_824ADF28(ctx, base);
	// cmpwi cr6,r3,12
	cr6.compare<int32_t>(ctx.r3.s32, 12, xer);
	// beq cr6,0x827e45fc
	if (cr6.eq) goto loc_827E45FC;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x827e45fc
	if (cr6.eq) goto loc_827E45FC;
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// beq cr6,0x827e45fc
	if (cr6.eq) goto loc_827E45FC;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x827e45fc
	if (cr6.eq) goto loc_827E45FC;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x827e4698
	if (!cr6.eq) goto loc_827E4698;
	// li r6,32
	ctx.r6.s64 = 32;
	// li r5,5
	ctx.r5.s64 = 5;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a4b8a0
	sub_82A4B8A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x827e4698
	if (!cr0.eq) goto loc_827E4698;
loc_827E45FC:
	// lis r3,3
	ctx.r3.s64 = 196608;
	// ori r3,r3,3612
	ctx.r3.u64 = ctx.r3.u64 | 3612;
	// b 0x827e4664
	goto loc_827E4664;
loc_827E4608:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824adf28
	sub_824ADF28(ctx, base);
	// cmpwi cr6,r3,12
	cr6.compare<int32_t>(ctx.r3.s32, 12, xer);
	// beq cr6,0x827e465c
	if (cr6.eq) goto loc_827E465C;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x827e465c
	if (cr6.eq) goto loc_827E465C;
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// beq cr6,0x827e465c
	if (cr6.eq) goto loc_827E465C;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x827e465c
	if (cr6.eq) goto loc_827E465C;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// beq cr6,0x827e465c
	if (cr6.eq) goto loc_827E465C;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x827e4698
	if (!cr6.eq) goto loc_827E4698;
	// li r6,32
	ctx.r6.s64 = 32;
	// li r5,5
	ctx.r5.s64 = 5;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a4b8a0
	sub_82A4B8A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x827e4698
	if (!cr0.eq) goto loc_827E4698;
loc_827E465C:
	// lis r3,3
	ctx.r3.s64 = 196608;
	// ori r3,r3,3613
	ctx.r3.u64 = ctx.r3.u64 | 3613;
loc_827E4664:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82a3a1f8
	sub_82A3A1F8(ctx, base);
	// lwz r3,9044(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 9044);
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824aeed0
	sub_824AEED0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824aea48
	sub_824AEA48(ctx, base);
loc_827E4698:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r4,9044(r28)
	ctx.r4.u64 = REX_LOAD_U32(r28.u32 + 9044);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a0d8b0
	sub_82A0D8B0(ctx, base);
loc_827E46B0:
	// addi r1,r1,1456
	ctx.r1.s64 = ctx.r1.s64 + 1456;
	// lfd f30,-72(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f31,-64(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_828981F0) {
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
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(r30.s32, 2, xer);
	// beq cr6,0x82898288
	if (cr6.eq) goto loc_82898288;
	// cmpwi cr6,r30,1016
	cr6.compare<int32_t>(r30.s32, 1016, xer);
	// bne cr6,0x82898290
	if (!cr6.eq) goto loc_82898290;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,25472
	ctx.r4.s64 = r11.s64 + 25472;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r31,-31954
	r31.s64 = -2094137344;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// bl 0x82a0b050
	sub_82A0B050(ctx, base);
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x82a0dc50
	sub_82A0DC50(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x82a4f5a0
	sub_82A4F5A0(ctx, base);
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
	// b 0x828982ac
	goto loc_828982AC;
loc_82898288:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a44ba0
	sub_82A44BA0(ctx, base);
loc_82898290:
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
loc_828982AC:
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

DEFINE_REX_FUNC(sub_828A4BE8) {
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
	// stwu r1,-992(r1)
	ea = -992 + ctx.r1.u32;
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
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,26148
	ctx.r4.s64 = r11.s64 + 26148;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r4,r11,26116
	ctx.r4.s64 = r11.s64 + 26116;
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// addi r4,r11,26076
	ctx.r4.s64 = r11.s64 + 26076;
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
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r26,r11,21744
	r26.s64 = r11.s64 + 21744;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,500
	ctx.r6.s64 = 500;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82a118d0
	sub_82A118D0(ctx, base);
	// cmpwi cr6,r29,8
	cr6.compare<int32_t>(r29.s32, 8, xer);
	// beq cr6,0x828a4ccc
	if (cr6.eq) goto loc_828A4CCC;
	// cmpwi cr6,r29,9
	cr6.compare<int32_t>(r29.s32, 9, xer);
	// bne cr6,0x828a50b8
	if (!cr6.eq) goto loc_828A50B8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// b 0x828a50b8
	goto loc_828A50B8;
loc_828A4CCC:
	// lis r27,-31954
	r27.s64 = -2094137344;
	// lwz r3,9044(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 9044);
	// bl 0x824a5cc8
	sub_824A5CC8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x828a4d1c
	if (!cr0.eq) goto loc_828A4D1C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-27168
	ctx.r4.s64 = r11.s64 + -27168;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-27228
	ctx.r4.s64 = r11.s64 + -27228;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,600
	ctx.r3.s64 = 600;
	// bl 0x82a11d60
	sub_82A11D60(ctx, base);
	// b 0x828a50b8
	goto loc_828A50B8;
loc_828A4D1C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// addi r4,r11,-27268
	ctx.r4.s64 = r11.s64 + -27268;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,784
	ctx.r5.s64 = ctx.r1.s64 + 784;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r4,9044(r27)
	ctx.r4.u64 = REX_LOAD_U32(r27.u32 + 9044);
	// bl 0x824a2040
	sub_824A2040(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// addi r4,r11,-27320
	ctx.r4.s64 = r11.s64 + -27320;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,656
	ctx.r5.s64 = ctx.r1.s64 + 656;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r4,9044(r27)
	ctx.r4.u64 = REX_LOAD_U32(r27.u32 + 9044);
	// bl 0x824a2040
	sub_824A2040(ctx, base);
	// bl 0x824ad9b8
	sub_824AD9B8(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-27368
	ctx.r4.s64 = r11.s64 + -27368;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// lwz r3,9044(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 9044);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmplw cr6,r24,r30
	cr6.compare<uint32_t>(r24.u32, r30.u32, xer);
	// bne cr6,0x828a4e04
	if (!cr6.eq) goto loc_828A4E04;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,1135
	ctx.r5.s64 = 1135;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lfs f31,-26688(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -26688);
	f31.f64 = double(temp.f32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,2
	ctx.r6.s64 = 2;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r5,1101
	ctx.r5.s64 = 1101;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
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
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x824a5938
	sub_824A5938(ctx, base);
	// b 0x828a5008
	goto loc_828A5008;
loc_828A4E04:
	// cmplw cr6,r31,r24
	cr6.compare<uint32_t>(r31.u32, r24.u32, xer);
	// bne cr6,0x828a4fd0
	if (!cr6.eq) goto loc_828A4FD0;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r30,r11,-27380
	r30.s64 = r11.s64 + -27380;
	// li r31,1
	r31.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x827d9ac0
	sub_827D9AC0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828a4ea8
	if (cr0.eq) goto loc_828A4EA8;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// li r31,3
	r31.s64 = 3;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x827d9ac0
	sub_827D9AC0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828a4ea8
	if (cr0.eq) goto loc_828A4EA8;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// li r31,7
	r31.s64 = 7;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x827d9ac0
	sub_827D9AC0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828a4ea8
	if (cr0.eq) goto loc_828A4EA8;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// li r31,15
	r31.s64 = 15;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x827d9ac0
	sub_827D9AC0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// bne 0x828a4eac
	if (!cr0.eq) goto loc_828A4EAC;
loc_828A4EA8:
	// li r11,0
	r11.s64 = 0;
loc_828A4EAC:
	// rlwinm. r10,r31,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// clrlwi r30,r11,24
	r30.u64 = r11.u32 & 0xFF;
	// beq 0x828a4ecc
	if (cr0.eq) goto loc_828A4ECC;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// rlwinm r31,r31,0,29,27
	r31.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_828A4ECC:
	// rlwinm. r11,r31,0,29,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828a4ee8
	if (cr0.eq) goto loc_828A4EE8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// rlwinm r31,r31,0,30,28
	r31.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_828A4EE8:
	// rlwinm. r11,r31,0,30,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828a4f04
	if (cr0.eq) goto loc_828A4F04;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// rlwinm r31,r31,0,31,29
	r31.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_828A4F04:
	// clrlwi. r11,r31,31
	r11.u64 = r31.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828a4f1c
	if (cr0.eq) goto loc_828A4F1C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_828A4F1C:
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828a4fc4
	if (cr0.eq) goto loc_828A4FC4;
	// bl 0x824ae5b0
	sub_824AE5B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bne 0x828a4fa8
	if (!cr0.eq) goto loc_828A4FA8;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r9,r1,368
	ctx.r9.s64 = ctx.r1.s64 + 368;
	// addi r8,r1,528
	ctx.r8.s64 = ctx.r1.s64 + 528;
	// addi r7,r1,720
	ctx.r7.s64 = ctx.r1.s64 + 720;
	// addi r6,r1,592
	ctx.r6.s64 = ctx.r1.s64 + 592;
	// addi r5,r1,848
	ctx.r5.s64 = ctx.r1.s64 + 848;
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82a21390
	sub_82A21390(ctx, base);
	// b 0x828a4fc4
	goto loc_828A4FC4;
loc_828A4FA8:
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,496
	ctx.r5.s64 = ctx.r1.s64 + 496;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82a451a8
	sub_82A451A8(ctx, base);
loc_828A4FC4:
	// lwz r3,9044(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 9044);
	// bl 0x82a3cc38
	sub_82A3CC38(ctx, base);
	// b 0x828a5008
	goto loc_828A5008;
loc_828A4FD0:
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x824b38b0
	sub_824B38B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828a5008
	if (cr0.eq) goto loc_828A5008;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// ble cr6,0x828a4ff8
	if (!cr6.gt) goto loc_828A4FF8;
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
loc_828A4FF8:
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// lwz r4,9044(r27)
	ctx.r4.u64 = REX_LOAD_U32(r27.u32 + 9044);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x82a256b8
	sub_82A256B8(ctx, base);
loc_828A5008:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// addi r4,r11,26800
	ctx.r4.s64 = r11.s64 + 26800;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// addi r4,r11,-27436
	ctx.r4.s64 = r11.s64 + -27436;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,560
	ctx.r5.s64 = ctx.r1.s64 + 560;
	// addi r4,r1,624
	ctx.r4.s64 = ctx.r1.s64 + 624;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x828a49b0
	sub_828A49B0(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// addi r31,r11,26760
	r31.s64 = r11.s64 + 26760;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// addi r4,r11,-27512
	ctx.r4.s64 = r11.s64 + -27512;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,688
	ctx.r5.s64 = ctx.r1.s64 + 688;
	// addi r4,r1,752
	ctx.r4.s64 = ctx.r1.s64 + 752;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x828a49b0
	sub_828A49B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// addi r4,r11,-27592
	ctx.r4.s64 = r11.s64 + -27592;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,816
	ctx.r5.s64 = ctx.r1.s64 + 816;
	// addi r4,r1,880
	ctx.r4.s64 = ctx.r1.s64 + 880;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x828a49b0
	sub_828A49B0(ctx, base);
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
loc_828A50B8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,992
	ctx.r1.s64 = ctx.r1.s64 + 992;
	// lfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_828F1900) {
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
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(r30.s32, 4, xer);
	// bne cr6,0x828f197c
	if (!cr6.eq) goto loc_828F197C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x824a5f78
	sub_824A5F78(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-21000
	ctx.r4.s64 = r11.s64 + -21000;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,21
	ctx.r4.s64 = 21;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_828F197C:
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

DEFINE_REX_FUNC(sub_828FDF40) {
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
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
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
	// beq cr6,0x828fe0c4
	if (cr6.eq) goto loc_828FE0C4;
	// cmpwi cr6,r3,1006
	cr6.compare<int32_t>(ctx.r3.s32, 1006, xer);
	// beq cr6,0x828fe088
	if (cr6.eq) goto loc_828FE088;
	// cmpwi cr6,r3,1007
	cr6.compare<int32_t>(ctx.r3.s32, 1007, xer);
	// bne cr6,0x828fe0cc
	if (!cr6.eq) goto loc_828FE0CC;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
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
loc_828FDF98:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,9596
	ctx.r4.s64 = r11.s64 + 9596;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r31,92(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82a1d450
	sub_82A1D450(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_828FDFB8:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1001
	ctx.r3.s64 = 1001;
loc_828FDFD8:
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
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_828FDFF8:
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
	// bl 0x82a0c670
	sub_82A0C670(ctx, base);
	// lwz r30,84(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x828fe05c
	if (!cr6.eq) goto loc_828FE05C;
loc_828FE01C:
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
	// beq 0x828fe05c
	if (cr0.eq) goto loc_828FE05C;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
loc_828FE03C:
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a451a8
	sub_82A451A8(ctx, base);
	// b 0x828fe0cc
	goto loc_828FE0CC;
loc_828FE05C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824b8d50
	sub_824B8D50(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x828fe07c
	if (!cr6.eq) goto loc_828FE07C;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
loc_828FE07C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// b 0x828fe0cc
	goto loc_828FE0CC;
loc_828FE088:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82a0b590
	sub_82A0B590(ctx, base);
	// li r11,5
	r11.s64 = 5;
	// addi r10,r1,76
	ctx.r10.s64 = ctx.r1.s64 + 76;
loc_828FE09C:
	// addi r9,r3,-4
	ctx.r9.s64 = ctx.r3.s64 + -4;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_828FE0A4:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	r11.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828fe0a4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FE0A4;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,96(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
loc_828FE0BC:
	// bl 0x824adce0
	sub_824ADCE0(ctx, base);
	// b 0x828fe0cc
	goto loc_828FE0CC;
loc_828FE0C4:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a46ef0
	sub_82A46EF0(ctx, base);
loc_828FE0CC:
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
loc_828FE0DC:
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_829120F8) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f00
	// stfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -96, f31.u64);
	// stwu r1,-1232(r1)
	ea = -1232 + ctx.r1.u32;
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
	// bne cr6,0x829128b8
	if (!cr6.eq) goto loc_829128B8;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r30,r11,9044
	r30.s64 = r11.s64 + 9044;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x824a5f78
	sub_824A5F78(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// addi r4,r11,6792
	ctx.r4.s64 = r11.s64 + 6792;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// addi r4,r11,2536
	ctx.r4.s64 = r11.s64 + 2536;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,848
	ctx.r4.s64 = ctx.r1.s64 + 848;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,25572
	ctx.r4.s64 = r11.s64 + 25572;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,752
	ctx.r4.s64 = ctx.r1.s64 + 752;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r28,-1
	r28.s64 = -1;
	// li r26,-1
	r26.s64 = -1;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(r31.s32, 1, xer);
	// beq cr6,0x82912224
	if (cr6.eq) goto loc_82912224;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(r31.s32, 2, xer);
	// beq cr6,0x82912218
	if (cr6.eq) goto loc_82912218;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(r31.s32, 3, xer);
	// beq cr6,0x8291220c
	if (cr6.eq) goto loc_8291220C;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(r31.s32, 4, xer);
	// beq cr6,0x82912200
	if (cr6.eq) goto loc_82912200;
	// cmpwi cr6,r31,5
	cr6.compare<int32_t>(r31.s32, 5, xer);
	// beq cr6,0x829121f4
	if (cr6.eq) goto loc_829121F4;
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(r31.s32, 6, xer);
	// bne cr6,0x8291222c
	if (!cr6.eq) goto loc_8291222C;
	// li r28,4
	r28.s64 = 4;
	// li r26,5
	r26.s64 = 5;
	// b 0x8291222c
	goto loc_8291222C;
loc_829121F4:
	// li r28,3
	r28.s64 = 3;
	// li r26,4
	r26.s64 = 4;
	// b 0x8291222c
	goto loc_8291222C;
loc_82912200:
	// li r28,2
	r28.s64 = 2;
	// li r26,3
	r26.s64 = 3;
	// b 0x8291222c
	goto loc_8291222C;
loc_8291220C:
	// li r28,1
	r28.s64 = 1;
	// li r26,2
	r26.s64 = 2;
	// b 0x8291222c
	goto loc_8291222C;
loc_82912218:
	// li r28,0
	r28.s64 = 0;
	// li r26,1
	r26.s64 = 1;
	// b 0x8291222c
	goto loc_8291222C;
loc_82912224:
	// li r28,-1
	r28.s64 = -1;
	// li r26,0
	r26.s64 = 0;
loc_8291222C:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// addi r31,r11,4656
	r31.s64 = r11.s64 + 4656;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x829128a4
	if (!cr0.eq) goto loc_829128A4;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// blt cr6,0x829124e4
	if (cr6.lt) goto loc_829124E4;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x829124e4
	if (!cr0.eq) goto loc_829124E4;
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,20008
	ctx.r4.s64 = 20008;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a5c398
	sub_82A5C398(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r28,r3
	r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// li r29,0
	r29.s64 = 0;
	// ble 0x8291241c
	if (!cr0.gt) goto loc_8291241C;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// stw r10,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// stw r11,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, r11.u32);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// stw r9,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// addi r27,r11,6784
	r27.s64 = r11.s64 + 6784;
	// lfs f31,30768(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 30768);
	f31.f64 = double(temp.f32);
loc_829122D0:
	// stw r29,152(r1)
	REX_STORE_U32(ctx.r1.u32 + 152, r29.u32);
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r6,0(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x824b1498
	sub_824B1498(ctx, base);
	// stw r29,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, r29.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824b5a98
	sub_824B5A98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8291232c
	if (cr0.eq) goto loc_8291232C;
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// stw r29,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r29.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stw r11,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, r11.u32);
	// addi r3,r1,136
	ctx.r3.s64 = ctx.r1.s64 + 136;
	// bl 0x82911a40
	sub_82911A40(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x829123f8
	if (cr0.eq) goto loc_829123F8;
loc_8291232C:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// stw r29,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r29.u32);
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// stw r11,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, r11.u32);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// stw r10,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// stw r29,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r29.u32);
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// addi r5,r1,304
	ctx.r5.s64 = ctx.r1.s64 + 304;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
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
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b1578
	sub_824B1578(ctx, base);
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// stw r29,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r29.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r11,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lis r5,1
	ctx.r5.s64 = 65536;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// ori r5,r5,44477
	ctx.r5.u64 = ctx.r5.u64 | 44477;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
loc_829123F8:
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmpw cr6,r29,r28
	cr6.compare<int32_t>(r29.s32, r28.s32, xer);
	// blt cr6,0x829122d0
	if (cr6.lt) goto loc_829122D0;
loc_8291241C:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// b 0x829128a0
	goto loc_829128A0;
loc_829124E4:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r23,r11,6784
	r23.s64 = r11.s64 + 6784;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1072
	ctx.r3.s64 = ctx.r1.s64 + 1072;
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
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
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,3
	ctx.r6.s64 = 3;
	// ori r5,r5,44476
	ctx.r5.u64 = ctx.r5.u64 | 44476;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82911f90
	sub_82911F90(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// beq cr6,0x82912750
	if (cr6.eq) goto loc_82912750;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(r29.s32, 2, xer);
	// beq cr6,0x8291272c
	if (cr6.eq) goto loc_8291272C;
	// cmpwi cr6,r29,3
	cr6.compare<int32_t>(r29.s32, 3, xer);
	// beq cr6,0x82912708
	if (cr6.eq) goto loc_82912708;
	// cmpwi cr6,r29,4
	cr6.compare<int32_t>(r29.s32, 4, xer);
	// beq cr6,0x829126e4
	if (cr6.eq) goto loc_829126E4;
	// cmpwi cr6,r29,5
	cr6.compare<int32_t>(r29.s32, 5, xer);
	// beq cr6,0x829126c0
	if (cr6.eq) goto loc_829126C0;
	// cmpwi cr6,r29,6
	cr6.compare<int32_t>(r29.s32, 6, xer);
	// bne cr6,0x82912778
	if (!cr6.eq) goto loc_82912778;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, xer);
	// beq cr6,0x829126b0
	if (cr6.eq) goto loc_829126B0;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82912048
	sub_82912048(ctx, base);
loc_829126B0:
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(r24.s32, 0, xer);
	// beq cr6,0x82912778
	if (cr6.eq) goto loc_82912778;
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x82912770
	goto loc_82912770;
loc_829126C0:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// beq cr6,0x829126d4
	if (cr6.eq) goto loc_829126D4;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82912048
	sub_82912048(ctx, base);
loc_829126D4:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// beq cr6,0x82912778
	if (cr6.eq) goto loc_82912778;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82912770
	goto loc_82912770;
loc_829126E4:
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(r24.s32, 0, xer);
	// beq cr6,0x829126f8
	if (cr6.eq) goto loc_829126F8;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82912048
	sub_82912048(ctx, base);
loc_829126F8:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// beq cr6,0x82912778
	if (cr6.eq) goto loc_82912778;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82912770
	goto loc_82912770;
loc_82912708:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// beq cr6,0x8291271c
	if (cr6.eq) goto loc_8291271C;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82912048
	sub_82912048(ctx, base);
loc_8291271C:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x82912778
	if (cr6.eq) goto loc_82912778;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82912770
	goto loc_82912770;
loc_8291272C:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// beq cr6,0x82912740
	if (cr6.eq) goto loc_82912740;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82912048
	sub_82912048(ctx, base);
loc_82912740:
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, xer);
	// beq cr6,0x82912778
	if (cr6.eq) goto loc_82912778;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82912770
	goto loc_82912770;
loc_82912750:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x82912764
	if (cr6.eq) goto loc_82912764;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82912048
	sub_82912048(ctx, base);
loc_82912764:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// beq cr6,0x82912778
	if (cr6.eq) goto loc_82912778;
	// li r3,6
	ctx.r3.s64 = 6;
loc_82912770:
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// bl 0x82912048
	sub_82912048(ctx, base);
loc_82912778:
	// cmpwi cr6,r26,5
	cr6.compare<int32_t>(r26.s32, 5, xer);
	// bne cr6,0x829128a4
	if (!cr6.eq) goto loc_829128A4;
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,20008
	ctx.r4.s64 = 20008;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82a5c398
	sub_82A5C398(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// li r31,0
	r31.s64 = 0;
	// ble 0x8291287c
	if (!cr0.gt) goto loc_8291287C;
	// addi r11,r1,176
	r11.s64 = ctx.r1.s64 + 176;
	// addi r10,r1,176
	ctx.r10.s64 = ctx.r1.s64 + 176;
	// addi r9,r1,176
	ctx.r9.s64 = ctx.r1.s64 + 176;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// stw r10,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stw r9,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
loc_829127BC:
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r31,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r31.u32);
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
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
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b1578
	sub_824B1578(ctx, base);
	// stw r31,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lis r5,1
	ctx.r5.s64 = 65536;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// ori r5,r5,44478
	ctx.r5.u64 = ctx.r5.u64 | 44478;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// blt cr6,0x829127bc
	if (cr6.lt) goto loc_829127BC;
loc_8291287C:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,6672
	ctx.r4.s64 = r11.s64 + 6672;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x82a2f880
	sub_82A2F880(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
loc_829128A0:
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
loc_829128A4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// b 0x829128d4
	goto loc_829128D4;
loc_829128B8:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,-28436
	ctx.r4.s64 = r11.s64 + -28436;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
loc_829128D4:
	// addi r1,r1,1232
	ctx.r1.s64 = ctx.r1.s64 + 1232;
	// lfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_829A7280) {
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
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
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
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a6b170
	sub_82A6B170(ctx, base);
	// cmpwi cr6,r28,27
	cr6.compare<int32_t>(r28.s32, 27, xer);
	// bne cr6,0x829a7390
	if (!cr6.eq) goto loc_829A7390;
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
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(r30.s32, 4, xer);
	// beq cr6,0x829a7348
	if (cr6.eq) goto loc_829A7348;
	// cmpwi cr6,r30,5
	cr6.compare<int32_t>(r30.s32, 5, xer);
	// bne cr6,0x829a7390
	if (!cr6.eq) goto loc_829A7390;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-31992
	ctx.r4.s64 = r11.s64 + -31992;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824aa200
	sub_824AA200(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x829a7390
	if (cr0.eq) goto loc_829A7390;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a2dfe8
	sub_82A2DFE8(ctx, base);
	// b 0x829a7390
	goto loc_829A7390;
loc_829A7348:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r31,r11,-392
	r31.s64 = r11.s64 + -392;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_829A7390:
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
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_829B6398) {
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
	// bne cr6,0x829b6424
	if (!cr6.eq) goto loc_829B6424;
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
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(r30.s32, 2, xer);
	// bne cr6,0x829b6424
	if (!cr6.eq) goto loc_829B6424;
	// li r3,296
	ctx.r3.s64 = 296;
	// bl 0x830b49f0
	sub_830B49F0(ctx, base);
loc_829B6424:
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_829C6740) {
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
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a6b170
	sub_82A6B170(ctx, base);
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

DEFINE_REX_FUNC(sub_829CB1D0) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,-1
	ctx.r4.s64 = -1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824b3310
	sub_824B3310(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// li r31,0
	r31.s64 = 0;
	// ble 0x829cb25c
	if (!cr0.gt) goto loc_829CB25C;
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
loc_829CB20C:
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// stw r31,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x827d7d90
	sub_827D7D90(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x829cb250
	if (cr0.eq) goto loc_829CB250;
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// stw r31,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r31.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r11,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a4e4c8
	sub_82A4E4C8(ctx, base);
loc_829CB250:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// blt cr6,0x829cb20c
	if (cr6.lt) goto loc_829CB20C;
loc_829CB25C:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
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

DEFINE_REX_FUNC(sub_829E0AD0) {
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
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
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
	// bne cr6,0x829e0cfc
	if (!cr6.eq) goto loc_829E0CFC;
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
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(r30.u32, 1, xer);
	// blt cr6,0x829e0b88
	if (cr6.lt) goto loc_829E0B88;
	// bne cr6,0x829e0cfc
	if (!cr6.eq) goto loc_829E0CFC;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,-29460
	ctx.r4.s64 = r11.s64 + -29460;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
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
	// b 0x829e0cfc
	goto loc_829E0CFC;
loc_829E0B88:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r29,r11,-5312
	r29.s64 = r11.s64 + -5312;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,256
	ctx.r4.s64 = 256;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,258
	ctx.r4.s64 = 258;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,257
	ctx.r4.s64 = 257;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// beq cr6,0x829e0c2c
	if (cr6.eq) goto loc_829E0C2C;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r4,4
	ctx.r4.s64 = 262144;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,47856
	ctx.r4.u64 = ctx.r4.u64 | 47856;
	// bl 0x824a75a8
	sub_824A75A8(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r4,4
	ctx.r4.s64 = 262144;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,47866
	ctx.r4.u64 = ctx.r4.u64 | 47866;
	// bl 0x824a75a8
	sub_824A75A8(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r4,4
	ctx.r4.s64 = 262144;
	// ori r4,r4,47867
	ctx.r4.u64 = ctx.r4.u64 | 47867;
	// b 0x829e0ca8
	goto loc_829E0CA8;
loc_829E0C2C:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x829e0c6c
	if (cr6.eq) goto loc_829E0C6C;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r4,4
	ctx.r4.s64 = 262144;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,47857
	ctx.r4.u64 = ctx.r4.u64 | 47857;
	// bl 0x824a75a8
	sub_824A75A8(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r4,4
	ctx.r4.s64 = 262144;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,47876
	ctx.r4.u64 = ctx.r4.u64 | 47876;
	// bl 0x824a75a8
	sub_824A75A8(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r4,4
	ctx.r4.s64 = 262144;
	// ori r4,r4,47877
	ctx.r4.u64 = ctx.r4.u64 | 47877;
	// b 0x829e0ca8
	goto loc_829E0CA8;
loc_829E0C6C:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x829e0cb0
	if (cr6.eq) goto loc_829E0CB0;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r4,4
	ctx.r4.s64 = 262144;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,47858
	ctx.r4.u64 = ctx.r4.u64 | 47858;
	// bl 0x824a75a8
	sub_824A75A8(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r4,4
	ctx.r4.s64 = 262144;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,47886
	ctx.r4.u64 = ctx.r4.u64 | 47886;
	// bl 0x824a75a8
	sub_824A75A8(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r4,4
	ctx.r4.s64 = 262144;
	// ori r4,r4,47887
	ctx.r4.u64 = ctx.r4.u64 | 47887;
loc_829E0CA8:
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x824a75a8
	sub_824A75A8(ctx, base);
loc_829E0CB0:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-29460
	ctx.r4.s64 = r11.s64 + -29460;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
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
	// li r4,1147
	ctx.r4.s64 = 1147;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a11918
	sub_82A11918(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x82a25cb8
	sub_82A25CB8(ctx, base);
loc_829E0CFC:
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
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_829F08A8) {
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
	// stwu r1,-512(r1)
	ea = -512 + ctx.r1.u32;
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
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x824a3f68
	sub_824A3F68(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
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
	// bl 0x82a6b170
	sub_82A6B170(ctx, base);
	// cmpwi cr6,r28,27
	cr6.compare<int32_t>(r28.s32, 27, xer);
	// bne cr6,0x829f0adc
	if (!cr6.eq) goto loc_829F0ADC;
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
	// blt cr6,0x829f0a68
	if (cr6.lt) goto loc_829F0A68;
	// beq cr6,0x829f0a3c
	if (cr6.eq) goto loc_829F0A3C;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(r30.u32, 3, xer);
	// blt cr6,0x829f09e0
	if (cr6.lt) goto loc_829F09E0;
	// beq cr6,0x829f09a4
	if (cr6.eq) goto loc_829F09A4;
	// cmplwi cr6,r30,5
	cr6.compare<uint32_t>(r30.u32, 5, xer);
	// bge cr6,0x829f0adc
	if (!cr6.lt) goto loc_829F0ADC;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,11264
	ctx.r4.s64 = r11.s64 + 11264;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,400
	ctx.r5.s64 = ctx.r1.s64 + 400;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a5fff8
	sub_82A5FFF8(ctx, base);
	// b 0x829f0adc
	goto loc_829F0ADC;
loc_829F09A4:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,11264
	ctx.r4.s64 = r11.s64 + 11264;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824a5d98
	sub_824A5D98(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,10006
	ctx.r3.s64 = 10006;
	// bl 0x82a5f6b0
	sub_82A5F6B0(ctx, base);
	// b 0x829f0adc
	goto loc_829F0ADC;
loc_829F09E0:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,11264
	ctx.r4.s64 = r11.s64 + 11264;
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
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-5404
	ctx.r4.s64 = r11.s64 + -5404;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a2db80
	sub_82A2DB80(ctx, base);
	// b 0x829f0adc
	goto loc_829F0ADC;
loc_829F0A3C:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,11264
	ctx.r4.s64 = r11.s64 + 11264;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// b 0x829f0adc
	goto loc_829F0ADC;
loc_829F0A68:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,11212
	ctx.r4.s64 = r11.s64 + 11212;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r31,r11,-5472
	r31.s64 = r11.s64 + -5472;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x829f0adc
	if (cr0.eq) goto loc_829F0ADC;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_829F0ADC:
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
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,512
	ctx.r1.s64 = ctx.r1.s64 + 512;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_829F9AE8) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stwu r1,-1360(r1)
	ea = -1360 + ctx.r1.u32;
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
	// bne cr6,0x829fa204
	if (!cr6.eq) goto loc_829FA204;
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
	// cmplwi cr6,r30,22
	cr6.compare<uint32_t>(r30.u32, 22, xer);
	// bgt cr6,0x829fa204
	if (cr6.gt) goto loc_829FA204;
	// lis r12,-32247
	r12.s64 = -2113339392;
	// rlwinm r0,r30,1,0,30
	r0.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,20312
	r12.s64 = r12.s64 + 20312;
	// lhzx r0,r12,r0
	r0.u64 = REX_LOAD_U16(r12.u32 + r0.u32);
	// lis r12,-32096
	r12.s64 = -2103443456;
	// addi r12,r12,-25720
	r12.s64 = r12.s64 + -25720;
	// nop 
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (r30.u32) {
	case 0:
		goto loc_829F9B88;
	case 1:
		goto loc_829FA204;
	case 2:
		goto loc_829F9BC8;
	case 3:
		goto loc_829F9DE0;
	case 4:
		goto loc_829FA204;
	case 5:
		goto loc_829F9BB0;
	case 6:
		goto loc_829F9E24;
	case 7:
		goto loc_829FA204;
	case 8:
		goto loc_829FA204;
	case 9:
		goto loc_829FA100;
	case 10:
		goto loc_829FA204;
	case 11:
		goto loc_829FA204;
	case 12:
		goto loc_829FA204;
	case 13:
		goto loc_829FA204;
	case 14:
		goto loc_829FA204;
	case 15:
		goto loc_829F9EF0;
	case 16:
		goto loc_829FA178;
	case 17:
		goto loc_829F9F44;
	case 18:
		goto loc_829F9C2C;
	case 19:
		goto loc_829FA204;
	case 20:
		goto loc_829FA1A0;
	case 21:
		goto loc_829FA204;
	case 22:
		goto loc_829FA0EC;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_829F9B88:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// addi r4,r11,-7368
	ctx.r4.s64 = r11.s64 + -7368;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
loc_829F9BA0:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// b 0x829fa204
	goto loc_829FA204;
loc_829F9BB0:
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// b 0x829f9ba0
	goto loc_829F9BA0;
loc_829F9BC8:
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,10172
	ctx.r4.s64 = r11.s64 + 10172;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// addi r4,r11,20780
	ctx.r4.s64 = r11.s64 + 20780;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,848
	ctx.r5.s64 = ctx.r1.s64 + 848;
loc_829F9C18:
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a5fff8
	sub_82A5FFF8(ctx, base);
	// b 0x829fa204
	goto loc_829FA204;
loc_829F9C2C:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// addi r4,r11,11728
	ctx.r4.s64 = r11.s64 + 11728;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// stw r3,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r3.u32);
	// bl 0x829f98b8
	sub_829F98B8(ctx, base);
	// li r28,-1
	r28.s64 = -1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x824b3310
	sub_824B3310(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// li r30,1
	r30.s64 = 1;
	// li r31,0
	r31.s64 = 0;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x829f9d68
	if (!cr0.gt) goto loc_829F9D68;
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// stw r11,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r29,r11,20728
	r29.s64 = r11.s64 + 20728;
loc_829F9C98:
	// stw r31,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r31.u32);
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x827d7d90
	sub_827D7D90(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x829f9d54
	if (cr0.eq) goto loc_829F9D54;
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// stw r31,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r31.u32);
	// stw r28,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r28.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r11,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r11.u32);
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x827d7d90
	sub_827D7D90(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x829f9d54
	if (cr0.eq) goto loc_829F9D54;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,1168
	ctx.r3.s64 = ctx.r1.s64 + 1168;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// addi r4,r1,1168
	ctx.r4.s64 = ctx.r1.s64 + 1168;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x82a58988
	sub_82A58988(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
loc_829F9D54:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(r31.s32, ctx.r3.s32, xer);
	// blt cr6,0x829f9c98
	if (cr6.lt) goto loc_829F9C98;
loc_829F9D68:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// addi r4,r11,20676
	ctx.r4.s64 = r11.s64 + 20676;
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
	// addi r4,r1,912
	ctx.r4.s64 = ctx.r1.s64 + 912;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82a58988
	sub_82A58988(ctx, base);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
loc_829F9DD8:
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// b 0x829fa204
	goto loc_829FA204;
loc_829F9DE0:
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,10380
	ctx.r4.s64 = r11.s64 + 10380;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,656
	ctx.r4.s64 = ctx.r1.s64 + 656;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,976
	ctx.r5.s64 = ctx.r1.s64 + 976;
	// b 0x829f9c18
	goto loc_829F9C18;
loc_829F9E24:
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,10172
	ctx.r4.s64 = r11.s64 + 10172;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,720
	ctx.r4.s64 = ctx.r1.s64 + 720;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,20632
	ctx.r4.s64 = r11.s64 + 20632;
	// addi r3,r1,1232
	ctx.r3.s64 = ctx.r1.s64 + 1232;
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
	// addi r4,r1,1232
	ctx.r4.s64 = ctx.r1.s64 + 1232;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a58988
	sub_82A58988(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// addi r4,r11,11264
	ctx.r4.s64 = r11.s64 + 11264;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x824b3310
	sub_824B3310(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// li r31,0
	r31.s64 = 0;
	// ble 0x829f9ee8
	if (!cr0.gt) goto loc_829F9EE8;
	// addi r11,r1,144
	r11.s64 = ctx.r1.s64 + 144;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_829F9EC8:
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a12010
	sub_82A12010(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// blt cr6,0x829f9ec8
	if (cr6.lt) goto loc_829F9EC8;
loc_829F9EE8:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// b 0x829f9dd8
	goto loc_829F9DD8;
loc_829F9EF0:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,10380
	ctx.r4.s64 = r11.s64 + 10380;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,20592
	ctx.r4.s64 = r11.s64 + 20592;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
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
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a58988
	sub_82A58988(ctx, base);
	// bl 0x824ad9f0
	sub_824AD9F0(ctx, base);
	// b 0x829fa204
	goto loc_829FA204;
loc_829F9F44:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// addi r31,r11,11264
	r31.s64 = r11.s64 + 11264;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// addi r4,r11,10172
	ctx.r4.s64 = r11.s64 + 10172;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// addi r4,r1,560
	ctx.r4.s64 = ctx.r1.s64 + 560;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,20532
	ctx.r4.s64 = r11.s64 + 20532;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r5,r1,624
	ctx.r5.s64 = ctx.r1.s64 + 624;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82a5fff8
	sub_82A5FFF8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// addi r4,r11,20492
	ctx.r4.s64 = r11.s64 + 20492;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// addi r4,r11,19908
	ctx.r4.s64 = r11.s64 + 19908;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82a0ed70
	sub_82A0ED70(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// addi r4,r11,19960
	ctx.r4.s64 = r11.s64 + 19960;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82a0ed70
	sub_82A0ED70(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// addi r4,r11,11192
	ctx.r4.s64 = r11.s64 + 11192;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// addi r4,r11,20268
	ctx.r4.s64 = r11.s64 + 20268;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x82a65e20
	sub_82A65E20(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,20017
	ctx.r3.s64 = 20017;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
	// addi r4,r11,16304
	ctx.r4.s64 = r11.s64 + 16304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// addi r4,r1,1008
	ctx.r4.s64 = ctx.r1.s64 + 1008;
	// li r5,0
	ctx.r5.s64 = 0;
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
	// b 0x829fa204
	goto loc_829FA204;
loc_829FA0EC:
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,20024
	ctx.r3.s64 = 20024;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
	// b 0x829fa204
	goto loc_829FA204;
loc_829FA100:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,13252
	ctx.r4.s64 = r11.s64 + 13252;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,-27796
	ctx.r4.s64 = r11.s64 + -27796;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r1,1264
	ctx.r3.s64 = ctx.r1.s64 + 1264;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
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
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r4,30
	ctx.r4.s64 = 30;
	// bl 0x824ac698
	sub_824AC698(ctx, base);
	// li r4,105
	ctx.r4.s64 = 105;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824ac628
	sub_824AC628(ctx, base);
	// b 0x829fa204
	goto loc_829FA204;
loc_829FA178:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,1072
	ctx.r3.s64 = ctx.r1.s64 + 1072;
	// addi r4,r11,20444
	ctx.r4.s64 = r11.s64 + 20444;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r4,-1
	ctx.r4.s64 = -1;
	// addi r3,r1,1072
	ctx.r3.s64 = ctx.r1.s64 + 1072;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a2f880
	sub_82A2F880(ctx, base);
	// b 0x829fa204
	goto loc_829FA204;
loc_829FA1A0:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,50006
	ctx.r3.u64 = ctx.r3.u64 | 50006;
	// bl 0x824a3be0
	sub_824A3BE0(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,11080
	ctx.r4.s64 = r11.s64 + 11080;
	// addi r3,r1,1136
	ctx.r3.s64 = ctx.r1.s64 + 1136;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1136
	ctx.r3.s64 = ctx.r1.s64 + 1136;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x829fa204
	if (cr0.eq) goto loc_829FA204;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r6,r1,1200
	ctx.r6.s64 = ctx.r1.s64 + 1200;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824a3a28
	sub_824A3A28(ctx, base);
loc_829FA204:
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
	// addi r1,r1,1360
	ctx.r1.s64 = ctx.r1.s64 + 1360;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82A4F7D8) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82a13678
	sub_82A13678(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x82a4db98
	sub_82A4DB98(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,-4188
	ctx.r4.s64 = r11.s64 + -4188;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a0258
	sub_824A0258(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// ld r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U64(r11.u32 + 0);
	// rldicr r5,r10,32,63
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// bl 0x824a0340
	sub_824A0340(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82A598F8) {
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
	// stwu r1,-416(r1)
	ea = -416 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// mr r26,r8
	r26.u64 = ctx.r8.u64;
	// mr r25,r9
	r25.u64 = ctx.r9.u64;
	// bl 0x824b3ae0
	sub_824B3AE0(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// bl 0x824a5f78
	sub_824A5F78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// bl 0x824ae5b0
	sub_824AE5B0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a5996c
	if (!cr6.eq) goto loc_82A5996C;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824ad9b8
	sub_824AD9B8(ctx, base);
	// li r4,16
	ctx.r4.s64 = 16;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x82a451a8
	sub_82A451A8(ctx, base);
	// b 0x82a59a5c
	goto loc_82A59A5C;
loc_82A5996C:
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x82a59984
	if (cr6.eq) goto loc_82A59984;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a599b8
	goto loc_82A599B8;
loc_82A59984:
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82a59998
	if (cr6.lt) goto loc_82A59998;
	// lwz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4);
	// b 0x82a5999c
	goto loc_82A5999C;
loc_82A59998:
	// addi r5,r31,4
	ctx.r5.s64 = r31.s64 + 4;
loc_82A5999C:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a599b0
	if (!cr6.lt) goto loc_82A599B0;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_82A599B0:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
loc_82A599B8:
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// beq 0x82a599ec
	if (cr0.eq) goto loc_82A599EC;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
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
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82a58988
	sub_82A58988(ctx, base);
	// b 0x82a59a5c
	goto loc_82A59A5C;
loc_82A599EC:
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,208
	ctx.r8.s64 = ctx.r1.s64 + 208;
	// addi r7,r1,144
	ctx.r7.s64 = ctx.r1.s64 + 144;
	// addi r6,r1,272
	ctx.r6.s64 = ctx.r1.s64 + 272;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82a21390
	sub_82A21390(ctx, base);
loc_82A59A5C:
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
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
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82A73EF0) {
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
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// bl 0x824adfb8
	sub_824ADFB8(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82a74030
	if (cr6.eq) goto loc_82A74030;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824adfb8
	sub_824ADFB8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82a74030
	if (cr6.eq) goto loc_82A74030;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a83f0
	sub_824A83F0(ctx, base);
	// lis r4,28157
	ctx.r4.s64 = 1845297152;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// ori r4,r4,7086
	ctx.r4.u64 = ctx.r4.u64 | 7086;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x824b7810
	sub_824B7810(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// beq 0x82a73f88
	if (cr0.eq) goto loc_82A73F88;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r4,15
	ctx.r4.s64 = 15;
	// lfs f31,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a24d30
	sub_82A24D30(ctx, base);
	// li r4,19
	ctx.r4.s64 = 19;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a24d30
	sub_82A24D30(ctx, base);
	// li r5,7
	ctx.r5.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x82a0e668
	sub_82A0E668(ctx, base);
	// b 0x82a74030
	goto loc_82A74030;
loc_82A73F88:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,19
	ctx.r4.s64 = 19;
	// bl 0x824a70a8
	sub_824A70A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bge cr6,0x82a73fc4
	if (!cr6.lt) goto loc_82A73FC4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a6fe0
	sub_824A6FE0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a73fc4
	if (!cr0.eq) goto loc_82A73FC4;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a73890
	sub_82A73890(ctx, base);
loc_82A73FC4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0c490
	sub_82A0C490(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,23604
	ctx.r4.s64 = r11.s64 + 23604;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0e330
	sub_82A0E330(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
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
loc_82A74030:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82A8D9A8) {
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
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r29,r11,-23416
	r29.s64 = r11.s64 + -23416;
	// li r28,0
	r28.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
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
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// addi r31,r11,21744
	r31.s64 = r11.s64 + 21744;
	// addi r30,r10,13208
	r30.s64 = ctx.r10.s64 + 13208;
	// bne cr6,0x82a8da98
	if (!cr6.eq) goto loc_82A8DA98;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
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
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a8da98
	if (!cr0.eq) goto loc_82A8DA98;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,13
	ctx.r4.s64 = 13;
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
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-30924
	ctx.r4.s64 = r11.s64 + -30924;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,-1
	ctx.r5.s64 = -1;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a8ce20
	sub_82A8CE20(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// li r28,1
	r28.s64 = 1;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_82A8DA98:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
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
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bne 0x82a8dbf4
	if (!cr0.eq) goto loc_82A8DBF4;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-31024
	ctx.r4.s64 = r11.s64 + -31024;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,1612
	ctx.r4.s64 = r11.s64 + 1612;
	// bl 0x82252218
	sub_82252218(ctx, base);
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
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,10312
	ctx.r4.s64 = r11.s64 + 10312;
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r30,r11,21216
	r30.s64 = r11.s64 + 21216;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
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
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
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
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-31096
	ctx.r4.s64 = r11.s64 + -31096;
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
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// li r28,1
	r28.s64 = 1;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r4,r11,-31156
	ctx.r4.s64 = r11.s64 + -31156;
	// b 0x82a8de64
	goto loc_82A8DE64;
loc_82A8DBF4:
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a8dd98
	if (!cr0.eq) goto loc_82A8DD98;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,256
	ctx.r4.s64 = 256;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a8dd98
	if (cr0.eq) goto loc_82A8DD98;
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
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-31256
	ctx.r4.s64 = r11.s64 + -31256;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,1612
	ctx.r4.s64 = r11.s64 + 1612;
	// bl 0x82252218
	sub_82252218(ctx, base);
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
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a8dd04
	if (!cr0.eq) goto loc_82A8DD04;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r30,r11,13080
	r30.s64 = r11.s64 + 13080;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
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
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_82A8DD04:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,21216
	ctx.r4.s64 = r11.s64 + 21216;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r30,r11,-17632
	r30.s64 = r11.s64 + -17632;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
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
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// li r28,1
	r28.s64 = 1;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r4,r11,-31320
	ctx.r4.s64 = r11.s64 + -31320;
	// b 0x82a8de64
	goto loc_82A8DE64;
loc_82A8DD98:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a8de80
	if (!cr0.eq) goto loc_82A8DE80;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,257
	ctx.r4.s64 = 257;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a8de80
	if (cr0.eq) goto loc_82A8DE80;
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
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-31424
	ctx.r4.s64 = r11.s64 + -31424;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,1612
	ctx.r4.s64 = r11.s64 + 1612;
	// bl 0x82252218
	sub_82252218(ctx, base);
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
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// li r28,1
	r28.s64 = 1;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r4,r11,-31484
	ctx.r4.s64 = r11.s64 + -31484;
loc_82A8DE64:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// li r5,-1
	ctx.r5.s64 = -1;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a8ce20
	sub_82A8CE20(ctx, base);
loc_82A8DE80:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82ABB0F8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister f0{};
	PPCRegister temp{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82abb108
	if (!cr6.eq) goto loc_82ABB108;
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_82ABB108:
	// lfs f0,52(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 52);
	f0.f64 = double(temp.f32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stfs f0,0(r4)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82ABC450) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82abbd88
	sub_82ABBD88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82abc48c
	if (!cr0.eq) goto loc_82ABC48C;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82ABC48C:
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

DEFINE_REX_FUNC(sub_82AC0430) {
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
	// bl 0x82a95b48
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r10,40(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// lfs f0,24(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 24);
	f0.f64 = double(temp.f32);
	// lwz r3,56(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 56);
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// rlwinm r10,r10,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// stfs f0,32(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 32, temp.u32);
	// stw r10,40(r31)
	REX_STORE_U32(r31.u32 + 40, ctx.r10.u32);
	// rlwinm r30,r11,0,26,27
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x30;
	// bl 0x82ab7c78
	sub_82AB7C78(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82ac0e14
	if (!cr0.eq) goto loc_82AC0E14;
	// cmplwi cr6,r30,16
	cr6.compare<uint32_t>(r30.u32, 16, xer);
	// bne cr6,0x82ac0628
	if (!cr6.eq) goto loc_82AC0628;
	// lis r29,-31963
	r29.s64 = -2094727168;
	// lwz r11,23008(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 23008);
	// lwz r11,164(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 164);
	// rlwinm. r11,r11,0,28,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82ac04a8
	if (!cr0.eq) goto loc_82AC04A8;
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// lwz r11,136(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 136);
	// rlwinm. r11,r11,0,5,5
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ac0dfc
	if (cr0.eq) goto loc_82AC0DFC;
loc_82AC04A8:
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,136(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 136);
	// rlwinm r10,r10,0,6,4
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFBFFFFFF;
	// stw r10,136(r11)
	REX_STORE_U32(r11.u32 + 136, ctx.r10.u32);
	// lwz r3,23008(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 23008);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 136);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ac0e18
	if (!cr0.eq) goto loc_82AC0E18;
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// lwz r10,76(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 76);
	// rlwinm. r10,r10,0,13,13
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ac051c
	if (cr0.eq) goto loc_82AC051C;
	// lfs f0,188(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 188);
	f0.f64 = double(temp.f32);
	// fmuls f0,f0,f0
	f0.f64 = double(float(f0.f64 * f0.f64));
	// lfs f13,184(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 184);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,192(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 192);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f0,f13,f13,f0
	f0.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, f0.f64)));
	// fmadds f0,f12,f12,f0
	f0.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, f0.f64)));
	// fsqrts f0,f0
	f0.f64 = double(float(sqrt(f0.f64)));
loc_82AC0514:
	// stfs f0,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 24, temp.u32);
	// b 0x82ac0610
	goto loc_82AC0610;
loc_82AC051C:
	// lwz r3,23008(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 23008);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,128(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 128);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ac0e18
	if (!cr0.eq) goto loc_82AC0E18;
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// lfs f0,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	f0.f64 = double(temp.f32);
	// lfs f13,120(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f13.f64 = double(temp.f32);
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lfs f12,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f12.f64 = double(temp.f32);
	// li r30,1
	r30.s64 = 1;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// lfs f11,188(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 188);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f0,f0,f11
	f0.f64 = double(float(f0.f64 - ctx.f11.f64));
	// lfs f11,192(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 192);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// lfs f11,184(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 184);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// fmuls f0,f0,f0
	f0.f64 = double(float(f0.f64 * f0.f64));
	// fmadds f0,f13,f13,f0
	f0.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, f0.f64)));
	// fmadds f0,f12,f12,f0
	f0.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, f0.f64)));
	// fsqrts f0,f0
	f0.f64 = double(float(sqrt(f0.f64)));
	// stfs f0,24(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 24, temp.u32);
	// ble cr6,0x82ac0610
	if (!cr6.gt) goto loc_82AC0610;
loc_82AC0588:
	// lwz r3,23008(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 23008);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 136);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ac0e18
	if (!cr0.eq) goto loc_82AC0E18;
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// lfs f0,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	f0.f64 = double(temp.f32);
	// lfs f13,120(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,24(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 24);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,188(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 188);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f0,f0,f10
	f0.f64 = double(float(f0.f64 - ctx.f10.f64));
	// lfs f10,192(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 192);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// lfs f10,184(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 184);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f12,f12,f10
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// fmuls f0,f0,f0
	f0.f64 = double(float(f0.f64 * f0.f64));
	// fmadds f0,f13,f13,f0
	f0.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, f0.f64)));
	// fmadds f0,f12,f12,f0
	f0.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, f0.f64)));
	// fsqrts f0,f0
	f0.f64 = double(float(sqrt(f0.f64)));
	// fcmpu cr6,f0,f11
	cr6.compare(f0.f64, ctx.f11.f64);
	// bge cr6,0x82ac0600
	if (!cr6.lt) goto loc_82AC0600;
	// stfs f0,24(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 24, temp.u32);
loc_82AC0600:
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, xer);
	// blt cr6,0x82ac0588
	if (cr6.lt) goto loc_82AC0588;
loc_82AC0610:
	// lfs f1,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 24);
	ctx.f1.f64 = double(temp.f32);
loc_82AC0614:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82abf600
	sub_82ABF600(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ac0dfc
	if (cr0.eq) goto loc_82AC0DFC;
	// b 0x82ac0e18
	goto loc_82AC0E18;
loc_82AC0628:
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(r30.u32, 32, xer);
	// bne cr6,0x82ac09dc
	if (!cr6.eq) goto loc_82AC09DC;
	// lis r29,-31963
	r29.s64 = -2094727168;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r3,23008(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 23008);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,128(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 128);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ac0e18
	if (!cr0.eq) goto loc_82AC0E18;
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// lis r28,-32256
	r28.s64 = -2113929216;
	// lis r27,-32256
	r27.s64 = -2113929216;
	// lwz r10,76(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 76);
	// rlwinm. r10,r10,0,13,13
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ac06d0
	if (cr0.eq) goto loc_82AC06D0;
	// lfs f13,3840(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,120(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmr f12,f13
	ctx.f12.f64 = ctx.f13.f64;
	// lfs f0,3844(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 3844);
	f0.f64 = double(temp.f32);
	// fmr f8,f13
	ctx.f8.f64 = ctx.f13.f64;
	// stfs f0,116(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmr f9,f0
	ctx.f9.f64 = f0.f64;
	// stfs f0,112(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lwz r10,184(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 184);
	// stw r10,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// fmr f10,f0
	ctx.f10.f64 = f0.f64;
	// lwz r10,188(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 188);
	// lfs f29,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f29.f64 = double(temp.f32);
	// stw r10,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// fmr f7,f0
	ctx.f7.f64 = f0.f64;
	// lwz r11,192(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 192);
	// lfs f30,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	f30.f64 = double(temp.f32);
	// stw r11,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r11.u32);
	// fmuls f11,f30,f30
	ctx.f11.f64 = double(float(f30.f64 * f30.f64));
	// lfs f31,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	f31.f64 = double(temp.f32);
	// fmr f6,f0
	ctx.f6.f64 = f0.f64;
	// fmadds f11,f31,f31,f11
	ctx.f11.f64 = double(float(std::fma(f31.f64, f31.f64, ctx.f11.f64)));
	// fmadds f11,f29,f29,f11
	ctx.f11.f64 = double(float(std::fma(f29.f64, f29.f64, ctx.f11.f64)));
	// fsqrts f28,f11
	f28.f64 = double(float(sqrt(ctx.f11.f64)));
	// b 0x82ac0864
	goto loc_82AC0864;
loc_82AC06D0:
	// lwz r3,23008(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 23008);
	// addi r8,r1,144
	ctx.r8.s64 = ctx.r1.s64 + 144;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 136);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ac0e18
	if (!cr0.eq) goto loc_82AC0E18;
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// lfs f0,132(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	f0.f64 = double(temp.f32);
	// lfs f13,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f13.f64 = double(temp.f32);
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lfs f12,128(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f12.f64 = double(temp.f32);
	// li r30,1
	r30.s64 = 1;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// lfs f11,188(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 188);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f30,f11,f0
	f30.f64 = double(float(ctx.f11.f64 - f0.f64));
	// lfs f0,192(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 192);
	f0.f64 = double(temp.f32);
	// fsubs f31,f0,f13
	f31.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f0,184(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 184);
	f0.f64 = double(temp.f32);
	// fsubs f29,f0,f12
	f29.f64 = double(float(f0.f64 - ctx.f12.f64));
	// fmuls f0,f30,f30
	f0.f64 = double(float(f30.f64 * f30.f64));
	// fmadds f0,f31,f31,f0
	f0.f64 = double(float(std::fma(f31.f64, f31.f64, f0.f64)));
	// fmadds f0,f29,f29,f0
	f0.f64 = double(float(std::fma(f29.f64, f29.f64, f0.f64)));
	// fsqrts f28,f0
	f28.f64 = double(float(sqrt(f0.f64)));
	// ble cr6,0x82ac082c
	if (!cr6.gt) goto loc_82AC082C;
loc_82AC0748:
	// lwz r3,23008(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 23008);
	// addi r8,r1,192
	ctx.r8.s64 = ctx.r1.s64 + 192;
	// addi r7,r1,176
	ctx.r7.s64 = ctx.r1.s64 + 176;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 136);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ac0e18
	if (!cr0.eq) goto loc_82AC0E18;
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// lfs f0,132(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	f0.f64 = double(temp.f32);
	// lfs f13,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,128(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,188(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 188);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f0,f11,f0
	f0.f64 = double(float(ctx.f11.f64 - f0.f64));
	// lfs f11,192(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 192);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,164(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// fsubs f13,f11,f13
	ctx.f13.f64 = double(float(ctx.f11.f64 - ctx.f13.f64));
	// lfs f11,184(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 184);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f12,f11,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// stfs f13,168(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stfs f12,160(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fmuls f0,f0,f0
	f0.f64 = double(float(f0.f64 * f0.f64));
	// fmadds f0,f13,f13,f0
	f0.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, f0.f64)));
	// fmadds f0,f12,f12,f0
	f0.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, f0.f64)));
	// fsqrts f0,f0
	f0.f64 = double(float(sqrt(f0.f64)));
	// fcmpu cr6,f0,f28
	cr6.compare(f0.f64, f28.f64);
	// bge cr6,0x82ac081c
	if (!cr6.lt) goto loc_82AC081C;
	// lwz r11,160(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 160);
	// fmr f28,f0
	f28.f64 = f0.f64;
	// lwz r10,164(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r9,168(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 168);
	// lwz r8,176(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 176);
	// lwz r7,180(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// stw r11,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// lwz r11,184(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 184);
	// lwz r6,192(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 192);
	// lwz r5,196(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r4,200(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 200);
	// stw r10,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// lfs f30,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	f30.f64 = double(temp.f32);
	// stw r9,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// lfs f31,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	f31.f64 = double(temp.f32);
	// stw r8,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r8.u32);
	// stw r7,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r7.u32);
	// stw r11,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r11.u32);
	// stw r6,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, ctx.r6.u32);
	// stw r5,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, ctx.r5.u32);
	// stw r4,152(r1)
	REX_STORE_U32(ctx.r1.u32 + 152, ctx.r4.u32);
	// lfs f29,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f29.f64 = double(temp.f32);
loc_82AC081C:
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, xer);
	// blt cr6,0x82ac0748
	if (cr6.lt) goto loc_82AC0748;
loc_82AC082C:
	// lfs f11,148(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f11.f64 = double(temp.f32);
	// lfs f12,120(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f12.f64 = double(temp.f32);
	// lfs f8,152(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f6,f11,f12
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// lfs f10,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f10.f64 = double(temp.f32);
	// lfs f7,144(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f5,f8,f10
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f10.f64));
	// lfs f9,116(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f4,f7,f9
	ctx.f4.f64 = double(float(ctx.f7.f64 * ctx.f9.f64));
	// lfs f13,3840(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,3844(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 3844);
	f0.f64 = double(temp.f32);
	// fmsubs f8,f8,f9,f6
	ctx.f8.f64 = double(float(std::fma(ctx.f8.f64, ctx.f9.f64, -ctx.f6.f64)));
	// fmsubs f7,f7,f12,f5
	ctx.f7.f64 = double(float(std::fma(ctx.f7.f64, ctx.f12.f64, -ctx.f5.f64)));
	// fmsubs f6,f11,f10,f4
	ctx.f6.f64 = double(float(std::fma(ctx.f11.f64, ctx.f10.f64, -ctx.f4.f64)));
loc_82AC0864:
	// lwz r11,23008(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 23008);
	// lwz r11,172(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 172);
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ac087c
	if (cr0.eq) goto loc_82AC087C;
	// fneg f12,f12
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// fneg f31,f31
	f31.u64 = f31.u64 ^ 0x8000000000000000;
loc_82AC087C:
	// fcmpu cr6,f28,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(f28.f64, f0.f64);
	// bgt cr6,0x82ac0890
	if (cr6.gt) goto loc_82AC0890;
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
	// fmr f11,f0
	ctx.f11.f64 = f0.f64;
	// b 0x82ac08a0
	goto loc_82AC08A0;
loc_82AC0890:
	// fdivs f0,f13,f28
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f13.f64 / f28.f64));
	// fmuls f13,f0,f29
	ctx.f13.f64 = double(float(f0.f64 * f29.f64));
	// fmuls f11,f0,f30
	ctx.f11.f64 = double(float(f0.f64 * f30.f64));
	// fmuls f0,f0,f31
	f0.f64 = double(float(f0.f64 * f31.f64));
loc_82AC08A0:
	// fmuls f7,f11,f7
	ctx.fpscr.disableFlushMode();
	ctx.f7.f64 = double(float(ctx.f11.f64 * ctx.f7.f64));
	// lis r11,-32255
	r11.s64 = -2113863680;
	// fmuls f9,f11,f9
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// lfs f11,-32348(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -32348);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f7,f0,f6,f7
	ctx.f7.f64 = double(float(std::fma(f0.f64, ctx.f6.f64, ctx.f7.f64)));
	// fmadds f0,f0,f12,f9
	f0.f64 = double(float(std::fma(f0.f64, ctx.f12.f64, ctx.f9.f64)));
	// fmadds f12,f13,f8,f7
	ctx.f12.f64 = double(float(std::fma(ctx.f13.f64, ctx.f8.f64, ctx.f7.f64)));
	// fmadds f0,f13,f10,f0
	f0.f64 = double(float(std::fma(ctx.f13.f64, ctx.f10.f64, f0.f64)));
	// fmuls f13,f12,f11
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// fmuls f0,f0,f11
	f0.f64 = double(float(f0.f64 * ctx.f11.f64));
	// fctiwz f13,f13
	ctx.f13.s64 = rex::ppc::fctiwz(ctx.f13.f64);
	// stfd f13,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.f13.u64);
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f0,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, f0.u64);
	// lwz r11,92(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// lwz r10,100(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// bne cr6,0x82ac08f8
	if (!cr6.eq) goto loc_82AC08F8;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82ac08f8
	if (!cr6.eq) goto loc_82AC08F8;
	// li r11,0
	r11.s64 = 0;
	// b 0x82ac09a4
	goto loc_82AC09A4;
loc_82AC08F8:
	// rlwinm r9,r10,10,0,21
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 10) & 0xFFFFFC00;
	// rlwinm. r11,r11,10,0,21
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 10) & 0xFFFFFC00;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// srawi r10,r9,31
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r9.s32 >> 31;
	// xor r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 ^ ctx.r10.u64;
	// subf r10,r10,r8
	ctx.r10.u64 = ctx.r8.u64 - ctx.r10.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// blt 0x82ac0944
	if (cr0.lt) goto loc_82AC0944;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + r11.u64;
	// subf r10,r10,r11
	ctx.r10.u64 = r11.u64 - ctx.r10.u64;
	// srawi r8,r8,10
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3FF) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 10;
	// rotlwi r11,r10,1
	r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// divw r10,r10,r8
	ctx.r10.u64 = uint32_t((ctx.r8.s32 && !(ctx.r10.s32 == INT32_MIN && ctx.r8.s32 == -1)) ? ctx.r10.s32 / ctx.r8.s32 : 0);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// mulli r10,r10,804
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(804));
	// andc r11,r8,r11
	r11.u64 = ctx.r8.u64 & ~r11.u64;
	// srawi r10,r10,10
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3FF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 10;
	// twlgei r11,-1
	if (r11.s32 == -1 || r11.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// subfic r11,r10,804
	xer.ca = ctx.r10.u32 <= 804;
	r11.u64 = static_cast<uint64_t>(804) - ctx.r10.u64;
	// b 0x82ac0970
	goto loc_82AC0970;
loc_82AC0944:
	// subf r8,r11,r10
	ctx.r8.u64 = ctx.r10.u64 - r11.u64;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// srawi r8,r8,10
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3FF) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 10;
	// rotlwi r11,r10,1
	r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// divw r10,r10,r8
	ctx.r10.u64 = uint32_t((ctx.r8.s32 && !(ctx.r10.s32 == INT32_MIN && ctx.r8.s32 == -1)) ? ctx.r10.s32 / ctx.r8.s32 : 0);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// mulli r10,r10,804
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(804));
	// andc r11,r8,r11
	r11.u64 = ctx.r8.u64 & ~r11.u64;
	// srawi r10,r10,10
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3FF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 10;
	// twlgei r11,-1
	if (r11.s32 == -1 || r11.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// subfic r11,r10,2412
	xer.ca = ctx.r10.u32 <= 2412;
	r11.u64 = static_cast<uint64_t>(2412) - ctx.r10.u64;
loc_82AC0970:
	// twllei r8,0
	if (ctx.r8.s32 == 0 || ctx.r8.u32 < 0u) ppc_trap(ctx, base, 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bge cr6,0x82ac0980
	if (!cr6.lt) goto loc_82AC0980;
	// neg r11,r11
	r11.s64 = static_cast<int64_t>(-r11.u64);
loc_82AC0980:
	// mulli r11,r11,180
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(180));
	// li r10,3216
	ctx.r10.s64 = 3216;
	// divw. r11,r11,r10
	r11.u64 = uint32_t((ctx.r10.s32 && !(r11.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? r11.s32 / ctx.r10.s32 : 0);
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bge 0x82ac0998
	if (!cr0.lt) goto loc_82AC0998;
	// addi r11,r11,360
	r11.s64 = r11.s64 + 360;
	// b 0x82ac09a4
	goto loc_82AC09A4;
loc_82AC0998:
	// cmpwi cr6,r11,360
	cr6.compare<int32_t>(r11.s32, 360, xer);
	// blt cr6,0x82ac09a4
	if (cr6.lt) goto loc_82AC09A4;
	// addi r11,r11,-360
	r11.s64 = r11.s64 + -360;
loc_82AC09A4:
	// extsw r11,r11
	r11.s64 = r11.s32;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// std r11,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, r11.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// lfs f13,4464(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4464);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,24(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 24, temp.u32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x82ac0610
	if (cr6.lt) goto loc_82AC0610;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// lfs f13,-3412(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -3412);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	f0.f64 = double(float(f0.f64 - ctx.f13.f64));
	// b 0x82ac0514
	goto loc_82AC0514;
loc_82AC09DC:
	// cmplwi cr6,r30,48
	cr6.compare<uint32_t>(r30.u32, 48, xer);
	// bne cr6,0x82ac0c5c
	if (!cr6.eq) goto loc_82AC0C5C;
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// lis r28,-32256
	r28.s64 = -2113929216;
	// lfs f0,240(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 240);
	f0.f64 = double(temp.f32);
	// fmuls f0,f0,f0
	f0.f64 = double(float(f0.f64 * f0.f64));
	// lfs f13,236(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 236);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,244(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 244);
	ctx.f12.f64 = double(temp.f32);
	// lfs f1,3844(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// fmadds f0,f13,f13,f0
	f0.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, f0.f64)));
	// fmadds f0,f12,f12,f0
	f0.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, f0.f64)));
	// fcmpu cr6,f0,f1
	cr6.compare(f0.f64, ctx.f1.f64);
	// bne cr6,0x82ac0a1c
	if (!cr6.eq) goto loc_82AC0A1C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82abf600
	sub_82ABF600(ctx, base);
	// b 0x82ac0e18
	goto loc_82AC0E18;
loc_82AC0A1C:
	// lis r30,-31963
	r30.s64 = -2094727168;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r3,23008(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 23008);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,128(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 128);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ac0e18
	if (!cr0.eq) goto loc_82AC0E18;
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// lwz r10,76(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 76);
	// rlwinm. r10,r10,0,13,13
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ac0a84
	if (cr0.eq) goto loc_82AC0A84;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,188(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 188);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,192(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 192);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,184(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 184);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,22524(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 22524);
	f0.f64 = double(temp.f32);
	// fmuls f29,f13,f0
	f29.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fmuls f31,f12,f0
	f31.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmuls f28,f11,f0
	f28.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fmuls f0,f29,f29
	f0.f64 = double(float(f29.f64 * f29.f64));
	// fmadds f0,f31,f31,f0
	f0.f64 = double(float(std::fma(f31.f64, f31.f64, f0.f64)));
	// fmadds f0,f28,f28,f0
	f0.f64 = double(float(std::fma(f28.f64, f28.f64, f0.f64)));
	// fsqrts f30,f0
	f30.f64 = double(float(sqrt(f0.f64)));
	// b 0x82ac0bb0
	goto loc_82AC0BB0;
loc_82AC0A84:
	// lwz r3,23008(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 23008);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 136);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ac0e18
	if (!cr0.eq) goto loc_82AC0E18;
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// lfs f0,132(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	f0.f64 = double(temp.f32);
	// lfs f13,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f13.f64 = double(temp.f32);
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lfs f12,128(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f12.f64 = double(temp.f32);
	// li r29,1
	r29.s64 = 1;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// lfs f11,188(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 188);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f29,f0,f11
	f29.f64 = double(float(f0.f64 - ctx.f11.f64));
	// lfs f0,192(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 192);
	f0.f64 = double(temp.f32);
	// fsubs f31,f13,f0
	f31.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lfs f0,184(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 184);
	f0.f64 = double(temp.f32);
	// fsubs f28,f12,f0
	f28.f64 = double(float(ctx.f12.f64 - f0.f64));
	// fmuls f0,f29,f29
	f0.f64 = double(float(f29.f64 * f29.f64));
	// fmadds f0,f31,f31,f0
	f0.f64 = double(float(std::fma(f31.f64, f31.f64, f0.f64)));
	// fmadds f0,f28,f28,f0
	f0.f64 = double(float(std::fma(f28.f64, f28.f64, f0.f64)));
	// fsqrts f30,f0
	f30.f64 = double(float(sqrt(f0.f64)));
	// ble cr6,0x82ac0bb0
	if (!cr6.gt) goto loc_82AC0BB0;
loc_82AC0AFC:
	// lwz r3,23008(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 23008);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 136);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ac0e18
	if (!cr0.eq) goto loc_82AC0E18;
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// lfs f0,132(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	f0.f64 = double(temp.f32);
	// lfs f13,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,128(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,188(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 188);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f0,f0,f11
	f0.f64 = double(float(f0.f64 - ctx.f11.f64));
	// lfs f11,192(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 192);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,164(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// fsubs f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// lfs f11,184(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 184);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// stfs f13,168(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stfs f12,160(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fmuls f0,f0,f0
	f0.f64 = double(float(f0.f64 * f0.f64));
	// fmadds f0,f13,f13,f0
	f0.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, f0.f64)));
	// fmadds f0,f12,f12,f0
	f0.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, f0.f64)));
	// fsqrts f0,f0
	f0.f64 = double(float(sqrt(f0.f64)));
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// bge cr6,0x82ac0ba0
	if (!cr6.lt) goto loc_82AC0BA0;
	// lwz r10,160(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 160);
	// fmr f30,f0
	f30.f64 = f0.f64;
	// lwz r9,164(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r8,168(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 168);
	// stw r10,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, ctx.r10.u32);
	// stw r9,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, ctx.r9.u32);
	// stw r8,152(r1)
	REX_STORE_U32(ctx.r1.u32 + 152, ctx.r8.u32);
	// lfs f31,152(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 152);
	f31.f64 = double(temp.f32);
	// lfs f28,144(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 144);
	f28.f64 = double(temp.f32);
	// lfs f29,148(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 148);
	f29.f64 = double(temp.f32);
loc_82AC0BA0:
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmpw cr6,r29,r10
	cr6.compare<int32_t>(r29.s32, ctx.r10.s32, xer);
	// blt cr6,0x82ac0afc
	if (cr6.lt) goto loc_82AC0AFC;
loc_82AC0BB0:
	// lwz r10,23008(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 23008);
	// lwz r10,172(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 172);
	// rlwinm. r10,r10,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ac0bc4
	if (cr0.eq) goto loc_82AC0BC4;
	// fneg f31,f31
	ctx.fpscr.disableFlushMode();
	f31.u64 = f31.u64 ^ 0x8000000000000000;
loc_82AC0BC4:
	// lfs f0,3844(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + 3844);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f30,f0
	cr6.compare(f30.f64, f0.f64);
	// bgt cr6,0x82ac0bdc
	if (cr6.gt) goto loc_82AC0BDC;
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
	// fmr f12,f0
	ctx.f12.f64 = f0.f64;
	// b 0x82ac0bf4
	goto loc_82AC0BF4;
loc_82AC0BDC:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,3840(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	f0.f64 = double(temp.f32);
	// fdivs f12,f0,f30
	ctx.f12.f64 = double(float(f0.f64 / f30.f64));
	// fmuls f0,f12,f28
	f0.f64 = double(float(ctx.f12.f64 * f28.f64));
	// fmuls f13,f12,f29
	ctx.f13.f64 = double(float(ctx.f12.f64 * f29.f64));
	// fmuls f12,f12,f31
	ctx.f12.f64 = double(float(ctx.f12.f64 * f31.f64));
loc_82AC0BF4:
	// lfs f11,240(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 240);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f13,f11,f13
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// lfs f11,244(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 244);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,236(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 236);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f13,f11,f12,f13
	ctx.f13.f64 = double(float(std::fma(ctx.f11.f64, ctx.f12.f64, ctx.f13.f64)));
	// fmadds f1,f10,f0,f13
	ctx.f1.f64 = double(float(std::fma(ctx.f10.f64, f0.f64, ctx.f13.f64)));
	// stfs f1,24(r31)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 24, temp.u32);
	// bl 0x82a962b8
	sub_82A962B8(ctx, base);
	// frsp f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64));
	// lis r11,-32253
	r11.s64 = -2113732608;
	// lfs f13,3844(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 3844);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-3520(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -3520);
	f0.f64 = double(temp.f32);
	// fmuls f0,f12,f0
	f0.f64 = double(float(ctx.f12.f64 * f0.f64));
	// stfs f0,24(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 24, temp.u32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x82ac0c38
	if (cr6.gt) goto loc_82AC0C38;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_82AC0C38:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// stfs f0,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 24, temp.u32);
	// lfs f13,4464(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4464);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x82ac0c50
	if (cr6.lt) goto loc_82AC0C50;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_82AC0C50:
	// stfs f0,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 24, temp.u32);
	// fmr f1,f0
	ctx.f1.f64 = f0.f64;
	// b 0x82ac0614
	goto loc_82AC0614;
loc_82AC0C5C:
	// lwz r9,40(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 40);
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 20);
	// clrlwi. r11,r9,31
	r11.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ac0ce4
	if (cr0.eq) goto loc_82AC0CE4;
	// clrldi r11,r29,32
	r11.u64 = r29.u64 & 0xFFFFFFFF;
	// lfs f0,28(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	f0.f64 = double(temp.f32);
	// lis r8,-32230
	ctx.r8.s64 = -2112225280;
	// lfs f13,24(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 24);
	ctx.f13.f64 = double(temp.f32);
	// std r11,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, r11.u64);
	// lfd f10,96(r1)
	ctx.f10.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// lfs f11,28(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 28);
	ctx.f11.f64 = double(temp.f32);
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// lfs f12,30764(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 30764);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// fmuls f12,f10,f12
	ctx.f12.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// fmuls f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// ble cr6,0x82ac0cb8
	if (!cr6.gt) goto loc_82AC0CB8;
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// stfs f13,24(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 24, temp.u32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82ac0ccc
	if (!cr6.gt) goto loc_82AC0CCC;
	// b 0x82ac0cc8
	goto loc_82AC0CC8;
loc_82AC0CB8:
	// fsubs f13,f13,f12
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// stfs f13,24(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 24, temp.u32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x82ac0ccc
	if (!cr6.lt) goto loc_82AC0CCC;
loc_82AC0CC8:
	// stfs f0,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 24, temp.u32);
loc_82AC0CCC:
	// lfs f13,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 24);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bne cr6,0x82ac0dfc
	if (!cr6.eq) goto loc_82AC0DFC;
	// rlwinm r11,r9,0,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r11,40(r31)
	REX_STORE_U32(r31.u32 + 40, r11.u32);
	// b 0x82ac0dfc
	goto loc_82AC0DFC;
loc_82AC0CE4:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f12,16(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f12,f11
	cr6.compare(ctx.f12.f64, ctx.f11.f64);
	// beq cr6,0x82ac0dfc
	if (cr6.eq) goto loc_82AC0DFC;
	// clrldi r11,r29,32
	r11.u64 = r29.u64 & 0xFFFFFFFF;
	// lfs f10,24(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 24);
	ctx.f10.f64 = double(temp.f32);
	// lis r8,-32230
	ctx.r8.s64 = -2112225280;
	// std r11,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, r11.u64);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r30,0
	r30.s64 = 0;
	// lfs f13,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// lfd f0,96(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f9,f0
	ctx.f9.f64 = double(float(f0.f64));
	// lfs f0,30764(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 30764);
	f0.f64 = double(temp.f32);
	// fmuls f0,f9,f0
	f0.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmadds f0,f0,f12,f10
	f0.f64 = double(float(std::fma(f0.f64, ctx.f12.f64, ctx.f10.f64)));
	// stfs f0,24(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 24, temp.u32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x82ac0d6c
	if (!cr6.gt) goto loc_82AC0D6C;
	// lwz r11,40(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// rlwinm. r8,r11,0,28,28
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82ac0d4c
	if (cr0.eq) goto loc_82AC0D4C;
	// fsubs f0,f0,f13
	f0.f64 = double(float(f0.f64 - ctx.f13.f64));
	// b 0x82ac0d84
	goto loc_82AC0D84;
loc_82AC0D4C:
	// rlwinm. r9,r11,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82ac0d5c
	if (cr0.eq) goto loc_82AC0D5C;
	// stfs f13,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 24, temp.u32);
	// b 0x82ac0db0
	goto loc_82AC0DB0;
loc_82AC0D5C:
	// rlwinm. r11,r11,0,29,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ac0db0
	if (cr0.eq) goto loc_82AC0DB0;
	// stfs f13,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 24, temp.u32);
	// b 0x82ac0dac
	goto loc_82AC0DAC;
loc_82AC0D6C:
	// fcmpu cr6,f0,f11
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f11.f64);
	// bge cr6,0x82ac0db0
	if (!cr6.lt) goto loc_82AC0DB0;
	// lwz r11,40(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// rlwinm. r8,r11,0,28,28
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82ac0d94
	if (cr0.eq) goto loc_82AC0D94;
	// fadds f0,f0,f13
	f0.f64 = double(float(f0.f64 + ctx.f13.f64));
loc_82AC0D84:
	// ori r11,r9,4
	r11.u64 = ctx.r9.u64 | 4;
	// stfs f0,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 24, temp.u32);
	// stw r11,40(r31)
	REX_STORE_U32(r31.u32 + 40, r11.u32);
	// b 0x82ac0db0
	goto loc_82AC0DB0;
loc_82AC0D94:
	// rlwinm. r9,r11,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82ac0da4
	if (cr0.eq) goto loc_82AC0DA4;
	// stfs f11,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 24, temp.u32);
	// b 0x82ac0db0
	goto loc_82AC0DB0;
loc_82AC0DA4:
	// rlwinm. r11,r11,0,29,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ac0db0
	if (cr0.eq) goto loc_82AC0DB0;
loc_82AC0DAC:
	// li r30,1
	r30.s64 = 1;
loc_82AC0DB0:
	// lwz r11,32(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ac0dd8
	if (cr6.eq) goto loc_82AC0DD8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ac02f8
	sub_82AC02F8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ac0e18
	if (!cr0.eq) goto loc_82AC0E18;
loc_82AC0DD8:
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ac0dfc
	if (cr0.eq) goto loc_82AC0DFC;
	// lbz r11,80(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82ac0dfc
	if (!cr0.eq) goto loc_82AC0DFC;
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// lwz r10,136(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 136);
	// oris r10,r10,256
	ctx.r10.u64 = ctx.r10.u64 | 16777216;
	// stw r10,136(r11)
	REX_STORE_U32(r11.u32 + 136, ctx.r10.u32);
loc_82AC0DFC:
	// lfs f0,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 24);
	f0.f64 = double(temp.f32);
	// lfs f13,32(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// beq cr6,0x82ac0e14
	if (cr6.eq) goto loc_82AC0E14;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82abfac8
	sub_82ABFAC8(ctx, base);
loc_82AC0E14:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82AC0E18:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x82a95b94
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82AFA358) {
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
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r30,r9
	r30.u64 = ctx.r9.u64;
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82afa394
	if (!cr6.eq) goto loc_82AFA394;
	// li r3,37
	ctx.r3.s64 = 37;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
loc_82AFA394:
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// bne cr6,0x82afa3a4
	if (!cr6.eq) goto loc_82AFA3A4;
	// lis r4,1
	ctx.r4.s64 = 65536;
loc_82AFA3A4:
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// li r7,4
	ctx.r7.s64 = 4;
	// mr r5,r11
	ctx.r5.u64 = r11.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82aafed8
	sub_82AAFED8(ctx, base);
	// stw r3,0(r30)
	REX_STORE_U32(r30.u32 + 0, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82afa3d4
	if (!cr6.eq) goto loc_82AFA3D4;
loc_82AFA3C8:
	// li r3,43
	ctx.r3.s64 = 43;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
loc_82AFA3D4:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r5,17
	ctx.r5.s64 = 17;
	// addi r4,r11,-12688
	ctx.r4.s64 = r11.s64 + -12688;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82aee9f0
	sub_82AEE9F0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82afa3fc
	if (!cr6.eq) goto loc_82AFA3FC;
	// lis r11,-31962
	r11.s64 = -2094661632;
	// lwz r31,14008(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 14008);
	// b 0x82afa47c
	goto loc_82AFA47C;
loc_82AFA3FC:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r5,18
	ctx.r5.s64 = 18;
	// addi r4,r11,-12836
	ctx.r4.s64 = r11.s64 + -12836;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82aee9f0
	sub_82AEE9F0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82afa428
	if (!cr6.eq) goto loc_82AFA428;
	// lis r11,-31962
	r11.s64 = -2094661632;
	// addi r10,r11,14008
	ctx.r10.s64 = r11.s64 + 14008;
	// lwz r31,4(r10)
	r31.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x82afa47c
	goto loc_82AFA47C;
loc_82AFA428:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r4,r11,-12724
	ctx.r4.s64 = r11.s64 + -12724;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82aee9f0
	sub_82AEE9F0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82afa454
	if (!cr6.eq) goto loc_82AFA454;
	// lis r11,-31962
	r11.s64 = -2094661632;
	// addi r10,r11,14008
	ctx.r10.s64 = r11.s64 + 14008;
	// lwz r31,8(r10)
	r31.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// b 0x82afa47c
	goto loc_82AFA47C;
loc_82AFA454:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r4,r11,-12744
	ctx.r4.s64 = r11.s64 + -12744;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82aee9f0
	sub_82AEE9F0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82afa484
	if (!cr6.eq) goto loc_82AFA484;
	// lis r11,-31962
	r11.s64 = -2094661632;
	// addi r10,r11,14008
	ctx.r10.s64 = r11.s64 + 14008;
	// lwz r31,12(r10)
	r31.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
loc_82AFA47C:
	// cmplwi cr6,r31,6
	cr6.compare<uint32_t>(r31.u32, 6, xer);
	// bgt cr6,0x82afa4d0
	if (cr6.gt) goto loc_82AFA4D0;
loc_82AFA484:
	// mtctr r31
	ctr.u64 = r31.u64;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82afa4ac
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82AFA4AC;
	// bdzf 4*cr6+eq,0x82afa4b4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82AFA4B4;
	// bdzf 4*cr6+eq,0x82afa4bc
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82AFA4BC;
	// bdzf 4*cr6+eq,0x82afa4c4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82AFA4C4;
	// bdzf 4*cr6+eq,0x82afa4a4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82AFA4A4;
	// bne cr6,0x82afa4cc
	if (!cr6.eq) goto loc_82AFA4CC;
loc_82AFA4A4:
	// li r31,4
	r31.s64 = 4;
	// b 0x82afa4d0
	goto loc_82AFA4D0;
loc_82AFA4AC:
	// li r31,0
	r31.s64 = 0;
	// b 0x82afa4d0
	goto loc_82AFA4D0;
loc_82AFA4B4:
	// li r31,1
	r31.s64 = 1;
	// b 0x82afa4d0
	goto loc_82AFA4D0;
loc_82AFA4BC:
	// li r31,2
	r31.s64 = 2;
	// b 0x82afa4d0
	goto loc_82AFA4D0;
loc_82AFA4C4:
	// li r31,3
	r31.s64 = 3;
	// b 0x82afa4d0
	goto loc_82AFA4D0;
loc_82AFA4CC:
	// li r31,5
	r31.s64 = 5;
loc_82AFA4D0:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x82aaed60
	sub_82AAED60(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82afa3c8
	if (cr6.lt) goto loc_82AFA3C8;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x82ab10e0
	sub_82AB10E0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82afa3c8
	if (cr6.lt) goto loc_82AFA3C8;
	// addi r11,r29,2
	r11.s64 = r29.s64 + 2;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(r11.u32, 5, xer);
	// bgt cr6,0x82afa550
	if (cr6.gt) goto loc_82AFA550;
	// mtctr r11
	ctr.u64 = r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82afa524
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82AFA524;
	// bdzf 4*cr6+eq,0x82afa52c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82AFA52C;
	// bdzf 4*cr6+eq,0x82afa534
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82AFA534;
	// bdzf 4*cr6+eq,0x82afa53c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82AFA53C;
	// bne cr6,0x82afa544
	if (!cr6.eq) goto loc_82AFA544;
	// li r4,-2
	ctx.r4.s64 = -2;
	// b 0x82afa548
	goto loc_82AFA548;
loc_82AFA524:
	// li r4,-1
	ctx.r4.s64 = -1;
	// b 0x82afa548
	goto loc_82AFA548;
loc_82AFA52C:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82afa548
	goto loc_82AFA548;
loc_82AFA534:
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82afa548
	goto loc_82AFA548;
loc_82AFA53C:
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82afa548
	goto loc_82AFA548;
loc_82AFA544:
	// li r4,15
	ctx.r4.s64 = 15;
loc_82AFA548:
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x82aaec48
	sub_82AAEC48(ctx, base);
loc_82AFA550:
	// lis r11,-31966
	r11.s64 = -2094923776;
	// lwz r11,-7812(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + -7812);
	// lwz r10,32(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82afa580
	if (cr6.eq) goto loc_82AFA580;
	// rotlwi r11,r10,0
	r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// li r3,0
	ctx.r3.s64 = 0;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82AFA580:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82B8A688) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lwz r9,72(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 72);
	// rlwinm r11,r4,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// add r7,r4,r11
	ctx.r7.u64 = ctx.r4.u64 + r11.u64;
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,16(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 16);
	// lfs f0,-31620(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -31620);
	f0.f64 = double(temp.f32);
	// lwz r9,20(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 20);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r7,8(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 8);
	// rlwinm r6,r10,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r11,r8,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r6,r10,r6
	ctx.r6.u64 = ctx.r10.u64 + ctx.r6.u64;
	// add r4,r8,r11
	ctx.r4.u64 = ctx.r8.u64 + r11.u64;
	// rlwinm r11,r6,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r8,r7,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// add r3,r7,r8
	ctx.r3.u64 = ctx.r7.u64 + ctx.r8.u64;
	// lfs f13,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// rlwinm r8,r3,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f11,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fadds f10,f12,f13
	ctx.f10.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// lfs f9,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lfs f8,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fadds f7,f11,f9
	ctx.f7.f64 = double(float(ctx.f11.f64 + ctx.f9.f64));
	// lfs f6,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fadds f5,f8,f6
	ctx.f5.f64 = double(float(ctx.f8.f64 + ctx.f6.f64));
	// lfs f4,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// fadds f1,f10,f4
	ctx.f1.f64 = double(float(ctx.f10.f64 + ctx.f4.f64));
	// fadds f13,f3,f7
	ctx.f13.f64 = double(float(ctx.f3.f64 + ctx.f7.f64));
	// fadds f12,f2,f5
	ctx.f12.f64 = double(float(ctx.f2.f64 + ctx.f5.f64));
	// fmuls f11,f1,f0
	ctx.f11.f64 = double(float(ctx.f1.f64 * f0.f64));
	// stfs f11,0(r5)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// fmuls f10,f13,f0
	ctx.f10.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f10,4(r5)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// fmuls f9,f12,f0
	ctx.f9.f64 = double(float(ctx.f12.f64 * f0.f64));
	// stfs f9,8(r5)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r5.u32 + 8, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B99168) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82b991b4
	if (!cr6.eq) goto loc_82B991B4;
	// cmplwi cr6,r5,4
	cr6.compare<uint32_t>(ctx.r5.u32, 4, xer);
	// bgt cr6,0x82b991b4
	if (cr6.gt) goto loc_82B991B4;
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82b99198
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82B99198;
	// bdzf 4*cr6+eq,0x82b991a0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82B991A0;
	// bdzf 4*cr6+eq,0x82b99198
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82B99198;
	// bne cr6,0x82b991a8
	if (!cr6.eq) goto loc_82B991A8;
	// lwz r3,164(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 164);
	// blr 
	return;
loc_82B99198:
	// lwz r3,172(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 172);
	// blr 
	return;
loc_82B991A0:
	// lwz r3,176(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 176);
	// blr 
	return;
loc_82B991A8:
	// lwz r11,236(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 236);
	// lwz r3,40(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 40);
	// blr 
	return;
loc_82B991B4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B9BF98) {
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
	// bl 0x82b9a930
	sub_82B9A930(ctx, base);
	// clrlwi r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b9bfdc
	if (cr6.eq) goto loc_82B9BFDC;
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
loc_82B9BFDC:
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

DEFINE_REX_FUNC(sub_82B9E140) {
	REX_FUNC_PROLOGUE();
	// b 0x82b74430
	sub_82B74430(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82B9E2F0) {
	REX_FUNC_PROLOGUE();
	// b 0x82b74c88
	sub_82B74C88(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82BA1080) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	// stfd f29,-24(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -24, f29.u64);
	// stfd f30,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, f30.u64);
	// stfd f31,-8(r1)
	REX_STORE_U64(ctx.r1.u32 + -8, f31.u64);
	// lfs f0,0(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	f0.f64 = double(temp.f32);
	// lbz r11,87(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 87);
	// lfs f13,0(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f2,f13,f0
	ctx.f2.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lfs f12,4(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f10,4(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lfs f6,8(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f1,f10,f12
	ctx.f1.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// lfs f4,8(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,8(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f31,f4,f6
	f31.f64 = double(float(ctx.f4.f64 - ctx.f6.f64));
	// lfs f11,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f3,f6
	ctx.f10.f64 = double(float(ctx.f3.f64 - ctx.f6.f64));
	// lfs f7,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f5,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// lfs f13,0(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f9,f13,f0
	ctx.f9.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lfs f8,4(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f6,f11,f2
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f2.f64));
	// fsubs f8,f8,f12
	ctx.f8.f64 = double(float(ctx.f8.f64 - ctx.f12.f64));
	// fmuls f4,f5,f1
	ctx.f4.f64 = double(float(ctx.f5.f64 * ctx.f1.f64));
	// fmuls f3,f7,f31
	ctx.f3.f64 = double(float(ctx.f7.f64 * f31.f64));
	// fmsubs f7,f7,f1,f6
	ctx.f7.f64 = double(float(std::fma(ctx.f7.f64, ctx.f1.f64, -ctx.f6.f64)));
	// fmsubs f6,f11,f31,f4
	ctx.f6.f64 = double(float(std::fma(ctx.f11.f64, f31.f64, -ctx.f4.f64)));
	// fmsubs f5,f5,f2,f3
	ctx.f5.f64 = double(float(std::fma(ctx.f5.f64, ctx.f2.f64, -ctx.f3.f64)));
	// fmuls f13,f7,f10
	ctx.f13.f64 = double(float(ctx.f7.f64 * ctx.f10.f64));
	// fmadds f12,f6,f9,f13
	ctx.f12.f64 = double(float(std::fma(ctx.f6.f64, ctx.f9.f64, ctx.f13.f64)));
	// fmadds f4,f5,f8,f12
	ctx.f4.f64 = double(float(std::fma(ctx.f5.f64, ctx.f8.f64, ctx.f12.f64)));
	// beq cr6,0x82ba11f4
	if (cr6.eq) goto loc_82BA11F4;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lfs f13,-28780(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -28780);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f4,f13
	cr6.compare(ctx.f4.f64, ctx.f13.f64);
	// blt cr6,0x82ba12e4
	if (cr6.lt) goto loc_82BA12E4;
	// lfs f12,4(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// lfs f11,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f3,8(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f12,f11,f3
	ctx.f12.f64 = double(float(ctx.f11.f64 - ctx.f3.f64));
	// lfs f11,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f0,f11,f0
	f0.f64 = double(float(ctx.f11.f64 - f0.f64));
	// fmuls f5,f13,f5
	ctx.f5.f64 = double(float(ctx.f13.f64 * ctx.f5.f64));
	// fmadds f3,f12,f7,f5
	ctx.f3.f64 = double(float(std::fma(ctx.f12.f64, ctx.f7.f64, ctx.f5.f64)));
	// fmadds f11,f0,f6,f3
	ctx.f11.f64 = double(float(std::fma(f0.f64, ctx.f6.f64, ctx.f3.f64)));
	// stfs f11,0(r9)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// rlwinm r7,r11,0,0,0
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne cr6,0x82ba12e4
	if (!cr6.eq) goto loc_82BA12E4;
	// fcmpu cr6,f11,f4
	cr6.compare(ctx.f11.f64, ctx.f4.f64);
	// bgt cr6,0x82ba12e4
	if (cr6.gt) goto loc_82BA12E4;
	// fmuls f11,f0,f10
	ctx.f11.f64 = double(float(f0.f64 * ctx.f10.f64));
	// lfs f7,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f12,f8
	ctx.f6.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
	// lfs f5,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f3,f13,f9
	ctx.f3.f64 = double(float(ctx.f13.f64 * ctx.f9.f64));
	// lfs f30,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	f30.f64 = double(temp.f32);
	// fmsubs f12,f12,f9,f11
	ctx.f12.f64 = double(float(std::fma(ctx.f12.f64, ctx.f9.f64, -ctx.f11.f64)));
	// fmsubs f13,f13,f10,f6
	ctx.f13.f64 = double(float(std::fma(ctx.f13.f64, ctx.f10.f64, -ctx.f6.f64)));
	// fmsubs f0,f0,f8,f3
	f0.f64 = double(float(std::fma(f0.f64, ctx.f8.f64, -ctx.f3.f64)));
	// fmuls f11,f7,f12
	ctx.f11.f64 = double(float(ctx.f7.f64 * ctx.f12.f64));
	// fmadds f10,f5,f0,f11
	ctx.f10.f64 = double(float(std::fma(ctx.f5.f64, f0.f64, ctx.f11.f64)));
	// fmadds f11,f13,f30,f10
	ctx.f11.f64 = double(float(std::fma(ctx.f13.f64, f30.f64, ctx.f10.f64)));
	// stfs f11,0(r10)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r7,r11,0,0,0
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne cr6,0x82ba12e4
	if (!cr6.eq) goto loc_82BA12E4;
	// fcmpu cr6,f11,f4
	cr6.compare(ctx.f11.f64, ctx.f4.f64);
	// bgt cr6,0x82ba12e4
	if (cr6.gt) goto loc_82BA12E4;
	// fmuls f11,f0,f31
	ctx.f11.f64 = double(float(f0.f64 * f31.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f0.f64 = double(temp.f32);
	// fdivs f10,f0,f4
	ctx.f10.f64 = double(float(f0.f64 / ctx.f4.f64));
	// fmadds f9,f13,f2,f11
	ctx.f9.f64 = double(float(std::fma(ctx.f13.f64, ctx.f2.f64, ctx.f11.f64)));
	// fmadds f8,f12,f1,f9
	ctx.f8.f64 = double(float(std::fma(ctx.f12.f64, ctx.f1.f64, ctx.f9.f64)));
	// fmuls f7,f8,f10
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f10.f64));
	// stfs f7,0(r8)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// lfs f6,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f5,f6,f10
	ctx.f5.f64 = double(float(ctx.f6.f64 * ctx.f10.f64));
	// stfs f5,0(r9)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// lfs f4,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f4,f10
	ctx.f3.f64 = double(float(ctx.f4.f64 * ctx.f10.f64));
	// stfs f3,0(r10)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfd f29,-24(r1)
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// lfd f30,-16(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// lfd f31,-8(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82BA11F4:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lfs f13,-2952(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -2952);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f4,f13
	cr6.compare(ctx.f4.f64, ctx.f13.f64);
	// ble cr6,0x82ba1214
	if (!cr6.gt) goto loc_82BA1214;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lfs f13,-28780(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -28780);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f4,f13
	cr6.compare(ctx.f4.f64, ctx.f13.f64);
	// blt cr6,0x82ba12e4
	if (cr6.lt) goto loc_82BA12E4;
loc_82BA1214:
	// lfs f12,4(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f13,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// lfs f11,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f3,8(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f12,f11,f3
	ctx.f12.f64 = double(float(ctx.f11.f64 - ctx.f3.f64));
	// lfs f11,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f3,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f0,f11,f0
	f0.f64 = double(float(ctx.f11.f64 - f0.f64));
	// fdivs f11,f3,f4
	ctx.f11.f64 = double(float(ctx.f3.f64 / ctx.f4.f64));
	// fmuls f5,f13,f5
	ctx.f5.f64 = double(float(ctx.f13.f64 * ctx.f5.f64));
	// fmadds f4,f12,f7,f5
	ctx.f4.f64 = double(float(std::fma(ctx.f12.f64, ctx.f7.f64, ctx.f5.f64)));
	// fmadds f7,f0,f6,f4
	ctx.f7.f64 = double(float(std::fma(f0.f64, ctx.f6.f64, ctx.f4.f64)));
	// fmuls f7,f7,f11
	ctx.f7.f64 = double(float(ctx.f7.f64 * ctx.f11.f64));
	// stfs f7,0(r9)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// lwz r9,0(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// rlwinm r7,r9,0,0,0
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x80000000;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne cr6,0x82ba12e4
	if (!cr6.eq) goto loc_82BA12E4;
	// fcmpu cr6,f7,f3
	cr6.compare(ctx.f7.f64, ctx.f3.f64);
	// bgt cr6,0x82ba12e4
	if (cr6.gt) goto loc_82BA12E4;
	// fmuls f7,f0,f10
	ctx.f7.f64 = double(float(f0.f64 * ctx.f10.f64));
	// lfs f6,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f5,f12,f8
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
	// lfs f4,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f30,f13,f9
	f30.f64 = double(float(ctx.f13.f64 * ctx.f9.f64));
	// lfs f29,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	f29.f64 = double(temp.f32);
	// fmsubs f12,f12,f9,f7
	ctx.f12.f64 = double(float(std::fma(ctx.f12.f64, ctx.f9.f64, -ctx.f7.f64)));
	// fmsubs f13,f13,f10,f5
	ctx.f13.f64 = double(float(std::fma(ctx.f13.f64, ctx.f10.f64, -ctx.f5.f64)));
	// fmsubs f0,f0,f8,f30
	f0.f64 = double(float(std::fma(f0.f64, ctx.f8.f64, -f30.f64)));
	// fmuls f10,f6,f12
	ctx.f10.f64 = double(float(ctx.f6.f64 * ctx.f12.f64));
	// fmadds f9,f4,f0,f10
	ctx.f9.f64 = double(float(std::fma(ctx.f4.f64, f0.f64, ctx.f10.f64)));
	// fmadds f8,f13,f29,f9
	ctx.f8.f64 = double(float(std::fma(ctx.f13.f64, f29.f64, ctx.f9.f64)));
	// fmuls f10,f8,f11
	ctx.f10.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// stfs f10,0(r10)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82ba12e4
	if (!cr6.eq) goto loc_82BA12E4;
	// fcmpu cr6,f10,f3
	cr6.compare(ctx.f10.f64, ctx.f3.f64);
	// bgt cr6,0x82ba12e4
	if (cr6.gt) goto loc_82BA12E4;
	// fmuls f0,f0,f31
	f0.f64 = double(float(f0.f64 * f31.f64));
	// li r3,1
	ctx.r3.s64 = 1;
	// fmadds f13,f13,f2,f0
	ctx.f13.f64 = double(float(std::fma(ctx.f13.f64, ctx.f2.f64, f0.f64)));
	// fmadds f12,f12,f1,f13
	ctx.f12.f64 = double(float(std::fma(ctx.f12.f64, ctx.f1.f64, ctx.f13.f64)));
	// fmuls f11,f12,f11
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// stfs f11,0(r8)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// lfd f29,-24(r1)
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// lfd f30,-16(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// lfd f31,-8(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82BA12E4:
	// li r3,0
	ctx.r3.s64 = 0;
	// lfd f29,-24(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// lfd f30,-16(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// lfd f31,-8(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82BC9E88) {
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
	// lwz r11,56(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 56);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r30,r3,-8
	r30.s64 = ctx.r3.s64 + -8;
	// li r27,0
	r27.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82bc9ed0
	if (cr6.eq) goto loc_82BC9ED0;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,64(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 64);
	// bl 0x82c31cd0
	sub_82C31CD0(ctx, base);
	// stw r27,64(r30)
	REX_STORE_U32(r30.u32 + 64, r27.u32);
loc_82BC9ED0:
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// subfic r10,r11,0
	xer.ca = r11.u32 <= 0;
	ctx.r10.u64 = static_cast<uint64_t>(0) - r11.u64;
	// addi r8,r11,-4
	ctx.r8.s64 = r11.s64 + -4;
	// subfe r7,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r6,r7,r8
	ctx.r6.u64 = ctx.r7.u64 & ctx.r8.u64;
	// lwz r5,312(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 312);
	// lwz r11,952(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 952);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// addi r4,r10,-1
	ctx.r4.s64 = ctx.r10.s64 + -1;
	// stw r4,16(r11)
	REX_STORE_U32(r11.u32 + 16, ctx.r4.u32);
	// lhz r6,36(r31)
	ctx.r6.u64 = REX_LOAD_U16(r31.u32 + 36);
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 4);
	// subf r3,r9,r8
	ctx.r3.u64 = ctx.r8.u64 - ctx.r9.u64;
	// srawi r7,r3,2
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r3.s32 >> 2;
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// cmplw cr6,r6,r7
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r7.u32, xer);
	// beq cr6,0x82bc9f30
	if (cr6.eq) goto loc_82BC9F30;
	// lwz r8,-4(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + -4);
	// rlwinm r7,r6,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r8,r7,r9
	REX_STORE_U32(ctx.r7.u32 + ctx.r9.u32, ctx.r8.u32);
loc_82BC9F30:
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// stw r9,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r9.u32);
	// lwz r9,28(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 28);
	// addi r11,r9,32
	r11.s64 = ctx.r9.s64 + 32;
	// lwz r8,36(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 36);
	// lwz r7,32(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 32);
	// subf r5,r7,r8
	ctx.r5.u64 = ctx.r8.u64 - ctx.r7.u64;
	// srawi r4,r5,2
	xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x3) != 0);
	ctx.r4.s64 = ctx.r5.s32 >> 2;
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// bge cr6,0x82bc9f80
	if (!cr6.lt) goto loc_82BC9F80;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lwz r8,28(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 28);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x82bc9f7c
	if (!cr6.eq) goto loc_82BC9F7C;
	// sth r6,36(r11)
	REX_STORE_U16(r11.u32 + 36, ctx.r6.u16);
	// b 0x82bc9f80
	goto loc_82BC9F80;
loc_82BC9F7C:
	// sth r6,38(r11)
	REX_STORE_U16(r11.u32 + 38, ctx.r6.u16);
loc_82BC9F80:
	// lis r11,0
	r11.s64 = 0;
	// lwz r9,28(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 28);
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 32);
	// ori r28,r11,65535
	r28.u64 = r11.u64 | 65535;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// sth r28,36(r31)
	REX_STORE_U16(r31.u32 + 36, r28.u16);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// beq cr6,0x82bc9fa4
	if (cr6.eq) goto loc_82BC9FA4;
	// lhz r6,38(r31)
	ctx.r6.u64 = REX_LOAD_U16(r31.u32 + 38);
loc_82BC9FA4:
	// addi r11,r10,32
	r11.s64 = ctx.r10.s64 + 32;
	// lwz r9,32(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 32);
	// clrlwi r10,r6,16
	ctx.r10.u64 = ctx.r6.u32 & 0xFFFF;
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 4);
	// subf r7,r9,r8
	ctx.r7.u64 = ctx.r8.u64 - ctx.r9.u64;
	// srawi r7,r7,2
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 2;
	// addi r5,r7,-1
	ctx.r5.s64 = ctx.r7.s64 + -1;
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// beq cr6,0x82bc9fd4
	if (cr6.eq) goto loc_82BC9FD4;
	// lwz r8,-4(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + -4);
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r8,r7,r9
	REX_STORE_U32(ctx.r7.u32 + ctx.r9.u32, ctx.r8.u32);
loc_82BC9FD4:
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// stw r9,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r9.u32);
	// lwz r9,32(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 32);
	// addi r11,r9,32
	r11.s64 = ctx.r9.s64 + 32;
	// lwz r8,32(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 32);
	// lwz r7,36(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 36);
	// subf r5,r8,r7
	ctx.r5.u64 = ctx.r7.u64 - ctx.r8.u64;
	// srawi r4,r5,2
	xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x3) != 0);
	ctx.r4.s64 = ctx.r5.s32 >> 2;
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// bge cr6,0x82bca024
	if (!cr6.lt) goto loc_82BCA024;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lwz r8,28(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 28);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x82bca020
	if (!cr6.eq) goto loc_82BCA020;
	// sth r6,36(r11)
	REX_STORE_U16(r11.u32 + 36, ctx.r6.u16);
	// b 0x82bca024
	goto loc_82BCA024;
loc_82BCA020:
	// sth r6,38(r11)
	REX_STORE_U16(r11.u32 + 38, ctx.r6.u16);
loc_82BCA024:
	// sth r28,38(r31)
	REX_STORE_U16(r31.u32 + 38, r28.u16);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x82c2f570
	sub_82C2F570(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8);
	// bl 0x82c2f570
	sub_82C2F570(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,12(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 12);
	// bl 0x82c30050
	sub_82C30050(ctx, base);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82bca084
	if (cr6.eq) goto loc_82BCA084;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82BCA084:
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82bca140
	if (cr6.eq) goto loc_82BCA140;
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 32);
	// subfic r9,r11,0
	xer.ca = r11.u32 <= 0;
	ctx.r9.u64 = static_cast<uint64_t>(0) - r11.u64;
	// addi r7,r11,-4
	ctx.r7.s64 = r11.s64 + -4;
	// subfe r6,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// subfic r5,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r5.u64 = static_cast<uint64_t>(0) - ctx.r10.u64;
	// addi r3,r10,-4
	ctx.r3.s64 = ctx.r10.s64 + -4;
	// subfe r10,r4,r4
	temp.u8 = (~ctx.r4.u32 + ctx.r4.u32 < ~ctx.r4.u32) | (~ctx.r4.u32 + ctx.r4.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r4.u64 + ctx.r4.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r6,r7
	r11.u64 = ctx.r6.u64 & ctx.r7.u64;
	// and r9,r10,r3
	ctx.r9.u64 = ctx.r10.u64 & ctx.r3.u64;
	// lwz r11,308(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 308);
	// lwz r10,308(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 308);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82bca370
	if (cr6.eq) goto loc_82BCA370;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82bca0e4
	if (!cr6.eq) goto loc_82BCA0E4;
	// lwz r8,80(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 80);
	// addi r9,r11,4
	ctx.r9.s64 = r11.s64 + 4;
	// addi r9,r8,-1
	ctx.r9.s64 = ctx.r8.s64 + -1;
	// stw r9,80(r11)
	REX_STORE_U32(r11.u32 + 80, ctx.r9.u32);
loc_82BCA0E4:
	// lwz r9,620(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 620);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// stw r9,620(r11)
	REX_STORE_U32(r11.u32 + 620, ctx.r9.u32);
loc_82BCA0F0:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82bca104
	if (cr6.eq) goto loc_82BCA104;
	// lwz r11,620(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 620);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,620(r10)
	REX_STORE_U32(ctx.r10.u32 + 620, r11.u32);
loc_82BCA104:
	// lwz r10,28(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 28);
	// lwz r11,44(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 44);
	// subfic r9,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r9.u64 = static_cast<uint64_t>(0) - ctx.r10.u64;
	// addi r7,r10,-4
	ctx.r7.s64 = ctx.r10.s64 + -4;
	// subfe r6,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r5,r6,r7
	ctx.r5.u64 = ctx.r6.u64 & ctx.r7.u64;
	// lhz r4,16(r11)
	ctx.r4.u64 = REX_LOAD_U16(r11.u32 + 16);
	// add r3,r4,r28
	ctx.r3.u64 = ctx.r4.u64 + r28.u64;
	// clrlwi r9,r3,16
	ctx.r9.u64 = ctx.r3.u32 & 0xFFFF;
	// lwz r8,312(r5)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r5.u32 + 312);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// lwz r10,136(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 136);
	// sth r9,16(r11)
	REX_STORE_U16(r11.u32 + 16, ctx.r9.u16);
	// bne cr6,0x82bca140
	if (!cr6.eq) goto loc_82BCA140;
	// stw r10,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r10.u32);
loc_82BCA140:
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// rlwinm r10,r11,17,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 17) & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82bca1f8
	if (cr6.eq) goto loc_82BCA1F8;
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 32);
	// subfic r8,r11,0
	xer.ca = r11.u32 <= 0;
	ctx.r8.u64 = static_cast<uint64_t>(0) - r11.u64;
	// addi r6,r11,-4
	ctx.r6.s64 = r11.s64 + -4;
	// subfe r5,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// subfic r4,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r4.u64 = static_cast<uint64_t>(0) - ctx.r10.u64;
	// lfs f31,26644(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26644);
	f31.f64 = double(temp.f32);
	// and r11,r5,r6
	r11.u64 = ctx.r5.u64 & ctx.r6.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// subfe r9,r3,r3
	temp.u8 = (~ctx.r3.u32 + ctx.r3.u32 < ~ctx.r3.u32) | (~ctx.r3.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r3.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 & ctx.r10.u64;
	// lwz r30,308(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 308);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// lwz r29,308(r8)
	r29.u64 = REX_LOAD_U32(ctx.r8.u32 + 308);
	// beq cr6,0x82bca1c0
	if (cr6.eq) goto loc_82BCA1C0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82c3ddc8
	sub_82C3DDC8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82bca1c0
	if (!cr6.eq) goto loc_82BCA1C0;
	// lhz r11,40(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 40);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82bca1c0
	if (!cr6.eq) goto loc_82BCA1C0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x82c41058
	sub_82C41058(ctx, base);
loc_82BCA1C0:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82bca1f8
	if (cr6.eq) goto loc_82BCA1F8;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82c3ddc8
	sub_82C3DDC8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82bca1f8
	if (!cr6.eq) goto loc_82BCA1F8;
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// rlwinm r10,r11,15,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 15) & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82bca1f8
	if (!cr6.eq) goto loc_82BCA1F8;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x82c41058
	sub_82C41058(ctx, base);
loc_82BCA1F8:
	// lwz r11,44(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 44);
	// lhz r10,18(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 18);
	// add r9,r10,r28
	ctx.r9.u64 = ctx.r10.u64 + r28.u64;
	// sth r9,18(r11)
	REX_STORE_U16(r11.u32 + 18, ctx.r9.u16);
	// lwz r10,52(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 52);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82bca248
	if (cr6.eq) goto loc_82BCA248;
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// subfic r9,r11,0
	xer.ca = r11.u32 <= 0;
	ctx.r9.u64 = static_cast<uint64_t>(0) - r11.u64;
	// addi r7,r11,-4
	ctx.r7.s64 = r11.s64 + -4;
	// subfe r6,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r5,r6,r7
	ctx.r5.u64 = ctx.r6.u64 & ctx.r7.u64;
	// lwz r4,312(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 312);
	// lwz r3,464(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 464);
	// lwz r11,112(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 112);
	// addi r11,r11,120
	r11.s64 = r11.s64 + 120;
	// lwz r9,20(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 20);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// stw r10,20(r11)
	REX_STORE_U32(r11.u32 + 20, ctx.r10.u32);
	// stw r27,52(r31)
	REX_STORE_U32(r31.u32 + 52, r27.u32);
loc_82BCA248:
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// rlwinm r10,r11,24,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 24) & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82bca280
	if (cr6.eq) goto loc_82BCA280;
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// subfic r10,r11,0
	xer.ca = r11.u32 <= 0;
	ctx.r10.u64 = static_cast<uint64_t>(0) - r11.u64;
	// addi r8,r11,-4
	ctx.r8.s64 = r11.s64 + -4;
	// subfe r7,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r6,r7,r8
	ctx.r6.u64 = ctx.r7.u64 & ctx.r8.u64;
	// lwz r5,312(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 312);
	// lwz r11,952(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 952);
	// lwz r10,64(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 64);
	// addi r4,r10,-1
	ctx.r4.s64 = ctx.r10.s64 + -1;
	// stw r4,64(r11)
	REX_STORE_U32(r11.u32 + 64, ctx.r4.u32);
loc_82BCA280:
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// rlwinm r10,r11,21,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 21) & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82bca2b8
	if (cr6.eq) goto loc_82BCA2B8;
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// subfic r10,r11,0
	xer.ca = r11.u32 <= 0;
	ctx.r10.u64 = static_cast<uint64_t>(0) - r11.u64;
	// addi r8,r11,-4
	ctx.r8.s64 = r11.s64 + -4;
	// subfe r7,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r6,r7,r8
	ctx.r6.u64 = ctx.r7.u64 & ctx.r8.u64;
	// lwz r5,312(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 312);
	// lwz r11,952(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 952);
	// lwz r10,96(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 96);
	// addi r4,r10,-1
	ctx.r4.s64 = ctx.r10.s64 + -1;
	// stw r4,96(r11)
	REX_STORE_U32(r11.u32 + 96, ctx.r4.u32);
loc_82BCA2B8:
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// li r6,0
	ctx.r6.s64 = 0;
	// subfic r10,r11,0
	xer.ca = r11.u32 <= 0;
	ctx.r10.u64 = static_cast<uint64_t>(0) - r11.u64;
	// addi r7,r11,-4
	ctx.r7.s64 = r11.s64 + -4;
	// subfe r5,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r5,r7
	ctx.r4.u64 = ctx.r5.u64 & ctx.r7.u64;
	// lwz r3,312(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 312);
	// lwz r11,952(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 952);
	// lwz r10,1696(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 1696);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r10,1696(r11)
	REX_STORE_U32(r11.u32 + 1696, ctx.r10.u32);
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// subfic r5,r11,0
	xer.ca = r11.u32 <= 0;
	ctx.r5.u64 = static_cast<uint64_t>(0) - r11.u64;
	// lwz r9,32(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 32);
	// subfe r3,r4,r4
	temp.u8 = (~ctx.r4.u32 + ctx.r4.u32 < ~ctx.r4.u32) | (~ctx.r4.u32 + ctx.r4.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r4.u64 + ctx.r4.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r7,20(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 20);
	// subfic r10,r9,0
	xer.ca = ctx.r9.u32 <= 0;
	ctx.r10.u64 = static_cast<uint64_t>(0) - ctx.r9.u64;
	// addi r10,r11,-4
	ctx.r10.s64 = r11.s64 + -4;
	// subfe r4,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r5.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// addi r11,r9,-4
	r11.s64 = ctx.r9.s64 + -4;
	// and r3,r3,r10
	ctx.r3.u64 = ctx.r3.u64 & ctx.r10.u64;
	// subfe r9,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r5.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r5,r4,r11
	ctx.r5.u64 = ctx.r4.u64 & r11.u64;
	// and r4,r9,r10
	ctx.r4.u64 = ctx.r9.u64 & ctx.r10.u64;
	// lwz r3,312(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 312);
	// bl 0x82c33238
	sub_82C33238(ctx, base);
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82bca364
	if (cr6.eq) goto loc_82BCA364;
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// subfic r9,r11,0
	xer.ca = r11.u32 <= 0;
	ctx.r9.u64 = static_cast<uint64_t>(0) - r11.u64;
	// addi r7,r11,-4
	ctx.r7.s64 = r11.s64 + -4;
	// subfe r6,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r10,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// and r5,r6,r7
	ctx.r5.u64 = ctx.r6.u64 & ctx.r7.u64;
	// lwz r4,312(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 312);
	// lwz r10,952(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 952);
	// lwzx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// addi r3,r9,-1
	ctx.r3.s64 = ctx.r9.s64 + -1;
	// stwx r3,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r3.u32);
loc_82BCA364:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
loc_82BCA370:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82bca104
	if (cr6.eq) goto loc_82BCA104;
	// lwz r9,80(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 80);
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// addi r11,r9,-1
	r11.s64 = ctx.r9.s64 + -1;
	// stw r11,80(r10)
	REX_STORE_U32(ctx.r10.u32 + 80, r11.u32);
	// b 0x82bca0f0
	goto loc_82BCA0F0;
}

DEFINE_REX_FUNC(sub_82C1BC70) {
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
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// addi r29,r3,24
	r29.s64 = ctx.r3.s64 + 24;
	// lwz r10,24(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r31,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	r31.s64 = ctx.r9.s32 >> 2;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x82c1bcbc
	if (cr0.eq) goto loc_82C1BCBC;
	// li r30,0
	r30.s64 = 0;
loc_82C1BC98:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwzx r3,r30,r11
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + r11.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,20(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bne 0x82c1bc98
	if (!cr0.eq) goto loc_82C1BC98;
loc_82C1BCBC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82C1DA10) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// addi r11,r4,150
	r11.s64 = ctx.r4.s64 + 150;
	// addi r9,r5,150
	ctx.r9.s64 = ctx.r5.s64 + 150;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// clrlwi r8,r6,24
	ctx.r8.u64 = ctx.r6.u32 & 0xFF;
	// li r9,1
	ctx.r9.s64 = 1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// lwzx r8,r10,r3
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// slw r6,r9,r5
	ctx.r6.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r5.u8 & 0x3F));
	// lwzx r7,r11,r3
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + ctx.r3.u32);
	// slw r4,r9,r4
	ctx.r4.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r4.u8 & 0x3F));
	// beq cr6,0x82c1da54
	if (cr6.eq) goto loc_82C1DA54;
	// or r5,r6,r8
	ctx.r5.u64 = ctx.r6.u64 | ctx.r8.u64;
	// stwx r5,r10,r3
	REX_STORE_U32(ctx.r10.u32 + ctx.r3.u32, ctx.r5.u32);
	// lwzx r9,r11,r3
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + ctx.r3.u32);
	// or r6,r4,r9
	ctx.r6.u64 = ctx.r4.u64 | ctx.r9.u64;
	// b 0x82c1da64
	goto loc_82C1DA64;
loc_82C1DA54:
	// andc r5,r8,r6
	ctx.r5.u64 = ctx.r8.u64 & ~ctx.r6.u64;
	// stwx r5,r10,r3
	REX_STORE_U32(ctx.r10.u32 + ctx.r3.u32, ctx.r5.u32);
	// lwzx r9,r11,r3
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + ctx.r3.u32);
	// andc r6,r9,r4
	ctx.r6.u64 = ctx.r9.u64 & ~ctx.r4.u64;
loc_82C1DA64:
	// stwx r6,r11,r3
	REX_STORE_U32(r11.u32 + ctx.r3.u32, ctx.r6.u32);
	// lwzx r10,r10,r3
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c1da80
	if (!cr6.eq) goto loc_82C1DA80;
	// rotlwi r11,r6,0
	r11.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// cmplw cr6,r7,r11
	cr6.compare<uint32_t>(ctx.r7.u32, r11.u32, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82C1DA80:
	// lwz r11,1072(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1072);
	// ori r10,r11,8
	ctx.r10.u64 = r11.u64 | 8;
	// stw r10,1072(r3)
	REX_STORE_U32(ctx.r3.u32 + 1072, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C2C400) {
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
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lfs f0,26524(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26524);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// lis r4,-32244
	ctx.r4.s64 = -2113142784;
	// lfs f0,3844(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3844);
	f0.f64 = double(temp.f32);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// lis r31,-32253
	r31.s64 = -2113732608;
	// lfs f13,26640(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 26640);
	ctx.f13.f64 = double(temp.f32);
	// lis r8,-32230
	ctx.r8.s64 = -2112225280;
	// stfs f13,0(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lis r30,-32255
	r30.s64 = -2113863680;
	// lfs f12,-3416(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + -3416);
	ctx.f12.f64 = double(temp.f32);
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// stfs f12,4(r6)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + 4, temp.u32);
	// lis r29,-32256
	r29.s64 = -2113929216;
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// stfs f13,4(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f12,-6864(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + -6864);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r6)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + 8, temp.u32);
	// stfs f0,8(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f13,8(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// lfs f12,-6868(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -6868);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,12(r6)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + 12, temp.u32);
	// stfs f0,12(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// stfs f13,12(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// lfs f12,-18968(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + -18968);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,308(r6)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + 308, temp.u32);
	// stfs f0,308(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 308, temp.u32);
	// stfs f13,308(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 308, temp.u32);
	// lfs f11,30764(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 30764);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,300(r6)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r6.u32 + 300, temp.u32);
	// stfs f0,300(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 300, temp.u32);
	// stfs f13,300(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 300, temp.u32);
	// stfs f0,296(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 296, temp.u32);
	// stfs f0,296(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 296, temp.u32);
	// stfs f13,296(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 296, temp.u32);
	// lfs f12,-20816(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + -20816);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,16(r6)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + 16, temp.u32);
	// lfs f12,-32368(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -32368);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,16(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 16, temp.u32);
	// stfs f0,16(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 16, temp.u32);
	// lfs f12,3840(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 3840);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,20(r6)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + 20, temp.u32);
	// stfs f0,20(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 20, temp.u32);
	// stfs f13,20(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 20, temp.u32);
	// stfs f12,24(r6)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + 24, temp.u32);
	// stfs f0,24(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 24, temp.u32);
	// stfs f13,24(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 24, temp.u32);
	// lfs f10,-32320(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + -32320);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,28(r6)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r6.u32 + 28, temp.u32);
	// stfs f0,28(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 28, temp.u32);
	// stfs f13,28(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 28, temp.u32);
	// stfs f0,36(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 36, temp.u32);
	// stfs f0,36(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 36, temp.u32);
	// stfs f13,36(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 36, temp.u32);
	// stfs f0,40(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 40, temp.u32);
	// stfs f0,40(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 40, temp.u32);
	// stfs f13,40(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 40, temp.u32);
	// stfs f0,44(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 44, temp.u32);
	// stfs f0,44(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 44, temp.u32);
	// stfs f13,44(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 44, temp.u32);
	// stfs f0,48(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 48, temp.u32);
	// stfs f0,48(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 48, temp.u32);
	// stfs f13,48(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 48, temp.u32);
	// stfs f0,52(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 52, temp.u32);
	// stfs f0,52(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 52, temp.u32);
	// stfs f13,52(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 52, temp.u32);
	// stfs f0,56(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 56, temp.u32);
	// stfs f0,56(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 56, temp.u32);
	// stfs f13,56(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 56, temp.u32);
	// stfs f0,88(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 88, temp.u32);
	// stfs f0,88(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 88, temp.u32);
	// stfs f13,88(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 88, temp.u32);
	// stfs f0,108(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 108, temp.u32);
	// stfs f0,108(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 108, temp.u32);
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// stfs f13,108(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 108, temp.u32);
	// stfs f0,112(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 112, temp.u32);
	// stfs f0,112(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 112, temp.u32);
	// stfs f13,112(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 112, temp.u32);
	// stfs f0,116(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 116, temp.u32);
	// stfs f0,116(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 116, temp.u32);
	// stfs f13,116(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 116, temp.u32);
	// stfs f0,132(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 132, temp.u32);
	// stfs f0,132(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 132, temp.u32);
	// stfs f13,132(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 132, temp.u32);
	// stfs f0,136(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 136, temp.u32);
	// stfs f0,136(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 136, temp.u32);
	// stfs f13,136(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 136, temp.u32);
	// stfs f0,140(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 140, temp.u32);
	// stfs f0,140(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 140, temp.u32);
	// stfs f13,140(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 140, temp.u32);
	// stfs f0,144(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 144, temp.u32);
	// stfs f0,144(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 144, temp.u32);
	// stfs f13,144(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 144, temp.u32);
	// stfs f0,148(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 148, temp.u32);
	// stfs f0,148(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 148, temp.u32);
	// stfs f13,148(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 148, temp.u32);
	// stfs f0,32(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 32, temp.u32);
	// stfs f0,32(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 32, temp.u32);
	// stfs f13,32(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 32, temp.u32);
	// stfs f0,152(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 152, temp.u32);
	// stfs f0,152(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 152, temp.u32);
	// stfs f13,152(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 152, temp.u32);
	// stfs f0,156(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 156, temp.u32);
	// stfs f0,156(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 156, temp.u32);
	// stfs f13,156(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 156, temp.u32);
	// stfs f0,160(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 160, temp.u32);
	// stfs f0,160(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 160, temp.u32);
	// stfs f13,160(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 160, temp.u32);
	// stfs f0,164(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 164, temp.u32);
	// stfs f0,164(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 164, temp.u32);
	// stfs f13,164(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 164, temp.u32);
	// stfs f0,168(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 168, temp.u32);
	// stfs f0,168(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 168, temp.u32);
	// stfs f13,168(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 168, temp.u32);
	// stfs f0,172(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 172, temp.u32);
	// stfs f0,172(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 172, temp.u32);
	// stfs f13,172(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 172, temp.u32);
	// stfs f0,176(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 176, temp.u32);
	// stfs f0,176(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 176, temp.u32);
	// stfs f13,176(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 176, temp.u32);
	// stfs f0,180(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 180, temp.u32);
	// stfs f0,180(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 180, temp.u32);
	// stfs f13,180(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 180, temp.u32);
	// stfs f0,188(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 188, temp.u32);
	// stfs f0,188(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 188, temp.u32);
	// stfs f13,188(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 188, temp.u32);
	// stfs f0,192(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 192, temp.u32);
	// stfs f0,192(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 192, temp.u32);
	// stfs f13,192(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 192, temp.u32);
	// stfs f0,196(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 196, temp.u32);
	// stfs f0,196(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 196, temp.u32);
	// stfs f13,196(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 196, temp.u32);
	// stfs f0,200(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 200, temp.u32);
	// stfs f0,200(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 200, temp.u32);
	// stfs f13,200(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 200, temp.u32);
	// stfs f0,204(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 204, temp.u32);
	// stfs f0,204(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 204, temp.u32);
	// stfs f13,204(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 204, temp.u32);
	// stfs f12,272(r6)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + 272, temp.u32);
	// stfs f0,272(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 272, temp.u32);
	// stfs f13,272(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 272, temp.u32);
	// stfs f12,276(r6)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + 276, temp.u32);
	// stfs f0,276(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 276, temp.u32);
	// stfs f12,276(r10)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + 276, temp.u32);
	// stfs f12,280(r6)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + 280, temp.u32);
	// stfs f0,280(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 280, temp.u32);
	// stfs f12,280(r10)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + 280, temp.u32);
	// stfs f0,284(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 284, temp.u32);
	// stfs f0,284(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 284, temp.u32);
	// stfs f12,284(r10)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + 284, temp.u32);
	// stfs f0,288(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 288, temp.u32);
	// lfs f10,25440(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 25440);
	ctx.f10.f64 = double(temp.f32);
	// stfs f0,288(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 288, temp.u32);
	// stfs f12,288(r10)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + 288, temp.u32);
	// stfs f10,292(r6)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r6.u32 + 292, temp.u32);
	// stfs f0,292(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 292, temp.u32);
	// stfs f13,292(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 292, temp.u32);
	// stfs f0,384(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 384, temp.u32);
	// stfs f0,384(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 384, temp.u32);
	// stfs f12,384(r10)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + 384, temp.u32);
	// stfs f0,208(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 208, temp.u32);
	// stfs f0,208(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 208, temp.u32);
	// stfs f13,208(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 208, temp.u32);
	// stfs f0,212(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 212, temp.u32);
	// stfs f0,212(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 212, temp.u32);
	// stfs f13,212(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 212, temp.u32);
	// stfs f0,216(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 216, temp.u32);
	// stfs f0,216(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 216, temp.u32);
	// stfs f13,216(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 216, temp.u32);
	// stfs f0,220(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 220, temp.u32);
	// stfs f0,220(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 220, temp.u32);
	// stfs f13,220(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 220, temp.u32);
	// stfs f0,224(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 224, temp.u32);
	// stfs f0,224(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 224, temp.u32);
	// stfs f13,224(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 224, temp.u32);
	// stfs f0,228(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 228, temp.u32);
	// stfs f0,228(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 228, temp.u32);
	// stfs f13,228(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 228, temp.u32);
	// stfs f0,232(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 232, temp.u32);
	// stfs f0,232(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 232, temp.u32);
	// stfs f13,232(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 232, temp.u32);
	// stfs f0,236(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 236, temp.u32);
	// stfs f0,236(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 236, temp.u32);
	// stfs f13,236(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 236, temp.u32);
	// stfs f0,240(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 240, temp.u32);
	// stfs f0,240(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 240, temp.u32);
	// stfs f13,240(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 240, temp.u32);
	// stfs f0,244(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 244, temp.u32);
	// stfs f0,244(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 244, temp.u32);
	// stfs f13,244(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 244, temp.u32);
	// stfs f0,248(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 248, temp.u32);
	// stfs f0,248(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 248, temp.u32);
	// stfs f13,248(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 248, temp.u32);
	// stfs f0,360(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 360, temp.u32);
	// stfs f0,360(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 360, temp.u32);
	// stfs f13,360(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 360, temp.u32);
	// stfs f0,252(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 252, temp.u32);
	// stfs f0,252(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 252, temp.u32);
	// stfs f13,252(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 252, temp.u32);
	// stfs f0,256(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 256, temp.u32);
	// stfs f0,256(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 256, temp.u32);
	// stfs f13,256(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 256, temp.u32);
	// stfs f0,260(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 260, temp.u32);
	// stfs f0,260(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 260, temp.u32);
	// stfs f13,260(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 260, temp.u32);
	// stfs f0,264(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 264, temp.u32);
	// stfs f0,264(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 264, temp.u32);
	// stfs f13,264(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 264, temp.u32);
	// stfs f0,268(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 268, temp.u32);
	// stfs f0,268(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 268, temp.u32);
	// stfs f13,268(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 268, temp.u32);
	// stfs f0,320(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 320, temp.u32);
	// stfs f0,320(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 320, temp.u32);
	// stfs f13,320(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 320, temp.u32);
	// stfs f0,324(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 324, temp.u32);
	// stfs f0,324(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 324, temp.u32);
	// stfs f13,324(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 324, temp.u32);
	// stfs f0,328(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 328, temp.u32);
	// stfs f0,328(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 328, temp.u32);
	// stfs f13,328(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 328, temp.u32);
	// stfs f0,332(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 332, temp.u32);
	// stfs f0,332(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 332, temp.u32);
	// stfs f13,332(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 332, temp.u32);
	// stfs f0,336(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 336, temp.u32);
	// stfs f0,336(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 336, temp.u32);
	// stfs f13,336(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 336, temp.u32);
	// stfs f0,340(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 340, temp.u32);
	// stfs f0,340(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 340, temp.u32);
	// stfs f13,340(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 340, temp.u32);
	// stfs f0,344(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 344, temp.u32);
	// stfs f0,344(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 344, temp.u32);
	// stfs f13,344(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 344, temp.u32);
	// stfs f0,348(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 348, temp.u32);
	// stfs f0,348(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 348, temp.u32);
	// stfs f13,348(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 348, temp.u32);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// stfs f0,352(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 352, temp.u32);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// stfs f0,352(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 352, temp.u32);
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// stfs f13,352(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 352, temp.u32);
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// stfs f0,356(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 356, temp.u32);
	// li r5,400
	ctx.r5.s64 = 400;
	// stfs f0,356(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 356, temp.u32);
	// stfs f13,356(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 356, temp.u32);
	// lfs f10,-26688(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -26688);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,304(r6)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r6.u32 + 304, temp.u32);
	// stfs f0,304(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 304, temp.u32);
	// stfs f13,304(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 304, temp.u32);
	// stfs f0,364(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 364, temp.u32);
	// stfs f0,364(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 364, temp.u32);
	// stfs f13,364(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 364, temp.u32);
	// stfs f11,388(r6)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r6.u32 + 388, temp.u32);
	// lfs f11,26928(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 26928);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,388(r11)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + 388, temp.u32);
	// stfs f13,388(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 388, temp.u32);
	// stfs f12,392(r6)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + 392, temp.u32);
	// stfs f0,392(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 392, temp.u32);
	// stfs f12,392(r10)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + 392, temp.u32);
	// stfs f0,396(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 396, temp.u32);
	// stfs f0,396(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 396, temp.u32);
	// lfs f0,-6872(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -6872);
	f0.f64 = double(temp.f32);
	// stfs f12,396(r10)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + 396, temp.u32);
	// stfs f0,312(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 312, temp.u32);
	// stfs f0,312(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 312, temp.u32);
	// lfs f13,-20788(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + -20788);
	ctx.f13.f64 = double(temp.f32);
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// stfs f0,312(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 312, temp.u32);
	// stfs f13,316(r6)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r6.u32 + 316, temp.u32);
	// stfs f13,316(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 316, temp.u32);
	// stfs f13,316(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 316, temp.u32);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82C91D38) {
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
	// bl 0x82a90f18
	// addi r12,r1,-40
	r12.s64 = ctx.r1.s64 + -40;
	// bl 0x82a95b18
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,376(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 376);
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r29,r7
	r29.u64 = ctx.r7.u64;
	// mr r31,r8
	r31.u64 = ctx.r8.u64;
	// lwz r6,48(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 48);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x82c91d7c
	if (!cr6.eq) goto loc_82C91D7C;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// addi r12,r1,-40
	r12.s64 = ctx.r1.s64 + -40;
	// bl 0x82a95b64
	// b 0x82a90f68
	return;
loc_82C91D7C:
	// rlwinm r11,r5,31,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 31) & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// ori r10,r11,1
	ctx.r10.u64 = r11.u64 | 1;
	// bne cr6,0x82c91d94
	if (!cr6.eq) goto loc_82C91D94;
	// rlwinm r10,r11,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
loc_82C91D94:
	// rotlwi r11,r10,0
	r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// rlwinm r8,r11,0,31,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// rlwinm r8,r8,0,28,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFFFFFEF;
	// stw r8,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r8.u32);
	// lfs f30,26152(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26152);
	f30.f64 = double(temp.f32);
	// lwz r11,308(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 308);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c91fb8
	if (cr6.eq) goto loc_82C91FB8;
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// lwz r8,60(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// beq cr6,0x82c91fb8
	if (cr6.eq) goto loc_82C91FB8;
	// lfs f12,372(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 372);
	ctx.f12.f64 = double(temp.f32);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lfs f11,180(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 180);
	ctx.f11.f64 = double(temp.f32);
	// fmr f21,f12
	f21.f64 = ctx.f12.f64;
	// fmuls f10,f11,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// lfs f6,368(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 368);
	ctx.f6.f64 = double(temp.f32);
	// lfs f8,188(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 188);
	ctx.f8.f64 = double(temp.f32);
	// fmsubs f19,f12,f12,f30
	f19.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, -f30.f64)));
	// fmuls f5,f6,f8
	ctx.f5.f64 = double(float(ctx.f6.f64 * ctx.f8.f64));
	// lfs f9,176(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 176);
	ctx.f9.f64 = double(temp.f32);
	// lfs f3,360(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 360);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f7,f9,f12
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// lfs f4,364(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 364);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f1,f3,f9
	ctx.f1.f64 = double(float(ctx.f3.f64 * ctx.f9.f64));
	// lfs f25,164(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 164);
	f25.f64 = double(temp.f32);
	// fmr f2,f3
	ctx.f2.f64 = ctx.f3.f64;
	// lfs f27,168(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 168);
	f27.f64 = double(temp.f32);
	// fmuls f24,f4,f25
	f24.f64 = double(float(ctx.f4.f64 * f25.f64));
	// lfs f28,172(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 172);
	f28.f64 = double(temp.f32);
	// fmuls f20,f4,f27
	f20.f64 = double(float(ctx.f4.f64 * f27.f64));
	// fmuls f22,f6,f27
	f22.f64 = double(float(ctx.f6.f64 * f27.f64));
	// lfs f23,184(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 184);
	f23.f64 = double(temp.f32);
	// fmuls f26,f3,f28
	f26.f64 = double(float(ctx.f3.f64 * f28.f64));
	// lfs f0,26148(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 26148);
	f0.f64 = double(temp.f32);
	// fmadds f10,f6,f9,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f6.f64, ctx.f9.f64, ctx.f10.f64)));
	// lis r28,-32256
	r28.s64 = -2113929216;
	// fmr f31,f4
	f31.f64 = ctx.f4.f64;
	// addi r10,r11,348
	ctx.r10.s64 = r11.s64 + 348;
	// fmadds f5,f11,f3,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f11.f64, ctx.f3.f64, ctx.f5.f64)));
	// lfs f18,348(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 348);
	f18.f64 = double(temp.f32);
	// fmadds f7,f3,f8,f7
	ctx.f7.f64 = double(float(std::fma(ctx.f3.f64, ctx.f8.f64, ctx.f7.f64)));
	// lfs f17,352(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 352);
	f17.f64 = double(temp.f32);
	// fmsubs f1,f8,f12,f1
	ctx.f1.f64 = double(float(std::fma(ctx.f8.f64, ctx.f12.f64, -ctx.f1.f64)));
	// lfs f16,356(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 356);
	f16.f64 = double(temp.f32);
	// lfs f13,3840(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// fmr f29,f6
	f29.f64 = ctx.f6.f64;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// addi r8,r3,164
	ctx.r8.s64 = ctx.r3.s64 + 164;
	// li r10,9
	ctx.r10.s64 = 9;
	// fmsubs f26,f6,f25,f26
	f26.f64 = double(float(std::fma(ctx.f6.f64, f25.f64, -f26.f64)));
	// fmadds f10,f8,f4,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f8.f64, ctx.f4.f64, ctx.f10.f64)));
	// fmsubs f8,f3,f27,f24
	ctx.f8.f64 = double(float(std::fma(ctx.f3.f64, f27.f64, -f24.f64)));
	// fmadds f5,f12,f23,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f12.f64, f23.f64, ctx.f5.f64)));
	// fmsubs f24,f4,f28,f22
	f24.f64 = double(float(std::fma(ctx.f4.f64, f28.f64, -f22.f64)));
	// fmadds f12,f6,f28,f20
	ctx.f12.f64 = double(float(std::fma(ctx.f6.f64, f28.f64, f20.f64)));
	// fmadds f7,f23,f4,f7
	ctx.f7.f64 = double(float(std::fma(f23.f64, ctx.f4.f64, ctx.f7.f64)));
	// fmuls f28,f19,f28
	f28.f64 = double(float(f19.f64 * f28.f64));
	// fmuls f22,f19,f25
	f22.f64 = double(float(f19.f64 * f25.f64));
	// fmuls f27,f19,f27
	f27.f64 = double(float(f19.f64 * f27.f64));
	// fmuls f26,f26,f21
	f26.f64 = double(float(f26.f64 * f21.f64));
	// fnmsubs f3,f3,f23,f10
	ctx.f3.f64 = double(float(rex::ppc::fnmsub(ctx.f3.f64, f23.f64, ctx.f10.f64)));
	// fmuls f10,f8,f21
	ctx.f10.f64 = double(float(ctx.f8.f64 * f21.f64));
	// fnmsubs f5,f9,f4,f5
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, ctx.f4.f64, ctx.f5.f64)));
	// fmuls f8,f24,f21
	ctx.f8.f64 = double(float(f24.f64 * f21.f64));
	// fmadds f12,f2,f25,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f2.f64, f25.f64, ctx.f12.f64)));
	// fnmsubs f9,f11,f4,f1
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, ctx.f4.f64, ctx.f1.f64)));
	// fnmsubs f7,f11,f6,f7
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, ctx.f6.f64, ctx.f7.f64)));
	// fadds f4,f27,f26
	ctx.f4.f64 = double(float(f27.f64 + f26.f64));
	// fmuls f1,f3,f3
	ctx.f1.f64 = double(float(ctx.f3.f64 * ctx.f3.f64));
	// fadds f11,f28,f10
	ctx.f11.f64 = double(float(f28.f64 + ctx.f10.f64));
	// fadds f10,f22,f8
	ctx.f10.f64 = double(float(f22.f64 + ctx.f8.f64));
	// fmuls f2,f12,f2
	ctx.f2.f64 = double(float(ctx.f12.f64 * ctx.f2.f64));
	// fmuls f31,f31,f12
	f31.f64 = double(float(f31.f64 * ctx.f12.f64));
	// fmuls f12,f6,f12
	ctx.f12.f64 = double(float(ctx.f6.f64 * ctx.f12.f64));
	// fmuls f8,f5,f5
	ctx.f8.f64 = double(float(ctx.f5.f64 * ctx.f5.f64));
	// fnmsubs f9,f6,f23,f9
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, f23.f64, ctx.f9.f64)));
	// fmuls f6,f3,f7
	ctx.f6.f64 = double(float(ctx.f3.f64 * ctx.f7.f64));
	// fmuls f1,f1,f0
	ctx.f1.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fadds f2,f10,f2
	ctx.f2.f64 = double(float(ctx.f10.f64 + ctx.f2.f64));
	// fadds f10,f4,f31
	ctx.f10.f64 = double(float(ctx.f4.f64 + f31.f64));
	// fadds f4,f11,f12
	ctx.f4.f64 = double(float(ctx.f11.f64 + ctx.f12.f64));
	// fmuls f8,f8,f0
	ctx.f8.f64 = double(float(ctx.f8.f64 * f0.f64));
	// fmuls f31,f5,f7
	f31.f64 = double(float(ctx.f5.f64 * ctx.f7.f64));
	// fmuls f6,f6,f0
	ctx.f6.f64 = double(float(ctx.f6.f64 * f0.f64));
	// fsubs f12,f13,f1
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f1.f64));
	// fmuls f2,f2,f0
	ctx.f2.f64 = double(float(ctx.f2.f64 * f0.f64));
	// fmuls f11,f10,f0
	ctx.f11.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmuls f10,f4,f0
	ctx.f10.f64 = double(float(ctx.f4.f64 * f0.f64));
	// fsubs f4,f12,f8
	ctx.f4.f64 = double(float(ctx.f12.f64 - ctx.f8.f64));
	// stfs f4,112(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmuls f4,f9,f5
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f5.f64));
	// fmuls f29,f9,f3
	f29.f64 = double(float(ctx.f9.f64 * ctx.f3.f64));
	// addi r11,r3,64
	r11.s64 = ctx.r3.s64 + 64;
	// fmuls f28,f7,f7
	f28.f64 = double(float(ctx.f7.f64 * ctx.f7.f64));
	// addi r8,r1,108
	ctx.r8.s64 = ctx.r1.s64 + 108;
	// fmuls f3,f5,f3
	ctx.f3.f64 = double(float(ctx.f5.f64 * ctx.f3.f64));
	// addi r7,r11,-4
	ctx.r7.s64 = r11.s64 + -4;
	// fmuls f9,f9,f7
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f7.f64));
	// fadds f12,f17,f11
	ctx.f12.f64 = double(float(f17.f64 + ctx.f11.f64));
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmuls f7,f4,f0
	ctx.f7.f64 = double(float(ctx.f4.f64 * f0.f64));
	// fadds f11,f16,f10
	ctx.f11.f64 = double(float(f16.f64 + ctx.f10.f64));
	// fmuls f5,f31,f0
	ctx.f5.f64 = double(float(f31.f64 * f0.f64));
	// fadds f10,f2,f18
	ctx.f10.f64 = double(float(ctx.f2.f64 + f18.f64));
	// fmuls f4,f29,f0
	ctx.f4.f64 = double(float(f29.f64 * f0.f64));
	// fnmsubs f2,f28,f0,f13
	ctx.f2.f64 = double(float(rex::ppc::fnmsub(f28.f64, f0.f64, ctx.f13.f64)));
	// fmuls f13,f3,f0
	ctx.f13.f64 = double(float(ctx.f3.f64 * f0.f64));
	// fmuls f9,f9,f0
	ctx.f9.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fsubs f3,f6,f7
	ctx.f3.f64 = double(float(ctx.f6.f64 - ctx.f7.f64));
	// stfs f3,116(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fadds f0,f7,f6
	f0.f64 = double(float(ctx.f7.f64 + ctx.f6.f64));
	// stfs f0,124(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fadds f7,f4,f5
	ctx.f7.f64 = double(float(ctx.f4.f64 + ctx.f5.f64));
	// stfs f7,120(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fsubs f6,f2,f8
	ctx.f6.f64 = double(float(ctx.f2.f64 - ctx.f8.f64));
	// stfs f6,128(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fsubs f5,f5,f4
	ctx.f5.f64 = double(float(ctx.f5.f64 - ctx.f4.f64));
	// stfs f5,136(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fsubs f4,f13,f9
	ctx.f4.f64 = double(float(ctx.f13.f64 - ctx.f9.f64));
	// stfs f4,132(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fadds f3,f9,f13
	ctx.f3.f64 = double(float(ctx.f9.f64 + ctx.f13.f64));
	// stfs f3,140(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// fsubs f2,f2,f1
	ctx.f2.f64 = double(float(ctx.f2.f64 - ctx.f1.f64));
	// stfs f2,144(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
loc_82C91F94:
	// lwzu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r8.u32 = ea;
	// stwu r10,4(r7)
	ea = 4 + ctx.r7.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r7.u32 = ea;
	// bdnz 0x82c91f94
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C91F94;
	// stfs f11,44(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + 44, temp.u32);
	// stfs f10,36(r11)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 36, temp.u32);
	// stfs f12,40(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 40, temp.u32);
	// lwz r11,308(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 308);
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// stw r10,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, ctx.r10.u32);
loc_82C91FB8:
	// clrlwi r11,r5,31
	r11.u64 = ctx.r5.u32 & 0x1;
	// lfs f0,64(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 64);
	f0.f64 = double(temp.f32);
	// lfs f13,68(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 68);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,72(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 72);
	ctx.f12.f64 = double(temp.f32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lfs f11,76(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 76);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,80(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 80);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,84(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 84);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,88(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 88);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,92(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 92);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,96(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 96);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,100(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 100);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,104(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 104);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,108(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 108);
	ctx.f3.f64 = double(temp.f32);
	// beq cr6,0x82c921c0
	if (cr6.eq) goto loc_82C921C0;
	// lfs f31,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	f31.f64 = double(temp.f32);
	// fmuls f29,f4,f10
	f29.f64 = double(float(ctx.f4.f64 * ctx.f10.f64));
	// lfs f1,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f28,f4,f9
	f28.f64 = double(float(ctx.f4.f64 * ctx.f9.f64));
	// fmuls f2,f3,f8
	ctx.f2.f64 = double(float(ctx.f3.f64 * ctx.f8.f64));
	// lfs f27,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	f27.f64 = double(temp.f32);
	// fmuls f26,f1,f8
	f26.f64 = double(float(ctx.f1.f64 * ctx.f8.f64));
	// lfs f25,12(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 12);
	f25.f64 = double(temp.f32);
	// fmuls f24,f31,f10
	f24.f64 = double(float(f31.f64 * ctx.f10.f64));
	// lfs f21,20(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 20);
	f21.f64 = double(temp.f32);
	// fmuls f22,f31,f9
	f22.f64 = double(float(f31.f64 * ctx.f9.f64));
	// lfs f23,16(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 16);
	f23.f64 = double(temp.f32);
	// fsubs f25,f25,f27
	f25.f64 = double(float(f25.f64 - f27.f64));
	// fsubs f21,f21,f1
	f21.f64 = double(float(f21.f64 - ctx.f1.f64));
	// fsubs f23,f23,f31
	f23.f64 = double(float(f23.f64 - f31.f64));
	// fmadds f29,f3,f7,f29
	f29.f64 = double(float(std::fma(ctx.f3.f64, ctx.f7.f64, f29.f64)));
	// fmadds f28,f3,f6,f28
	f28.f64 = double(float(std::fma(ctx.f3.f64, ctx.f6.f64, f28.f64)));
	// fmadds f20,f5,f0,f2
	f20.f64 = double(float(std::fma(ctx.f5.f64, f0.f64, ctx.f2.f64)));
	// fmadds f26,f27,f0,f26
	f26.f64 = double(float(std::fma(f27.f64, f0.f64, f26.f64)));
	// fmadds f24,f1,f7,f24
	f24.f64 = double(float(std::fma(ctx.f1.f64, ctx.f7.f64, f24.f64)));
	// fmadds f22,f1,f6,f22
	f22.f64 = double(float(std::fma(ctx.f1.f64, ctx.f6.f64, f22.f64)));
	// fmuls f3,f25,f0
	ctx.f3.f64 = double(float(f25.f64 * f0.f64));
	// stfs f3,80(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f2,f13,f25
	ctx.f2.f64 = double(float(ctx.f13.f64 * f25.f64));
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// fmuls f1,f12,f25
	ctx.f1.f64 = double(float(ctx.f12.f64 * f25.f64));
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	// fnmadds f29,f5,f13,f29
	f29.f64 = double(float(rex::ppc::fnmadd(ctx.f5.f64, ctx.f13.f64, f29.f64)));
	// stfs f2,84(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fnmadds f28,f5,f12,f28
	f28.f64 = double(float(rex::ppc::fnmadd(ctx.f5.f64, ctx.f12.f64, f28.f64)));
	// stfs f1,88(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fnmadds f0,f4,f11,f20
	f0.f64 = double(float(rex::ppc::fnmadd(ctx.f4.f64, ctx.f11.f64, f20.f64)));
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// fmadds f26,f31,f11,f26
	f26.f64 = double(float(std::fma(f31.f64, ctx.f11.f64, f26.f64)));
	// fmadds f13,f13,f27,f24
	ctx.f13.f64 = double(float(std::fma(ctx.f13.f64, f27.f64, f24.f64)));
	// fmadds f12,f12,f27,f22
	ctx.f12.f64 = double(float(std::fma(ctx.f12.f64, f27.f64, f22.f64)));
	// fmuls f31,f11,f23
	f31.f64 = double(float(ctx.f11.f64 * f23.f64));
	// stfs f31,96(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f5,f10,f23
	ctx.f5.f64 = double(float(ctx.f10.f64 * f23.f64));
	// stfs f5,100(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmuls f4,f9,f23
	ctx.f4.f64 = double(float(ctx.f9.f64 * f23.f64));
	// stfs f4,104(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmuls f8,f8,f21
	ctx.f8.f64 = double(float(ctx.f8.f64 * f21.f64));
	// stfs f8,112(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmuls f7,f7,f21
	ctx.f7.f64 = double(float(ctx.f7.f64 * f21.f64));
	// stfs f7,116(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmuls f6,f6,f21
	ctx.f6.f64 = double(float(ctx.f6.f64 * f21.f64));
	// stfs f6,120(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fadds f0,f26,f0
	f0.f64 = double(float(f26.f64 + f0.f64));
	// fadds f13,f13,f29
	ctx.f13.f64 = double(float(ctx.f13.f64 + f29.f64));
	// fadds f12,f12,f28
	ctx.f12.f64 = double(float(ctx.f12.f64 + f28.f64));
	// fmr f11,f0
	ctx.f11.f64 = f0.f64;
	// fmr f10,f13
	ctx.f10.f64 = ctx.f13.f64;
	// fmr f9,f12
	ctx.f9.f64 = ctx.f12.f64;
	// beq cr6,0x82c920d8
	if (cr6.eq) goto loc_82C920D8;
	// fadds f0,f0,f3
	f0.f64 = double(float(f0.f64 + ctx.f3.f64));
	// b 0x82c920dc
	goto loc_82C920DC;
loc_82C920D8:
	// fadds f11,f0,f3
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(f0.f64 + ctx.f3.f64));
loc_82C920DC:
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c920f4
	if (cr6.eq) goto loc_82C920F4;
	// fadds f13,f13,f2
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f2.f64));
	// b 0x82c920f8
	goto loc_82C920F8;
loc_82C920F4:
	// fadds f10,f13,f2
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f13.f64 + ctx.f2.f64));
loc_82C920F8:
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c92110
	if (cr6.eq) goto loc_82C92110;
	// fadds f12,f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f1.f64));
	// b 0x82c92114
	goto loc_82C92114;
loc_82C92110:
	// fadds f9,f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = double(float(ctx.f12.f64 + ctx.f1.f64));
loc_82C92114:
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c9212c
	if (cr6.eq) goto loc_82C9212C;
	// fadds f0,f0,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 + f31.f64));
	// b 0x82c92130
	goto loc_82C92130;
loc_82C9212C:
	// fadds f11,f11,f31
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f11.f64 + f31.f64));
loc_82C92130:
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c92148
	if (cr6.eq) goto loc_82C92148;
	// fadds f13,f13,f5
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f5.f64));
	// b 0x82c9214c
	goto loc_82C9214C;
loc_82C92148:
	// fadds f10,f10,f5
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f10.f64 + ctx.f5.f64));
loc_82C9214C:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c92164
	if (cr6.eq) goto loc_82C92164;
	// fadds f12,f12,f4
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f4.f64));
	// b 0x82c92168
	goto loc_82C92168;
loc_82C92164:
	// fadds f9,f9,f4
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = double(float(ctx.f9.f64 + ctx.f4.f64));
loc_82C92168:
	// lwz r11,112(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c92180
	if (cr6.eq) goto loc_82C92180;
	// fadds f0,f0,f8
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 + ctx.f8.f64));
	// b 0x82c92184
	goto loc_82C92184;
loc_82C92180:
	// fadds f11,f11,f8
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f8.f64));
loc_82C92184:
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c9219c
	if (cr6.eq) goto loc_82C9219C;
	// fadds f13,f13,f7
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f7.f64));
	// b 0x82c921a0
	goto loc_82C921A0;
loc_82C9219C:
	// fadds f10,f10,f7
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f10.f64 + ctx.f7.f64));
loc_82C921A0:
	// lwz r11,120(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c921b8
	if (cr6.eq) goto loc_82C921B8;
	// fadds f12,f12,f6
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f6.f64));
	// b 0x82c921d8
	goto loc_82C921D8;
loc_82C921B8:
	// fadds f9,f9,f6
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = double(float(ctx.f9.f64 + ctx.f6.f64));
	// b 0x82c921d8
	goto loc_82C921D8;
loc_82C921C0:
	// lfs f0,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,12(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,16(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,20(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
loc_82C921D8:
	// fadds f8,f11,f0
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(ctx.f11.f64 + f0.f64));
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// fsubs f5,f11,f0
	ctx.f5.f64 = double(float(ctx.f11.f64 - f0.f64));
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// fadds f7,f10,f13
	ctx.f7.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fadds f6,f9,f12
	ctx.f6.f64 = double(float(ctx.f9.f64 + ctx.f12.f64));
	// fsubs f4,f10,f13
	ctx.f4.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// fsubs f3,f9,f12
	ctx.f3.f64 = double(float(ctx.f9.f64 - ctx.f12.f64));
	// fmuls f2,f8,f30
	ctx.f2.f64 = double(float(ctx.f8.f64 * f30.f64));
	// stfs f2,112(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmuls f13,f5,f30
	ctx.f13.f64 = double(float(ctx.f5.f64 * f30.f64));
	// stfs f13,124(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fmuls f1,f7,f30
	ctx.f1.f64 = double(float(ctx.f7.f64 * f30.f64));
	// stfs f1,116(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmuls f0,f6,f30
	f0.f64 = double(float(ctx.f6.f64 * f30.f64));
	// stfs f0,120(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmuls f12,f4,f30
	ctx.f12.f64 = double(float(ctx.f4.f64 * f30.f64));
	// stfs f12,128(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmuls f11,f3,f30
	ctx.f11.f64 = double(float(ctx.f3.f64 * f30.f64));
	// stfs f11,132(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// bl 0x82cecf38
	sub_82CECF38(ctx, base);
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c92244
	if (cr6.eq) goto loc_82C92244;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x82c92248
	goto loc_82C92248;
loc_82C92244:
	// li r11,0
	r11.s64 = 0;
loc_82C92248:
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c92260
	if (cr6.eq) goto loc_82C92260;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// b 0x82c92264
	goto loc_82C92264;
loc_82C92260:
	// li r11,0
	r11.s64 = 0;
loc_82C92264:
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// addi r12,r1,-40
	r12.s64 = ctx.r1.s64 + -40;
	// bl 0x82a95b64
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82D08688) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r30,r3,4
	r30.s64 = ctx.r3.s64 + 262144;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r30,r30,11496
	r30.s64 = r30.s64 + 11496;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82d1fe08
	sub_82D1FE08(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82d086c8
	if (!cr6.eq) goto loc_82D086C8;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a90f6c
	return;
loc_82D086C8:
	// addis r31,r29,2
	r31.s64 = r29.s64 + 131072;
	// lis r11,2
	r11.s64 = 131072;
	// addi r31,r31,5660
	r31.s64 = r31.s64 + 5660;
	// ori r10,r11,5412
	ctx.r10.u64 = r11.u64 | 5412;
	// li r6,128
	ctx.r6.s64 = 128;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lfsx f1,r29,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + ctx.r10.u32);
	ctx.f1.f64 = double(temp.f32);
	// addi r4,r8,112
	ctx.r4.s64 = ctx.r8.s64 + 112;
	// subf r7,r8,r9
	ctx.r7.u64 = ctx.r9.u64 - ctx.r8.u64;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// srawi r5,r7,7
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7F) != 0);
	ctx.r5.s64 = ctx.r7.s32 >> 7;
	// bl 0x82d221c8
	sub_82D221C8(ctx, base);
	// lwz r6,188(r29)
	ctx.r6.u64 = REX_LOAD_U32(r29.u32 + 188);
	// rlwinm r5,r6,0,30,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d0872c
	if (cr6.eq) goto loc_82D0872C;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82d1fb78
	sub_82D1FB78(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r10,168(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 168);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D0872C:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// li r30,0
	r30.s64 = 0;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
	// subf r8,r10,r11
	ctx.r8.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r7,r8,7
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7F) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 7;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x82d08784
	if (cr0.eq) goto loc_82D08784;
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
loc_82D0874C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r10,r10,128
	ctx.r10.s64 = ctx.r10.s64 + 128;
	// lwz r8,28(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 28);
	// stw r30,44(r11)
	REX_STORE_U32(r11.u32 + 44, r30.u32);
	// rlwinm r7,r8,0,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFC;
	// stw r7,28(r11)
	REX_STORE_U32(r11.u32 + 28, ctx.r7.u32);
	// lwz r6,4(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r5,0(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 0);
	// subf r4,r5,r6
	ctx.r4.u64 = ctx.r6.u64 - ctx.r5.u64;
	// srawi r3,r4,7
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x7F) != 0);
	ctx.r3.s64 = ctx.r4.s32 >> 7;
	// cmplw cr6,r9,r3
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r3.u32, xer);
	// blt cr6,0x82d0874c
	if (cr6.lt) goto loc_82D0874C;
loc_82D08784:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82d05080
	sub_82D05080(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x82d05080
	sub_82D05080(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82cf8d80
	sub_82CF8D80(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x82cf9060
	sub_82CF9060(ctx, base);
	// addis r10,r29,2
	ctx.r10.s64 = r29.s64 + 131072;
	// addis r9,r29,2
	ctx.r9.s64 = r29.s64 + 131072;
	// addi r10,r10,5496
	ctx.r10.s64 = ctx.r10.s64 + 5496;
	// addi r9,r9,5544
	ctx.r9.s64 = ctx.r9.s64 + 5544;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r9)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// lfs f13,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r9)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// lfs f12,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r9)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// lfs f11,12(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,12(r9)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r9.u32 + 12, temp.u32);
	// lfs f10,16(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,16(r9)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r9.u32 + 16, temp.u32);
	// lfs f9,20(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,20(r9)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r9.u32 + 20, temp.u32);
	// lwz r8,0(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r7,8(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r6,0(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r5,8(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d088a4
	if (cr6.eq) goto loc_82D088A4;
	// stw r30,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r30.u32);
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// stw r30,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// stw r30,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r30.u32);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// bl 0x82d06240
	sub_82D06240(ctx, base);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r8,32(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 32);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r8,84(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r7,88(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r5,92(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D088A4:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82D1BF78) {
	REX_FUNC_PROLOGUE();
	// lwz r3,56(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 56);
	// b 0x82d2c958
	sub_82D2C958(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82D1C068) {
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
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r11,r29,8
	r11.s64 = r29.s64 + 8;
	// lwz r10,40(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 40);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// ble cr6,0x82d1c090
	if (!cr6.gt) goto loc_82D1C090;
	// lwz r30,0(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82d1c094
	goto loc_82D1C094;
loc_82D1C090:
	// addi r30,r11,8
	r30.s64 = r11.s64 + 8;
loc_82D1C094:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82aafe70
	sub_82AAFE70(ctx, base);
	// lwz r3,4572(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 4572);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1c130
	if (cr6.eq) goto loc_82D1C130;
	// bl 0x82d2b530
	sub_82D2B530(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82d1c130
	if (cr6.eq) goto loc_82D1C130;
	// li r11,0
	r11.s64 = 0;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// lwz r3,52(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 52);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,64(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 64);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// lwz r7,0(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// subfic r6,r8,0
	xer.ca = ctx.r8.u32 <= 0;
	ctx.r6.u64 = static_cast<uint64_t>(0) - ctx.r8.u64;
	// subfe r5,r6,r6
	temp.u8 = (~ctx.r6.u32 + ctx.r6.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r6.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r5,0,31,29
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// lwz r4,0(r7)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r11,r11,5
	r11.s64 = r11.s64 + 5;
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
	// mtctr r4
	ctr.u64 = ctx.r4.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82aafe70
	sub_82AAFE70(ctx, base);
	// ld r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// ld r8,88(r1)
	ctx.r8.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ld r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U64(r30.u32 + 0);
	// subf r11,r9,r8
	r11.u64 = ctx.r8.u64 - ctx.r9.u64;
	// add r7,r11,r10
	ctx.r7.u64 = r11.u64 + ctx.r10.u64;
	// std r7,0(r30)
	REX_STORE_U64(r30.u32 + 0, ctx.r7.u64);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
loc_82D1C130:
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82aafe70
	sub_82AAFE70(ctx, base);
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// ld r9,88(r1)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// li r3,0
	ctx.r3.s64 = 0;
	// ld r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U64(r30.u32 + 0);
	// subf r11,r11,r9
	r11.u64 = ctx.r9.u64 - r11.u64;
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// std r8,0(r30)
	REX_STORE_U64(r30.u32 + 0, ctx.r8.u64);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82D22BF0) {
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
	PPCRegister f31{};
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
	PPCVRegister vTemp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ee0
	// stfd f31,-160(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -160, f31.u64);
	// addi r12,r1,-160
	r12.s64 = ctx.r1.s64 + -160;
	// bl 0x831dcebc
	{
		const auto s_r12 = ctx.r12; ctx.r12 = r12;
		__savevmx_101(ctx, base);
		r12 = ctx.r12;
		ctx.r12 = s_r12;
	}
	// stwu r1,-688(r1)
	ea = -688 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// vspltisw128 v127,0
	simde_mm_store_si128((simde__m128i*)ctx.v127.u32, simde_mm_set1_epi32(int(0x0)));
	// li r10,144
	ctx.r10.s64 = 144;
	// lwz r9,148(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 148);
	// mr r14,r3
	r14.u64 = ctx.r3.u64;
	// addi r11,r3,148
	r11.s64 = ctx.r3.s64 + 148;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// vupkd3d128 v123,v127,0
	vTemp.u32[0] = ctx.v127.u8[3] | 0x3F800000;
	vTemp.u32[1] = ctx.v127.u8[0] | 0x3F800000;
	vTemp.u32[2] = ctx.v127.u8[1] | 0x3F800000;
	vTemp.u32[3] = ctx.v127.u8[2] | 0x3F800000;
	ctx.v123 = vTemp;
	// lvlx128 v110,r3,r10
	temp.u32 = ctx.r3.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v110.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor128 v63,v123,v123
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_load_si128((simde__m128i*)ctx.v123.u8));
	// ble cr6,0x82d22c64
	if (!cr6.gt) goto loc_82D22C64;
	// lvlx128 v62,r0,r11
	temp.u32 = r11.u32;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vupkd3d128 v61,v127,4
	temp.f32 = 3.0f;
	temp.s32 += ctx.v127.s16[1];
	vTemp.s32[3] = temp.s32 == 0x403F8000 ? 0x7FC00000 : temp.s32;
	temp.f32 = 3.0f;
	temp.s32 += ctx.v127.s16[0];
	vTemp.s32[2] = temp.s32 == 0x403F8000 ? 0x7FC00000 : temp.s32;
	vTemp.f32[1] = 0.0f;
	vTemp.f32[0] = 1.0f;
	v61 = vTemp;
	// vcuxwfp128 v11,v62,0
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(ctx.v11.f32, rex::ppc::simde_mm_cvtepu32_ps_(simde_mm_load_si128((simde__m128i*)v62.u32)));
	// vspltw128 v9,v61,3
	simde_mm_store_si128((simde__m128i*)ctx.v9.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v61.u32), 0x0));
	// vrefp v0,v11
	simde_mm_store_ps(ctx.v0.f32, rex::ppc::vmx_re_ps(simde_mm_load_ps(ctx.v11.f32)));
	// vnmsubfp v8,v11,v0,v9
	simde_mm_store_ps(ctx.v8.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v9.f32)));
	// vor v10,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// vmaddfp v0,v0,v8,v0
	simde_mm_store_ps(ctx.v0.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v12,v11,v0,v9
	simde_mm_store_ps(ctx.v12.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v9.f32)));
	// vcmpeqfp v8,v0,v0
	simde_mm_store_ps(ctx.v8.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp v0,v0,v12,v0
	simde_mm_store_ps(ctx.v0.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vsel v13,v10,v0,v8
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8))));
	// vmulfp128 v63,v63,v13
	simde_mm_store_ps(v63.f32, simde_mm_mul_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(ctx.v13.f32)));
loc_82D22C64:
	// li r11,96
	r11.s64 = 96;
	// vspltisw128 v126,-1
	simde_mm_store_si128((simde__m128i*)ctx.v126.u32, simde_mm_set1_epi32(int(0xFFFFFFFF)));
	// vupkd3d128 v113,v127,4
	temp.f32 = 3.0f;
	temp.s32 += ctx.v127.s16[1];
	vTemp.s32[3] = temp.s32 == 0x403F8000 ? 0x7FC00000 : temp.s32;
	temp.f32 = 3.0f;
	temp.s32 += ctx.v127.s16[0];
	vTemp.s32[2] = temp.s32 == 0x403F8000 ? 0x7FC00000 : temp.s32;
	vTemp.f32[1] = 0.0f;
	vTemp.f32[0] = 1.0f;
	ctx.v113 = vTemp;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// vspltisw128 v59,-9
	simde_mm_store_si128((simde__m128i*)v59.u32, simde_mm_set1_epi32(int(0xFFFFFFF7)));
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r8,r10,29504
	ctx.r8.s64 = ctx.r10.s64 + 29504;
	// vcfpsxws128 v58,v63,0
	ctx.fpscr.enableFlushMode();
	simde_mm_store_si128((simde__m128i*)v58.s32, rex::ppc::simde_mm_vctsxs(simde_mm_load_ps(v63.f32)));
	// vslw128 v57,v126,v126
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v126.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v126.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)v57.u8, simde_mm_sllv_epi32(a, shift));
	}
	// addi r7,r9,29488
	ctx.r7.s64 = ctx.r9.s64 + 29488;
	// lvlx128 v56,r14,r11
	temp.u32 = r14.u32 + r11.u32;
	simde_mm_store_si128((simde__m128i*)v56.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw128 v55,v113,3
	simde_mm_store_si128((simde__m128i*)v55.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v113.u32), 0x0));
	// vsubfp128 v54,v123,v56
	simde_mm_store_ps(v54.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v123.f32), simde_mm_load_ps(v56.f32)));
	// vslw128 v1,v126,v59
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v126.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)v59.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_sllv_epi32(a, shift));
	}
	// lis r6,-32243
	ctx.r6.s64 = -2113077248;
	// vspltisw128 v124,1
	simde_mm_store_si128((simde__m128i*)ctx.v124.u32, simde_mm_set1_epi32(int(0x1)));
	// lvx128 v62,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lis r5,-32243
	ctx.r5.s64 = -2113077248;
	// vor128 v12,v55,v55
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_load_si128((simde__m128i*)v55.u8));
	// lvx128 v61,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vspltw128 v4,v62,0
	simde_mm_store_si128((simde__m128i*)ctx.v4.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v62.u32), 0xFF));
	// addi r4,r6,-18688
	ctx.r4.s64 = ctx.r6.s64 + -18688;
	// vspltw128 v2,v62,1
	simde_mm_store_si128((simde__m128i*)ctx.v2.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v62.u32), 0xAA));
	// addi r3,r5,-18704
	ctx.r3.s64 = ctx.r5.s64 + -18704;
	// vspltw128 v31,v61,0
	simde_mm_store_si128((simde__m128i*)ctx.v31.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v61.u32), 0xFF));
	// vcmpeqfp128 v3,v63,v127
	simde_mm_store_ps(ctx.v3.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vspltw128 v30,v61,1
	simde_mm_store_si128((simde__m128i*)ctx.v30.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v61.u32), 0xAA));
	// li r11,100
	r11.s64 = 100;
	// vspltw128 v29,v62,2
	simde_mm_store_si128((simde__m128i*)ctx.v29.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v62.u32), 0x55));
	// vspltw128 v28,v61,2
	simde_mm_store_si128((simde__m128i*)ctx.v28.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v61.u32), 0x55));
	// lvx128 v60,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v60.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vspltw128 v27,v62,3
	simde_mm_store_si128((simde__m128i*)ctx.v27.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v62.u32), 0x0));
	// lvx128 v62,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vspltw128 v26,v61,3
	simde_mm_store_si128((simde__m128i*)ctx.v26.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v61.u32), 0x0));
	// vand128 v53,v58,v124
	simde_mm_store_si128((simde__m128i*)v53.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v58.u8), simde_mm_load_si128((simde__m128i*)ctx.v124.u8)));
	// vandc128 v52,v54,v57
	simde_mm_store_si128((simde__m128i*)v52.u8, simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)v57.u8), simde_mm_load_si128((simde__m128i*)v54.u8)));
	// vspltw128 v0,v60,0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v60.u32), 0xFF));
	// vspltw128 v25,v60,1
	simde_mm_store_si128((simde__m128i*)ctx.v25.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v60.u32), 0xAA));
	// vand128 v51,v54,v57
	simde_mm_store_si128((simde__m128i*)v51.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v54.u8), simde_mm_load_si128((simde__m128i*)v57.u8)));
	// vspltw128 v24,v62,0
	simde_mm_store_si128((simde__m128i*)ctx.v24.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v62.u32), 0xFF));
	// vcmpeqfp128 v50,v54,v127
	simde_mm_store_ps(v50.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(v54.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vspltw128 v23,v62,1
	simde_mm_store_si128((simde__m128i*)ctx.v23.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v62.u32), 0xAA));
	// vslw128 v49,v53,v126
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)v53.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v126.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)v49.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vor128 v13,v52,v52
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_load_si128((simde__m128i*)v52.u8));
	// vlogefp128 v48,v52
	simde_mm_store_ps(v48.f32, rex::ppc::vmx_loge_ps(simde_mm_load_ps(v52.f32)));
	// vspltw128 v22,v60,2
	simde_mm_store_si128((simde__m128i*)ctx.v22.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v60.u32), 0x55));
	// vspltw128 v21,v62,2
	simde_mm_store_si128((simde__m128i*)ctx.v21.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v62.u32), 0x55));
	// vspltw128 v20,v60,3
	simde_mm_store_si128((simde__m128i*)ctx.v20.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v60.u32), 0x0));
	// vand128 v47,v51,v49
	simde_mm_store_si128((simde__m128i*)v47.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v51.u8), simde_mm_load_si128((simde__m128i*)v49.u8)));
	// vsel v11,v13,v12,v1
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8))));
	// vspltw128 v19,v62,3
	simde_mm_store_si128((simde__m128i*)ctx.v19.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v62.u32), 0x0));
	// vsubfp128 v13,v11,v55
	simde_mm_store_ps(ctx.v13.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(v55.f32)));
	// vrfim128 v46,v48
	simde_mm_store_ps(v46.f32, simde_mm_round_ps(simde_mm_load_ps(v48.f32), SIMDE_MM_FROUND_TO_NEG_INF | SIMDE_MM_FROUND_NO_EXC));
	// vmulfp128 v12,v13,v13
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vmaddfp v11,v13,v2,v4
	simde_mm_store_ps(ctx.v11.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v4.f32)));
	// vmaddfp v10,v13,v30,v31
	simde_mm_store_ps(ctx.v10.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v30.f32), simde_mm_load_ps(ctx.v31.f32)));
	// vmulfp128 v8,v13,v63
	simde_mm_store_ps(ctx.v8.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(v63.f32)));
	// vmulfp128 v7,v46,v63
	simde_mm_store_ps(ctx.v7.f32, simde_mm_mul_ps(simde_mm_load_ps(v46.f32), simde_mm_load_ps(v63.f32)));
	// vmulfp128 v13,v13,v12
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vmaddfp v11,v12,v29,v11
	simde_mm_store_ps(ctx.v11.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v29.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vmaddfp v10,v12,v28,v10
	simde_mm_store_ps(ctx.v10.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v28.f32), simde_mm_load_ps(ctx.v10.f32)));
	// vmulfp128 v9,v12,v12
	simde_mm_store_ps(ctx.v9.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vmaddfp v12,v13,v27,v11
	simde_mm_store_ps(ctx.v12.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v27.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vmaddfp v13,v13,v26,v10
	simde_mm_store_ps(ctx.v13.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v26.f32), simde_mm_load_ps(ctx.v10.f32)));
	// vmaddfp v13,v9,v13,v12
	simde_mm_store_ps(ctx.v13.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vmaddfp v13,v8,v13,v7
	simde_mm_store_ps(ctx.v13.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v7.f32)));
	// vrfim128 v45,v13
	simde_mm_store_ps(v45.f32, simde_mm_round_ps(simde_mm_load_ps(ctx.v13.f32), SIMDE_MM_FROUND_TO_NEG_INF | SIMDE_MM_FROUND_NO_EXC));
	// vsubfp128 v13,v13,v45
	simde_mm_store_ps(ctx.v13.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(v45.f32)));
	// vexptefp128 v44,v45
	simde_mm_store_ps(v44.f32, rex::ppc::vmx_expte_ps(simde_mm_load_ps(v45.f32)));
	// vmulfp128 v12,v13,v13
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vmaddfp v11,v13,v25,v0
	simde_mm_store_ps(ctx.v11.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v25.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp v10,v13,v23,v24
	simde_mm_store_ps(ctx.v10.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v23.f32), simde_mm_load_ps(ctx.v24.f32)));
	// vmulfp128 v13,v13,v12
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vmaddfp v11,v12,v22,v11
	simde_mm_store_ps(ctx.v11.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v22.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vmaddfp v10,v12,v21,v10
	simde_mm_store_ps(ctx.v10.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v21.f32), simde_mm_load_ps(ctx.v10.f32)));
	// vmulfp128 v9,v12,v12
	simde_mm_store_ps(ctx.v9.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vmaddfp v12,v13,v20,v11
	simde_mm_store_ps(ctx.v12.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v20.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vmaddfp v13,v13,v19,v10
	simde_mm_store_ps(ctx.v13.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v19.f32), simde_mm_load_ps(ctx.v10.f32)));
	// vmaddfp v13,v9,v13,v12
	simde_mm_store_ps(ctx.v13.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vor128 v43,v13,v13
	simde_mm_store_si128((simde__m128i*)v43.u8, simde_mm_load_si128((simde__m128i*)ctx.v13.u8));
	// vrefp128 v13,v43
	simde_mm_store_ps(ctx.v13.f32, rex::ppc::vmx_re_ps(simde_mm_load_ps(v43.f32)));
	// lvlx128 v42,r14,r11
	temp.u32 = r14.u32 + r11.u32;
	simde_mm_store_si128((simde__m128i*)v42.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vcmpgtfp128 v41,v127,v63
	simde_mm_store_ps(v41.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(ctx.v127.f32), simde_mm_load_ps(v63.f32)));
	// vsubfp128 v39,v123,v42
	simde_mm_store_ps(v39.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v123.f32), simde_mm_load_ps(v42.f32)));
	// vslw128 v40,v126,v59
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v126.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)v59.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)v40.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vslw128 v38,v126,v126
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v126.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v126.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)v38.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vcmpgtfp128 v36,v127,v54
	simde_mm_store_ps(v36.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(ctx.v127.f32), simde_mm_load_ps(v54.f32)));
	// vor128 v12,v43,v43
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_load_si128((simde__m128i*)v43.u8));
	// vrfiz128 v37,v63
	simde_mm_store_ps(v37.f32, simde_mm_round_ps(simde_mm_load_ps(v63.f32), SIMDE_MM_FROUND_TO_ZERO | SIMDE_MM_FROUND_NO_EXC));
	// vor128 v9,v127,v47
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v127.u8), simde_mm_load_si128((simde__m128i*)v47.u8)));
	// addis r17,r14,2
	r17.s64 = r14.s64 + 131072;
	// vsrw128 v10,v40,v124
	ctx.v10.u32[0] = v40.u32[0] >> (ctx.v124.u8[0] & 0x1F);
	ctx.v10.u32[1] = v40.u32[1] >> (ctx.v124.u8[4] & 0x1F);
	ctx.v10.u32[2] = v40.u32[2] >> (ctx.v124.u8[8] & 0x1F);
	ctx.v10.u32[3] = v40.u32[3] >> (ctx.v124.u8[12] & 0x1F);
	// vcmpgtfp128 v35,v127,v63
	simde_mm_store_ps(v35.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(ctx.v127.f32), simde_mm_load_ps(v63.f32)));
	// vor128 v8,v55,v55
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_load_si128((simde__m128i*)v55.u8));
	// addi r17,r17,5780
	r17.s64 = r17.s64 + 5780;
	// vnmsubfp v18,v12,v13,v0
	simde_mm_store_ps(ctx.v18.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vor128 v7,v55,v55
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_load_si128((simde__m128i*)v55.u8));
	// vor v5,v13,v13
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_load_si128((simde__m128i*)ctx.v13.u8));
	// vor128 v6,v43,v43
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_load_si128((simde__m128i*)v43.u8));
	// vor128 v34,v50,v3
	simde_mm_store_si128((simde__m128i*)v34.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v50.u8), simde_mm_load_si128((simde__m128i*)ctx.v3.u8)));
	// vand128 v33,v58,v124
	simde_mm_store_si128((simde__m128i*)v33.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v58.u8), simde_mm_load_si128((simde__m128i*)ctx.v124.u8)));
	// vandc128 v17,v50,v41
	simde_mm_store_si128((simde__m128i*)ctx.v17.u8, simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)v41.u8), simde_mm_load_si128((simde__m128i*)v50.u8)));
	// vandc128 v32,v39,v38
	simde_mm_store_si128((simde__m128i*)v32.u8, simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)v38.u8), simde_mm_load_si128((simde__m128i*)v39.u8)));
	// vcmpeqfp128 v62,v39,v127
	simde_mm_store_ps(v62.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(v39.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vand128 v60,v39,v38
	simde_mm_store_si128((simde__m128i*)v60.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v39.u8), simde_mm_load_si128((simde__m128i*)v38.u8)));
	// vcmpgtfp128 v58,v127,v39
	simde_mm_store_ps(v58.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(ctx.v127.f32), simde_mm_load_ps(v39.f32)));
	// vcmpeqfp128 v61,v63,v37
	simde_mm_store_ps(v61.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v37.f32)));
	// vslw128 v48,v33,v126
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)v33.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v126.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)v48.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vsel v12,v10,v9,v17
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8))));
	// vor128 v11,v32,v32
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_load_si128((simde__m128i*)v32.u8));
	// vlogefp128 v57,v32
	simde_mm_store_ps(v57.f32, rex::ppc::vmx_loge_ps(simde_mm_load_ps(v32.f32)));
	// vsel v10,v12,v8,v3
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8))));
	// vsel v12,v11,v7,v1
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8))));
	// vmaddfp v11,v13,v18,v13
	simde_mm_store_ps(ctx.v11.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v18.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vsubfp128 v13,v12,v55
	simde_mm_store_ps(ctx.v13.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(v55.f32)));
	// vandc128 v56,v36,v61
	simde_mm_store_si128((simde__m128i*)v56.u8, simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)v61.u8), simde_mm_load_si128((simde__m128i*)v36.u8)));
	// vrfim128 v54,v57
	simde_mm_store_ps(v54.f32, simde_mm_round_ps(simde_mm_load_ps(v57.f32), SIMDE_MM_FROUND_TO_NEG_INF | SIMDE_MM_FROUND_NO_EXC));
	// vor128 v18,v56,v34
	simde_mm_store_si128((simde__m128i*)ctx.v18.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v56.u8), simde_mm_load_si128((simde__m128i*)v34.u8)));
	// vcmpeqfp v3,v11,v11
	simde_mm_store_ps(ctx.v3.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vmulfp128 v12,v13,v13
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vmaddfp v8,v13,v2,v4
	simde_mm_store_ps(ctx.v8.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v4.f32)));
	// vmaddfp v7,v13,v30,v31
	simde_mm_store_ps(ctx.v7.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v30.f32), simde_mm_load_ps(ctx.v31.f32)));
	// vnmsubfp v4,v6,v11,v0
	simde_mm_store_ps(ctx.v4.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v2,v13,v63
	simde_mm_store_ps(ctx.v2.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(v63.f32)));
	// vmulfp128 v1,v54,v63
	simde_mm_store_ps(ctx.v1.f32, simde_mm_mul_ps(simde_mm_load_ps(v54.f32), simde_mm_load_ps(v63.f32)));
	// vmulfp128 v9,v13,v12
	simde_mm_store_ps(ctx.v9.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vmaddfp v8,v12,v29,v8
	simde_mm_store_ps(ctx.v8.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v29.f32), simde_mm_load_ps(ctx.v8.f32)));
	// vmaddfp v7,v12,v28,v7
	simde_mm_store_ps(ctx.v7.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v28.f32), simde_mm_load_ps(ctx.v7.f32)));
	// vmulfp128 v6,v12,v12
	simde_mm_store_ps(ctx.v6.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vmaddfp v13,v11,v4,v11
	simde_mm_store_ps(ctx.v13.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vmaddfp v12,v9,v27,v8
	simde_mm_store_ps(ctx.v12.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v27.f32), simde_mm_load_ps(ctx.v8.f32)));
	// vmaddfp v11,v9,v26,v7
	simde_mm_store_ps(ctx.v11.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v26.f32), simde_mm_load_ps(ctx.v7.f32)));
	// vsel v9,v5,v13,v3
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v5.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8))));
	// vmulfp128 v53,v44,v9
	simde_mm_store_ps(v53.f32, simde_mm_mul_ps(simde_mm_load_ps(v44.f32), simde_mm_load_ps(ctx.v9.f32)));
	// vmaddfp v12,v6,v11,v12
	simde_mm_store_ps(ctx.v12.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vcmpeqfp128 v6,v63,v127
	simde_mm_store_ps(ctx.v6.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vor128 v13,v53,v47
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v53.u8), simde_mm_load_si128((simde__m128i*)v47.u8)));
	// vslw128 v47,v126,v59
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v126.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)v59.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)v47.u8, simde_mm_sllv_epi32(a, shift));
	}
	// vsel v11,v13,v10,v18
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v18.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v18.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8))));
	// vmaddfp v12,v2,v12,v1
	simde_mm_store_ps(ctx.v12.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v1.f32)));
	// vsubfp128 v52,v123,v11
	simde_mm_store_ps(v52.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v123.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vrfim128 v51,v12
	simde_mm_store_ps(v51.f32, simde_mm_round_ps(simde_mm_load_ps(ctx.v12.f32), SIMDE_MM_FROUND_TO_NEG_INF | SIMDE_MM_FROUND_NO_EXC));
	// vspltw128 v111,v52,0
	simde_mm_store_si128((simde__m128i*)ctx.v111.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v52.u32), 0xFF));
	// vsubfp128 v13,v12,v51
	simde_mm_store_ps(ctx.v13.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(v51.f32)));
	// vexptefp128 v50,v51
	simde_mm_store_ps(v50.f32, rex::ppc::vmx_expte_ps(simde_mm_load_ps(v51.f32)));
	// vmulfp128 v12,v13,v13
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vmaddfp v11,v13,v25,v0
	simde_mm_store_ps(ctx.v11.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v25.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp v10,v13,v23,v24
	simde_mm_store_ps(ctx.v10.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v23.f32), simde_mm_load_ps(ctx.v24.f32)));
	// vmulfp128 v13,v13,v12
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vmaddfp v11,v12,v22,v11
	simde_mm_store_ps(ctx.v11.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v22.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vmaddfp v10,v12,v21,v10
	simde_mm_store_ps(ctx.v10.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v21.f32), simde_mm_load_ps(ctx.v10.f32)));
	// vmulfp128 v9,v12,v12
	simde_mm_store_ps(ctx.v9.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vmaddfp v12,v13,v20,v11
	simde_mm_store_ps(ctx.v12.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v20.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vmaddfp v13,v13,v19,v10
	simde_mm_store_ps(ctx.v13.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v19.f32), simde_mm_load_ps(ctx.v10.f32)));
	// vmaddfp v13,v9,v13,v12
	simde_mm_store_ps(ctx.v13.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vor128 v49,v13,v13
	simde_mm_store_si128((simde__m128i*)v49.u8, simde_mm_load_si128((simde__m128i*)ctx.v13.u8));
	// vrefp128 v13,v49
	simde_mm_store_ps(ctx.v13.f32, rex::ppc::vmx_re_ps(simde_mm_load_ps(v49.f32)));
	// vor128 v12,v49,v49
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_load_si128((simde__m128i*)v49.u8));
	// vor128 v10,v49,v49
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_load_si128((simde__m128i*)v49.u8));
	// vnmsubfp v9,v12,v13,v0
	simde_mm_store_ps(ctx.v9.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vor v12,v13,v13
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_load_si128((simde__m128i*)ctx.v13.u8));
	// vmaddfp v13,v13,v9,v13
	simde_mm_store_ps(ctx.v13.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vand128 v46,v60,v48
	simde_mm_store_si128((simde__m128i*)v46.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v60.u8), simde_mm_load_si128((simde__m128i*)v48.u8)));
	// vnmsubfp v0,v10,v13,v0
	simde_mm_store_ps(ctx.v0.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vandc128 v8,v62,v35
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)v35.u8), simde_mm_load_si128((simde__m128i*)v62.u8)));
	// lwz r10,4(r17)
	ctx.r10.u64 = REX_LOAD_U32(r17.u32 + 4);
	// vsrw128 v11,v47,v124
	ctx.v11.u32[0] = v47.u32[0] >> (ctx.v124.u8[0] & 0x1F);
	ctx.v11.u32[1] = v47.u32[1] >> (ctx.v124.u8[4] & 0x1F);
	ctx.v11.u32[2] = v47.u32[2] >> (ctx.v124.u8[8] & 0x1F);
	ctx.v11.u32[3] = v47.u32[3] >> (ctx.v124.u8[12] & 0x1F);
	// lwz r9,0(r17)
	ctx.r9.u64 = REX_LOAD_U32(r17.u32 + 0);
	// vor128 v7,v55,v55
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_load_si128((simde__m128i*)v55.u8));
	// vor128 v9,v127,v46
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v127.u8), simde_mm_load_si128((simde__m128i*)v46.u8)));
	// subf r8,r9,r10
	ctx.r8.u64 = ctx.r10.u64 - ctx.r9.u64;
	// vor128 v45,v62,v6
	simde_mm_store_si128((simde__m128i*)v45.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)ctx.v6.u8)));
	// vandc128 v44,v58,v61
	simde_mm_store_si128((simde__m128i*)v44.u8, simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)v61.u8), simde_mm_load_si128((simde__m128i*)v58.u8)));
	// srawi. r11,r8,6
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3F) != 0);
	r11.s64 = ctx.r8.s32 >> 6;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// vsel v8,v11,v9,v8
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8))));
	// vor128 v5,v44,v45
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v44.u8), simde_mm_load_si128((simde__m128i*)v45.u8)));
	// vsel v9,v8,v7,v6
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8))));
	// vmaddfp v0,v13,v0,v13
	simde_mm_store_ps(ctx.v0.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vcmpeqfp v8,v13,v13
	simde_mm_store_ps(ctx.v8.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vsel v13,v12,v0,v8
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8))));
	// vmulfp128 v43,v50,v13
	simde_mm_store_ps(v43.f32, simde_mm_mul_ps(simde_mm_load_ps(v50.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vor128 v0,v43,v46
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v43.u8), simde_mm_load_si128((simde__m128i*)v46.u8)));
	// vsel v13,v0,v9,v5
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)ctx.v9.u8))));
	// vsubfp128 v42,v123,v13
	simde_mm_store_ps(v42.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v123.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vspltw128 v112,v42,0
	simde_mm_store_si128((simde__m128i*)ctx.v112.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v42.u32), 0xFF));
	// beq 0x82d23844
	if (cr0.eq) goto loc_82D23844;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// li r18,0
	r18.s64 = 0;
	// addis r31,r14,2
	r31.s64 = r14.s64 + 131072;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lfs f31,3844(r7)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 3844);
	f31.f64 = double(temp.f32);
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// addi r31,r31,5680
	r31.s64 = r31.s64 + 5680;
	// mr r19,r18
	r19.u64 = r18.u64;
	// li r15,32
	r15.s64 = 32;
	// li r28,12
	r28.s64 = 12;
	// li r16,36
	r16.s64 = 36;
	// li r24,40
	r24.s64 = 40;
	// addi r22,r11,29568
	r22.s64 = r11.s64 + 29568;
	// addi r21,r10,-7120
	r21.s64 = ctx.r10.s64 + -7120;
	// addi r20,r9,-2368
	r20.s64 = ctx.r9.s64 + -2368;
	// addi r23,r8,29552
	r23.s64 = ctx.r8.s64 + 29552;
loc_82D22F98:
	// lwz r11,0(r17)
	r11.u64 = REX_LOAD_U32(r17.u32 + 0);
	// li r10,64
	ctx.r10.s64 = 64;
	// add r30,r19,r11
	r30.u64 = r19.u64 + r11.u64;
	// dcbt r10,r30
	// lwzx r9,r19,r11
	ctx.r9.u64 = REX_LOAD_U32(r19.u32 + r11.u32);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r25,r9,5,0,26
	r25.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
	// lwz r8,4(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r4,8(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 8);
	// add r11,r10,r25
	r11.u64 = ctx.r10.u64 + r25.u64;
	// lwz r3,12(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 12);
	// rlwinm r26,r8,5,0,26
	r26.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 5) & 0xFFFFFFE0;
	// lwz r6,16(r30)
	ctx.r6.u64 = REX_LOAD_U32(r30.u32 + 16);
	// lwz r5,20(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 20);
	// lvx128 v125,r10,r25
	ea = (ctx.r10.u32 + r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v125.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r7,28(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 28);
	// lvx128 v120,r26,r10
	ea = (r26.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v120.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// rlwinm r10,r7,0,20,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFE;
	// rlwinm r10,r10,0,30,20
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFF803;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d22ff8
	if (!cr6.eq) goto loc_82D22FF8;
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// b 0x82d22ffc
	goto loc_82D22FFC;
loc_82D22FF8:
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
loc_82D22FFC:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// add r11,r11,r26
	r11.u64 = r11.u64 + r26.u64;
	// lvlx128 v41,r0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)v41.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw128 v116,v41,0
	simde_mm_store_si128((simde__m128i*)ctx.v116.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v41.u32), 0xFF));
	// lwz r9,28(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 28);
	// rlwinm r8,r9,0,20,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFE;
	// rlwinm r8,r8,0,30,20
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFFFF803;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82d23030
	if (!cr6.eq) goto loc_82D23030;
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// b 0x82d23034
	goto loc_82D23034;
loc_82D23030:
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
loc_82D23034:
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lwz r29,24(r30)
	r29.u64 = REX_LOAD_U32(r30.u32 + 24);
	// clrlwi r10,r29,31
	ctx.r10.u64 = r29.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lvlx128 v40,r0,r11
	temp.u32 = r11.u32;
	simde_mm_store_si128((simde__m128i*)v40.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw128 v117,v40,0
	simde_mm_store_si128((simde__m128i*)ctx.v117.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v40.u32), 0xFF));
	// bne cr6,0x82d23174
	if (!cr6.eq) goto loc_82D23174;
	// vsubfp128 v39,v120,v125
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v39.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v120.f32), simde_mm_load_ps(ctx.v125.f32)));
	// lvlx128 v38,r30,r15
	temp.u32 = r30.u32 + r15.u32;
	simde_mm_store_si128((simde__m128i*)v38.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vslw128 v37,v126,v126
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v126.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v126.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)v37.u8, simde_mm_sllv_epi32(a, shift));
	}
	// lvx128 v63,r0,r23
	ea = (r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v36,v116,v117
	simde_mm_store_ps(v36.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v116.f32), simde_mm_load_ps(ctx.v117.f32)));
	// vmulfp128 v35,v110,v38
	simde_mm_store_ps(v35.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v110.f32), simde_mm_load_ps(v38.f32)));
	// vmsum3fp128 v34,v39,v39
	simde_mm_store_ps(v34.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v39.f32), simde_mm_load_ps(v39.f32)));
	// vcmpeqfp128 v33,v36,v127
	simde_mm_store_ps(v33.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(v36.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vrefp128 v32,v36
	simde_mm_store_ps(v32.f32, rex::ppc::vmx_re_ps(simde_mm_load_ps(v36.f32)));
	// vnor128 v62,v33,v33
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_xor_si128(simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v33.u8), simde_mm_load_si128((simde__m128i*)v33.u8)), simde_mm_set1_epi32(-1)));
	// vrsqrtefp128 v61,v34
	simde_mm_store_ps(v61.f32, rex::ppc::vmx_rsqrte_ps(simde_mm_load_ps(v34.f32)));
	// vcmpeqfp128 v60,v34,v127
	simde_mm_store_ps(v60.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(v34.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vand128 v59,v32,v62
	simde_mm_store_si128((simde__m128i*)v59.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v32.u8), simde_mm_load_si128((simde__m128i*)v62.u8)));
	// vmulfp128 v58,v34,v61
	simde_mm_store_ps(v58.f32, simde_mm_mul_ps(simde_mm_load_ps(v34.f32), simde_mm_load_ps(v61.f32)));
	// vnor128 v57,v60,v60
	simde_mm_store_si128((simde__m128i*)v57.u8, simde_mm_xor_si128(simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v60.u8), simde_mm_load_si128((simde__m128i*)v60.u8)), simde_mm_set1_epi32(-1)));
	// vmulfp128 v56,v39,v61
	simde_mm_store_ps(v56.f32, simde_mm_mul_ps(simde_mm_load_ps(v39.f32), simde_mm_load_ps(v61.f32)));
	// vand128 v55,v57,v58
	simde_mm_store_si128((simde__m128i*)v55.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v57.u8), simde_mm_load_si128((simde__m128i*)v58.u8)));
	// vand128 v54,v57,v56
	simde_mm_store_si128((simde__m128i*)v54.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v57.u8), simde_mm_load_si128((simde__m128i*)v56.u8)));
	// vsubfp128 v53,v55,v38
	simde_mm_store_ps(v53.f32, simde_mm_sub_ps(simde_mm_load_ps(v55.f32), simde_mm_load_ps(v38.f32)));
	// vcmpgtfp128. v52,v55,v35
	simde_mm_store_ps(v52.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(v55.f32), simde_mm_load_ps(v35.f32)));
	cr6.setFromMask(simde_mm_load_ps(v52.f32), 0xF);
	// vandc128 v51,v53,v37
	simde_mm_store_si128((simde__m128i*)v51.u8, simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)v37.u8), simde_mm_load_si128((simde__m128i*)v53.u8)));
	// vcmpgefp128 v50,v51,v63
	simde_mm_store_ps(v50.f32, simde_mm_cmpge_ps(simde_mm_load_ps(v51.f32), simde_mm_load_ps(v63.f32)));
	// vand128 v49,v50,v53
	simde_mm_store_si128((simde__m128i*)v49.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v50.u8), simde_mm_load_si128((simde__m128i*)v53.u8)));
	// vmulfp128 v48,v49,v111
	simde_mm_store_ps(v48.f32, simde_mm_mul_ps(simde_mm_load_ps(v49.f32), simde_mm_load_ps(ctx.v111.f32)));
	// vspltw128 v47,v48,0
	simde_mm_store_si128((simde__m128i*)v47.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v48.u32), 0xFF));
	// vmulfp128 v46,v59,v47
	simde_mm_store_ps(v46.f32, simde_mm_mul_ps(simde_mm_load_ps(v59.f32), simde_mm_load_ps(v47.f32)));
	// vmulfp128 v0,v54,v46
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_load_ps(v54.f32), simde_mm_load_ps(v46.f32)));
	// vmulfp128 v45,v117,v0
	simde_mm_store_ps(v45.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v117.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp128 v125,v116,v0,v125
	simde_mm_store_ps(ctx.v125.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v116.f32), simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v125.f32)));
	// vsubfp128 v120,v120,v45
	simde_mm_store_ps(ctx.v120.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v120.f32), simde_mm_load_ps(v45.f32)));
	// bge cr6,0x82d23174
	if (!cr6.lt) goto loc_82D23174;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r8,r11,r25
	ctx.r8.u64 = r11.u64 + r25.u64;
	// add r7,r11,r26
	ctx.r7.u64 = r11.u64 + r26.u64;
	// lwz r9,28(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 28);
	// clrlwi r11,r9,31
	r11.u64 = ctx.r9.u32 & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82d230f8
	if (cr6.eq) goto loc_82D230F8;
	// rlwinm r11,r9,0,23,23
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x100;
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82d230fc
	if (!cr6.eq) goto loc_82D230FC;
loc_82D230F8:
	// mr r10,r18
	ctx.r10.u64 = r18.u64;
loc_82D230FC:
	// lwz r11,28(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 28);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r27,r11,31
	r27.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82d23120
	if (cr6.eq) goto loc_82D23120;
	// rlwinm r11,r11,0,23,23
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x100;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// bne cr6,0x82d23124
	if (!cr6.eq) goto loc_82D23124;
loc_82D23120:
	// mr r11,r18
	r11.u64 = r18.u64;
loc_82D23124:
	// clrlwi r27,r10,24
	r27.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r10,r11,24
	ctx.r10.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82d2314c
	if (cr6.eq) goto loc_82D2314C;
	// rlwinm r11,r9,0,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	// rlwinm r11,r11,0,24,22
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFEFF;
	// stw r11,28(r8)
	REX_STORE_U32(ctx.r8.u32 + 28, r11.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r9,r11,r25
	ctx.r9.u64 = r11.u64 + r25.u64;
	// stw r18,16(r9)
	REX_STORE_U32(ctx.r9.u32 + 16, r18.u32);
loc_82D2314C:
	// clrlwi r11,r10,24
	r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82d23174
	if (cr6.eq) goto loc_82D23174;
	// lwz r11,28(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 28);
	// rlwinm r10,r11,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// rlwinm r10,r10,0,24,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFEFF;
	// stw r10,28(r7)
	REX_STORE_U32(ctx.r7.u32 + 28, ctx.r10.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r9,r11,r26
	ctx.r9.u64 = r11.u64 + r26.u64;
	// stw r18,16(r9)
	REX_STORE_U32(ctx.r9.u32 + 16, r18.u32);
loc_82D23174:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// vsldoi128 v44,v125,v125,12
	simde_mm_store_si128((simde__m128i*)v44.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v125.u8), simde_mm_load_si128((simde__m128i*)ctx.v125.u8), 4));
	// vsldoi128 v43,v120,v120,12
	simde_mm_store_si128((simde__m128i*)v43.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v120.u8), simde_mm_load_si128((simde__m128i*)ctx.v120.u8), 4));
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// add r11,r11,r25
	r11.u64 = r11.u64 + r25.u64;
	// stvrx128 v44,r11,r28
	ea = r11.u32 + r28.u32;
	for (size_t i = 0; i < (ea & 0xF); i++)
		REX_STORE_U8(ea - i - 1, v44.u8[i]);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r10,r11,r26
	ctx.r10.u64 = r11.u64 + r26.u64;
	// stvrx128 v43,r10,r28
	ea = ctx.r10.u32 + r28.u32;
	for (size_t i = 0; i < (ea & 0xF); i++)
		REX_STORE_U8(ea - i - 1, v43.u8[i]);
	// blt cr6,0x82d232bc
	if (cr6.lt) goto loc_82D232BC;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r8,r6,5,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 5) & 0xFFFFFFE0;
	// rlwinm r9,r5,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r10,r8
	r11.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lvx128 v0,r10,r8
	ea = (ctx.r10.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v63,r9,r10
	ea = (ctx.r9.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 28);
	// rlwinm r7,r10,0,20,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFE;
	// rlwinm r7,r7,0,30,20
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFFFFFFF803;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne cr6,0x82d231d4
	if (!cr6.eq) goto loc_82D231D4;
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// b 0x82d231d8
	goto loc_82D231D8;
loc_82D231D4:
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
loc_82D231D8:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// lvlx128 v42,r0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)v42.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw128 v12,v42,0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v42.u32), 0xFF));
	// lwz r7,28(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 28);
	// rlwinm r6,r7,0,20,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFE;
	// rlwinm r6,r6,0,30,20
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFFFFFFF803;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x82d2320c
	if (!cr6.eq) goto loc_82D2320C;
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// b 0x82d23210
	goto loc_82D23210;
loc_82D2320C:
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
loc_82D23210:
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// rlwinm r10,r29,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lvlx128 v41,r0,r11
	temp.u32 = r11.u32;
	simde_mm_store_si128((simde__m128i*)v41.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw128 v62,v41,0
	simde_mm_store_si128((simde__m128i*)v62.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v41.u32), 0xFF));
	// bne cr6,0x82d23298
	if (!cr6.eq) goto loc_82D23298;
	// vsubfp128 v40,v63,v0
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v40.f32, simde_mm_sub_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(ctx.v0.f32)));
	// lvlx128 v39,r30,r15
	temp.u32 = r30.u32 + r15.u32;
	simde_mm_store_si128((simde__m128i*)v39.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vslw128 v38,v126,v126
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v126.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v126.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)v38.u8, simde_mm_sllv_epi32(a, shift));
	}
	// lvx128 v61,r0,r23
	ea = (r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v37,v12,v62
	simde_mm_store_ps(v37.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(v62.f32)));
	// vmsum3fp128 v36,v40,v40
	simde_mm_store_ps(v36.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v40.f32), simde_mm_load_ps(v40.f32)));
	// vcmpeqfp128 v35,v37,v127
	simde_mm_store_ps(v35.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(v37.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vrefp128 v34,v37
	simde_mm_store_ps(v34.f32, rex::ppc::vmx_re_ps(simde_mm_load_ps(v37.f32)));
	// vnor128 v33,v35,v35
	simde_mm_store_si128((simde__m128i*)v33.u8, simde_mm_xor_si128(simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v35.u8), simde_mm_load_si128((simde__m128i*)v35.u8)), simde_mm_set1_epi32(-1)));
	// vrsqrtefp128 v32,v36
	simde_mm_store_ps(v32.f32, rex::ppc::vmx_rsqrte_ps(simde_mm_load_ps(v36.f32)));
	// vcmpeqfp128 v60,v36,v127
	simde_mm_store_ps(v60.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(v36.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vand128 v59,v34,v33
	simde_mm_store_si128((simde__m128i*)v59.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v34.u8), simde_mm_load_si128((simde__m128i*)v33.u8)));
	// vmulfp128 v58,v36,v32
	simde_mm_store_ps(v58.f32, simde_mm_mul_ps(simde_mm_load_ps(v36.f32), simde_mm_load_ps(v32.f32)));
	// vnor128 v57,v60,v60
	simde_mm_store_si128((simde__m128i*)v57.u8, simde_mm_xor_si128(simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v60.u8), simde_mm_load_si128((simde__m128i*)v60.u8)), simde_mm_set1_epi32(-1)));
	// vmulfp128 v56,v40,v32
	simde_mm_store_ps(v56.f32, simde_mm_mul_ps(simde_mm_load_ps(v40.f32), simde_mm_load_ps(v32.f32)));
	// vand128 v55,v57,v58
	simde_mm_store_si128((simde__m128i*)v55.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v57.u8), simde_mm_load_si128((simde__m128i*)v58.u8)));
	// vand128 v54,v57,v56
	simde_mm_store_si128((simde__m128i*)v54.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v57.u8), simde_mm_load_si128((simde__m128i*)v56.u8)));
	// vsubfp128 v53,v55,v39
	simde_mm_store_ps(v53.f32, simde_mm_sub_ps(simde_mm_load_ps(v55.f32), simde_mm_load_ps(v39.f32)));
	// vandc128 v52,v53,v38
	simde_mm_store_si128((simde__m128i*)v52.u8, simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)v38.u8), simde_mm_load_si128((simde__m128i*)v53.u8)));
	// vcmpgefp128 v51,v52,v61
	simde_mm_store_ps(v51.f32, simde_mm_cmpge_ps(simde_mm_load_ps(v52.f32), simde_mm_load_ps(v61.f32)));
	// vand128 v50,v51,v53
	simde_mm_store_si128((simde__m128i*)v50.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v51.u8), simde_mm_load_si128((simde__m128i*)v53.u8)));
	// vmulfp128 v49,v50,v111
	simde_mm_store_ps(v49.f32, simde_mm_mul_ps(simde_mm_load_ps(v50.f32), simde_mm_load_ps(ctx.v111.f32)));
	// vspltw128 v48,v49,0
	simde_mm_store_si128((simde__m128i*)v48.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v49.u32), 0xFF));
	// vmulfp128 v47,v59,v48
	simde_mm_store_ps(v47.f32, simde_mm_mul_ps(simde_mm_load_ps(v59.f32), simde_mm_load_ps(v48.f32)));
	// vmulfp128 v13,v54,v47
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(v54.f32), simde_mm_load_ps(v47.f32)));
	// vmulfp128 v46,v62,v13
	simde_mm_store_ps(v46.f32, simde_mm_mul_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vmaddfp v0,v12,v13,v0
	simde_mm_store_ps(ctx.v0.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vsubfp128 v63,v63,v46
	simde_mm_store_ps(v63.f32, simde_mm_sub_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v46.f32)));
loc_82D23298:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// vsldoi128 v45,v0,v0,12
	simde_mm_store_si128((simde__m128i*)v45.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8), 4));
	// vsldoi128 v44,v63,v63,12
	simde_mm_store_si128((simde__m128i*)v44.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)v63.u8), 4));
	// add r11,r8,r11
	r11.u64 = ctx.r8.u64 + r11.u64;
	// stvrx128 v45,r11,r28
	ea = r11.u32 + r28.u32;
	for (size_t i = 0; i < (ea & 0xF); i++)
		REX_STORE_U8(ea - i - 1, v45.u8[i]);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r10,r9,r11
	ctx.r10.u64 = ctx.r9.u64 + r11.u64;
	// stvrx128 v44,r10,r28
	ea = ctx.r10.u32 + r28.u32;
	for (size_t i = 0; i < (ea & 0xF); i++)
		REX_STORE_U8(ea - i - 1, v44.u8[i]);
	// b 0x82d23830
	goto loc_82D23830;
loc_82D232BC:
	// lwz r8,188(r14)
	ctx.r8.u64 = REX_LOAD_U32(r14.u32 + 188);
	// addi r7,r14,188
	ctx.r7.s64 = r14.s64 + 188;
	// rlwinm r11,r8,0,25,25
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x40;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82d23830
	if (cr6.eq) goto loc_82D23830;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82d23830
	if (cr6.lt) goto loc_82D23830;
	// rlwinm r11,r29,0,29,29
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82d23830
	if (!cr6.eq) goto loc_82D23830;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r10,r11,r25
	ctx.r10.u64 = r11.u64 + r25.u64;
	// lwz r9,28(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
	// rlwinm r6,r9,0,22,22
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x200;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x82d23830
	if (!cr6.eq) goto loc_82D23830;
	// add r10,r11,r26
	ctx.r10.u64 = r11.u64 + r26.u64;
	// lwz r9,28(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
	// rlwinm r6,r9,0,22,22
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x200;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x82d23830
	if (!cr6.eq) goto loc_82D23830;
	// rlwinm r27,r4,5,0,26
	r27.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 5) & 0xFFFFFFE0;
	// add r9,r27,r11
	ctx.r9.u64 = r27.u64 + r11.u64;
	// lwz r10,28(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 28);
	// rlwinm r6,r10,0,22,22
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x200;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x82d23830
	if (!cr6.eq) goto loc_82D23830;
	// rlwinm r29,r3,5,0,26
	r29.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r29,r11
	r11.u64 = r29.u64 + r11.u64;
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 28);
	// rlwinm r6,r10,0,22,22
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x200;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x82d23830
	if (!cr6.eq) goto loc_82D23830;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r11,r10,r27
	r11.u64 = ctx.r10.u64 + r27.u64;
	// lvx128 v121,r10,r29
	ea = (ctx.r10.u32 + r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v121.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v122,r10,r27
	ea = (ctx.r10.u32 + r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v122.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 28);
	// rlwinm r6,r10,0,20,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFE;
	// rlwinm r6,r6,0,30,20
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFFFFFFF803;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x82d23370
	if (!cr6.eq) goto loc_82D23370;
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// b 0x82d23374
	goto loc_82D23374;
loc_82D23370:
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
loc_82D23374:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// add r11,r29,r11
	r11.u64 = r29.u64 + r11.u64;
	// lvlx128 v43,r0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)v43.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw128 v118,v43,0
	simde_mm_store_si128((simde__m128i*)ctx.v118.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v43.u32), 0xFF));
	// lwz r6,28(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 28);
	// rlwinm r5,r6,0,20,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFE;
	// rlwinm r5,r5,0,30,20
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFFFFFFFFF803;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x82d233a8
	if (!cr6.eq) goto loc_82D233A8;
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// b 0x82d233ac
	goto loc_82D233AC;
loc_82D233A8:
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
loc_82D233AC:
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lwz r6,228(r14)
	ctx.r6.u64 = REX_LOAD_U32(r14.u32 + 228);
	// addi r10,r14,228
	ctx.r10.s64 = r14.s64 + 228;
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// lvlx128 v42,r0,r11
	temp.u32 = r11.u32;
	simde_mm_store_si128((simde__m128i*)v42.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw128 v119,v42,0
	simde_mm_store_si128((simde__m128i*)ctx.v119.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v42.u32), 0xFF));
	// bne cr6,0x82d233d4
	if (!cr6.eq) goto loc_82D233D4;
	// rlwinm r11,r8,0,24,24
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x80;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82d2345c
	if (!cr6.eq) goto loc_82D2345C;
loc_82D233D4:
	// vsubfp128 v41,v121,v122
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v41.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v121.f32), simde_mm_load_ps(ctx.v122.f32)));
	// lvlx128 v40,r30,r16
	temp.u32 = r30.u32 + r16.u32;
	simde_mm_store_si128((simde__m128i*)v40.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vslw128 v39,v126,v126
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v126.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v126.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)v39.u8, simde_mm_sllv_epi32(a, shift));
	}
	// lvx128 v63,r0,r23
	ea = (r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v38,v118,v119
	simde_mm_store_ps(v38.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v118.f32), simde_mm_load_ps(ctx.v119.f32)));
	// vmsum3fp128 v37,v41,v41
	simde_mm_store_ps(v37.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v41.f32), simde_mm_load_ps(v41.f32)));
	// vcmpeqfp128 v36,v38,v127
	simde_mm_store_ps(v36.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(v38.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vrefp128 v35,v38
	simde_mm_store_ps(v35.f32, rex::ppc::vmx_re_ps(simde_mm_load_ps(v38.f32)));
	// vnor128 v34,v36,v36
	simde_mm_store_si128((simde__m128i*)v34.u8, simde_mm_xor_si128(simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v36.u8), simde_mm_load_si128((simde__m128i*)v36.u8)), simde_mm_set1_epi32(-1)));
	// vrsqrtefp128 v33,v37
	simde_mm_store_ps(v33.f32, rex::ppc::vmx_rsqrte_ps(simde_mm_load_ps(v37.f32)));
	// vcmpeqfp128 v32,v37,v127
	simde_mm_store_ps(v32.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(v37.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vand128 v62,v35,v34
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v35.u8), simde_mm_load_si128((simde__m128i*)v34.u8)));
	// vmulfp128 v61,v37,v33
	simde_mm_store_ps(v61.f32, simde_mm_mul_ps(simde_mm_load_ps(v37.f32), simde_mm_load_ps(v33.f32)));
	// vnor128 v60,v32,v32
	simde_mm_store_si128((simde__m128i*)v60.u8, simde_mm_xor_si128(simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v32.u8), simde_mm_load_si128((simde__m128i*)v32.u8)), simde_mm_set1_epi32(-1)));
	// vmulfp128 v59,v41,v33
	simde_mm_store_ps(v59.f32, simde_mm_mul_ps(simde_mm_load_ps(v41.f32), simde_mm_load_ps(v33.f32)));
	// vand128 v58,v60,v61
	simde_mm_store_si128((simde__m128i*)v58.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v60.u8), simde_mm_load_si128((simde__m128i*)v61.u8)));
	// vand128 v57,v60,v59
	simde_mm_store_si128((simde__m128i*)v57.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v60.u8), simde_mm_load_si128((simde__m128i*)v59.u8)));
	// vsubfp128 v56,v58,v40
	simde_mm_store_ps(v56.f32, simde_mm_sub_ps(simde_mm_load_ps(v58.f32), simde_mm_load_ps(v40.f32)));
	// vandc128 v55,v56,v39
	simde_mm_store_si128((simde__m128i*)v55.u8, simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)v39.u8), simde_mm_load_si128((simde__m128i*)v56.u8)));
	// vcmpgefp128 v54,v55,v63
	simde_mm_store_ps(v54.f32, simde_mm_cmpge_ps(simde_mm_load_ps(v55.f32), simde_mm_load_ps(v63.f32)));
	// vand128 v53,v54,v56
	simde_mm_store_si128((simde__m128i*)v53.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v54.u8), simde_mm_load_si128((simde__m128i*)v56.u8)));
	// vmulfp128 v52,v53,v112
	simde_mm_store_ps(v52.f32, simde_mm_mul_ps(simde_mm_load_ps(v53.f32), simde_mm_load_ps(ctx.v112.f32)));
	// vspltw128 v51,v52,0
	simde_mm_store_si128((simde__m128i*)v51.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v52.u32), 0xFF));
	// vmulfp128 v50,v62,v51
	simde_mm_store_ps(v50.f32, simde_mm_mul_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v51.f32)));
	// vmulfp128 v0,v57,v50
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_load_ps(v57.f32), simde_mm_load_ps(v50.f32)));
	// vmulfp128 v49,v119,v0
	simde_mm_store_ps(v49.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v119.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp128 v122,v118,v0,v122
	simde_mm_store_ps(ctx.v122.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v118.f32), simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v122.f32)));
	// vsubfp128 v121,v121,v49
	simde_mm_store_ps(ctx.v121.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v121.f32), simde_mm_load_ps(v49.f32)));
	// vsldoi128 v48,v122,v122,12
	simde_mm_store_si128((simde__m128i*)v48.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v122.u8), simde_mm_load_si128((simde__m128i*)ctx.v122.u8), 4));
	// stvrx128 v48,r9,r28
	ea = ctx.r9.u32 + r28.u32;
	for (size_t i = 0; i < (ea & 0xF); i++)
		REX_STORE_U8(ea - i - 1, v48.u8[i]);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r11,r29,r11
	r11.u64 = r29.u64 + r11.u64;
	// vsldoi128 v47,v121,v121,12
	simde_mm_store_si128((simde__m128i*)v47.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v121.u8), simde_mm_load_si128((simde__m128i*)ctx.v121.u8), 4));
	// stvrx128 v47,r11,r28
	ea = r11.u32 + r28.u32;
	for (size_t i = 0; i < (ea & 0xF); i++)
		REX_STORE_U8(ea - i - 1, v47.u8[i]);
loc_82D2345C:
	// lwz r11,0(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// rlwinm r9,r11,0,24,24
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82d23830
	if (cr6.eq) goto loc_82D23830;
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82d23550
	if (!cr6.eq) goto loc_82D23550;
	// vaddfp128 v46,v122,v121
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v46.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v122.f32), simde_mm_load_ps(ctx.v121.f32)));
	// lvx128 v63,r0,r20
	ea = (r20.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v45,v125,v120
	simde_mm_store_ps(v45.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v125.f32), simde_mm_load_ps(ctx.v120.f32)));
	// lvlx128 v44,r30,r24
	temp.u32 = r30.u32 + r24.u32;
	simde_mm_store_si128((simde__m128i*)v44.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vcsxwfp128 v11,v124,1
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v124.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x3F000000)))));
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// vaddfp128 v43,v118,v119
	simde_mm_store_ps(v43.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v118.f32), simde_mm_load_ps(ctx.v119.f32)));
	// add r11,r11,r25
	r11.u64 = r11.u64 + r25.u64;
	// vsubfp128 v42,v45,v46
	simde_mm_store_ps(v42.f32, simde_mm_sub_ps(simde_mm_load_ps(v45.f32), simde_mm_load_ps(v46.f32)));
	// vaddfp128 v41,v117,v43
	simde_mm_store_ps(v41.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v117.f32), simde_mm_load_ps(v43.f32)));
	// vmulfp128 v40,v42,v63
	simde_mm_store_ps(v40.f32, simde_mm_mul_ps(simde_mm_load_ps(v42.f32), simde_mm_load_ps(v63.f32)));
	// vaddfp128 v39,v116,v41
	simde_mm_store_ps(v39.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v116.f32), simde_mm_load_ps(v41.f32)));
	// vmsum3fp128 v38,v40,v40
	simde_mm_store_ps(v38.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v40.f32), simde_mm_load_ps(v40.f32)));
	// vcmpeqfp128 v37,v39,v127
	simde_mm_store_ps(v37.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(v39.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vrefp128 v36,v39
	simde_mm_store_ps(v36.f32, rex::ppc::vmx_re_ps(simde_mm_load_ps(v39.f32)));
	// vnor128 v35,v37,v37
	simde_mm_store_si128((simde__m128i*)v35.u8, simde_mm_xor_si128(simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v37.u8), simde_mm_load_si128((simde__m128i*)v37.u8)), simde_mm_set1_epi32(-1)));
	// vrsqrtefp128 v0,v38
	simde_mm_store_ps(ctx.v0.f32, rex::ppc::vmx_rsqrte_ps(simde_mm_load_ps(v38.f32)));
	// vmulfp128 v12,v38,v11
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(v38.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vcmpeqfp128 v34,v38,v127
	simde_mm_store_ps(v34.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(v38.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vand128 v33,v36,v35
	simde_mm_store_si128((simde__m128i*)v33.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v36.u8), simde_mm_load_si128((simde__m128i*)v35.u8)));
	// vmulfp128 v13,v0,v0
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnor128 v32,v34,v34
	simde_mm_store_si128((simde__m128i*)v32.u8, simde_mm_xor_si128(simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v34.u8), simde_mm_load_si128((simde__m128i*)v34.u8)), simde_mm_set1_epi32(-1)));
	// vnmsubfp v11,v12,v13,v11
	simde_mm_store_ps(ctx.v11.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vor128 v13,v118,v118
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_load_si128((simde__m128i*)ctx.v118.u8));
	// vmaddfp v0,v0,v11,v0
	simde_mm_store_ps(ctx.v0.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v63,v38,v0
	simde_mm_store_ps(v63.f32, simde_mm_mul_ps(simde_mm_load_ps(v38.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vand128 v62,v32,v0
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v32.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vand128 v61,v32,v63
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v32.u8), simde_mm_load_si128((simde__m128i*)v63.u8)));
	// vsubfp128 v60,v61,v44
	simde_mm_store_ps(v60.f32, simde_mm_sub_ps(simde_mm_load_ps(v61.f32), simde_mm_load_ps(v44.f32)));
	// vmulfp128 v59,v40,v60
	simde_mm_store_ps(v59.f32, simde_mm_mul_ps(simde_mm_load_ps(v40.f32), simde_mm_load_ps(v60.f32)));
	// vmulfp128 v58,v59,v62
	simde_mm_store_ps(v58.f32, simde_mm_mul_ps(simde_mm_load_ps(v59.f32), simde_mm_load_ps(v62.f32)));
	// vmulfp128 v57,v58,v112
	simde_mm_store_ps(v57.f32, simde_mm_mul_ps(simde_mm_load_ps(v58.f32), simde_mm_load_ps(ctx.v112.f32)));
	// vmulfp128 v0,v57,v33
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_load_ps(v57.f32), simde_mm_load_ps(v33.f32)));
	// vmulfp128 v56,v0,v116
	simde_mm_store_ps(v56.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v116.f32)));
	// vmulfp128 v55,v0,v117
	simde_mm_store_ps(v55.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v117.f32)));
	// vmaddcfp128 v13,v0,v13,v122
	simde_mm_store_ps(ctx.v13.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v122.f32)));
	// vmaddcfp128 v0,v119,v0,v121
	simde_mm_store_ps(ctx.v0.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v119.f32), simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v121.f32)));
	// vsubfp128 v54,v125,v56
	simde_mm_store_ps(v54.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v125.f32), simde_mm_load_ps(v56.f32)));
	// vsubfp128 v53,v120,v55
	simde_mm_store_ps(v53.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v120.f32), simde_mm_load_ps(v55.f32)));
	// vsldoi128 v52,v13,v13,12
	simde_mm_store_si128((simde__m128i*)v52.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8), 4));
	// vsldoi128 v51,v0,v0,12
	simde_mm_store_si128((simde__m128i*)v51.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8), 4));
	// vsldoi128 v50,v54,v54,12
	simde_mm_store_si128((simde__m128i*)v50.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)v54.u8), simde_mm_load_si128((simde__m128i*)v54.u8), 4));
	// vsldoi128 v49,v53,v53,12
	simde_mm_store_si128((simde__m128i*)v49.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)v53.u8), simde_mm_load_si128((simde__m128i*)v53.u8), 4));
	// stvrx128 v50,r11,r28
	ea = r11.u32 + r28.u32;
	for (size_t i = 0; i < (ea & 0xF); i++)
		REX_STORE_U8(ea - i - 1, v50.u8[i]);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r10,r11,r26
	ctx.r10.u64 = r11.u64 + r26.u64;
	// stvrx128 v49,r10,r28
	ea = ctx.r10.u32 + r28.u32;
	for (size_t i = 0; i < (ea & 0xF); i++)
		REX_STORE_U8(ea - i - 1, v49.u8[i]);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r9,r27,r11
	ctx.r9.u64 = r27.u64 + r11.u64;
	// stvrx128 v52,r9,r28
	ea = ctx.r9.u32 + r28.u32;
	for (size_t i = 0; i < (ea & 0xF); i++)
		REX_STORE_U8(ea - i - 1, v52.u8[i]);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r8,r29,r11
	ctx.r8.u64 = r29.u64 + r11.u64;
	// stvrx128 v51,r8,r28
	ea = ctx.r8.u32 + r28.u32;
	for (size_t i = 0; i < (ea & 0xF); i++)
		REX_STORE_U8(ea - i - 1, v51.u8[i]);
	// b 0x82d23830
	goto loc_82D23830;
loc_82D23550:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x82d23830
	if (!cr6.eq) goto loc_82D23830;
	// vsubfp128 v48,v120,v125
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v48.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v120.f32), simde_mm_load_ps(ctx.v125.f32)));
	// lvx128 v63,r0,r21
	ea = (r21.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vsubfp128 v47,v122,v125
	simde_mm_store_ps(v47.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v122.f32), simde_mm_load_ps(ctx.v125.f32)));
	// vsubfp128 v46,v121,v125
	simde_mm_store_ps(v46.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v121.f32), simde_mm_load_ps(ctx.v125.f32)));
	// vcsxwfp128 v0,v124,1
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v124.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x3F000000)))));
	// vaddfp128 v45,v118,v119
	simde_mm_store_ps(v45.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v118.f32), simde_mm_load_ps(ctx.v119.f32)));
	// vpermwi128 v44,v48,99
	simde_mm_store_si128((simde__m128i*)v44.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v48.u32), 0x9C));
	// vpermwi128 v43,v47,135
	simde_mm_store_si128((simde__m128i*)v43.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v47.u32), 0x78));
	// vpermwi128 v42,v46,135
	simde_mm_store_si128((simde__m128i*)v42.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v46.u32), 0x78));
	// vpermwi128 v41,v48,135
	simde_mm_store_si128((simde__m128i*)v41.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v48.u32), 0x78));
	// vpermwi128 v40,v47,99
	simde_mm_store_si128((simde__m128i*)v40.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v47.u32), 0x9C));
	// vor128 v9,v44,v44
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_load_si128((simde__m128i*)v44.u8));
	// vmulfp128 v5,v44,v43
	simde_mm_store_ps(ctx.v5.f32, simde_mm_mul_ps(simde_mm_load_ps(v44.f32), simde_mm_load_ps(v43.f32)));
	// vpermwi128 v39,v46,99
	simde_mm_store_si128((simde__m128i*)v39.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v46.u32), 0x9C));
	// vmulfp128 v6,v44,v42
	simde_mm_store_ps(ctx.v6.f32, simde_mm_mul_ps(simde_mm_load_ps(v44.f32), simde_mm_load_ps(v42.f32)));
	// vor128 v11,v44,v44
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_load_si128((simde__m128i*)v44.u8));
	// vor128 v7,v41,v41
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_load_si128((simde__m128i*)v41.u8));
	// vaddfp128 v38,v117,v45
	simde_mm_store_ps(v38.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v117.f32), simde_mm_load_ps(v45.f32)));
	// vor128 v8,v40,v40
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_load_si128((simde__m128i*)v40.u8));
	// vor128 v13,v39,v39
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_load_si128((simde__m128i*)v39.u8));
	// vor128 v12,v41,v41
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_load_si128((simde__m128i*)v41.u8));
	// vor128 v10,v41,v41
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_load_si128((simde__m128i*)v41.u8));
	// vnmsubfp v5,v7,v8,v5
	simde_mm_store_ps(ctx.v5.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v5.f32)));
	// vnmsubfp v8,v12,v13,v6
	simde_mm_store_ps(ctx.v8.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v6.f32)));
	// vaddfp128 v109,v116,v38
	simde_mm_store_ps(ctx.v109.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v116.f32), simde_mm_load_ps(v38.f32)));
	// vor128 v37,v5,v5
	simde_mm_store_si128((simde__m128i*)v37.u8, simde_mm_load_si128((simde__m128i*)ctx.v5.u8));
	// vor128 v36,v8,v8
	simde_mm_store_si128((simde__m128i*)v36.u8, simde_mm_load_si128((simde__m128i*)ctx.v8.u8));
	// vcmpeqfp128 v108,v109,v127
	simde_mm_store_ps(ctx.v108.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v109.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vmsum3fp128 v35,v37,v37
	simde_mm_store_ps(v35.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v37.f32), simde_mm_load_ps(v37.f32)));
	// vcmpeqfp128 v107,v37,v127
	simde_mm_store_ps(ctx.v107.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(v37.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vmsum3fp128 v34,v36,v36
	simde_mm_store_ps(v34.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v36.f32), simde_mm_load_ps(v36.f32)));
	// vcmpeqfp128 v106,v36,v127
	simde_mm_store_ps(ctx.v106.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(v36.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vrsqrtefp128 v13,v35
	simde_mm_store_ps(ctx.v13.f32, rex::ppc::vmx_rsqrte_ps(simde_mm_load_ps(v35.f32)));
	// vrsqrtefp128 v12,v34
	simde_mm_store_ps(ctx.v12.f32, rex::ppc::vmx_rsqrte_ps(simde_mm_load_ps(v34.f32)));
	// vmulfp128 v5,v35,v0
	simde_mm_store_ps(ctx.v5.f32, simde_mm_mul_ps(simde_mm_load_ps(v35.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v7,v34,v0
	simde_mm_store_ps(ctx.v7.f32, simde_mm_mul_ps(simde_mm_load_ps(v34.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vcmpeqfp128 v33,v35,v127
	simde_mm_store_ps(v33.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(v35.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vcmpeqfp128 v32,v34,v127
	simde_mm_store_ps(v32.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(v34.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vmulfp128 v6,v13,v13
	simde_mm_store_ps(ctx.v6.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vmulfp128 v8,v12,v12
	simde_mm_store_ps(ctx.v8.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vnor128 v62,v33,v33
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_xor_si128(simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v33.u8), simde_mm_load_si128((simde__m128i*)v33.u8)), simde_mm_set1_epi32(-1)));
	// vnor128 v61,v32,v32
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_xor_si128(simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v32.u8), simde_mm_load_si128((simde__m128i*)v32.u8)), simde_mm_set1_epi32(-1)));
	// vnmsubfp v4,v5,v6,v0
	simde_mm_store_ps(ctx.v4.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v6,v7,v8,v0
	simde_mm_store_ps(ctx.v6.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp v8,v13,v4,v13
	simde_mm_store_ps(ctx.v8.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vmaddfp v13,v12,v6,v12
	simde_mm_store_ps(ctx.v13.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vand128 v60,v62,v8
	simde_mm_store_si128((simde__m128i*)v60.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8)));
	// vand128 v59,v61,v13
	simde_mm_store_si128((simde__m128i*)v59.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v61.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vmulfp128 v58,v37,v60
	simde_mm_store_ps(v58.f32, simde_mm_mul_ps(simde_mm_load_ps(v37.f32), simde_mm_load_ps(v60.f32)));
	// vspltw128 v57,v60,0
	simde_mm_store_si128((simde__m128i*)v57.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v60.u32), 0xFF));
	// vmulfp128 v56,v36,v59
	simde_mm_store_ps(v56.f32, simde_mm_mul_ps(simde_mm_load_ps(v36.f32), simde_mm_load_ps(v59.f32)));
	// vspltw128 v55,v59,0
	simde_mm_store_si128((simde__m128i*)v55.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v59.u32), 0xFF));
	// vpermwi128 v54,v58,99
	simde_mm_store_si128((simde__m128i*)v54.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v58.u32), 0x9C));
	// vmsum3fp128 v53,v58,v56
	simde_mm_store_ps(v53.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v58.f32), simde_mm_load_ps(v56.f32)));
	// vpermwi128 v52,v56,135
	simde_mm_store_si128((simde__m128i*)v52.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v56.u32), 0x78));
	// vpermwi128 v51,v58,135
	simde_mm_store_si128((simde__m128i*)v51.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v58.u32), 0x78));
	// vpermwi128 v50,v56,99
	simde_mm_store_si128((simde__m128i*)v50.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v56.u32), 0x9C));
	// vmulfp128 v5,v54,v41
	simde_mm_store_ps(ctx.v5.f32, simde_mm_mul_ps(simde_mm_load_ps(v54.f32), simde_mm_load_ps(v41.f32)));
	// vmulfp128 v6,v44,v52
	simde_mm_store_ps(ctx.v6.f32, simde_mm_mul_ps(simde_mm_load_ps(v44.f32), simde_mm_load_ps(v52.f32)));
	// vor128 v13,v52,v52
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_load_si128((simde__m128i*)v52.u8));
	// vor128 v8,v51,v51
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_load_si128((simde__m128i*)v51.u8));
	// vmulfp128 v28,v54,v43
	simde_mm_store_ps(ctx.v28.f32, simde_mm_mul_ps(simde_mm_load_ps(v54.f32), simde_mm_load_ps(v43.f32)));
	// vor128 v12,v50,v50
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_load_si128((simde__m128i*)v50.u8));
	// vmulfp128 v7,v50,v41
	simde_mm_store_ps(ctx.v7.f32, simde_mm_mul_ps(simde_mm_load_ps(v50.f32), simde_mm_load_ps(v41.f32)));
	// vor128 v4,v51,v51
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_load_si128((simde__m128i*)v51.u8));
	// vmulfp128 v2,v44,v51
	simde_mm_store_ps(ctx.v2.f32, simde_mm_mul_ps(simde_mm_load_ps(v44.f32), simde_mm_load_ps(v51.f32)));
	// vmulfp128 v29,v40,v52
	simde_mm_store_ps(ctx.v29.f32, simde_mm_mul_ps(simde_mm_load_ps(v40.f32), simde_mm_load_ps(v52.f32)));
	// vmulfp128 v30,v50,v42
	simde_mm_store_ps(ctx.v30.f32, simde_mm_mul_ps(simde_mm_load_ps(v50.f32), simde_mm_load_ps(v42.f32)));
	// vnmsubfp v5,v8,v9,v5
	simde_mm_store_ps(ctx.v5.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v5.f32)));
	// vor128 v8,v52,v52
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_load_si128((simde__m128i*)v52.u8));
	// vmaxfp128 v49,v63,v53
	simde_mm_store_ps(v49.f32, rex::ppc::vmx_max_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v53.f32)));
	// vnmsubfp v9,v10,v12,v6
	simde_mm_store_ps(ctx.v9.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v6.f32)));
	// vor128 v6,v43,v43
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_load_si128((simde__m128i*)v43.u8));
	// vnmsubfp v27,v13,v11,v7
	simde_mm_store_ps(ctx.v27.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v7.f32)));
	// vor128 v7,v50,v50
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_load_si128((simde__m128i*)v50.u8));
	// vminfp128 v48,v123,v49
	simde_mm_store_ps(v48.f32, rex::ppc::vmx_min_ps(simde_mm_load_ps(ctx.v123.f32), simde_mm_load_ps(v49.f32)));
	// vspltw128 v1,v48,0
	simde_mm_store_si128((simde__m128i*)ctx.v1.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v48.u32), 0xFF));
	// vmaddfp v13,v5,v1,v9
	simde_mm_store_ps(ctx.v13.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v9.f32)));
	// vor128 v5,v40,v40
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_load_si128((simde__m128i*)v40.u8));
	// vnmsubfp v28,v4,v5,v28
	simde_mm_store_ps(ctx.v28.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v28.f32)));
	// vmulfp128 v105,v13,v57
	simde_mm_store_ps(ctx.v105.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(v57.f32)));
	// vmulfp128 v31,v39,v51
	simde_mm_store_ps(ctx.v31.f32, simde_mm_mul_ps(simde_mm_load_ps(v39.f32), simde_mm_load_ps(v51.f32)));
	// vor128 v9,v39,v39
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_load_si128((simde__m128i*)v39.u8));
	// vnmsubfp v5,v6,v7,v29
	simde_mm_store_ps(ctx.v5.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v29.f32)));
	// vor128 v10,v42,v42
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_load_si128((simde__m128i*)v42.u8));
	// vor128 v11,v54,v54
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_load_si128((simde__m128i*)v54.u8));
	// vmulfp128 v47,v1,v1
	simde_mm_store_ps(v47.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v1.f32)));
	// vor128 v12,v41,v41
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_load_si128((simde__m128i*)v41.u8));
	// vmsum3fp128 v46,v105,v105
	simde_mm_store_ps(v46.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(ctx.v105.f32), simde_mm_load_ps(ctx.v105.f32)));
	// vnmsubfp v7,v8,v9,v30
	simde_mm_store_ps(ctx.v7.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v30.f32)));
	// vor128 v13,v54,v54
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_load_si128((simde__m128i*)v54.u8));
	// vspltw128 v3,v113,3
	simde_mm_store_si128((simde__m128i*)ctx.v3.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v113.u32), 0x0));
	// vnmsubfp v9,v10,v11,v31
	simde_mm_store_ps(ctx.v9.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v31.f32)));
	// vmaddfp v8,v28,v1,v5
	simde_mm_store_ps(ctx.v8.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v28.f32), simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v5.f32)));
	// vnmsubfp v11,v12,v13,v2
	simde_mm_store_ps(ctx.v11.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v2.f32)));
	// vsubfp128 v45,v123,v47
	simde_mm_store_ps(v45.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v123.f32), simde_mm_load_ps(v47.f32)));
	// vmaddfp v9,v7,v1,v9
	simde_mm_store_ps(ctx.v9.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v9.f32)));
	// vmulfp128 v44,v8,v57
	simde_mm_store_ps(v44.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(v57.f32)));
	// vmaddfp v11,v27,v1,v11
	simde_mm_store_ps(ctx.v11.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v27.f32), simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vrsqrtefp128 v13,v45
	simde_mm_store_ps(ctx.v13.f32, rex::ppc::vmx_rsqrte_ps(simde_mm_load_ps(v45.f32)));
	// vor128 v12,v45,v45
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_load_si128((simde__m128i*)v45.u8));
	// vmulfp128 v10,v45,v0
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(v45.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v43,v9,v55
	simde_mm_store_ps(v43.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(v55.f32)));
	// vsubfp128 v42,v127,v44
	simde_mm_store_ps(v42.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v127.f32), simde_mm_load_ps(v44.f32)));
	// vmulfp128 v104,v11,v55
	simde_mm_store_ps(ctx.v104.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(v55.f32)));
	// vmulfp128 v11,v13,v13
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vcmpeqfp128 v41,v13,v13
	simde_mm_store_ps(v41.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vsubfp128 v103,v42,v43
	simde_mm_store_ps(ctx.v103.f32, simde_mm_sub_ps(simde_mm_load_ps(v42.f32), simde_mm_load_ps(v43.f32)));
	// vmsum3fp128 v40,v104,v104
	simde_mm_store_ps(v40.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(ctx.v104.f32), simde_mm_load_ps(ctx.v104.f32)));
	// vnmsubfp v0,v10,v11,v0
	simde_mm_store_ps(ctx.v0.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vsubfp128 v39,v127,v103
	simde_mm_store_ps(v39.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v127.f32), simde_mm_load_ps(ctx.v103.f32)));
	// vmsum3fp128 v38,v103,v103
	simde_mm_store_ps(v38.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(ctx.v103.f32), simde_mm_load_ps(ctx.v103.f32)));
	// vmaddfp v13,v13,v0,v13
	simde_mm_store_ps(ctx.v13.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vcmpeqfp128 v37,v0,v0
	simde_mm_store_ps(v37.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vaddfp128 v36,v46,v40
	simde_mm_store_ps(v36.f32, simde_mm_add_ps(simde_mm_load_ps(v46.f32), simde_mm_load_ps(v40.f32)));
	// vsubfp128 v35,v39,v105
	simde_mm_store_ps(v35.f32, simde_mm_sub_ps(simde_mm_load_ps(v39.f32), simde_mm_load_ps(ctx.v105.f32)));
	// vmulfp128 v0,v45,v13
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_load_ps(v45.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vxor128 v114,v37,v41
	simde_mm_store_si128((simde__m128i*)ctx.v114.u8, simde_mm_xor_si128(simde_mm_load_si128((simde__m128i*)v37.u8), simde_mm_load_si128((simde__m128i*)v41.u8)));
	// vaddfp128 v34,v38,v36
	simde_mm_store_ps(v34.f32, simde_mm_add_ps(simde_mm_load_ps(v38.f32), simde_mm_load_ps(v36.f32)));
	// vsubfp128 v102,v35,v104
	simde_mm_store_ps(ctx.v102.f32, simde_mm_sub_ps(simde_mm_load_ps(v35.f32), simde_mm_load_ps(ctx.v104.f32)));
	// vsel128 v114,v0,v12,v114
	simde_mm_store_si128((simde__m128i*)ctx.v114.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v114.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v114.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8))));
	// vmsum3fp128 v33,v102,v102
	simde_mm_store_ps(v33.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(ctx.v102.f32), simde_mm_load_ps(ctx.v102.f32)));
	// vaddfp128 v101,v33,v34
	simde_mm_store_ps(ctx.v101.f32, simde_mm_add_ps(simde_mm_load_ps(v33.f32), simde_mm_load_ps(v34.f32)));
	// vrefp128 v0,v101
	simde_mm_store_ps(ctx.v0.f32, rex::ppc::vmx_re_ps(simde_mm_load_ps(ctx.v101.f32)));
	// vor128 v10,v101,v101
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_load_si128((simde__m128i*)ctx.v101.u8));
	// vor128 v11,v101,v101
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_load_si128((simde__m128i*)ctx.v101.u8));
	// vnmsubfp v9,v10,v0,v3
	simde_mm_store_ps(ctx.v9.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v3.f32)));
	// vor v13,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// vmaddfp v0,v0,v9,v0
	simde_mm_store_ps(ctx.v0.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v9,v11,v0,v3
	simde_mm_store_ps(ctx.v9.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v3.f32)));
	// vcmpeqfp128 v115,v0,v0
	simde_mm_store_ps(ctx.v115.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp v0,v0,v9,v0
	simde_mm_store_ps(ctx.v0.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vsel128 v115,v13,v0,v115
	simde_mm_store_si128((simde__m128i*)ctx.v115.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v115.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v115.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8))));
	// bl 0x82d22a30
	sub_82D22A30(ctx, base);
	// lvlx128 v32,r30,r24
	temp.u32 = r30.u32 + r24.u32;
	simde_mm_store_si128((simde__m128i*)v32.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vmulfp128 v62,v114,v115
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v62.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v114.f32), simde_mm_load_ps(ctx.v115.f32)));
	// vsubfp128 v61,v1,v32
	simde_mm_store_ps(v61.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(v32.f32)));
	// vnor128 v60,v108,v108
	simde_mm_store_si128((simde__m128i*)v60.u8, simde_mm_xor_si128(simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v108.u8), simde_mm_load_si128((simde__m128i*)ctx.v108.u8)), simde_mm_set1_epi32(-1)));
	// vrefp128 v59,v109
	simde_mm_store_ps(v59.f32, rex::ppc::vmx_re_ps(simde_mm_load_ps(ctx.v109.f32)));
	// lvx128 v63,r0,r22
	ea = (r22.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vcmpgefp128 v58,v101,v63
	simde_mm_store_ps(v58.f32, simde_mm_cmpge_ps(simde_mm_load_ps(ctx.v101.f32), simde_mm_load_ps(v63.f32)));
	// vnor128 v57,v106,v106
	simde_mm_store_si128((simde__m128i*)v57.u8, simde_mm_xor_si128(simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v106.u8), simde_mm_load_si128((simde__m128i*)ctx.v106.u8)), simde_mm_set1_epi32(-1)));
	// vnor128 v56,v107,v107
	simde_mm_store_si128((simde__m128i*)v56.u8, simde_mm_xor_si128(simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v107.u8), simde_mm_load_si128((simde__m128i*)ctx.v107.u8)), simde_mm_set1_epi32(-1)));
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r11,r11,r25
	r11.u64 = r11.u64 + r25.u64;
	// vand128 v55,v56,v57
	simde_mm_store_si128((simde__m128i*)v55.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v56.u8), simde_mm_load_si128((simde__m128i*)v57.u8)));
	// vspltw128 v54,v61,0
	simde_mm_store_si128((simde__m128i*)v54.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v61.u32), 0xFF));
	// vand128 v53,v59,v60
	simde_mm_store_si128((simde__m128i*)v53.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v59.u8), simde_mm_load_si128((simde__m128i*)v60.u8)));
	// vand128 v52,v58,v55
	simde_mm_store_si128((simde__m128i*)v52.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v58.u8), simde_mm_load_si128((simde__m128i*)v55.u8)));
	// vmulfp128 v51,v54,v62
	simde_mm_store_ps(v51.f32, simde_mm_mul_ps(simde_mm_load_ps(v54.f32), simde_mm_load_ps(v62.f32)));
	// vmulfp128 v50,v112,v51
	simde_mm_store_ps(v50.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v112.f32), simde_mm_load_ps(v51.f32)));
	// vmulfp128 v49,v53,v50
	simde_mm_store_ps(v49.f32, simde_mm_mul_ps(simde_mm_load_ps(v53.f32), simde_mm_load_ps(v50.f32)));
	// vmulfp128 v48,v49,v116
	simde_mm_store_ps(v48.f32, simde_mm_mul_ps(simde_mm_load_ps(v49.f32), simde_mm_load_ps(ctx.v116.f32)));
	// vmulfp128 v47,v49,v117
	simde_mm_store_ps(v47.f32, simde_mm_mul_ps(simde_mm_load_ps(v49.f32), simde_mm_load_ps(ctx.v117.f32)));
	// vmulfp128 v46,v49,v118
	simde_mm_store_ps(v46.f32, simde_mm_mul_ps(simde_mm_load_ps(v49.f32), simde_mm_load_ps(ctx.v118.f32)));
	// vmulfp128 v43,v49,v119
	simde_mm_store_ps(v43.f32, simde_mm_mul_ps(simde_mm_load_ps(v49.f32), simde_mm_load_ps(ctx.v119.f32)));
	// vmulfp128 v45,v102,v48
	simde_mm_store_ps(v45.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v102.f32), simde_mm_load_ps(v48.f32)));
	// vmulfp128 v44,v103,v47
	simde_mm_store_ps(v44.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v103.f32), simde_mm_load_ps(v47.f32)));
	// vmulfp128 v42,v105,v46
	simde_mm_store_ps(v42.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v105.f32), simde_mm_load_ps(v46.f32)));
	// vmulfp128 v39,v104,v43
	simde_mm_store_ps(v39.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v104.f32), simde_mm_load_ps(v43.f32)));
	// vand128 v41,v45,v52
	simde_mm_store_si128((simde__m128i*)v41.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v45.u8), simde_mm_load_si128((simde__m128i*)v52.u8)));
	// vand128 v40,v44,v52
	simde_mm_store_si128((simde__m128i*)v40.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v44.u8), simde_mm_load_si128((simde__m128i*)v52.u8)));
	// vsubfp128 v37,v125,v41
	simde_mm_store_ps(v37.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v125.f32), simde_mm_load_ps(v41.f32)));
	// vand128 v38,v42,v52
	simde_mm_store_si128((simde__m128i*)v38.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v42.u8), simde_mm_load_si128((simde__m128i*)v52.u8)));
	// vsubfp128 v36,v120,v40
	simde_mm_store_ps(v36.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v120.f32), simde_mm_load_ps(v40.f32)));
	// vand128 v34,v39,v52
	simde_mm_store_si128((simde__m128i*)v34.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)v39.u8), simde_mm_load_si128((simde__m128i*)v52.u8)));
	// vsubfp128 v35,v122,v38
	simde_mm_store_ps(v35.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v122.f32), simde_mm_load_ps(v38.f32)));
	// vsubfp128 v63,v121,v34
	simde_mm_store_ps(v63.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v121.f32), simde_mm_load_ps(v34.f32)));
	// vsldoi128 v33,v37,v37,12
	simde_mm_store_si128((simde__m128i*)v33.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)v37.u8), simde_mm_load_si128((simde__m128i*)v37.u8), 4));
	// vsldoi128 v32,v36,v36,12
	simde_mm_store_si128((simde__m128i*)v32.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)v36.u8), simde_mm_load_si128((simde__m128i*)v36.u8), 4));
	// vsldoi128 v62,v35,v35,12
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)v35.u8), simde_mm_load_si128((simde__m128i*)v35.u8), 4));
	// vsldoi128 v61,v63,v63,12
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)v63.u8), 4));
	// stvrx128 v33,r11,r28
	ea = r11.u32 + r28.u32;
	for (size_t i = 0; i < (ea & 0xF); i++)
		REX_STORE_U8(ea - i - 1, v33.u8[i]);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r10,r11,r26
	ctx.r10.u64 = r11.u64 + r26.u64;
	// stvrx128 v32,r10,r28
	ea = ctx.r10.u32 + r28.u32;
	for (size_t i = 0; i < (ea & 0xF); i++)
		REX_STORE_U8(ea - i - 1, v32.u8[i]);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r9,r27,r11
	ctx.r9.u64 = r27.u64 + r11.u64;
	// stvrx128 v62,r9,r28
	ea = ctx.r9.u32 + r28.u32;
	for (size_t i = 0; i < (ea & 0xF); i++)
		REX_STORE_U8(ea - i - 1, v62.u8[i]);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r8,r29,r11
	ctx.r8.u64 = r29.u64 + r11.u64;
	// stvrx128 v61,r8,r28
	ea = ctx.r8.u32 + r28.u32;
	for (size_t i = 0; i < (ea & 0xF); i++)
		REX_STORE_U8(ea - i - 1, v61.u8[i]);
loc_82D23830:
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// addi r19,r19,64
	r19.s64 = r19.s64 + 64;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bne 0x82d22f98
	if (!cr0.eq) goto loc_82D22F98;
loc_82D23844:
	// addi r1,r1,688
	ctx.r1.s64 = ctx.r1.s64 + 688;
	// addi r12,r1,-160
	r12.s64 = ctx.r1.s64 + -160;
	// bl 0x831dd154
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_r12 = ctx.r12; ctx.r12 = r12;
		const auto s_f0 = ctx.f0; ctx.f0 = f0;
		const auto s_v32 = ctx.v32; ctx.v32 = v32;
		const auto s_v33 = ctx.v33; ctx.v33 = v33;
		const auto s_v34 = ctx.v34; ctx.v34 = v34;
		const auto s_v35 = ctx.v35; ctx.v35 = v35;
		const auto s_v36 = ctx.v36; ctx.v36 = v36;
		const auto s_v37 = ctx.v37; ctx.v37 = v37;
		const auto s_v38 = ctx.v38; ctx.v38 = v38;
		const auto s_v39 = ctx.v39; ctx.v39 = v39;
		const auto s_v40 = ctx.v40; ctx.v40 = v40;
		const auto s_v41 = ctx.v41; ctx.v41 = v41;
		const auto s_v42 = ctx.v42; ctx.v42 = v42;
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
		__restvmx_101(ctx, base);
		r11 = ctx.r11;
		ctx.r11 = s_r11;
		r12 = ctx.r12;
		ctx.r12 = s_r12;
		f0 = ctx.f0;
		ctx.f0 = s_f0;
		v32 = ctx.v32;
		ctx.v32 = s_v32;
		v33 = ctx.v33;
		ctx.v33 = s_v33;
		v34 = ctx.v34;
		ctx.v34 = s_v34;
		v35 = ctx.v35;
		ctx.v35 = s_v35;
		v36 = ctx.v36;
		ctx.v36 = s_v36;
		v37 = ctx.v37;
		ctx.v37 = s_v37;
		v38 = ctx.v38;
		ctx.v38 = s_v38;
		v39 = ctx.v39;
		ctx.v39 = s_v39;
		v40 = ctx.v40;
		ctx.v40 = s_v40;
		v41 = ctx.v41;
		ctx.v41 = s_v41;
		v42 = ctx.v42;
		ctx.v42 = s_v42;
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
	// lfd f31,-160(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x82a90f30
	return;
}

DEFINE_REX_FUNC(sub_82EA05D8) {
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
	// lis r11,15258
	r11.s64 = 999948288;
	// lwz r28,4(r3)
	r28.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// ori r10,r11,51696
	ctx.r10.u64 = r11.u64 | 51696;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// li r26,54
	r26.s64 = 54;
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// ble cr6,0x82ea062c
	if (!cr6.gt) goto loc_82EA062C;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r26,20(r11)
	REX_STORE_U32(r11.u32 + 20, r26.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r10,24(r9)
	REX_STORE_U32(ctx.r9.u32 + 24, ctx.r10.u32);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EA062C:
	// clrlwi r11,r29,29
	r11.u64 = r29.u32 & 0x7;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ea0640
	if (cr6.eq) goto loc_82EA0640;
	// subf r11,r11,r29
	r11.u64 = r29.u64 - r11.u64;
	// addi r29,r11,8
	r29.s64 = r11.s64 + 8;
loc_82EA0640:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// blt cr6,0x82ea0650
	if (cr6.lt) goto loc_82EA0650;
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(r27.s32, 2, xer);
	// blt cr6,0x82ea0678
	if (cr6.lt) goto loc_82EA0678;
loc_82EA0650:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r10,14
	ctx.r10.s64 = 14;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r10,20(r11)
	REX_STORE_U32(r11.u32 + 20, ctx.r10.u32);
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 0);
	// stw r27,24(r9)
	REX_STORE_U32(ctx.r9.u32 + 24, r27.u32);
	// lwz r8,0(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EA0678:
	// addi r4,r29,16
	ctx.r4.s64 = r29.s64 + 16;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82eaa258
	sub_82EAA258(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ea06b8
	if (!cr6.eq) goto loc_82EA06B8;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r10,4
	ctx.r10.s64 = 4;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r26,20(r11)
	REX_STORE_U32(r11.u32 + 20, r26.u32);
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 0);
	// stw r10,24(r9)
	REX_STORE_U32(ctx.r9.u32 + 24, ctx.r10.u32);
	// lwz r8,0(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EA06B8:
	// lwz r11,76(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 76);
	// addi r9,r27,15
	ctx.r9.s64 = r27.s64 + 15;
	// li r8,0
	ctx.r8.s64 = 0;
	// add r10,r29,r11
	ctx.r10.u64 = r29.u64 + r11.u64;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r10,16
	ctx.r7.s64 = ctx.r10.s64 + 16;
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// stw r7,76(r28)
	REX_STORE_U32(r28.u32 + 76, ctx.r7.u32);
	// lwzx r6,r11,r28
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + r28.u32);
	// stw r29,4(r31)
	REX_STORE_U32(r31.u32 + 4, r29.u32);
	// stw r8,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r8.u32);
	// stw r6,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r6.u32);
	// stwx r31,r11,r28
	REX_STORE_U32(r11.u32 + r28.u32, r31.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82EA89E0) {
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
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// li r4,27
	ctx.r4.s64 = 27;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r29,r7
	r29.u64 = ctx.r7.u64;
	// mr r28,r8
	r28.u64 = ctx.r8.u64;
	// mr r27,r9
	r27.u64 = ctx.r9.u64;
	// bl 0x82e24f08
	sub_82E24F08(ctx, base);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r11,0
	r11.s64 = 0;
	// addi r9,r10,14204
	ctx.r9.s64 = ctx.r10.s64 + 14204;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// stw r9,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// cmplwi cr6,r25,3
	cr6.compare<uint32_t>(r25.u32, 3, xer);
	// ld r9,0(r26)
	ctx.r9.u64 = REX_LOAD_U64(r26.u32 + 0);
	// std r9,16(r31)
	REX_STORE_U64(r31.u32 + 16, ctx.r9.u64);
	// ld r9,8(r26)
	ctx.r9.u64 = REX_LOAD_U64(r26.u32 + 8);
	// std r9,24(r31)
	REX_STORE_U64(r31.u32 + 24, ctx.r9.u64);
	// ld r9,16(r26)
	ctx.r9.u64 = REX_LOAD_U64(r26.u32 + 16);
	// std r9,32(r31)
	REX_STORE_U64(r31.u32 + 32, ctx.r9.u64);
	// ld r9,24(r26)
	ctx.r9.u64 = REX_LOAD_U64(r26.u32 + 24);
	// std r9,40(r31)
	REX_STORE_U64(r31.u32 + 40, ctx.r9.u64);
	// stw r25,48(r31)
	REX_STORE_U32(r31.u32 + 48, r25.u32);
	// stw r11,52(r31)
	REX_STORE_U32(r31.u32 + 52, r11.u32);
	// stw r11,56(r31)
	REX_STORE_U32(r31.u32 + 56, r11.u32);
	// stw r11,60(r31)
	REX_STORE_U32(r31.u32 + 60, r11.u32);
	// stw r11,64(r31)
	REX_STORE_U32(r31.u32 + 64, r11.u32);
	// stw r11,68(r31)
	REX_STORE_U32(r31.u32 + 68, r11.u32);
	// stw r11,72(r31)
	REX_STORE_U32(r31.u32 + 72, r11.u32);
	// bne cr6,0x82ea8a6c
	if (!cr6.eq) goto loc_82EA8A6C;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82EA8A6C:
	// addi r9,r10,13
	ctx.r9.s64 = ctx.r10.s64 + 13;
	// addi r8,r10,15
	ctx.r8.s64 = ctx.r10.s64 + 15;
	// addi r10,r10,17
	ctx.r10.s64 = ctx.r10.s64 + 17;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stwx r30,r9,r31
	REX_STORE_U32(ctx.r9.u32 + r31.u32, r30.u32);
	// stwx r29,r8,r31
	REX_STORE_U32(ctx.r8.u32 + r31.u32, r29.u32);
	// stwx r28,r10,r31
	REX_STORE_U32(ctx.r10.u32 + r31.u32, r28.u32);
	// stw r27,76(r31)
	REX_STORE_U32(r31.u32 + 76, r27.u32);
	// stw r11,84(r31)
	REX_STORE_U32(r31.u32 + 84, r11.u32);
	// stw r11,88(r31)
	REX_STORE_U32(r31.u32 + 88, r11.u32);
	// stw r11,92(r31)
	REX_STORE_U32(r31.u32 + 92, r11.u32);
	// stw r11,116(r31)
	REX_STORE_U32(r31.u32 + 116, r11.u32);
	// std r11,96(r31)
	REX_STORE_U64(r31.u32 + 96, r11.u64);
	// std r11,104(r31)
	REX_STORE_U64(r31.u32 + 104, r11.u64);
	// stw r11,112(r31)
	REX_STORE_U32(r31.u32 + 112, r11.u32);
	// stw r11,80(r31)
	REX_STORE_U32(r31.u32 + 80, r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82EABD58) {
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
	// lwz r30,432(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 432);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82eabdc8
	if (cr6.eq) goto loc_82EABDC8;
	// lwz r11,80(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82eabdb0
	if (cr6.eq) goto loc_82EABDB0;
	// bl 0x82eab410
	sub_82EAB410(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82eabdb0
	if (cr6.eq) goto loc_82EABDB0;
	// lis r11,-32021
	r11.s64 = -2098528256;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-19024
	ctx.r9.s64 = r11.s64 + -19024;
	// stw r9,12(r30)
	REX_STORE_U32(r30.u32 + 12, ctx.r9.u32);
	// stw r10,160(r31)
	REX_STORE_U32(r31.u32 + 160, ctx.r10.u32);
	// b 0x82eabdd0
	goto loc_82EABDD0;
loc_82EABDB0:
	// lis r11,-32021
	r11.s64 = -2098528256;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-19880
	ctx.r9.s64 = r11.s64 + -19880;
	// stw r9,12(r30)
	REX_STORE_U32(r30.u32 + 12, ctx.r9.u32);
	// stw r10,160(r31)
	REX_STORE_U32(r31.u32 + 160, ctx.r10.u32);
	// b 0x82eabdd0
	goto loc_82EABDD0;
loc_82EABDC8:
	// li r11,0
	r11.s64 = 0;
	// stw r11,160(r31)
	REX_STORE_U32(r31.u32 + 160, r11.u32);
loc_82EABDD0:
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

DEFINE_REX_FUNC(sub_82EB21B0) {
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
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r31,372(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 372);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r28,336(r3)
	r28.u64 = REX_LOAD_U32(ctx.r3.u32 + 336);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r10,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// lwz r9,24(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// stw r8,20(r31)
	REX_STORE_U32(r31.u32 + 20, ctx.r8.u32);
	// lwz r7,200(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 200);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82eb2208
	if (cr6.eq) goto loc_82EB2208;
	// lwz r11,68(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 68);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82eb2208
	if (!cr6.eq) goto loc_82EB2208;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,72(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 72);
	// bl 0x82eb20b8
	sub_82EB20B8(ctx, base);
loc_82EB2208:
	// lwz r11,280(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 280);
	// li r23,0
	r23.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82eb2330
	if (!cr6.gt) goto loc_82EB2330;
	// mr r25,r30
	r25.u64 = r30.u64;
	// extsh r24,r28
	r24.s64 = r28.s16;
	// addi r26,r29,284
	r26.s64 = r29.s64 + 284;
	// li r22,6
	r22.s64 = 6;
loc_82EB2228:
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// extsh r5,r24
	ctx.r5.s64 = r24.s16;
	// lwz r8,0(r25)
	ctx.r8.u64 = REX_LOAD_U32(r25.u32 + 0);
	// addi r7,r11,9
	ctx.r7.s64 = r11.s64 + 9;
	// addi r6,r11,64
	ctx.r6.s64 = r11.s64 + 64;
	// rlwinm r9,r7,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r3,r6,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lhz r4,0(r8)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r8.u32 + 0);
	// extsh r11,r4
	r11.s64 = ctx.r4.s16;
	// lwzx r8,r9,r31
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + r31.u32);
	// sraw r10,r11,r5
	temp.u32 = ctx.r5.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	xer.ca = (r11.s32 < 0) & (((r11.s32 >> temp.u32) << temp.u32) != r11.s32);
	ctx.r10.s64 = r11.s32 >> temp.u32;
	// lwzx r28,r3,r29
	r28.u64 = REX_LOAD_U32(ctx.r3.u32 + r29.u32);
	// subf. r11,r8,r10
	r11.u64 = ctx.r10.u64 - ctx.r8.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stwx r10,r9,r31
	REX_STORE_U32(ctx.r9.u32 + r31.u32, ctx.r10.u32);
	// mr r27,r11
	r27.u64 = r11.u64;
	// bge 0x82eb2270
	if (!cr0.lt) goto loc_82EB2270;
	// neg r11,r11
	r11.s64 = static_cast<int64_t>(-r11.u64);
	// addi r27,r27,-1
	r27.s64 = r27.s64 + -1;
loc_82EB2270:
	// li r30,0
	r30.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82eb22ac
	if (cr6.eq) goto loc_82EB22AC;
loc_82EB227C:
	// srawi. r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// bne 0x82eb227c
	if (!cr0.eq) goto loc_82EB227C;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(r30.s32, 11, xer);
	// ble cr6,0x82eb22ac
	if (!cr6.gt) goto loc_82EB22AC;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stw r22,20(r11)
	REX_STORE_U32(r11.u32 + 20, r22.u32);
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EB22AC:
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r11,20(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 20);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// beq cr6,0x82eb22dc
	if (cr6.eq) goto loc_82EB22DC;
	// addi r11,r11,23
	r11.s64 = r11.s64 + 23;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r9,r31
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + r31.u32);
	// lwzx r9,r11,r10
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// addi r8,r9,1
	ctx.r8.s64 = ctx.r9.s64 + 1;
	// stwx r8,r11,r10
	REX_STORE_U32(r11.u32 + ctx.r10.u32, ctx.r8.u32);
	// b 0x82eb2300
	goto loc_82EB2300;
loc_82EB22DC:
	// addi r11,r11,19
	r11.s64 = r11.s64 + 19;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r9,r31
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + r31.u32);
	// add r8,r11,r30
	ctx.r8.u64 = r11.u64 + r30.u64;
	// lwzx r4,r10,r11
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lbz r7,1024(r8)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r8.u32 + 1024);
	// extsb r5,r7
	ctx.r5.s64 = ctx.r7.s8;
	// bl 0x82eb1e30
	sub_82EB1E30(ctx, base);
loc_82EB2300:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x82eb2318
	if (cr6.eq) goto loc_82EB2318;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82eb1e30
	sub_82EB1E30(ctx, base);
loc_82EB2318:
	// lwz r11,280(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 280);
	// addi r23,r23,1
	r23.s64 = r23.s64 + 1;
	// addi r26,r26,4
	r26.s64 = r26.s64 + 4;
	// addi r25,r25,4
	r25.s64 = r25.s64 + 4;
	// cmpw cr6,r23,r11
	cr6.compare<int32_t>(r23.s32, r11.s32, xer);
	// blt cr6,0x82eb2228
	if (cr6.lt) goto loc_82EB2228;
loc_82EB2330:
	// lwz r11,24(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 24);
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r9,20(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r8,24(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 24);
	// stw r9,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, ctx.r9.u32);
	// lwz r11,200(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 200);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82eb2380
	if (cr6.eq) goto loc_82EB2380;
	// lwz r10,68(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 68);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82eb2374
	if (!cr6.eq) goto loc_82EB2374;
	// lwz r10,72(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 72);
	// stw r11,68(r31)
	REX_STORE_U32(r31.u32 + 68, r11.u32);
	// addi r11,r10,1
	r11.s64 = ctx.r10.s64 + 1;
	// clrlwi r10,r11,29
	ctx.r10.u64 = r11.u32 & 0x7;
	// stw r10,72(r31)
	REX_STORE_U32(r31.u32 + 72, ctx.r10.u32);
loc_82EB2374:
	// lwz r11,68(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 68);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,68(r31)
	REX_STORE_U32(r31.u32 + 68, r11.u32);
loc_82EB2380:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_82EC7300) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r5,r3,144
	ctx.r5.s64 = ctx.r3.s64 + 144;
	// lwz r3,144(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 144);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82ec7424
	if (cr6.lt) goto loc_82EC7424;
	// lwz r9,20(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// lhz r11,158(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 158);
	// mulli r9,r9,476
	ctx.r9.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(476));
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82ec7370
	if (cr0.eq) goto loc_82EC7370;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// blt cr6,0x82ec735c
	if (cr6.lt) goto loc_82EC735C;
	// subf r11,r11,r8
	r11.u64 = ctx.r8.u64 - r11.u64;
	// mulli r11,r11,476
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(476));
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// b 0x82ec7374
	goto loc_82EC7374;
loc_82EC735C:
	// lis r11,-32768
	r11.s64 = -2147483648;
	// ori r3,r11,16389
	ctx.r3.u64 = r11.u64 | 16389;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// stw r3,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r3.u32);
	// b 0x82ec7424
	goto loc_82EC7424;
loc_82EC7370:
	// addi r11,r10,-476
	r11.s64 = ctx.r10.s64 + -476;
loc_82EC7374:
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x82ec7400
	if (cr6.lt) goto loc_82EC7400;
	// beq cr6,0x82ec73cc
	if (cr6.eq) goto loc_82EC73CC;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// blt cr6,0x82ec73a0
	if (cr6.lt) goto loc_82EC73A0;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// addi r3,r11,28324
	ctx.r3.s64 = r11.s64 + 28324;
	// bl 0x82a949a8
	sub_82A949A8(ctx, base);
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
	// b 0x82ec7424
	goto loc_82EC7424;
loc_82EC73A0:
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r8,4(r7)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// addi r3,r11,408
	ctx.r3.s64 = r11.s64 + 408;
	// lwz r7,8(r7)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// stb r6,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r6.u8);
	// stb r10,81(r1)
	REX_STORE_U8(ctx.r1.u32 + 81, ctx.r10.u8);
	// stb r8,82(r1)
	REX_STORE_U8(ctx.r1.u32 + 82, ctx.r8.u8);
	// stb r7,83(r1)
	REX_STORE_U8(ctx.r1.u32 + 83, ctx.r7.u8);
	// bl 0x82ec6160
	sub_82EC6160(ctx, base);
	// b 0x82ec7420
	goto loc_82EC7420;
loc_82EC73CC:
	// lfs f0,0(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	f0.f64 = double(temp.f32);
	// stb r6,96(r1)
	REX_STORE_U8(ctx.r1.u32 + 96, ctx.r6.u8);
	// lfs f13,4(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lfs f12,8(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r11,420
	ctx.r3.s64 = r11.s64 + 420;
	// lfs f11,12(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,100(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f13,104(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f12,108(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f11,112(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// bl 0x82ec61e8
	sub_82EC61E8(ctx, base);
	// b 0x82ec7420
	goto loc_82EC7420;
loc_82EC7400:
	// lwz r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r6,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r6.u8);
	// addi r3,r11,396
	ctx.r3.s64 = r11.s64 + 396;
	// addic r8,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// subfe r10,r8,r10
	temp.u8 = (~ctx.r8.u32 + ctx.r10.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r8.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r10,81(r1)
	REX_STORE_U8(ctx.r1.u32 + 81, ctx.r10.u8);
	// bl 0x82ec60e8
	sub_82EC60E8(ctx, base);
loc_82EC7420:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EC7424:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82ED9CB0) {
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
	// lis r11,-32240
	r11.s64 = -2112880640;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r29,r11,28728
	r29.s64 = r11.s64 + 28728;
	// addi r28,r10,-21232
	r28.s64 = ctx.r10.s64 + -21232;
	// bne cr6,0x82ed9cfc
	if (!cr6.eq) goto loc_82ED9CFC;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,-20916
	ctx.r5.s64 = r11.s64 + -20916;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,570
	ctx.r7.s64 = 570;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82ED9CFC:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x82ed9788
	sub_82ED9788(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// bne 0x82ed9d28
	if (!cr0.eq) goto loc_82ED9D28;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,-21248
	ctx.r5.s64 = r11.s64 + -21248;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,575
	ctx.r7.s64 = 575;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82ED9D28:
	// stw r27,12(r30)
	REX_STORE_U32(r30.u32 + 12, r27.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stw r26,16(r30)
	REX_STORE_U32(r30.u32 + 16, r26.u32);
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// bl 0x82ed98e8
	sub_82ED98E8(ctx, base);
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82ed9d50
	if (!cr6.eq) goto loc_82ED9D50;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// stw r30,8(r11)
	REX_STORE_U32(r11.u32 + 8, r30.u32);
loc_82ED9D50:
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,20(r31)
	REX_STORE_U32(r31.u32 + 20, r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82EDE4A8) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ede4ec
	if (!cr6.eq) goto loc_82EDE4EC;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// addi r6,r11,-18168
	ctx.r6.s64 = r11.s64 + -18168;
	// addi r5,r10,-18184
	ctx.r5.s64 = ctx.r10.s64 + -18184;
	// addi r4,r9,28728
	ctx.r4.s64 = ctx.r9.s64 + 28728;
	// li r7,662
	ctx.r7.s64 = 662;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82EDE4EC:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ede1d8
	sub_82EDE1D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ede508
	if (cr0.eq) goto loc_82EDE508;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82ede50c
	goto loc_82EDE50C;
loc_82EDE508:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EDE50C:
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

DEFINE_REX_FUNC(sub_82EEA0B8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister temp{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,68(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 68);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// bge cr6,0x82eea0d8
	if (!cr6.lt) goto loc_82EEA0D8;
loc_82EEA0CC:
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
	// blr 
	return;
loc_82EEA0D8:
	// lwz r9,72(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 72);
	// addi r10,r3,24
	ctx.r10.s64 = ctx.r3.s64 + 24;
	// add r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 + r11.u64;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bgt cr6,0x82eea0cc
	if (cr6.gt) goto loc_82EEA0CC;
	// clrldi r7,r9,32
	ctx.r7.u64 = ctx.r9.u64 & 0xFFFFFFFF;
	// lwz r10,16(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// clrldi r8,r11,32
	ctx.r8.u64 = r11.u64 & 0xFFFFFFFF;
	// clrldi r9,r3,32
	ctx.r9.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// add r11,r10,r9
	r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmpld cr6,r11,r8
	cr6.compare<uint64_t>(r11.u64, ctx.r8.u64, xer);
	// bgt cr6,0x82eea0cc
	if (cr6.gt) goto loc_82EEA0CC;
	// addi r11,r3,20
	r11.s64 = ctx.r3.s64 + 20;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// li r3,0
	ctx.r3.s64 = 0;
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + r11.u64;
	// b 0x82eea208
	goto loc_82EEA208;
loc_82EEA120:
	// lhz r10,2(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 2);
	// lhz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U16(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// mr. r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82eea144
	if (!cr0.eq) goto loc_82EEA144;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x82eea210
	if (!cr6.lt) goto loc_82EEA210;
	// b 0x82eea208
	goto loc_82EEA208;
loc_82EEA144:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82eea1a0
	if (!cr6.eq) goto loc_82EEA1A0;
	// clrlwi. r9,r8,28
	ctx.r9.u64 = ctx.r8.u32 & 0xF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82eea0cc
	if (!cr0.eq) goto loc_82EEA0CC;
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
	// bge cr6,0x82eea0cc
	if (!cr6.lt) goto loc_82EEA0CC;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r8,80(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 80);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bge cr6,0x82eea0cc
	if (!cr6.lt) goto loc_82EEA0CC;
	// rlwinm r7,r10,2,14,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0x3FFFC;
	// clrldi r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 & 0xFFFFFFFF;
	// clrldi r8,r8,32
	ctx.r8.u64 = ctx.r8.u64 & 0xFFFFFFFF;
	// add r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 + ctx.r9.u64;
	// clrldi r10,r10,48
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFF;
	// cmpld cr6,r9,r8
	cr6.compare<uint64_t>(ctx.r9.u64, ctx.r8.u64, xer);
	// bgt cr6,0x82eea0cc
	if (cr6.gt) goto loc_82EEA0CC;
	// rldicl r10,r10,62,2
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 62) & 0x3FFFFFFFFFFFFFFF;
	// clrldi r9,r6,48
	ctx.r9.u64 = ctx.r6.u64 & 0xFFFF;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmpldi cr6,r10,512
	cr6.compare<uint64_t>(ctx.r10.u64, 512, xer);
	// b 0x82eea204
	goto loc_82EEA204;
loc_82EEA1A0:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// bne cr6,0x82eea1c8
	if (!cr6.eq) goto loc_82EEA1C8;
	// clrlwi r9,r6,16
	ctx.r9.u64 = ctx.r6.u32 & 0xFFFF;
	// cmplwi cr6,r9,8992
	cr6.compare<uint32_t>(ctx.r9.u32, 8992, xer);
	// blt cr6,0x82eea0cc
	if (cr6.lt) goto loc_82EEA0CC;
	// rlwinm r10,r10,2,14,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0x3FFFC;
	// clrldi r9,r6,48
	ctx.r9.u64 = ctx.r6.u64 & 0xFFFF;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmpldi cr6,r10,9120
	cr6.compare<uint64_t>(ctx.r10.u64, 9120, xer);
	// b 0x82eea1f4
	goto loc_82EEA1F4;
loc_82EEA1C8:
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// bne cr6,0x82eea208
	if (!cr6.eq) goto loc_82EEA208;
	// clrlwi. r9,r8,31
	ctx.r9.u64 = ctx.r8.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82eea0cc
	if (!cr0.eq) goto loc_82EEA0CC;
	// clrlwi r9,r6,16
	ctx.r9.u64 = ctx.r6.u32 & 0xFFFF;
	// cmplwi cr6,r9,8960
	cr6.compare<uint32_t>(ctx.r9.u32, 8960, xer);
	// blt cr6,0x82eea0cc
	if (cr6.lt) goto loc_82EEA0CC;
	// rlwinm r10,r10,1,15,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1FFFC;
	// clrldi r9,r6,48
	ctx.r9.u64 = ctx.r6.u64 & 0xFFFF;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmpldi cr6,r10,8992
	cr6.compare<uint64_t>(ctx.r10.u64, 8992, xer);
loc_82EEA1F4:
	// bgt cr6,0x82eea0cc
	if (cr6.gt) goto loc_82EEA0CC;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
loc_82EEA204:
	// bgt cr6,0x82eea0cc
	if (cr6.gt) goto loc_82EEA0CC;
loc_82EEA208:
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
	// blt cr6,0x82eea120
	if (cr6.lt) goto loc_82EEA120;
loc_82EEA210:
	// subf r11,r11,r5
	r11.u64 = ctx.r5.u64 - r11.u64;
	// lis r10,-32768
	ctx.r10.s64 = -2147483648;
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// ori r10,r10,16389
	ctx.r10.u64 = ctx.r10.u64 | 16389;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = r11.u64 & ctx.r10.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82F0B9B0) {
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
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mulli r10,r4,40
	ctx.r10.s64 = static_cast<int64_t>(ctx.r4.u64 * static_cast<uint64_t>(40));
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm r11,r9,28,29,31
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0x7;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// blt cr6,0x82f0baa8
	if (cr6.lt) goto loc_82F0BAA8;
	// beq cr6,0x82f0ba80
	if (cr6.eq) goto loc_82F0BA80;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// blt cr6,0x82f0ba74
	if (cr6.lt) goto loc_82F0BA74;
	// beq cr6,0x82f0ba50
	if (cr6.eq) goto loc_82F0BA50;
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lis r10,4080
	ctx.r10.s64 = 267386880;
	// rlwinm r11,r11,0,3,11
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x1FF00000;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82f0ba10
	if (cr6.gt) goto loc_82F0BA10;
	// li r4,4800
	ctx.r4.s64 = 4800;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82F0BA10:
	// rlwinm. r11,r9,0,16,24
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFF80;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f0ba44
	if (cr0.eq) goto loc_82F0BA44;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f0b920
	sub_82F0B920(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82f0ba34
	if (!cr0.eq) goto loc_82F0BA34;
	// li r4,4800
	ctx.r4.s64 = 4800;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82F0BA34:
	// lwz r5,24(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// li r4,4509
	ctx.r4.s64 = 4509;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82F0BA44:
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// b 0x82f0ba6c
	goto loc_82F0BA6C;
loc_82F0BA50:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ee2a28
	sub_82EE2A28(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f09b60
	sub_82F09B60(ctx, base);
	// add r11,r3,r28
	r11.u64 = ctx.r3.u64 + r28.u64;
	// stw r28,0(r30)
	REX_STORE_U32(r30.u32 + 0, r28.u32);
loc_82F0BA6C:
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
	// b 0x82f0bad4
	goto loc_82F0BAD4;
loc_82F0BA74:
	// li r11,0
	r11.s64 = 0;
	// li r10,256
	ctx.r10.s64 = 256;
	// b 0x82f0bacc
	goto loc_82F0BACC;
loc_82F0BA80:
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// lis r10,-1
	ctx.r10.s64 = -65536;
	// li r9,16
	ctx.r9.s64 = 16;
	// rlwinm r11,r11,0,0,15
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFF0000;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// addic r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	r11.u64 = r11.u64 & ctx.r9.u64;
	// addi r10,r11,16
	ctx.r10.s64 = r11.s64 + 16;
	// b 0x82f0bacc
	goto loc_82F0BACC;
loc_82F0BAA8:
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// lis r10,-1
	ctx.r10.s64 = -65536;
	// li r9,128
	ctx.r9.s64 = 128;
	// rlwinm r11,r11,0,0,15
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFF0000;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// addic r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	r11.u64 = r11.u64 & ctx.r9.u64;
	// addi r10,r11,128
	ctx.r10.s64 = r11.s64 + 128;
loc_82F0BACC:
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// stw r10,0(r29)
	REX_STORE_U32(r29.u32 + 0, ctx.r10.u32);
loc_82F0BAD4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82F35EF8) {
	REX_FUNC_PROLOGUE();
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x82f35bb8
	sub_82F35BB8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82F3AF98) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// rlwinm r11,r10,25,25,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x7F;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// cmpwi cr6,r11,110
	cr6.compare<int32_t>(r11.s32, 110, xer);
	// beq cr6,0x82f3b07c
	if (cr6.eq) goto loc_82F3B07C;
	// cmpwi cr6,r11,113
	cr6.compare<int32_t>(r11.s32, 113, xer);
	// beq cr6,0x82f3b068
	if (cr6.eq) goto loc_82F3B068;
	// cmpwi cr6,r11,124
	cr6.compare<int32_t>(r11.s32, 124, xer);
	// beq cr6,0x82f3b068
	if (cr6.eq) goto loc_82F3B068;
	// cmpwi cr6,r11,125
	cr6.compare<int32_t>(r11.s32, 125, xer);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// beq cr6,0x82f3b074
	if (cr6.eq) goto loc_82F3B074;
	// rlwinm r31,r10,31,28,31
	r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0xF;
	// bl 0x82ef6ae0
	sub_82EF6AE0(ctx, base);
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// rlwinm r10,r11,31,28,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0xF;
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(r31.u32, ctx.r10.u32, xer);
	// beq cr6,0x82f3b068
	if (cr6.eq) goto loc_82F3B068;
	// lwz r10,652(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 652);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f3b068
	if (cr6.eq) goto loc_82F3B068;
	// rlwinm. r10,r11,6,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 6) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82f3b068
	if (!cr0.eq) goto loc_82F3B068;
	// oris r11,r11,1024
	r11.u64 = r11.u64 | 67108864;
	// stw r11,8(r28)
	REX_STORE_U32(r28.u32 + 8, r11.u32);
	// lwz r3,652(r26)
	ctx.r3.u64 = REX_LOAD_U32(r26.u32 + 652);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f3b044
	if (!cr0.eq) goto loc_82F3B044;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r11,r11,-4
	xer.ca = r11.u32 > 3;
	r11.s64 = r11.s64 + -4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f3b044
	if (cr0.eq) goto loc_82F3B044;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// ble cr6,0x82f3b050
	if (!cr6.gt) goto loc_82F3B050;
loc_82F3B044:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82ee4260
	sub_82EE4260(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_82F3B050:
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
	// stwx r28,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, r28.u32);
loc_82F3B068:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f5c
	return;
loc_82F3B074:
	// bl 0x82f14958
	sub_82F14958(ctx, base);
	// b 0x82f3b068
	goto loc_82F3B068;
loc_82F3B07C:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82f34980
	sub_82F34980(ctx, base);
loc_82F3B088:
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// rlwinm r10,r11,27,15,17
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1C000;
	// rlwinm r11,r11,0,15,17
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x1C000;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x82f3b228
	if (!cr6.gt) goto loc_82F3B228;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82f350c8
	sub_82F350C8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82F3B0AC:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82f34980
	sub_82F34980(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// oris r11,r11,256
	r11.u64 = r11.u64 | 16777216;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// lwz r10,8(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 8);
	// rlwinm. r10,r10,9,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82f3b19c
	if (cr0.eq) goto loc_82F3B19C;
	// oris r11,r11,128
	r11.u64 = r11.u64 | 8388608;
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// lhz r11,16(r28)
	r11.u64 = REX_LOAD_U16(r28.u32 + 16);
	// rlwimi r10,r11,16,13,15
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0x70000) | (ctx.r10.u64 & 0xFFFFFFFFFFF8FFFF);
	// stw r10,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// bl 0x82f02038
	sub_82F02038(ctx, base);
	// sth r3,18(r31)
	REX_STORE_U16(r31.u32 + 18, ctx.r3.u16);
	// lwz r11,4(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 4);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f3b124
	if (!cr0.eq) goto loc_82F3B124;
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r3,r11,-4
	xer.ca = r11.u32 > 3;
	ctx.r3.s64 = r11.s64 + -4;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f3b124
	if (cr0.eq) goto loc_82F3B124;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x82f3b130
	if (!cr6.gt) goto loc_82F3B130;
loc_82F3B124:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82ee4260
	sub_82EE4260(ctx, base);
loc_82F3B130:
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// rlwinm r11,r10,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r9,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// stwx r31,r11,r3
	REX_STORE_U32(r11.u32 + ctx.r3.u32, r31.u32);
	// lwz r11,708(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 708);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f3b19c
	if (cr6.eq) goto loc_82F3B19C;
	// lwz r10,16(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 16);
	// rlwinm. r11,r10,0,13,15
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x70000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f3b19c
	if (cr0.eq) goto loc_82F3B19C;
	// lwz r9,708(r26)
	ctx.r9.u64 = REX_LOAD_U32(r26.u32 + 708);
	// rlwinm r11,r10,2,14,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0x3FFFC;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// addi r8,r10,2
	ctx.r8.s64 = ctx.r10.s64 + 2;
	// addi r7,r10,3
	ctx.r7.s64 = ctx.r10.s64 + 3;
	// stwx r31,r9,r11
	REX_STORE_U32(ctx.r9.u32 + r11.u32, r31.u32);
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,708(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 708);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stw r31,4(r11)
	REX_STORE_U32(r11.u32 + 4, r31.u32);
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,708(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 708);
	// stwx r31,r9,r10
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, r31.u32);
	// lwz r10,708(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 708);
	// stwx r31,r11,r10
	REX_STORE_U32(r11.u32 + ctx.r10.u32, r31.u32);
loc_82F3B19C:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82fac148
	sub_82FAC148(ctx, base);
	// lwz r11,652(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 652);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f3b220
	if (cr6.eq) goto loc_82F3B220;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// oris r11,r11,1024
	r11.u64 = r11.u64 | 67108864;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// lwz r3,652(r26)
	ctx.r3.u64 = REX_LOAD_U32(r26.u32 + 652);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f3b1fc
	if (!cr0.eq) goto loc_82F3B1FC;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r11,r11,-4
	xer.ca = r11.u32 > 3;
	r11.s64 = r11.s64 + -4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f3b1fc
	if (cr0.eq) goto loc_82F3B1FC;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// ble cr6,0x82f3b208
	if (!cr6.gt) goto loc_82F3B208;
loc_82F3B1FC:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82ee4260
	sub_82EE4260(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_82F3B208:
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
	// stwx r31,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, r31.u32);
loc_82F3B220:
	// mr r28,r31
	r28.u64 = r31.u64;
	// b 0x82f3b088
	goto loc_82F3B088;
loc_82F3B228:
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r28,44
	ctx.r4.s64 = r28.s64 + 44;
	// rlwinm r3,r11,13,29,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 13) & 0x7;
	// li r11,0
	r11.s64 = 0;
loc_82F3B23C:
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bge cr6,0x82f3b068
	if (!cr6.lt) goto loc_82F3B068;
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// addi r31,r1,96
	r31.s64 = ctx.r1.s64 + 96;
	// addi r30,r1,112
	r30.s64 = ctx.r1.s64 + 112;
	// addi r29,r1,128
	r29.s64 = ctx.r1.s64 + 128;
	// li r6,0
	ctx.r6.s64 = 0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// clrlwi r8,r7,27
	ctx.r8.u64 = ctx.r7.u32 & 0x1F;
	// rlwinm r7,r7,27,30,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x3;
	// stwx r8,r11,r30
	REX_STORE_U32(r11.u32 + r30.u32, ctx.r8.u32);
	// stwx r7,r11,r29
	REX_STORE_U32(r11.u32 + r29.u32, ctx.r7.u32);
	// stwx r9,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, ctx.r9.u32);
	// beq cr6,0x82f3b2c8
	if (cr6.eq) goto loc_82F3B2C8;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82F3B280:
	// addi r31,r1,96
	r31.s64 = ctx.r1.s64 + 96;
	// lwzx r31,r10,r31
	r31.u64 = REX_LOAD_U32(ctx.r10.u32 + r31.u32);
	// cmplw cr6,r31,r9
	cr6.compare<uint32_t>(r31.u32, ctx.r9.u32, xer);
	// bne cr6,0x82f3b2b0
	if (!cr6.eq) goto loc_82F3B2B0;
	// addi r31,r1,112
	r31.s64 = ctx.r1.s64 + 112;
	// lwzx r31,r10,r31
	r31.u64 = REX_LOAD_U32(ctx.r10.u32 + r31.u32);
	// cmplw cr6,r31,r8
	cr6.compare<uint32_t>(r31.u32, ctx.r8.u32, xer);
	// bne cr6,0x82f3b2b0
	if (!cr6.eq) goto loc_82F3B2B0;
	// addi r31,r1,128
	r31.s64 = ctx.r1.s64 + 128;
	// lwzx r31,r10,r31
	r31.u64 = REX_LOAD_U32(ctx.r10.u32 + r31.u32);
	// cmpw cr6,r31,r7
	cr6.compare<int32_t>(r31.s32, ctx.r7.s32, xer);
	// beq cr6,0x82f3b2c0
	if (cr6.eq) goto loc_82F3B2C0;
loc_82F3B2B0:
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r6,r5
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r5.u32, xer);
	// blt cr6,0x82f3b280
	if (cr6.lt) goto loc_82F3B280;
loc_82F3B2C0:
	// cmplw cr6,r6,r5
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r5.u32, xer);
	// blt cr6,0x82f3b2d8
	if (cr6.lt) goto loc_82F3B2D8;
loc_82F3B2C8:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// b 0x82f3b23c
	goto loc_82F3B23C;
loc_82F3B2D8:
	// addi r11,r6,11
	r11.s64 = ctx.r6.s64 + 11;
	// rlwinm r10,r6,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// lwzx r11,r11,r28
	r11.u64 = REX_LOAD_U32(r11.u32 + r28.u32);
	// lwzx r10,r10,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82f3b308
	if (cr6.eq) goto loc_82F3B308;
	// mr r11,r5
	r11.u64 = ctx.r5.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
loc_82F3B308:
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82f43600
	sub_82F43600(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r27,r28,4
	r27.s64 = r28.s64 + 4;
loc_82F3B320:
	// lwz r30,0(r27)
	r30.u64 = REX_LOAD_U32(r27.u32 + 0);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82f3b0ac
	if (cr6.eq) goto loc_82F3B0AC;
	// lwz r29,16(r30)
	r29.u64 = REX_LOAD_U32(r30.u32 + 16);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82f3b438
	if (cr6.eq) goto loc_82F3B438;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm. r10,r11,0,4,6
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xE000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82f3b400
	if (cr0.eq) goto loc_82F3B400;
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r9,r11,22,29,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 22) & 0x6;
	// rlwinm r8,r11,24,29,30
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 24) & 0x6;
	// srw r9,r10,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// srw r8,r10,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r8.u8 & 0x3F));
	// rlwimi r8,r9,2,28,29
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xC) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFFF3);
	// rlwinm r9,r11,26,29,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 26) & 0x6;
	// rlwinm r7,r11,28,29,30
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0x6;
	// srw r9,r10,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// clrlwi r8,r8,28
	ctx.r8.u64 = ctx.r8.u32 & 0xF;
	// srw r10,r10,r7
	ctx.r10.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r7.u8 & 0x3F));
	// rlwimi r9,r8,2,0,29
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r9.u64 & 0xFFFFFFFF00000003);
	// rlwinm r11,r11,0,27,18
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// rlwimi r10,r9,2,0,29
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r10.u64 & 0xFFFFFFFF00000003);
	// rlwinm r10,r10,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// lwz r11,652(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 652);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f3b400
	if (cr6.eq) goto loc_82F3B400;
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// rlwinm. r10,r11,6,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 6) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82f3b400
	if (!cr0.eq) goto loc_82F3B400;
	// oris r11,r11,1024
	r11.u64 = r11.u64 | 67108864;
	// stw r11,8(r29)
	REX_STORE_U32(r29.u32 + 8, r11.u32);
	// lwz r3,652(r26)
	ctx.r3.u64 = REX_LOAD_U32(r26.u32 + 652);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f3b3dc
	if (!cr0.eq) goto loc_82F3B3DC;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r11,r11,-4
	xer.ca = r11.u32 > 3;
	r11.s64 = r11.s64 + -4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f3b3dc
	if (cr0.eq) goto loc_82F3B3DC;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// ble cr6,0x82f3b3e8
	if (!cr6.gt) goto loc_82F3B3E8;
loc_82F3B3DC:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82ee4260
	sub_82EE4260(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_82F3B3E8:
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
loc_82F3B400:
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82f3b418
	goto loc_82F3B418;
loc_82F3B410:
	// addi r11,r10,8
	r11.s64 = ctx.r10.s64 + 8;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
loc_82F3B418:
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, r30.u32, xer);
	// bne cr6,0x82f3b410
	if (!cr6.eq) goto loc_82F3B410;
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r11,8(r30)
	REX_STORE_U32(r30.u32 + 8, r11.u32);
	// stw r30,4(r31)
	REX_STORE_U32(r31.u32 + 4, r30.u32);
	// stw r31,12(r30)
	REX_STORE_U32(r30.u32 + 12, r31.u32);
loc_82F3B438:
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, xer);
	// bne cr6,0x82f3b320
	if (!cr6.eq) goto loc_82F3B320;
	// addi r27,r30,8
	r27.s64 = r30.s64 + 8;
	// b 0x82f3b320
	goto loc_82F3B320;
}

DEFINE_REX_FUNC(sub_82F9C250) {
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
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,6400
	ctx.r10.s64 = 6400;
	// lwz r31,28(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// addi r11,r4,4
	r11.s64 = ctx.r4.s64 + 4;
	// li r18,0
	r18.s64 = 0;
	// li r15,1
	r15.s64 = 1;
	// addi r9,r31,16800
	ctx.r9.s64 = r31.s64 + 16800;
	// stw r18,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r18.u32);
	// mr r19,r11
	r19.u64 = r11.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r30,r11,4
	r30.s64 = r11.s64 + 4;
	// stw r18,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r18.u32);
	// mr r14,r3
	r14.u64 = ctx.r3.u64;
	// mr r20,r18
	r20.u64 = r18.u64;
	// mr r27,r15
	r27.u64 = r15.u64;
	// addi r11,r9,-1
	r11.s64 = ctx.r9.s64 + -1;
	// li r10,255
	ctx.r10.s64 = 255;
loc_82F9C29C:
	// stbu r10,1(r11)
	ea = 1 + r11.u32;
	REX_STORE_U8(ea, ctx.r10.u8);
	r11.u32 = ea;
	// bdnz 0x82f9c29c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9C29C;
	// lis r11,-31965
	r11.s64 = -2094858240;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// li r23,4096
	r23.s64 = 4096;
	// lis r21,1
	r21.s64 = 65536;
	// addi r24,r11,23704
	r24.s64 = r11.s64 + 23704;
	// addi r17,r10,28728
	r17.s64 = ctx.r10.s64 + 28728;
	// addi r22,r9,-5280
	r22.s64 = ctx.r9.s64 + -5280;
	// addi r16,r8,-7904
	r16.s64 = ctx.r8.s64 + -7904;
loc_82F9C2CC:
	// mr r26,r30
	r26.u64 = r30.u64;
	// addi r8,r24,456
	ctx.r8.s64 = r24.s64 + 456;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// rlwinm r9,r11,2,14,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0x3FFFC;
	// clrlwi r10,r11,16
	ctx.r10.u64 = r11.u32 & 0xFFFF;
	// cmplwi cr6,r10,40
	cr6.compare<uint32_t>(ctx.r10.u32, 40, xer);
	// lwzx r25,r9,r8
	r25.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// beq cr6,0x82f9c754
	if (cr6.eq) goto loc_82F9C754;
	// cmplwi cr6,r10,26
	cr6.compare<uint32_t>(ctx.r10.u32, 26, xer);
	// bne cr6,0x82f9c304
	if (!cr6.eq) goto loc_82F9C304;
	// rlwinm. r11,r11,0,0,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f9c304
	if (cr0.eq) goto loc_82F9C304;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
loc_82F9C304:
	// lwzx r11,r9,r24
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + r24.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f9c40c
	if (cr6.eq) goto loc_82F9C40C;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// lwz r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm r10,r9,22,20,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 22) & 0xFC0;
	// clrlwi r11,r9,16
	r11.u64 = ctx.r9.u32 & 0xFFFF;
	// rlwinm r9,r9,16,26,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 16) & 0x3F;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// addi r11,r11,4200
	r11.s64 = r11.s64 + 4200;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r31
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + r31.u32);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// bne cr6,0x82f9c35c
	if (!cr6.eq) goto loc_82F9C35C;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82f9c35c
	if (cr6.eq) goto loc_82F9C35C;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// beq cr6,0x82f9c35c
	if (cr6.eq) goto loc_82F9C35C;
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// beq cr6,0x82f9c35c
	if (cr6.eq) goto loc_82F9C35C;
	// stwx r18,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, r18.u32);
loc_82F9C35C:
	// lbz r11,1(r19)
	r11.u64 = REX_LOAD_U8(r19.u32 + 1);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// lhz r11,0(r8)
	r11.u64 = REX_LOAD_U16(ctx.r8.u32 + 0);
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// bne 0x82f9c3a8
	if (!cr0.eq) goto loc_82F9C3A8;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(r11.u32, 14, xer);
	// beq cr6,0x82f9c3b8
	if (cr6.eq) goto loc_82F9C3B8;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(r11.u32, 15, xer);
	// beq cr6,0x82f9c3b8
	if (cr6.eq) goto loc_82F9C3B8;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(r11.u32, 18, xer);
	// beq cr6,0x82f9c3b8
	if (cr6.eq) goto loc_82F9C3B8;
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(r11.u32, 19, xer);
	// beq cr6,0x82f9c3b8
	if (cr6.eq) goto loc_82F9C3B8;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(r11.u32, 17, xer);
	// beq cr6,0x82f9c3b8
	if (cr6.eq) goto loc_82F9C3B8;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, xer);
	// beq cr6,0x82f9c3b8
	if (cr6.eq) goto loc_82F9C3B8;
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(r11.u32, 20, xer);
	// b 0x82f9c3b4
	goto loc_82F9C3B4;
loc_82F9C3A8:
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(r11.u32, 23, xer);
	// beq cr6,0x82f9c3b8
	if (cr6.eq) goto loc_82F9C3B8;
	// cmplwi cr6,r11,24
	cr6.compare<uint32_t>(r11.u32, 24, xer);
loc_82F9C3B4:
	// bne cr6,0x82f9c3cc
	if (!cr6.eq) goto loc_82F9C3CC;
loc_82F9C3B8:
	// addi r11,r27,3292
	r11.s64 = r27.s64 + 3292;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r31
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + r31.u32);
	// ori r10,r10,2048
	ctx.r10.u64 = ctx.r10.u64 | 2048;
	// stwx r10,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, ctx.r10.u32);
loc_82F9C3CC:
	// lwz r11,0(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm. r11,r11,0,9,9
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x400000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f9c3fc
	if (cr0.eq) goto loc_82F9C3FC;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm. r11,r11,0,19,22
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x1E00;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f9c3f8
	if (cr0.eq) goto loc_82F9C3F8;
	// addi r11,r27,3292
	r11.s64 = r27.s64 + 3292;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r31
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + r31.u32);
	// ori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 4;
	// stwx r10,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, ctx.r10.u32);
loc_82F9C3F8:
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
loc_82F9C3FC:
	// lwz r11,0(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm. r11,r11,0,8,8
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x800000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f9c40c
	if (cr0.eq) goto loc_82F9C40C;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
loc_82F9C40C:
	// mr r28,r18
	r28.u64 = r18.u64;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82f9c710
	if (cr6.eq) goto loc_82F9C710;
loc_82F9C418:
	// mr r29,r30
	r29.u64 = r30.u64;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// clrlwi r9,r10,16
	ctx.r9.u64 = ctx.r10.u32 & 0xFFFF;
	// rlwinm r11,r10,22,20,25
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 22) & 0xFC0;
	// rlwinm r10,r10,16,26,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0x3F;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// addi r11,r11,4200
	r11.s64 = r11.s64 + 4200;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r11,r31
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + r31.u32);
	// cmpwi cr6,r8,-1
	cr6.compare<int32_t>(ctx.r8.s32, -1, xer);
	// bne cr6,0x82f9c4bc
	if (!cr6.eq) goto loc_82F9C4BC;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f9c4bc
	if (cr6.eq) goto loc_82F9C4BC;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x82f9c4bc
	if (cr6.eq) goto loc_82F9C4BC;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x82f9c4bc
	if (cr6.eq) goto loc_82F9C4BC;
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, xer);
	// beq cr6,0x82f9c480
	if (cr6.eq) goto loc_82F9C480;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// beq cr6,0x82f9c480
	if (cr6.eq) goto loc_82F9C480;
	// cmplwi cr6,r10,9
	cr6.compare<uint32_t>(ctx.r10.u32, 9, xer);
	// beq cr6,0x82f9c480
	if (cr6.eq) goto loc_82F9C480;
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, xer);
	// bne cr6,0x82f9c4b8
	if (!cr6.eq) goto loc_82F9C4B8;
loc_82F9C480:
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// ble cr6,0x82f9c4a0
	if (!cr6.gt) goto loc_82F9C4A0;
	// mr r6,r16
	ctx.r6.u64 = r16.u64;
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// mr r4,r17
	ctx.r4.u64 = r17.u64;
	// li r7,15541
	ctx.r7.s64 = 15541;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F9C4A0:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// rlwinm r10,r11,22,20,25
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 22) & 0xFC0;
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// addi r11,r11,4200
	r11.s64 = r11.s64 + 4200;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
loc_82F9C4B8:
	// stwx r18,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, r18.u32);
loc_82F9C4BC:
	// lhz r11,0(r29)
	r11.u64 = REX_LOAD_U16(r29.u32 + 0);
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x82f9c504
	if (!cr6.eq) goto loc_82F9C504;
	// lhz r11,2(r26)
	r11.u64 = REX_LOAD_U16(r26.u32 + 2);
	// cmplwi cr6,r11,57
	cr6.compare<uint32_t>(r11.u32, 57, xer);
	// beq cr6,0x82f9c4f0
	if (cr6.eq) goto loc_82F9C4F0;
	// cmplwi cr6,r11,63
	cr6.compare<uint32_t>(r11.u32, 63, xer);
	// beq cr6,0x82f9c4f0
	if (cr6.eq) goto loc_82F9C4F0;
	// cmplwi cr6,r11,87
	cr6.compare<uint32_t>(r11.u32, 87, xer);
	// beq cr6,0x82f9c4f0
	if (cr6.eq) goto loc_82F9C4F0;
	// cmplwi cr6,r11,89
	cr6.compare<uint32_t>(r11.u32, 89, xer);
	// bne cr6,0x82f9c504
	if (!cr6.eq) goto loc_82F9C504;
loc_82F9C4F0:
	// addi r11,r27,3292
	r11.s64 = r27.s64 + 3292;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r31
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + r31.u32);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stwx r10,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, ctx.r10.u32);
loc_82F9C504:
	// lbz r11,1(r19)
	r11.u64 = REX_LOAD_U8(r19.u32 + 1);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// lhz r11,0(r29)
	r11.u64 = REX_LOAD_U16(r29.u32 + 0);
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// bne 0x82f9c550
	if (!cr0.eq) goto loc_82F9C550;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(r11.u32, 14, xer);
	// beq cr6,0x82f9c560
	if (cr6.eq) goto loc_82F9C560;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(r11.u32, 15, xer);
	// beq cr6,0x82f9c560
	if (cr6.eq) goto loc_82F9C560;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(r11.u32, 17, xer);
	// beq cr6,0x82f9c560
	if (cr6.eq) goto loc_82F9C560;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(r11.u32, 18, xer);
	// beq cr6,0x82f9c560
	if (cr6.eq) goto loc_82F9C560;
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(r11.u32, 19, xer);
	// beq cr6,0x82f9c560
	if (cr6.eq) goto loc_82F9C560;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, xer);
	// beq cr6,0x82f9c560
	if (cr6.eq) goto loc_82F9C560;
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(r11.u32, 20, xer);
	// b 0x82f9c55c
	goto loc_82F9C55C;
loc_82F9C550:
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(r11.u32, 23, xer);
	// beq cr6,0x82f9c560
	if (cr6.eq) goto loc_82F9C560;
	// cmplwi cr6,r11,24
	cr6.compare<uint32_t>(r11.u32, 24, xer);
loc_82F9C55C:
	// bne cr6,0x82f9c578
	if (!cr6.eq) goto loc_82F9C578;
loc_82F9C560:
	// addi r11,r27,3292
	r11.s64 = r27.s64 + 3292;
	// slw r10,r23,r28
	ctx.r10.u64 = r28.u8 & 0x20 ? 0 : (r23.u32 << (r28.u8 & 0x3F));
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r31
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + r31.u32);
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// stwx r10,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, ctx.r10.u32);
loc_82F9C578:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// rlwinm. r11,r11,0,9,9
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x400000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f9c6c4
	if (cr0.eq) goto loc_82F9C6C4;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// clrlwi r9,r11,29
	ctx.r9.u64 = r11.u32 & 0x7;
	// cmplwi cr6,r9,4
	cr6.compare<uint32_t>(ctx.r9.u32, 4, xer);
	// beq cr6,0x82f9c5d8
	if (cr6.eq) goto loc_82F9C5D8;
	// rlwinm r8,r11,28,29,31
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0x7;
	// cmplwi cr6,r8,4
	cr6.compare<uint32_t>(ctx.r8.u32, 4, xer);
	// beq cr6,0x82f9c5d8
	if (cr6.eq) goto loc_82F9C5D8;
	// rlwinm r10,r11,24,29,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 24) & 0x7;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// beq cr6,0x82f9c5d8
	if (cr6.eq) goto loc_82F9C5D8;
	// rlwinm r11,r11,20,29,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 20) & 0x7;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, xer);
	// beq cr6,0x82f9c5d8
	if (cr6.eq) goto loc_82F9C5D8;
	// cmplwi cr6,r9,5
	cr6.compare<uint32_t>(ctx.r9.u32, 5, xer);
	// beq cr6,0x82f9c5d8
	if (cr6.eq) goto loc_82F9C5D8;
	// cmplwi cr6,r8,5
	cr6.compare<uint32_t>(ctx.r8.u32, 5, xer);
	// beq cr6,0x82f9c5d8
	if (cr6.eq) goto loc_82F9C5D8;
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// beq cr6,0x82f9c5d8
	if (cr6.eq) goto loc_82F9C5D8;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(r11.u32, 5, xer);
	// bne cr6,0x82f9c5ec
	if (!cr6.eq) goto loc_82F9C5EC;
loc_82F9C5D8:
	// addi r11,r27,3292
	r11.s64 = r27.s64 + 3292;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r31
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + r31.u32);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stwx r10,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, ctx.r10.u32);
loc_82F9C5EC:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm r10,r11,29,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1;
	// rlwinm r9,r11,25,31,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 25) & 0x1;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82f9c618
	if (!cr6.eq) goto loc_82F9C618;
	// rlwinm r9,r11,21,31,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 21) & 0x1;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82f9c618
	if (!cr6.eq) goto loc_82F9C618;
	// rlwinm r11,r11,17,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 17) & 0x1;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// beq cr6,0x82f9c62c
	if (cr6.eq) goto loc_82F9C62C;
loc_82F9C618:
	// addi r11,r27,3292
	r11.s64 = r27.s64 + 3292;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r31
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + r31.u32);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stwx r10,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, ctx.r10.u32);
loc_82F9C62C:
	// lhz r11,0(r29)
	r11.u64 = REX_LOAD_U16(r29.u32 + 0);
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x82f9c664
	if (!cr6.eq) goto loc_82F9C664;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lis r10,16
	ctx.r10.s64 = 1048576;
	// rlwinm r11,r11,0,11,11
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x100000;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82f9c664
	if (!cr6.eq) goto loc_82F9C664;
	// addi r11,r27,3292
	r11.s64 = r27.s64 + 3292;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r31
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + r31.u32);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stwx r10,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, ctx.r10.u32);
loc_82F9C664:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// rlwinm r9,r11,0,14,14
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20000;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x82f9c6ac
	if (cr6.eq) goto loc_82F9C6AC;
	// rlwinm r10,r11,0,15,15
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10000;
	// cmplw cr6,r10,r21
	cr6.compare<uint32_t>(ctx.r10.u32, r21.u32, xer);
	// beq cr6,0x82f9c6ac
	if (cr6.eq) goto loc_82F9C6AC;
	// rlwinm r10,r11,0,13,13
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40000;
	// lis r9,4
	ctx.r9.s64 = 262144;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82f9c6ac
	if (cr6.eq) goto loc_82F9C6AC;
	// rlwinm r10,r11,0,12,12
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000;
	// lis r9,8
	ctx.r9.s64 = 524288;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82f9c6ac
	if (cr6.eq) goto loc_82F9C6AC;
	// rlwinm. r11,r11,0,8,10
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xE00000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f9c6c0
	if (cr0.eq) goto loc_82F9C6C0;
loc_82F9C6AC:
	// addi r11,r27,3292
	r11.s64 = r27.s64 + 3292;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r31
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + r31.u32);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stwx r10,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, ctx.r10.u32);
loc_82F9C6C0:
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
loc_82F9C6C4:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// rlwinm. r10,r11,0,8,8
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x800000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82f9c704
	if (cr0.eq) goto loc_82F9C704;
	// rlwinm r10,r11,0,10,15
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3F0000;
	// mr r11,r30
	r11.u64 = r30.u64;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmplw cr6,r10,r21
	cr6.compare<uint32_t>(ctx.r10.u32, r21.u32, xer);
	// bne cr6,0x82f9c704
	if (!cr6.eq) goto loc_82F9C704;
	// lhz r11,0(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 0);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f9c704
	if (!cr0.eq) goto loc_82F9C704;
	// addi r11,r27,3292
	r11.s64 = r27.s64 + 3292;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r31
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + r31.u32);
	// ori r10,r10,8
	ctx.r10.u64 = ctx.r10.u64 | 8;
	// stwx r10,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, ctx.r10.u32);
loc_82F9C704:
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// cmplw cr6,r28,r25
	cr6.compare<uint32_t>(r28.u32, r25.u32, xer);
	// blt cr6,0x82f9c418
	if (cr6.lt) goto loc_82F9C418;
loc_82F9C710:
	// lhz r11,2(r26)
	r11.u64 = REX_LOAD_U16(r26.u32 + 2);
	// cmplwi cr6,r11,28
	cr6.compare<uint32_t>(r11.u32, 28, xer);
	// bne cr6,0x82f9c724
	if (!cr6.eq) goto loc_82F9C724;
	// addi r30,r30,16
	r30.s64 = r30.s64 + 16;
	// b 0x82f9c730
	goto loc_82F9C730;
loc_82F9C724:
	// cmplwi cr6,r11,29
	cr6.compare<uint32_t>(r11.u32, 29, xer);
	// bne cr6,0x82f9c730
	if (!cr6.eq) goto loc_82F9C730;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
loc_82F9C730:
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// beq cr6,0x82f9c748
	if (cr6.eq) goto loc_82F9C748;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(r11.u32, 9, xer);
	// beq cr6,0x82f9c748
	if (cr6.eq) goto loc_82F9C748;
	// cmplwi cr6,r11,50
	cr6.compare<uint32_t>(r11.u32, 50, xer);
	// bne cr6,0x82f9c74c
	if (!cr6.eq) goto loc_82F9C74C;
loc_82F9C748:
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
loc_82F9C74C:
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// b 0x82f9c758
	goto loc_82F9C758;
loc_82F9C754:
	// mr r20,r15
	r20.u64 = r15.u64;
loc_82F9C758:
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(r20.u32, 0, xer);
	// beq cr6,0x82f9c2cc
	if (cr6.eq) goto loc_82F9C2CC;
	// lbz r11,1(r19)
	r11.u64 = REX_LOAD_U8(r19.u32 + 1);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82f9ca10
	if (!cr0.eq) goto loc_82F9CA10;
	// li r10,16
	ctx.r10.s64 = 16;
	// li r9,3
	ctx.r9.s64 = 3;
	// addi r11,r31,18080
	r11.s64 = r31.s64 + 18080;
	// stw r9,23200(r31)
	REX_STORE_U32(r31.u32 + 23200, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9C780:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82f9c7a0
	if (cr6.eq) goto loc_82F9C7A0;
	// lwz r10,23200(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 23200);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r10,23200(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 23200);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,23200(r31)
	REX_STORE_U32(r31.u32 + 23200, ctx.r10.u32);
loc_82F9C7A0:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82f9c780
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9C780;
	// lwz r11,17632(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 17632);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82f9c7c8
	if (cr6.eq) goto loc_82F9C7C8;
	// lwz r11,23200(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 23200);
	// stw r11,17632(r31)
	REX_STORE_U32(r31.u32 + 17632, r11.u32);
	// lwz r11,23200(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 23200);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,23200(r31)
	REX_STORE_U32(r31.u32 + 23200, r11.u32);
loc_82F9C7C8:
	// lwz r11,18336(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 18336);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82f9c80c
	if (cr6.eq) goto loc_82F9C80C;
	// lwz r29,20(r14)
	r29.u64 = REX_LOAD_U32(r14.u32 + 20);
	// li r4,971
	ctx.r4.s64 = 971;
	// mr r30,r15
	r30.u64 = r15.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82edbc58
	sub_82EDBC58(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f9c804
	if (cr0.eq) goto loc_82F9C804;
	// li r4,974
	ctx.r4.s64 = 974;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82edbc58
	sub_82EDBC58(ctx, base);
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bne cr6,0x82f9c808
	if (!cr6.eq) goto loc_82F9C808;
loc_82F9C804:
	// mr r30,r18
	r30.u64 = r18.u64;
loc_82F9C808:
	// stw r30,18336(r31)
	REX_STORE_U32(r31.u32 + 18336, r30.u32);
loc_82F9C80C:
	// lwz r11,18848(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 18848);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82f9c81c
	if (cr6.eq) goto loc_82F9C81C;
	// stw r18,18848(r31)
	REX_STORE_U32(r31.u32 + 18848, r18.u32);
loc_82F9C81C:
	// lwz r11,19104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 19104);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82f9c82c
	if (cr6.eq) goto loc_82F9C82C;
	// stw r15,19104(r31)
	REX_STORE_U32(r31.u32 + 19104, r15.u32);
loc_82F9C82C:
	// lwz r11,19360(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 19360);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82f9c83c
	if (cr6.eq) goto loc_82F9C83C;
	// stw r15,19360(r31)
	REX_STORE_U32(r31.u32 + 19360, r15.u32);
loc_82F9C83C:
	// lwz r11,18592(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 18592);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82f9c850
	if (cr6.eq) goto loc_82F9C850;
	// li r11,2
	r11.s64 = 2;
	// stw r11,18592(r31)
	REX_STORE_U32(r31.u32 + 18592, r11.u32);
loc_82F9C850:
	// li r10,64
	ctx.r10.s64 = 64;
	// addi r11,r31,17824
	r11.s64 = r31.s64 + 17824;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9C85C:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82f9c87c
	if (cr6.eq) goto loc_82F9C87C;
	// lwz r10,23200(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 23200);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r10,23200(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 23200);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,23200(r31)
	REX_STORE_U32(r31.u32 + 23200, ctx.r10.u32);
loc_82F9C87C:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82f9c85c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9C85C;
	// lwz r11,20384(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20384);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82f9c89c
	if (cr6.eq) goto loc_82F9C89C;
	// li r11,62
	r11.s64 = 62;
	// stw r15,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r15.u32);
	// stw r11,20384(r31)
	REX_STORE_U32(r31.u32 + 20384, r11.u32);
loc_82F9C89C:
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r11,r31,21408
	r11.s64 = r31.s64 + 21408;
	// addi r10,r14,1184
	ctx.r10.s64 = r14.s64 + 1184;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9C8AC:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// beq cr6,0x82f9c8d8
	if (cr6.eq) goto loc_82F9C8D8;
	// lwz r9,23204(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 23204);
	// stw r15,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r15.u32);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r9,23204(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 23204);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwz r9,23204(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 23204);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r9,23204(r31)
	REX_STORE_U32(r31.u32 + 23204, ctx.r9.u32);
loc_82F9C8D8:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82f9c8ac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9C8AC;
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r11,r31,21664
	r11.s64 = r31.s64 + 21664;
	// addi r10,r14,1248
	ctx.r10.s64 = r14.s64 + 1248;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9C8F4:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// beq cr6,0x82f9c920
	if (cr6.eq) goto loc_82F9C920;
	// lwz r9,23204(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 23204);
	// stw r15,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r15.u32);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r9,23204(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 23204);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwz r9,23204(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 23204);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r9,23204(r31)
	REX_STORE_U32(r31.u32 + 23204, ctx.r9.u32);
loc_82F9C920:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82f9c8f4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9C8F4;
	// li r9,16
	ctx.r9.s64 = 16;
	// addi r11,r31,21152
	r11.s64 = r31.s64 + 21152;
	// addi r10,r14,1120
	ctx.r10.s64 = r14.s64 + 1120;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9C93C:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// beq cr6,0x82f9c968
	if (cr6.eq) goto loc_82F9C968;
	// lwz r9,23204(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 23204);
	// stw r15,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r15.u32);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r9,23204(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 23204);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwz r9,23204(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 23204);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r9,23204(r31)
	REX_STORE_U32(r31.u32 + 23204, ctx.r9.u32);
loc_82F9C968:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82f9c93c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9C93C;
	// li r9,16
	ctx.r9.s64 = 16;
	// addi r11,r31,20640
	r11.s64 = r31.s64 + 20640;
	// addi r10,r14,992
	ctx.r10.s64 = r14.s64 + 992;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F9C984:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// beq cr6,0x82f9c9b0
	if (cr6.eq) goto loc_82F9C9B0;
	// lwz r9,23204(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 23204);
	// stw r15,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r15.u32);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r9,23204(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 23204);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwz r9,23204(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 23204);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r9,23204(r31)
	REX_STORE_U32(r31.u32 + 23204, ctx.r9.u32);
loc_82F9C9B0:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82f9c984
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9C984;
	// lwz r11,20896(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20896);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82f9c9e4
	if (cr6.eq) goto loc_82F9C9E4;
	// lwz r11,23204(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 23204);
	// stw r15,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r15.u32);
	// stw r11,1056(r14)
	REX_STORE_U32(r14.u32 + 1056, r11.u32);
	// lwz r11,23204(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 23204);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// stw r10,23204(r31)
	REX_STORE_U32(r31.u32 + 23204, ctx.r10.u32);
	// stw r11,20896(r31)
	REX_STORE_U32(r31.u32 + 20896, r11.u32);
loc_82F9C9E4:
	// lwz r11,20128(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20128);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82f9ca04
	if (cr6.eq) goto loc_82F9CA04;
	// lwz r11,23204(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 23204);
	// stw r15,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r15.u32);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// stw r10,23204(r31)
	REX_STORE_U32(r31.u32 + 23204, ctx.r10.u32);
	// stw r11,20128(r31)
	REX_STORE_U32(r31.u32 + 20128, r11.u32);
loc_82F9CA04:
	// lwz r11,23204(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 23204);
	// stw r11,1632(r14)
	REX_STORE_U32(r14.u32 + 1632, r11.u32);
	// b 0x82f9ccac
	goto loc_82F9CCAC;
loc_82F9CA10:
	// li r11,2
	r11.s64 = 2;
	// addi r9,r14,1184
	ctx.r9.s64 = r14.s64 + 1184;
	// addi r10,r31,21408
	ctx.r10.s64 = r31.s64 + 21408;
	// mtctr r11
	ctr.u64 = r11.u64;
	// lis r11,-4370
	r11.s64 = -286392320;
	// ori r8,r11,61166
	ctx.r8.u64 = r11.u64 | 61166;
loc_82F9CA28:
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// beq cr6,0x82f9ca50
	if (cr6.eq) goto loc_82F9CA50;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82f9ca48
	if (cr6.eq) goto loc_82F9CA48;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// b 0x82f9ca58
	goto loc_82F9CA58;
loc_82F9CA48:
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// b 0x82f9ca64
	goto loc_82F9CA64;
loc_82F9CA50:
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82f9ca64
	if (cr6.eq) goto loc_82F9CA64;
loc_82F9CA58:
	// lwz r11,23200(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 23200);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,23200(r31)
	REX_STORE_U32(r31.u32 + 23200, r11.u32);
loc_82F9CA64:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x82f9ca28
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9CA28;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r9,r14,1248
	ctx.r9.s64 = r14.s64 + 1248;
	// addi r11,r31,21664
	r11.s64 = r31.s64 + 21664;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9CA80:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// beq cr6,0x82f9caa8
	if (cr6.eq) goto loc_82F9CAA8;
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82f9caa0
	if (cr6.eq) goto loc_82F9CAA0;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// b 0x82f9cab0
	goto loc_82F9CAB0;
loc_82F9CAA0:
	// stw r8,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// b 0x82f9cabc
	goto loc_82F9CABC;
loc_82F9CAA8:
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82f9cabc
	if (cr6.eq) goto loc_82F9CABC;
loc_82F9CAB0:
	// lwz r10,23200(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 23200);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,23200(r31)
	REX_STORE_U32(r31.u32 + 23200, ctx.r10.u32);
loc_82F9CABC:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x82f9ca80
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9CA80;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r9,r14,1120
	ctx.r9.s64 = r14.s64 + 1120;
	// addi r11,r31,21152
	r11.s64 = r31.s64 + 21152;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9CAD8:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// beq cr6,0x82f9cb00
	if (cr6.eq) goto loc_82F9CB00;
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82f9caf8
	if (cr6.eq) goto loc_82F9CAF8;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// b 0x82f9cb08
	goto loc_82F9CB08;
loc_82F9CAF8:
	// stw r8,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// b 0x82f9cb14
	goto loc_82F9CB14;
loc_82F9CB00:
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82f9cb14
	if (cr6.eq) goto loc_82F9CB14;
loc_82F9CB08:
	// lwz r10,23200(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 23200);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,23200(r31)
	REX_STORE_U32(r31.u32 + 23200, ctx.r10.u32);
loc_82F9CB14:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x82f9cad8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9CAD8;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r9,r14,992
	ctx.r9.s64 = r14.s64 + 992;
	// addi r11,r31,20640
	r11.s64 = r31.s64 + 20640;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9CB30:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// beq cr6,0x82f9cb58
	if (cr6.eq) goto loc_82F9CB58;
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82f9cb50
	if (cr6.eq) goto loc_82F9CB50;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// b 0x82f9cb60
	goto loc_82F9CB60;
loc_82F9CB50:
	// stw r8,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// b 0x82f9cb6c
	goto loc_82F9CB6C;
loc_82F9CB58:
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82f9cb6c
	if (cr6.eq) goto loc_82F9CB6C;
loc_82F9CB60:
	// lwz r10,23200(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 23200);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,23200(r31)
	REX_STORE_U32(r31.u32 + 23200, ctx.r10.u32);
loc_82F9CB6C:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x82f9cb30
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9CB30;
	// lwz r11,20896(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20896);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// lwz r11,1056(r14)
	r11.u64 = REX_LOAD_U32(r14.u32 + 1056);
	// beq cr6,0x82f9cb98
	if (cr6.eq) goto loc_82F9CB98;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x82f9cba0
	if (!cr6.eq) goto loc_82F9CBA0;
	// stw r8,20896(r31)
	REX_STORE_U32(r31.u32 + 20896, ctx.r8.u32);
	// b 0x82f9cbb0
	goto loc_82F9CBB0;
loc_82F9CB98:
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82f9cbb0
	if (cr6.eq) goto loc_82F9CBB0;
loc_82F9CBA0:
	// stw r11,20896(r31)
	REX_STORE_U32(r31.u32 + 20896, r11.u32);
	// lwz r11,23200(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 23200);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,23200(r31)
	REX_STORE_U32(r31.u32 + 23200, r11.u32);
loc_82F9CBB0:
	// lwz r10,21920(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 21920);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// addi r30,r11,-23364
	r30.s64 = r11.s64 + -23364;
	// bne cr6,0x82f9cbd0
	if (!cr6.eq) goto loc_82F9CBD0;
	// lwz r11,22176(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 22176);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82f9cbe8
	if (cr6.eq) goto loc_82F9CBE8;
loc_82F9CBD0:
	// mr r6,r16
	ctx.r6.u64 = r16.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r17
	ctx.r4.u64 = r17.u64;
	// li r7,15999
	ctx.r7.s64 = 15999;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F9CBE8:
	// lwz r11,22432(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 22432);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82f9cc0c
	if (cr6.eq) goto loc_82F9CC0C;
	// mr r6,r16
	ctx.r6.u64 = r16.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r17
	ctx.r4.u64 = r17.u64;
	// li r7,16005
	ctx.r7.s64 = 16005;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F9CC0C:
	// lwz r11,18592(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 18592);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82f9cc30
	if (cr6.eq) goto loc_82F9CC30;
	// mr r6,r16
	ctx.r6.u64 = r16.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r17
	ctx.r4.u64 = r17.u64;
	// li r7,16012
	ctx.r7.s64 = 16012;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F9CC30:
	// li r10,64
	ctx.r10.s64 = 64;
	// addi r11,r31,17824
	r11.s64 = r31.s64 + 17824;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9CC3C:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82f9cc5c
	if (cr6.eq) goto loc_82F9CC5C;
	// lwz r10,23200(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 23200);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r10,23200(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 23200);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,23200(r31)
	REX_STORE_U32(r31.u32 + 23200, ctx.r10.u32);
loc_82F9CC5C:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82f9cc3c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9CC3C;
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r11,r31,22688
	r11.s64 = r31.s64 + 22688;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9CC70:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82f9cc90
	if (cr6.eq) goto loc_82F9CC90;
	// lwz r10,23204(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 23204);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r10,23204(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 23204);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,23204(r31)
	REX_STORE_U32(r31.u32 + 23204, ctx.r10.u32);
loc_82F9CC90:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82f9cc70
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9CC70;
	// lwz r11,22944(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 22944);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82f9ccac
	if (cr6.eq) goto loc_82F9CCAC;
	// li r11,63
	r11.s64 = 63;
	// stw r11,22944(r31)
	REX_STORE_U32(r31.u32 + 22944, r11.u32);
loc_82F9CCAC:
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mr r3,r14
	ctx.r3.u64 = r14.u64;
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,23368(r31)
	REX_STORE_U32(r31.u32 + 23368, r11.u32);
	// stw r10,23372(r31)
	REX_STORE_U32(r31.u32 + 23372, ctx.r10.u32);
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f30
	return;
}

DEFINE_REX_FUNC(sub_83023DE8) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// b 0x8302a268
	sub_8302A268(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_83024068) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// b 0x8302b200
	sub_8302B200(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_830240C0) {
	REX_FUNC_PROLOGUE();
	// lwz r3,136(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 136);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83024468) {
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
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x830244a0
	if (cr6.eq) goto loc_830244A0;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_830244A0:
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
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r3,72(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 72);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x83035ff8
	sub_83035FF8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_83027D98) {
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
	// bl 0x82a90ee4
	// addi r12,r1,-144
	r12.s64 = ctx.r1.s64 + -144;
	// bl 0x82a95b3c
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,16383
	r11.s64 = 1073676288;
	// mr r20,r4
	r20.u64 = ctx.r4.u64;
	// ori r31,r11,65535
	r31.u64 = r11.u64 | 65535;
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r18,r6
	r18.u64 = ctx.r6.u64;
	// mr r17,r7
	r17.u64 = ctx.r7.u64;
	// li r28,-1
	r28.s64 = -1;
	// li r15,0
	r15.s64 = 0;
	// li r19,0
	r19.s64 = 0;
	// cmplw cr6,r3,r31
	cr6.compare<uint32_t>(ctx.r3.u32, r31.u32, xer);
	// rlwinm r4,r3,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// ble cr6,0x83027de4
	if (!cr6.gt) goto loc_83027DE4;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
loc_83027DE4:
	// lis r11,-31960
	r11.s64 = -2094530560;
	// lis r10,8343
	ctx.r10.s64 = 546766848;
	// addi r30,r11,-9816
	r30.s64 = r11.s64 + -9816;
	// ori r29,r10,10
	r29.u64 = ctx.r10.u64 | 10;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x830198d0
	sub_830198D0(ctx, base);
	// mr. r16,r3
	r16.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r16.s32, 0, xer);
	// bne 0x83027e18
	if (!cr0.eq) goto loc_83027E18;
	// lis r15,-32761
	r15.s64 = -2147024896;
	// ori r15,r15,14
	r15.u64 = r15.u64 | 14;
	// b 0x83028304
	goto loc_83028304;
loc_83027E18:
	// cmplw cr6,r20,r31
	cr6.compare<uint32_t>(r20.u32, r31.u32, xer);
	// rlwinm r4,r20,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(r20.u32 | (r20.u64 << 32), 2) & 0xFFFFFFFC;
	// ble cr6,0x83027e28
	if (!cr6.gt) goto loc_83027E28;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
loc_83027E28:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// bl 0x830198d0
	sub_830198D0(ctx, base);
	// mr. r21,r3
	r21.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r21.s32, 0, xer);
	// beq 0x83027e68
	if (cr0.eq) goto loc_83027E68;
	// cmplw cr6,r20,r31
	cr6.compare<uint32_t>(r20.u32, r31.u32, xer);
	// rlwinm r4,r20,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(r20.u32 | (r20.u64 << 32), 2) & 0xFFFFFFFC;
	// ble cr6,0x83027e50
	if (!cr6.gt) goto loc_83027E50;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
loc_83027E50:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// bl 0x830198d0
	sub_830198D0(ctx, base);
	// mr. r19,r3
	r19.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r19.s32, 0, xer);
	// bne 0x83027e74
	if (!cr0.eq) goto loc_83027E74;
loc_83027E68:
	// lis r15,-32761
	r15.s64 = -2147024896;
	// ori r15,r15,14
	r15.u64 = r15.u64 | 14;
	// b 0x830282dc
	goto loc_830282DC;
loc_83027E74:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(r23.s32, 0, xer);
	// ble cr6,0x83027e94
	if (!cr6.gt) goto loc_83027E94;
	// addi r11,r16,-4
	r11.s64 = r16.s64 + -4;
	// mtctr r23
	ctr.u64 = r23.u64;
loc_83027E88:
	// stwu r10,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	r11.u32 = ea;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x83027e88
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83027E88;
loc_83027E94:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r20,0
	cr6.compare<int32_t>(r20.s32, 0, xer);
	// ble cr6,0x83027eb4
	if (!cr6.gt) goto loc_83027EB4;
	// addi r11,r21,-4
	r11.s64 = r21.s64 + -4;
	// mtctr r20
	ctr.u64 = r20.u64;
loc_83027EA8:
	// stwu r10,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	r11.u32 = ea;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x83027ea8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83027EA8;
loc_83027EB4:
	// addi r8,r23,-1
	ctx.r8.s64 = r23.s64 + -1;
loc_83027EB8:
	// li r7,0
	ctx.r7.s64 = 0;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble cr6,0x83027f0c
	if (!cr6.gt) goto loc_83027F0C;
	// mr r10,r16
	ctx.r10.u64 = r16.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// addi r11,r27,4
	r11.s64 = r27.s64 + 4;
	// subf r9,r27,r16
	ctx.r9.u64 = r16.u64 - r27.u64;
loc_83027ED4:
	// lfs f0,-4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -4);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x83027f00
	if (!cr6.gt) goto loc_83027F00;
	// stfs f13,-4(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + -4, temp.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// lwz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwzx r5,r9,r11
	ctx.r5.u64 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	// stw r5,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r5.u32);
	// stwx r6,r9,r11
	REX_STORE_U32(ctx.r9.u32 + r11.u32, ctx.r6.u32);
loc_83027F00:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x83027ed4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83027ED4;
loc_83027F0C:
	// clrlwi. r11,r7,24
	r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x83027eb8
	if (!cr0.eq) goto loc_83027EB8;
	// addi r8,r20,-1
	ctx.r8.s64 = r20.s64 + -1;
loc_83027F18:
	// li r7,0
	ctx.r7.s64 = 0;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble cr6,0x83027f6c
	if (!cr6.gt) goto loc_83027F6C;
	// mr r10,r21
	ctx.r10.u64 = r21.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// addi r11,r18,4
	r11.s64 = r18.s64 + 4;
	// subf r9,r18,r21
	ctx.r9.u64 = r21.u64 - r18.u64;
loc_83027F34:
	// lfs f0,-4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -4);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x83027f60
	if (!cr6.gt) goto loc_83027F60;
	// stfs f13,-4(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + -4, temp.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// lwzx r6,r9,r11
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	// lwz r5,0(r10)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stw r6,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r6.u32);
	// stwx r5,r9,r11
	REX_STORE_U32(ctx.r9.u32 + r11.u32, ctx.r5.u32);
loc_83027F60:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x83027f34
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83027F34;
loc_83027F6C:
	// clrlwi. r11,r7,24
	r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x83027f18
	if (!cr0.eq) goto loc_83027F18;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r24,r20
	r24.u64 = r20.u64;
	// li r11,0
	r11.s64 = 0;
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(r23.s32, 0, xer);
	// lfs f29,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	f29.f64 = double(temp.f32);
	// ble cr6,0x83027fb8
	if (!cr6.gt) goto loc_83027FB8;
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
loc_83027F94:
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f29
	cr6.compare(f0.f64, f29.f64);
	// bge cr6,0x83027fb4
	if (!cr6.lt) goto loc_83027FB4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpw cr6,r11,r23
	cr6.compare<int32_t>(r11.s32, r23.s32, xer);
	// blt cr6,0x83027f94
	if (cr6.lt) goto loc_83027F94;
	// b 0x83027fb8
	goto loc_83027FB8;
loc_83027FB4:
	// mr r5,r11
	ctx.r5.u64 = r11.u64;
loc_83027FB8:
	// li r11,0
	r11.s64 = 0;
	// cmpwi cr6,r20,0
	cr6.compare<int32_t>(r20.s32, 0, xer);
	// ble cr6,0x83027fec
	if (!cr6.gt) goto loc_83027FEC;
	// mr r10,r18
	ctx.r10.u64 = r18.u64;
loc_83027FC8:
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f29
	cr6.compare(f0.f64, f29.f64);
	// bge cr6,0x83027fe8
	if (!cr6.lt) goto loc_83027FE8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpw cr6,r11,r20
	cr6.compare<int32_t>(r11.s32, r20.s32, xer);
	// blt cr6,0x83027fc8
	if (cr6.lt) goto loc_83027FC8;
	// b 0x83027fec
	goto loc_83027FEC;
loc_83027FE8:
	// mr r24,r11
	r24.u64 = r11.u64;
loc_83027FEC:
	// subf r26,r24,r20
	r26.u64 = r20.u64 - r24.u64;
	// cmpwi cr6,r20,0
	cr6.compare<int32_t>(r20.s32, 0, xer);
	// ble cr6,0x83028040
	if (!cr6.gt) goto loc_83028040;
	// mr r9,r19
	ctx.r9.u64 = r19.u64;
	// rlwinm r6,r23,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r11,r17
	r11.u64 = r17.u64;
	// mr r10,r20
	ctx.r10.u64 = r20.u64;
loc_83028008:
	// stfs f29,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(r23.s32, 0, xer);
	// ble cr6,0x83028030
	if (!cr6.gt) goto loc_83028030;
	// addi r8,r11,-4
	ctx.r8.s64 = r11.s64 + -4;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi r23,0
	cr0.compare<uint32_t>(r23.u32, 0, xer);
	// beq 0x83028030
	if (cr0.eq) goto loc_83028030;
	// mtctr r23
	ctr.u64 = r23.u64;
loc_83028028:
	// stwu r7,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, ctx.r7.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x83028028
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83028028;
loc_83028030:
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// add r11,r6,r11
	r11.u64 = ctx.r6.u64 + r11.u64;
	// bne 0x83028008
	if (!cr0.eq) goto loc_83028008;
loc_83028040:
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// ble cr6,0x830282dc
	if (!cr6.gt) goto loc_830282DC;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r22,r5
	r22.u64 = ctx.r5.u64;
	// cmpw cr6,r5,r23
	cr6.compare<int32_t>(ctx.r5.s32, r23.s32, xer);
	// lfs f25,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f25.f64 = double(temp.f32);
	// bge cr6,0x83028230
	if (!cr6.lt) goto loc_83028230;
	// rlwinm r11,r5,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// add r29,r11,r16
	r29.u64 = r11.u64 + r16.u64;
	// lis r11,-32238
	r11.s64 = -2112749568;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// subf r25,r16,r27
	r25.u64 = r27.u64 - r16.u64;
	// lfs f26,-3412(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -3412);
	f26.f64 = double(temp.f32);
	// lfd f28,-1136(r11)
	f28.u64 = REX_LOAD_U64(r11.u32 + -1136);
	// lfs f27,-14168(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -14168);
	f27.f64 = double(temp.f32);
loc_83028080:
	// mr r11,r24
	r11.u64 = r24.u64;
	// cmpw cr6,r24,r20
	cr6.compare<int32_t>(r24.s32, r20.s32, xer);
	// bge cr6,0x830280b4
	if (!cr6.lt) goto loc_830280B4;
	// rlwinm r10,r24,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r25,r29
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r25.u32 + r29.u32);
	f0.f64 = double(temp.f32);
	// add r10,r10,r18
	ctx.r10.u64 = ctx.r10.u64 + r18.u64;
loc_83028098:
	// lfs f13,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x830280b4
	if (!cr6.gt) goto loc_830280B4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpw cr6,r11,r20
	cr6.compare<int32_t>(r11.s32, r20.s32, xer);
	// blt cr6,0x83028098
	if (cr6.lt) goto loc_83028098;
loc_830280B4:
	// subf r11,r24,r11
	r11.u64 = r11.u64 - r24.u64;
	// twllei r26,0
	if (r26.s32 == 0 || r26.u32 < 0u) ppc_trap(ctx, base, 0);
	// add r10,r11,r26
	ctx.r10.u64 = r11.u64 + r26.u64;
	// divw r9,r11,r26
	ctx.r9.u64 = uint32_t((r26.s32 && !(r11.s32 == INT32_MIN && r26.s32 == -1)) ? r11.s32 / r26.s32 : 0);
	// addi r8,r10,-1
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// mullw r10,r9,r26
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(r26.s32);
	// divw r9,r8,r26
	ctx.r9.u64 = uint32_t((r26.s32 && !(ctx.r8.s32 == INT32_MIN && r26.s32 == -1)) ? ctx.r8.s32 / r26.s32 : 0);
	// subf r10,r10,r11
	ctx.r10.u64 = r11.u64 - ctx.r10.u64;
	// mullw r9,r9,r26
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(r26.s32);
	// subf r9,r9,r8
	ctx.r9.u64 = ctx.r8.u64 - ctx.r9.u64;
	// add r28,r10,r24
	r28.u64 = ctx.r10.u64 + r24.u64;
	// add r27,r9,r24
	r27.u64 = ctx.r9.u64 + r24.u64;
	// rlwinm r30,r28,2,0,29
	r30.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r31,r27,2,0,29
	r31.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// rotlwi r11,r11,1
	r11.u64 = __builtin_rotateleft32(r11.u32, 1);
	// rotlwi r10,r8,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// lfsx f0,r30,r18
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + r18.u32);
	f0.f64 = double(temp.f32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// lfsx f13,r31,r18
	temp.u32 = REX_LOAD_U32(r31.u32 + r18.u32);
	ctx.f13.f64 = double(temp.f32);
	// andc r11,r26,r11
	r11.u64 = r26.u64 & ~r11.u64;
	// fsubs f31,f0,f13
	f31.f64 = double(float(f0.f64 - ctx.f13.f64));
	// andc r10,r26,r10
	ctx.r10.u64 = r26.u64 & ~ctx.r10.u64;
	// twllei r26,0
	if (r26.s32 == 0 || r26.u32 < 0u) ppc_trap(ctx, base, 0);
	// twlgei r11,-1
	if (r11.s32 == -1 || r11.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// twlgei r10,-1
	if (ctx.r10.s32 == -1 || ctx.r10.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// fmuls f1,f31,f27
	ctx.f1.f64 = double(float(f31.f64 * f27.f64));
	// bl 0x82a97250
	sub_82A97250(ctx, base);
	// lfsx f0,r25,r29
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r25.u32 + r29.u32);
	f0.f64 = double(temp.f32);
	// frsp f13,f1
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lfsx f12,r31,r18
	temp.u32 = REX_LOAD_U32(r31.u32 + r18.u32);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f30,f0,f12
	f30.f64 = double(float(f0.f64 - ctx.f12.f64));
	// fnmsubs f31,f13,f26,f31
	f31.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, f26.f64, f31.f64)));
	// fmuls f1,f30,f27
	ctx.f1.f64 = double(float(f30.f64 * f27.f64));
	// bl 0x82a97250
	sub_82A97250(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// cmpw cr6,r27,r28
	cr6.compare<int32_t>(r27.s32, r28.s32, xer);
	// fnmsubs f0,f0,f26,f30
	f0.f64 = double(float(rex::ppc::fnmsub(f0.f64, f26.f64, f30.f64)));
	// bne cr6,0x8302817c
	if (!cr6.eq) goto loc_8302817C;
	// lwzx r10,r31,r21
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + r21.u32);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mullw r10,r10,r23
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(r23.s32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stfsx f25,r11,r17
	temp.f32 = float(f25.f64);
	REX_STORE_U32(r11.u32 + r17.u32, temp.u32);
	// lwzx r11,r31,r21
	r11.u64 = REX_LOAD_U32(r31.u32 + r21.u32);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r11,r19
	temp.u32 = REX_LOAD_U32(r11.u32 + r19.u32);
	f0.f64 = double(temp.f32);
	// fadds f0,f0,f25
	f0.f64 = double(float(f0.f64 + f25.f64));
	// b 0x8302821c
	goto loc_8302821C;
loc_8302817C:
	// fcmpu cr6,f31,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(f31.f64, f29.f64);
	// beq cr6,0x83028318
	if (cr6.eq) goto loc_83028318;
	// fdivs f30,f0,f31
	f30.f64 = double(float(f0.f64 / f31.f64));
	// fmul f1,f30,f28
	ctx.f1.f64 = f30.f64 * f28.f64;
	// bl 0x82a95a28
	sub_82A95A28(ctx, base);
	// frsp f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = double(float(ctx.f1.f64));
	// fcmpu cr6,f31,f29
	cr6.compare(f31.f64, f29.f64);
	// bge cr6,0x830281a0
	if (!cr6.lt) goto loc_830281A0;
	// fmr f31,f29
	f31.f64 = f29.f64;
loc_830281A0:
	// fmul f1,f30,f28
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64 * f28.f64;
	// bl 0x82a95948
	sub_82A95948(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// fcmpu cr6,f0,f29
	cr6.compare(f0.f64, f29.f64);
	// bge cr6,0x830281b8
	if (!cr6.lt) goto loc_830281B8;
	// fmr f0,f29
	f0.f64 = f29.f64;
loc_830281B8:
	// cmpwi cr6,r20,1
	cr6.compare<int32_t>(r20.s32, 1, xer);
	// bne cr6,0x830281c8
	if (!cr6.eq) goto loc_830281C8;
	// fmr f0,f25
	ctx.fpscr.disableFlushMode();
	f0.f64 = f25.f64;
	// fmr f31,f25
	f31.f64 = f25.f64;
loc_830281C8:
	// lwzx r10,r31,r21
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + r21.u32);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mullw r10,r10,r23
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(r23.s32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stfsx f31,r11,r17
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + r17.u32, temp.u32);
	// lwzx r11,r30,r21
	r11.u64 = REX_LOAD_U32(r30.u32 + r21.u32);
	// mullw r10,r11,r23
	ctx.r10.s64 = int64_t(r11.s32) * int64_t(r23.s32);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stfsx f0,r11,r17
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + r17.u32, temp.u32);
	// lwzx r11,r31,r21
	r11.u64 = REX_LOAD_U32(r31.u32 + r21.u32);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f13,r11,r19
	temp.u32 = REX_LOAD_U32(r11.u32 + r19.u32);
	ctx.f13.f64 = double(temp.f32);
	// fadds f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 + f31.f64));
	// stfsx f13,r11,r19
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + r19.u32, temp.u32);
	// lwzx r11,r30,r21
	r11.u64 = REX_LOAD_U32(r30.u32 + r21.u32);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f13,r11,r19
	temp.u32 = REX_LOAD_U32(r11.u32 + r19.u32);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
loc_8302821C:
	// addi r22,r22,1
	r22.s64 = r22.s64 + 1;
	// stfsx f0,r11,r19
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + r19.u32, temp.u32);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// cmpw cr6,r22,r23
	cr6.compare<int32_t>(r22.s32, r23.s32, xer);
	// blt cr6,0x83028080
	if (cr6.lt) goto loc_83028080;
loc_83028230:
	// fmr f10,f29
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = f29.f64;
	// cmpwi cr6,r20,0
	cr6.compare<int32_t>(r20.s32, 0, xer);
	// ble cr6,0x830282dc
	if (!cr6.gt) goto loc_830282DC;
	// mr r11,r19
	r11.u64 = r19.u64;
	// mtctr r20
	ctr.u64 = r20.u64;
loc_83028244:
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f10
	cr6.compare(f0.f64, ctx.f10.f64);
	// ble cr6,0x83028254
	if (!cr6.gt) goto loc_83028254;
	// fmr f10,f0
	ctx.f10.f64 = f0.f64;
loc_83028254:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x83028244
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83028244;
	// fcmpu cr6,f10,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, f29.f64);
	// beq cr6,0x830282dc
	if (cr6.eq) goto loc_830282DC;
	// lis r9,-32230
	ctx.r9.s64 = -2112225280;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// rlwinm r8,r23,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r11,r17
	r11.u64 = r17.u64;
	// lfs f11,30764(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 30764);
	ctx.f11.f64 = double(temp.f32);
	// mr r10,r20
	ctx.r10.u64 = r20.u64;
	// lfs f12,26152(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 26152);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,2964(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 2964);
	ctx.f13.f64 = double(temp.f32);
loc_83028288:
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(r23.s32, 0, xer);
	// ble cr6,0x830282d0
	if (!cr6.gt) goto loc_830282D0;
	// fdivs f0,f25,f10
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f25.f64 / ctx.f10.f64));
	// addi r9,r11,-4
	ctx.r9.s64 = r11.s64 + -4;
	// mtctr r23
	ctr.u64 = r23.u64;
loc_8302829C:
	// lfs f9,4(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f9,f0,f9
	ctx.f9.f64 = double(float(f0.f64 * ctx.f9.f64));
	// fmadds f9,f9,f13,f12
	ctx.f9.f64 = double(float(std::fma(ctx.f9.f64, ctx.f13.f64, ctx.f12.f64)));
	// fctiwz f9,f9
	ctx.f9.s64 = rex::ppc::fctiwz(ctx.f9.f64);
	// stfd f9,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.f9.u64);
	// lwa r7,84(r1)
	ctx.r7.s64 = int32_t(REX_LOAD_U32(ctx.r1.u32 + 84));
	// std r7,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.r7.u64);
	// lfd f9,88(r1)
	ctx.f9.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f9,f9
	ctx.f9.f64 = double(ctx.f9.s64);
	// frsp f9,f9
	ctx.f9.f64 = double(float(ctx.f9.f64));
	// fmuls f9,f9,f11
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// stfsu f9,4(r9)
	ea = 4 + ctx.r9.u32;
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x8302829c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8302829C;
loc_830282D0:
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// add r11,r8,r11
	r11.u64 = ctx.r8.u64 + r11.u64;
	// bne 0x83028288
	if (!cr0.eq) goto loc_83028288;
loc_830282DC:
	// mr r3,r16
	ctx.r3.u64 = r16.u64;
	// bl 0x8305e558
	sub_8305E558(ctx, base);
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(r21.u32, 0, xer);
	// beq cr6,0x830282f4
	if (cr6.eq) goto loc_830282F4;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x8305e558
	sub_8305E558(ctx, base);
loc_830282F4:
	// cmplwi cr6,r19,0
	cr6.compare<uint32_t>(r19.u32, 0, xer);
	// beq cr6,0x83028304
	if (cr6.eq) goto loc_83028304;
	// mr r3,r19
	ctx.r3.u64 = r19.u64;
	// bl 0x8305e558
	sub_8305E558(ctx, base);
loc_83028304:
	// mr r3,r15
	ctx.r3.u64 = r15.u64;
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// addi r12,r1,-144
	r12.s64 = ctx.r1.s64 + -144;
	// bl 0x82a95b88
	// b 0x82a90f34
	return;
loc_83028318:
	// lis r15,-32761
	r15.s64 = -2147024896;
	// ori r15,r15,87
	r15.u64 = r15.u64 | 87;
	// b 0x830282dc
	goto loc_830282DC;
}

DEFINE_REX_FUNC(sub_83078B30) {
	REX_FUNC_PROLOGUE();
	// stw r4,40(r3)
	REX_STORE_U32(ctx.r3.u32 + 40, ctx.r4.u32);
	// stw r5,44(r3)
	REX_STORE_U32(ctx.r3.u32 + 44, ctx.r5.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83079BC0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lwz r10,20(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// lfs f0,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// stfs f0,16(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// stfs f0,12(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(r11.s32, 5, xer);
	// stfs f0,8(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// stfs f0,4(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// stfs f0,0(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// ble cr6,0x83079bf0
	if (!cr6.gt) goto loc_83079BF0;
	// li r11,5
	r11.s64 = 5;
loc_83079BF0:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r11.u32);
	// blelr cr6
	if (!cr6.gt) return;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// subf r9,r3,r4
	ctx.r9.u64 = ctx.r4.u64 - ctx.r3.u64;
loc_83079C04:
	// lfsx f0,r9,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	f0.f64 = double(temp.f32);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// fmuls f0,f0,f1
	f0.f64 = double(float(f0.f64 * ctx.f1.f64));
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bne 0x83079c04
	if (!cr0.eq) goto loc_83079C04;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8307F23C) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-304
	ctx.r31.s64 = ctx.r12.s64 + -304;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,24988
	ctx.r4.s64 = ctx.r11.s64 + 24988;
	// lwz r3,144(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 144);
	// bl 0x8305ed50
	sub_8305ED50(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830826FC) {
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
	// addi r3,r31,288
	ctx.r3.s64 = ctx.r31.s64 + 288;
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

DEFINE_REX_FUNC(sub_83085A08) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r30,r31,120
	r30.s64 = r31.s64 + 120;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f0,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,92(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// lfs f0,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// bl 0x83085830
	sub_83085830(ctx, base);
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x83085830
	sub_83085830(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x83085830
	sub_83085830(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,296
	ctx.r3.s64 = r31.s64 + 296;
	// lfs f0,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// bl 0x83085830
	sub_83085830(ctx, base);
	// lbz r11,8(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x83085abc
	if (cr0.eq) goto loc_83085ABC;
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x83085abc
	if (!cr6.eq) goto loc_83085ABC;
	// addi r31,r31,136
	r31.s64 = r31.s64 + 136;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83085830
	sub_83085830(ctx, base);
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83085830
	sub_83085830(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83085830
	sub_83085830(ctx, base);
loc_83085ABC:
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

DEFINE_REX_FUNC(sub_8308E6CC) {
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
	// addi r3,r11,132
	ctx.r3.s64 = ctx.r11.s64 + 132;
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

DEFINE_REX_FUNC(sub_83092338) {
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
	// lwz r28,92(r31)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// lwz r29,84(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// cmplw cr6,r28,r29
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, ctx.r29.u32, ctx.xer);
	// beq cr6,0x83092370
	if (ctx.cr6.eq) goto loc_83092370;
loc_8309235C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x830b49f0
	sub_830B49F0(ctx, base);
	// addi r30,r30,24
	ctx.r30.s64 = ctx.r30.s64 + 24;
	// cmplw cr6,r30,r29
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, ctx.xer);
	// bne cr6,0x8309235c
	if (!ctx.cr6.eq) goto loc_8309235C;
loc_83092370:
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x830923c0
	if (ctx.cr6.eq) goto loc_830923C0;
	// lwz r11,88(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 88);
	// mulli r9,r11,24
	ctx.r9.s64 = static_cast<int64_t>(ctx.r11.u64 * static_cast<uint64_t>(24));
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
	// lwz r3,27908(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 27908);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x830923b8
	if (ctx.cr6.eq) goto loc_830923B8;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x830923c0
	goto loc_830923C0;
loc_830923B8:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a94428
	sub_82A94428(ctx, base);
loc_830923C0:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a9b2c8
	sub_82A9B2C8(ctx, base);
	// lwz r21,-23488(r9)
	ctx.r21.u64 = REX_LOAD_U32(ctx.r9.u32 + -23488);
	// lwz r16,-30144(r20)
	ctx.r16.u64 = REX_LOAD_U32(ctx.r20.u32 + -30144);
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
	// lwz r10,228(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 228);
	// lwz r11,244(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 244);
	// mulli r11,r11,24
	ctx.r11.s64 = static_cast<int64_t>(ctx.r11.u64 * static_cast<uint64_t>(24));
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// add r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,236(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 236);
	// add r30,r11,r10
	ctx.r30.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmplw cr6,r30,r29
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, ctx.xer);
	// beq cr6,0x8309241c
	if (ctx.cr6.eq) goto loc_8309241C;
loc_83092408:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x830b49f0
	sub_830B49F0(ctx, base);
	// addi r30,r30,24
	ctx.r30.s64 = ctx.r30.s64 + 24;
	// cmplw cr6,r30,r29
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, ctx.xer);
	// bne cr6,0x83092408
	if (!ctx.cr6.eq) goto loc_83092408;
loc_8309241C:
	// li r4,0
	ctx.r4.s64 = 0;
}

DEFINE_REX_FUNC(sub_8309AA78) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,8(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// mr r8,r7
	ctx.r8.u64 = ctx.r7.u64;
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x8309aad0
	if (cr6.eq) goto loc_8309AAD0;
	// addi r11,r3,64
	r11.s64 = ctx.r3.s64 + 64;
loc_8309AAA0:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r4,r11,-16
	ctx.r4.s64 = r11.s64 + -16;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x8309aac0
	if (cr6.lt) goto loc_8309AAC0;
	// lwz r31,4(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 4);
	// add r9,r31,r9
	ctx.r9.u64 = r31.u64 + ctx.r9.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x8309aadc
	if (cr6.lt) goto loc_8309AADC;
loc_8309AAC0:
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// cmplw cr6,r29,r30
	cr6.compare<uint32_t>(r29.u32, r30.u32, xer);
	// blt cr6,0x8309aaa0
	if (cr6.lt) goto loc_8309AAA0;
loc_8309AAD0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8309AAD4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
loc_8309AADC:
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
	// bl 0x826db370
	sub_826DB370(ctx, base);
	// li r11,2
	r11.s64 = 2;
	// subfc r10,r11,r3
	xer.ca = ctx.r3.u32 >= r11.u32;
	ctx.r10.u64 = ctx.r3.u64 - r11.u64;
	// eqv r11,r11,r3
	r11.u64 = ~(r11.u64 ^ ctx.r3.u64);
	// rlwinm r11,r11,1,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	r11.s64 = temp.s64;
	// clrlwi r3,r11,31
	ctx.r3.u64 = r11.u32 & 0x1;
	// b 0x8309aad4
	goto loc_8309AAD4;
}

DEFINE_REX_FUNC(sub_830A0388) {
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
	// lwz r4,84(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 84);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x830a03b0
	if (!cr6.eq) goto loc_830A03B0;
	// bl 0x826d5688
	sub_826D5688(ctx, base);
	// b 0x830a03b4
	goto loc_830A03B4;
loc_830A03B0:
	// bl 0x826d6728
	sub_826D6728(ctx, base);
loc_830A03B4:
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

DEFINE_REX_FUNC(sub_830A32A8) {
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
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x831094d0
	sub_831094D0(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// clrlwi. r10,r30,31
	ctx.r10.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,-24676
	r11.s64 = r11.s64 + -24676;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// beq 0x830a32e8
	if (cr0.eq) goto loc_830A32E8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_830A32E8:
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

DEFINE_REX_FUNC(sub_830A92E0) {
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

DEFINE_REX_FUNC(sub_830AC340) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lbz r10,-4(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + -4);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r4,12(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 12);
	// b 0x82a91540
	sub_82A91540(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_830AF7F0) {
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
	// lbz r11,89(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 89);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, xer);
	// beq cr6,0x830af848
	if (cr6.eq) goto loc_830AF848;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(r11.u32, 6, xer);
	// ble cr6,0x830af828
	if (!cr6.gt) goto loc_830AF828;
	// lwz r3,92(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 92);
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_830AF828:
	// cmplwi cr6,r30,6
	cr6.compare<uint32_t>(r30.u32, 6, xer);
	// ble cr6,0x830af844
	if (!cr6.gt) goto loc_830AF844;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826d0070
	sub_826D0070(ctx, base);
	// stw r3,92(r31)
	REX_STORE_U32(r31.u32 + 92, ctx.r3.u32);
loc_830AF844:
	// stb r30,89(r31)
	REX_STORE_U8(r31.u32 + 89, r30.u8);
loc_830AF848:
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

DEFINE_REX_FUNC(sub_830B4108) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// bl 0x826d8770
	sub_826D8770(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,-20576
	ctx.r4.s64 = r11.s64 + -20576;
	// addi r6,r10,12408
	ctx.r6.s64 = ctx.r10.s64 + 12408;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x826d65c0
	sub_826D65C0(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,28
	ctx.r5.s64 = 28;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// clrlwi r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	// li r10,4096
	ctx.r10.s64 = 4096;
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// li r8,3
	ctx.r8.s64 = 3;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// lis r7,2
	ctx.r7.s64 = 131072;
	// stw r8,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, ctx.r8.u32);
	// and r10,r11,r10
	ctx.r10.u64 = r11.u64 & ctx.r10.u64;
	// rlwinm r11,r9,0,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	// lis r8,-31964
	ctx.r8.s64 = -2094792704;
	// addi r4,r11,8
	ctx.r4.s64 = r11.s64 + 8;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lwz r3,10060(r8)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r8.u32 + 10060);
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r28,116(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
	// stw r7,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r7.u32);
	// ori r11,r11,3
	r11.u64 = r11.u64 | 3;
	// stw r11,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// bl 0x826d0260
	sub_826D0260(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2904
	ctx.r4.s64 = 2904;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x830b41cc
	if (cr0.eq) goto loc_830B41CC;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x8311c280
	sub_8311C280(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x830b41d0
	goto loc_830B41D0;
loc_830B41CC:
	// li r31,0
	r31.s64 = 0;
loc_830B41D0:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826cfba8
	sub_826CFBA8(ctx, base);
	// stw r31,2856(r31)
	REX_STORE_U32(r31.u32 + 2856, r31.u32);
	// stw r28,2860(r31)
	REX_STORE_U32(r31.u32 + 2860, r28.u32);
	// lfs f0,28(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 28);
	f0.f64 = double(temp.f32);
	// stfs f0,2872(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 2872, temp.u32);
	// addi r4,r31,2852
	ctx.r4.s64 = r31.s64 + 2852;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826cfb28
	sub_826CFB28(ctx, base);
	// addi r3,r31,28
	ctx.r3.s64 = r31.s64 + 28;
	// lwz r5,32(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 32);
	// lwz r4,36(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 36);
	// bl 0x830f0f90
	sub_830F0F90(ctx, base);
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
	// bne 0x830b422c
	if (!cr0.eq) goto loc_830B422C;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_830B422C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_830C7958) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x8309e4b8
	sub_8309E4B8(ctx, base);
	// lhz r10,30(r30)
	ctx.r10.u64 = REX_LOAD_U16(r30.u32 + 30);
	// clrlwi. r11,r10,31
	r11.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830c79b4
	if (cr0.eq) goto loc_830C79B4;
	// lhz r11,30(r29)
	r11.u64 = REX_LOAD_U16(r29.u32 + 30);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x830c79b4
	if (cr0.eq) goto loc_830C79B4;
	// xor r10,r11,r10
	ctx.r10.u64 = r11.u64 ^ ctx.r10.u64;
	// rlwinm. r10,r10,0,21,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x600;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x830c79b4
	if (!cr0.eq) goto loc_830C79B4;
	// lhz r10,30(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 30);
	// rlwinm r11,r11,23,30,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 23) & 0x3;
	// li r9,1
	ctx.r9.s64 = 1;
	// rlwimi r10,r11,9,21,22
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 9) & 0x600) | (ctx.r10.u64 & 0xFFFFFFFFFFFFF9FF);
	// rlwinm r11,r10,0,16,30
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFE;
	// rlwimi r11,r9,0,31,15
	r11.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFF0001) | (r11.u64 & 0xFFFE);
	// sth r11,30(r31)
	REX_STORE_U16(r31.u32 + 30, r11.u16);
loc_830C79B4:
	// lhz r10,30(r30)
	ctx.r10.u64 = REX_LOAD_U16(r30.u32 + 30);
	// rlwinm r11,r10,25,7,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x1FFFFFF;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830c7a24
	if (cr0.eq) goto loc_830C7A24;
	// lhz r11,30(r29)
	r11.u64 = REX_LOAD_U16(r29.u32 + 30);
	// rlwinm r9,r11,25,7,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 25) & 0x1FFFFFF;
	// clrlwi. r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x830c7a24
	if (cr0.eq) goto loc_830C7A24;
	// rlwinm r11,r11,0,16,16
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8000;
	// rlwinm r9,r10,17,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 17) & 0x1;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r10,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x830c7a24
	if (!cr6.eq) goto loc_830C7A24;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830c7a0c
	if (cr0.eq) goto loc_830C7A0C;
	// lhz r11,30(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 30);
	// ori r11,r11,32768
	r11.u64 = r11.u64 | 32768;
	// b 0x830c7a14
	goto loc_830C7A14;
loc_830C7A0C:
	// lhz r11,30(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 30);
	// clrlwi r11,r11,17
	r11.u64 = r11.u32 & 0x7FFF;
loc_830C7A14:
	// sth r11,30(r31)
	REX_STORE_U16(r31.u32 + 30, r11.u16);
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// ori r11,r11,128
	r11.u64 = r11.u64 | 128;
	// sth r11,30(r31)
	REX_STORE_U16(r31.u32 + 30, r11.u16);
loc_830C7A24:
	// lhz r11,30(r30)
	r11.u64 = REX_LOAD_U16(r30.u32 + 30);
	// rlwinm r11,r11,31,1,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830c7a64
	if (cr0.eq) goto loc_830C7A64;
	// lhz r11,30(r29)
	r11.u64 = REX_LOAD_U16(r29.u32 + 30);
	// rlwinm r11,r11,31,1,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830c7a64
	if (cr0.eq) goto loc_830C7A64;
	// lhz r11,20(r29)
	r11.u64 = REX_LOAD_U16(r29.u32 + 20);
	// lhz r10,20(r30)
	ctx.r10.u64 = REX_LOAD_U16(r30.u32 + 20);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x830c7a64
	if (!cr6.eq) goto loc_830C7A64;
	// lhz r10,30(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 30);
	// sth r11,20(r31)
	REX_STORE_U16(r31.u32 + 20, r11.u16);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// sth r10,30(r31)
	REX_STORE_U16(r31.u32 + 30, ctx.r10.u16);
loc_830C7A64:
	// lhz r11,30(r30)
	r11.u64 = REX_LOAD_U16(r30.u32 + 30);
	// rlwinm r11,r11,30,2,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830c7aa4
	if (cr0.eq) goto loc_830C7AA4;
	// lhz r11,30(r29)
	r11.u64 = REX_LOAD_U16(r29.u32 + 30);
	// rlwinm r11,r11,30,2,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830c7aa4
	if (cr0.eq) goto loc_830C7AA4;
	// lha r11,22(r29)
	r11.s64 = int16_t(REX_LOAD_U16(r29.u32 + 22));
	// lha r10,22(r30)
	ctx.r10.s64 = int16_t(REX_LOAD_U16(r30.u32 + 22));
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, xer);
	// bne cr6,0x830c7aa4
	if (!cr6.eq) goto loc_830C7AA4;
	// lhz r10,30(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 30);
	// sth r11,22(r31)
	REX_STORE_U16(r31.u32 + 22, r11.u16);
	// ori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 4;
	// sth r10,30(r31)
	REX_STORE_U16(r31.u32 + 30, ctx.r10.u16);
loc_830C7AA4:
	// lhz r11,30(r30)
	r11.u64 = REX_LOAD_U16(r30.u32 + 30);
	// rlwinm r11,r11,29,3,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830c7ae4
	if (cr0.eq) goto loc_830C7AE4;
	// lhz r11,30(r29)
	r11.u64 = REX_LOAD_U16(r29.u32 + 30);
	// rlwinm r11,r11,29,3,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830c7ae4
	if (cr0.eq) goto loc_830C7AE4;
	// lha r11,24(r29)
	r11.s64 = int16_t(REX_LOAD_U16(r29.u32 + 24));
	// lha r10,24(r30)
	ctx.r10.s64 = int16_t(REX_LOAD_U16(r30.u32 + 24));
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, xer);
	// bne cr6,0x830c7ae4
	if (!cr6.eq) goto loc_830C7AE4;
	// lhz r10,30(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 30);
	// sth r11,24(r31)
	REX_STORE_U16(r31.u32 + 24, r11.u16);
	// ori r10,r10,8
	ctx.r10.u64 = ctx.r10.u64 | 8;
	// sth r10,30(r31)
	REX_STORE_U16(r31.u32 + 30, ctx.r10.u16);
loc_830C7AE4:
	// lhz r11,30(r30)
	r11.u64 = REX_LOAD_U16(r30.u32 + 30);
	// rlwinm r11,r11,28,4,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFF;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830c7b24
	if (cr0.eq) goto loc_830C7B24;
	// lhz r11,30(r29)
	r11.u64 = REX_LOAD_U16(r29.u32 + 30);
	// rlwinm r11,r11,28,4,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFF;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830c7b24
	if (cr0.eq) goto loc_830C7B24;
	// lhz r11,26(r29)
	r11.u64 = REX_LOAD_U16(r29.u32 + 26);
	// lhz r10,26(r30)
	ctx.r10.u64 = REX_LOAD_U16(r30.u32 + 26);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x830c7b24
	if (!cr6.eq) goto loc_830C7B24;
	// lhz r10,30(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 30);
	// sth r11,26(r31)
	REX_STORE_U16(r31.u32 + 26, r11.u16);
	// ori r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 16;
	// sth r10,30(r31)
	REX_STORE_U16(r31.u32 + 30, ctx.r10.u16);
loc_830C7B24:
	// lhz r11,30(r30)
	r11.u64 = REX_LOAD_U16(r30.u32 + 30);
	// rlwinm r11,r11,27,5,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x7FFFFFF;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830c7b64
	if (cr0.eq) goto loc_830C7B64;
	// lhz r11,30(r29)
	r11.u64 = REX_LOAD_U16(r29.u32 + 30);
	// rlwinm r11,r11,27,5,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x7FFFFFF;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830c7b64
	if (cr0.eq) goto loc_830C7B64;
	// lhz r11,28(r29)
	r11.u64 = REX_LOAD_U16(r29.u32 + 28);
	// lhz r10,28(r30)
	ctx.r10.u64 = REX_LOAD_U16(r30.u32 + 28);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x830c7b64
	if (!cr6.eq) goto loc_830C7B64;
	// lhz r10,30(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 30);
	// sth r11,28(r31)
	REX_STORE_U16(r31.u32 + 28, r11.u16);
	// ori r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 32;
	// sth r10,30(r31)
	REX_STORE_U16(r31.u32 + 30, ctx.r10.u16);
loc_830C7B64:
	// lhz r11,30(r30)
	r11.u64 = REX_LOAD_U16(r30.u32 + 30);
	// rlwinm r11,r11,26,6,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 26) & 0x3FFFFFF;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830c7ba0
	if (cr0.eq) goto loc_830C7BA0;
	// lhz r11,30(r29)
	r11.u64 = REX_LOAD_U16(r29.u32 + 30);
	// rlwinm r11,r11,26,6,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 26) & 0x3FFFFFF;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830c7ba0
	if (cr0.eq) goto loc_830C7BA0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,16(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 16);
	// bl 0x830c6780
	sub_830C6780(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830c7ba0
	if (cr0.eq) goto loc_830C7BA0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830c72d8
	sub_830C72D8(ctx, base);
loc_830C7BA0:
	// lhz r10,30(r30)
	ctx.r10.u64 = REX_LOAD_U16(r30.u32 + 30);
	// rlwinm r11,r10,24,8,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0xFFFFFF;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830c7bec
	if (cr0.eq) goto loc_830C7BEC;
	// lhz r11,30(r29)
	r11.u64 = REX_LOAD_U16(r29.u32 + 30);
	// rlwinm r9,r11,24,8,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 24) & 0xFFFFFF;
	// clrlwi. r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x830c7bec
	if (cr0.eq) goto loc_830C7BEC;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// xor r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 ^ r11.u64;
	// rlwinm. r10,r10,0,19,20
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x1800;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x830c7bec
	if (!cr0.eq) goto loc_830C7BEC;
	// lhz r10,30(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 30);
	// rlwinm r11,r11,21,30,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 21) & 0x3;
	// rlwimi r10,r11,11,19,20
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 11) & 0x1800) | (ctx.r10.u64 & 0xFFFFFFFFFFFFE7FF);
	// andi. r11,r10,65279
	r11.u64 = ctx.r10.u64 & 65279;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// ori r11,r11,256
	r11.u64 = r11.u64 | 256;
	// sth r11,30(r31)
	REX_STORE_U16(r31.u32 + 30, r11.u16);
loc_830C7BEC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_830E3390) {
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
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lis r10,8192
	ctx.r10.s64 = 536870912;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// rlwinm r9,r11,0,1,3
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x70000000;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x830e3418
	if (!cr6.eq) goto loc_830E3418;
	// rlwinm. r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x830e3418
	if (!cr0.eq) goto loc_830E3418;
	// rlwinm r11,r11,0,4,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,3
	ctx.r4.s64 = 3;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lis r10,16384
	ctx.r10.s64 = 1073741824;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwinm r9,r9,0,1,3
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x70000000;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x830e3410
	if (cr6.eq) goto loc_830E3410;
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// stw r31,20(r11)
	REX_STORE_U32(r11.u32 + 20, r31.u32);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwimi r11,r9,30,1,3
	r11.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x70000000) | (r11.u64 & 0xFFFFFFFF8FFFFFFF);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
loc_830E3410:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x830e341c
	goto loc_830E341C;
loc_830E3418:
	// li r3,0
	ctx.r3.s64 = 0;
loc_830E341C:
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

DEFINE_REX_FUNC(sub_83101AB8) {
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
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r20,r6
	r20.u64 = ctx.r6.u64;
	// mr r23,r7
	r23.u64 = ctx.r7.u64;
	// mr r22,r8
	r22.u64 = ctx.r8.u64;
	// mr r21,r9
	r21.u64 = ctx.r9.u64;
	// addi r26,r3,176
	r26.s64 = ctx.r3.s64 + 176;
loc_83101AE4:
	// lbz r11,0(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 0);
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(r11.u32, 10, xer);
	// beq cr6,0x83101df8
	if (cr6.eq) goto loc_83101DF8;
	// lwz r19,0(r20)
	r19.u64 = REX_LOAD_U32(r20.u32 + 0);
	// cmpwi cr6,r19,0
	cr6.compare<int32_t>(r19.s32, 0, xer);
	// ble cr6,0x83101df0
	if (!cr6.gt) goto loc_83101DF0;
loc_83101B00:
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x83101df0
	if (!cr0.eq) goto loc_83101DF0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x830f65a8
	sub_830F65A8(ctx, base);
	// lwz r11,0(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 0);
	// lwz r9,96(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// addi r3,r30,8
	ctx.r3.s64 = r30.s64 + 8;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,0(r20)
	REX_STORE_U32(r20.u32 + 0, r11.u32);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r8,12(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 12);
	// subf r8,r8,r10
	ctx.r8.u64 = ctx.r10.u64 - ctx.r8.u64;
	// lwz r11,28(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 28);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rlwinm r10,r11,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// srawi r11,r8,4
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xF) != 0);
	r11.s64 = ctx.r8.s32 >> 4;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// ble cr6,0x83101b58
	if (!cr6.gt) goto loc_83101B58;
	// subf r4,r9,r11
	ctx.r4.u64 = r11.u64 - ctx.r9.u64;
	// bl 0x830f6748
	sub_830F6748(ctx, base);
loc_83101B58:
	// lwz r31,88(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r27,92(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// lbz r11,0(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 0);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x83101d74
	if (cr0.eq) goto loc_83101D74;
	// rlwinm. r11,r11,0,29,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r25,0
	r25.s64 = 0;
	// beq 0x83101b90
	if (cr0.eq) goto loc_83101B90;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lbz r4,7(r31)
	ctx.r4.u64 = REX_LOAD_U8(r31.u32 + 7);
	// bl 0x830f2bd0
	sub_830F2BD0(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x83163e78
	sub_83163E78(ctx, base);
	// b 0x83101c80
	goto loc_83101C80;
loc_83101B90:
	// lwz r25,204(r30)
	r25.u64 = REX_LOAD_U32(r30.u32 + 204);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x83101bb0
	if (cr6.eq) goto loc_83101BB0;
	// lwz r10,200(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 200);
	// rlwinm r11,r25,2,0,29
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lwz r29,-4(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + -4);
	// b 0x83101bb4
	goto loc_83101BB4;
loc_83101BB0:
	// li r29,0
	r29.s64 = 0;
loc_83101BB4:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x83101bcc
	if (cr6.eq) goto loc_83101BCC;
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r11,r11,0,4,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// stw r11,8(r29)
	REX_STORE_U32(r29.u32 + 8, r11.u32);
loc_83101BCC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x830f9850
	sub_830F9850(ctx, base);
	// mr. r28,r3
	r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// beq 0x83101bec
	if (cr0.eq) goto loc_83101BEC;
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r11,r11,0,4,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// stw r11,8(r28)
	REX_STORE_U32(r28.u32 + 8, r11.u32);
loc_83101BEC:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x83101c04
	if (cr6.eq) goto loc_83101C04;
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r11,r11,0,4,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// stw r11,8(r29)
	REX_STORE_U32(r29.u32 + 8, r11.u32);
loc_83101C04:
	// lwz r3,20(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 20);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83101c14
	if (cr6.eq) goto loc_83101C14;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_83101C14:
	// stw r29,20(r28)
	REX_STORE_U32(r28.u32 + 20, r29.u32);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x830f11b0
	sub_830F11B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// bl 0x830fbcf8
	sub_830FBCF8(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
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
	// bne cr6,0x83101c60
	if (!cr6.eq) goto loc_83101C60;
	// bl 0x83162508
	sub_83162508(ctx, base);
loc_83101C60:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x83101c70
	if (cr6.eq) goto loc_83101C70;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_83101C70:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x83101c80
	if (cr6.eq) goto loc_83101C80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_83101C80:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x83163898
	sub_83163898(ctx, base);
	// li r11,10
	r11.s64 = 10;
	// mr r9,r21
	ctx.r9.u64 = r21.u64;
	// stb r11,0(r26)
	REX_STORE_U8(r26.u32 + 0, r11.u8);
	// mr r8,r22
	ctx.r8.u64 = r22.u64;
	// mr r7,r23
	ctx.r7.u64 = r23.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// lbz r11,198(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 198);
	// clrlwi r11,r11,25
	r11.u64 = r11.u32 & 0x7F;
	// stb r11,198(r30)
	REX_STORE_U8(r30.u32 + 198, r11.u8);
	// lbz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 4);
	// lbz r11,1(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 1);
	// lbz r6,3(r31)
	ctx.r6.u64 = REX_LOAD_U8(r31.u32 + 3);
	// lbz r5,2(r31)
	ctx.r5.u64 = REX_LOAD_U8(r31.u32 + 2);
	// rotlwi r5,r5,8
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r5.u32, 8);
	// or r11,r5,r11
	r11.u64 = ctx.r5.u64 | r11.u64;
	// rotlwi r10,r10,8
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 8);
	// add r5,r11,r27
	ctx.r5.u64 = r11.u64 + r27.u64;
	// or r6,r10,r6
	ctx.r6.u64 = ctx.r10.u64 | ctx.r6.u64;
	// bl 0x830fda20
	sub_830FDA20(ctx, base);
	// lbz r11,6(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 6);
	// lbz r10,2(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 2);
	// li r29,1
	r29.s64 = 1;
	// lbz r9,5(r31)
	ctx.r9.u64 = REX_LOAD_U8(r31.u32 + 5);
	// rotlwi r11,r11,8
	r11.u64 = __builtin_rotateleft32(r11.u32, 8);
	// lbz r8,1(r31)
	ctx.r8.u64 = REX_LOAD_U8(r31.u32 + 1);
	// rotlwi r10,r10,8
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 8);
	// lbz r7,4(r31)
	ctx.r7.u64 = REX_LOAD_U8(r31.u32 + 4);
	// or r11,r11,r9
	r11.u64 = r11.u64 | ctx.r9.u64;
	// or r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 | ctx.r8.u64;
	// rotlwi r8,r7,8
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r7.u32, 8);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lbz r9,3(r31)
	ctx.r9.u64 = REX_LOAD_U8(r31.u32 + 3);
	// lbz r7,0(r31)
	ctx.r7.u64 = REX_LOAD_U8(r31.u32 + 0);
	// or r10,r8,r9
	ctx.r10.u64 = ctx.r8.u64 | ctx.r9.u64;
	// rlwinm. r9,r7,0,29,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// add r28,r11,r27
	r28.u64 = r11.u64 + r27.u64;
	// beq 0x83101d68
	if (cr0.eq) goto loc_83101D68;
	// li r11,0
	r11.s64 = 0;
	// stb r11,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r11.u8);
	// lbz r11,0(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 0);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x83101d48
	if (cr0.eq) goto loc_83101D48;
	// rlwinm. r11,r11,0,29,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83101d48
	if (cr0.eq) goto loc_83101D48;
	// lbz r4,7(r31)
	ctx.r4.u64 = REX_LOAD_U8(r31.u32 + 7);
	// b 0x83101d4c
	goto loc_83101D4C;
loc_83101D48:
	// li r4,-1
	ctx.r4.s64 = -1;
loc_83101D4C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x830f2bd0
	sub_830F2BD0(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x83163e78
	sub_83163E78(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x83164208
	sub_83164208(ctx, base);
	// b 0x83101d74
	goto loc_83101D74;
loc_83101D68:
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r30,200
	ctx.r3.s64 = r30.s64 + 200;
	// bl 0x83169bf8
	sub_83169BF8(ctx, base);
loc_83101D74:
	// lbz r11,0(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 0);
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83101de8
	if (cr0.eq) goto loc_83101DE8;
	// lbz r11,198(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 198);
	// mr r9,r21
	ctx.r9.u64 = r21.u64;
	// lbz r6,3(r31)
	ctx.r6.u64 = REX_LOAD_U8(r31.u32 + 3);
	// mr r8,r22
	ctx.r8.u64 = r22.u64;
	// ori r11,r11,128
	r11.u64 = r11.u64 | 128;
	// lbz r4,1(r31)
	ctx.r4.u64 = REX_LOAD_U8(r31.u32 + 1);
	// lbz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 4);
	// mr r7,r23
	ctx.r7.u64 = r23.u64;
	// lbz r5,2(r31)
	ctx.r5.u64 = REX_LOAD_U8(r31.u32 + 2);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// stb r11,198(r30)
	REX_STORE_U8(r30.u32 + 198, r11.u8);
	// rotlwi r10,r10,8
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 8);
	// lbz r25,5(r31)
	r25.u64 = REX_LOAD_U8(r31.u32 + 5);
	// rotlwi r5,r5,8
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r5.u32, 8);
	// or r11,r10,r6
	r11.u64 = ctx.r10.u64 | ctx.r6.u64;
	// lbz r6,6(r31)
	ctx.r6.u64 = REX_LOAD_U8(r31.u32 + 6);
	// or r10,r5,r4
	ctx.r10.u64 = ctx.r5.u64 | ctx.r4.u64;
	// rotlwi r6,r6,8
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r6.u32, 8);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// add r5,r11,r27
	ctx.r5.u64 = r11.u64 + r27.u64;
	// or r6,r6,r25
	ctx.r6.u64 = ctx.r6.u64 | r25.u64;
	// bl 0x830fda20
	sub_830FDA20(ctx, base);
	// lbz r11,198(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 198);
	// clrlwi r11,r11,25
	r11.u64 = r11.u32 & 0x7F;
	// stb r11,198(r30)
	REX_STORE_U8(r30.u32 + 198, r11.u8);
loc_83101DE8:
	// addic. r19,r19,-1
	xer.ca = r19.u32 > 0;
	r19.s64 = r19.s64 + -1;
	cr0.compare<int32_t>(r19.s32, 0, xer);
	// bgt 0x83101b00
	if (cr0.gt) goto loc_83101B00;
loc_83101DF0:
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83101e0c
	if (cr0.eq) goto loc_83101E0C;
loc_83101DF8:
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x83101ae4
	if (!cr0.eq) goto loc_83101AE4;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
loc_83101E04:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f44
	return;
loc_83101E0C:
	// lwz r11,16(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 16);
	// lwz r3,24(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 24);
	// b 0x83101e04
	goto loc_83101E04;
}

DEFINE_REX_FUNC(sub_83138990) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// sth r4,80(r1)
	REX_STORE_U16(ctx.r1.u32 + 80, ctx.r4.u16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// sth r5,82(r1)
	REX_STORE_U16(ctx.r1.u32 + 82, ctx.r5.u16);
	// addi r3,r3,68
	ctx.r3.s64 = ctx.r3.s64 + 68;
	// bl 0x83136928
	sub_83136928(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x831389c4
	if (cr0.eq) goto loc_831389C4;
	// lfs f1,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// b 0x831389cc
	goto loc_831389CC;
loc_831389C4:
	// lfs f1,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f1.f64 = double(temp.f32);
	// li r11,0
	r11.s64 = 0;
loc_831389CC:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x831389dc
	if (!cr0.eq) goto loc_831389DC;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
loc_831389DC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8313F5E8) {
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
	// bl 0x82a95b38
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	f29.f64 = ctx.f1.f64;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// fmr f28,f2
	f28.f64 = ctx.f2.f64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// fmr f27,f3
	f27.f64 = ctx.f3.f64;
	// fmr f24,f4
	f24.f64 = ctx.f4.f64;
	// fmr f26,f5
	f26.f64 = ctx.f5.f64;
	// fmr f25,f6
	f25.f64 = ctx.f6.f64;
	// fmr f2,f3
	ctx.f2.f64 = ctx.f3.f64;
	// fmr f1,f4
	ctx.f1.f64 = ctx.f4.f64;
	// bl 0x82a96a88
	sub_82A96A88(ctx, base);
	// frsp f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = double(float(ctx.f1.f64));
	// fmr f2,f26
	ctx.f2.f64 = f26.f64;
	// fmr f1,f25
	ctx.f1.f64 = f25.f64;
	// bl 0x82a96a88
	sub_82A96A88(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lfs f13,4(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// frsp f31,f1
	f31.f64 = double(float(ctx.f1.f64));
	// lfs f0,-20960(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -20960);
	f0.f64 = double(temp.f32);
	// fmadds f0,f12,f0,f13
	f0.f64 = double(float(std::fma(ctx.f12.f64, f0.f64, ctx.f13.f64)));
	// fdivs f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 / f0.f64));
	// bl 0x82a962b8
	sub_82A962B8(ctx, base);
	// fadds f0,f29,f27
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f29.f64 + f27.f64));
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fadds f0,f28,f24
	f0.f64 = double(float(f28.f64 + f24.f64));
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// frsp f13,f1
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r29,r31,8
	r29.s64 = r31.s64 + 8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lfs f0,26148(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26148);
	f0.f64 = double(temp.f32);
	// fmuls f27,f13,f0
	f27.f64 = double(float(ctx.f13.f64 * f0.f64));
	// bl 0x830b0048
	sub_830B0048(ctx, base);
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// fcmpu cr6,f30,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(f30.f64, f31.f64);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// ble cr6,0x8313f6ac
	if (!cr6.gt) goto loc_8313F6AC;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lfs f0,-32468(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -32468);
	f0.f64 = double(temp.f32);
	// fadds f31,f31,f0
	f31.f64 = double(float(f31.f64 + f0.f64));
loc_8313F6AC:
	// fsubs f0,f31,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f31.f64 - f30.f64));
	// fdivs f13,f0,f27
	ctx.f13.f64 = double(float(f0.f64 / f27.f64));
	// fctiwz f13,f13
	ctx.f13.s64 = rex::ppc::fctiwz(ctx.f13.f64);
	// stfd f13,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r30,84(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// extsw r11,r11
	r11.s64 = r11.s32;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fdivs f27,f0,f13
	f27.f64 = double(float(f0.f64 / ctx.f13.f64));
	// fadds f31,f27,f30
	f31.f64 = double(float(f27.f64 + f30.f64));
	// ble cr6,0x8313f740
	if (!cr6.gt) goto loc_8313F740;
loc_8313F6E8:
	// fmr f30,f31
	ctx.fpscr.disableFlushMode();
	f30.f64 = f31.f64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a95948
	sub_82A95948(ctx, base);
	// frsp f24,f1
	ctx.fpscr.disableFlushMode();
	f24.f64 = double(float(ctx.f1.f64));
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a95a28
	sub_82A95A28(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// lfs f13,4(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f12,f13,f24,f28
	ctx.f12.f64 = double(float(std::fma(ctx.f13.f64, f24.f64, f28.f64)));
	// stfs f12,84(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fmadds f0,f13,f0,f29
	f0.f64 = double(float(std::fma(ctx.f13.f64, f0.f64, f29.f64)));
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// bl 0x830b0048
	sub_830B0048(ctx, base);
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// fadds f31,f27,f31
	ctx.fpscr.disableFlushMode();
	f31.f64 = double(float(f27.f64 + f31.f64));
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// bne 0x8313f6e8
	if (!cr0.eq) goto loc_8313F6E8;
loc_8313F740:
	// fadds f0,f29,f26
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f29.f64 + f26.f64));
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fadds f0,f28,f25
	f0.f64 = double(float(f28.f64 + f25.f64));
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-40
	r12.s64 = ctx.r1.s64 + -40;
	// bl 0x82a95b84
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_83157C08) {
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
	// lwz r3,76(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
	// lwz r3,64(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 64);
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
	// addi r3,r31,48
	ctx.r3.s64 = r31.s64 + 48;
	// bl 0x83150100
	sub_83150100(ctx, base);
	// lwz r3,36(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 36);
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
	// addi r3,r31,20
	ctx.r3.s64 = r31.s64 + 20;
	// bl 0x83150100
	sub_83150100(ctx, base);
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// bl 0x83150100
	sub_83150100(ctx, base);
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

DEFINE_REX_FUNC(sub_8315B5B0) {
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
	// lwz r11,64(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 64);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,2844(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 2844);
	// rlwinm r3,r11,30,31,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8315E070) {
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8315e0c4
	if (cr6.eq) goto loc_8315E0C4;
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,16(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// and r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 & r11.u64;
	// bl 0x8315c008
	sub_8315C008(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x8315e0c4
	if (cr0.lt) goto loc_8315E0C4;
	// addi r11,r3,1
	r11.s64 = ctx.r3.s64 + 1;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mulli r11,r11,12
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(12));
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// b 0x8315e0c8
	goto loc_8315E0C8;
loc_8315E0C4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8315E0C8:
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

DEFINE_REX_FUNC(sub_83163798) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lbz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// bne cr6,0x831637ac
	if (!cr6.eq) goto loc_831637AC;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// b 0x8316c460
	sub_8316C460(ctx, base);
	return;
loc_831637AC:
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, xer);
	// bne cr6,0x83163800
	if (!cr6.eq) goto loc_83163800;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83163800
	if (cr6.eq) goto loc_83163800;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lis r9,4096
	ctx.r9.s64 = 268435456;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwinm r8,r10,0,1,3
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x70000000;
	// stw r10,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r10.u32);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// rlwimi r10,r9,28,1,3
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0x70000000) | (ctx.r10.u64 & 0xFFFFFFFF8FFFFFFF);
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r10,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r10.u32);
	// lwz r11,0(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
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
loc_83163800:
	// cmplwi cr6,r10,9
	cr6.compare<uint32_t>(ctx.r10.u32, 9, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lis r10,4096
	ctx.r10.s64 = 268435456;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rlwinm r9,r11,0,1,3
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x70000000;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// rlwimi r11,r9,28,1,3
	r11.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0x70000000) | (r11.u64 & 0xFFFFFFFF8FFFFFFF);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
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

DEFINE_REX_FUNC(sub_8316D208) {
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
	// bl 0x8316d168
	sub_8316D168(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,2648
	r11.s64 = r11.s64 + 2648;
	// addi r10,r10,2488
	ctx.r10.s64 = ctx.r10.s64 + 2488;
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

DEFINE_REX_FUNC(sub_83173DA8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	PPCRegister f0{};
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
	// li r4,17
	ctx.r4.s64 = 17;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x83163380
	sub_83163380(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x83173de8
	if (!cr0.eq) goto loc_83173DE8;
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
	// b 0x83173e20
	goto loc_83173E20;
loc_83173DE8:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r3,r11,-16
	ctx.r3.s64 = r11.s64 + -16;
	// bne cr6,0x83173dfc
	if (!cr6.eq) goto loc_83173DFC;
	// li r3,0
	ctx.r3.s64 = 0;
loc_83173DFC:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 24);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lfd f0,4056(r11)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(r11.u32 + 4056);
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// stfd f0,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, f0.u64);
	// stfd f0,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, f0.u64);
	// stfd f0,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, f0.u64);
	// bl 0x83172b40
	sub_83172B40(ctx, base);
loc_83173E20:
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

DEFINE_REX_FUNC(sub_8317BBF0) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90efc
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r27,0
	r27.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// stw r27,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r27.u32);
	// mr r26,r27
	r26.u64 = r27.u64;
	// bl 0x83163380
	sub_83163380(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8317bc38
	if (!cr0.eq) goto loc_8317BC38;
	// lis r11,-32235
	r11.s64 = -2112552960;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r11,5488
	ctx.r4.s64 = r11.s64 + 5488;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x831633d8
	sub_831633D8(ctx, base);
	// b 0x8317c0ec
	goto loc_8317C0EC;
loc_8317BC38:
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r22,r11,-16
	r22.s64 = r11.s64 + -16;
	// bne cr6,0x8317bc4c
	if (!cr6.eq) goto loc_8317BC4C;
	// mr r22,r27
	r22.u64 = r27.u64;
loc_8317BC4C:
	// lwz r11,24(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 24);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// lwz r3,672(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 672);
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8317bc9c
	if (cr0.eq) goto loc_8317BC9C;
	// lwz r11,24(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 24);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// stw r27,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r27.u32);
	// stw r27,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r27.u32);
	// stw r27,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r27.u32);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// stw r10,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// lwz r11,12(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// b 0x8317bca0
	goto loc_8317BCA0;
loc_8317BC9C:
	// mr r25,r27
	r25.u64 = r27.u64;
loc_8317BCA0:
	// lwz r11,28(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 28);
	// mr r21,r27
	r21.u64 = r27.u64;
	// stw r27,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r27.u32);
	// mr r24,r27
	r24.u64 = r27.u64;
	// stw r27,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r27.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// stw r27,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r27.u32);
	// bne cr6,0x8317bce4
	if (!cr6.eq) goto loc_8317BCE4;
	// lwz r31,4(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83163898
	sub_83163898(ctx, base);
	// stb r27,0(r31)
	REX_STORE_U8(r31.u32 + 0, r27.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x8317c0ec
	if (cr6.eq) goto loc_8317C0EC;
	// b 0x8317c0dc
	goto loc_8317C0DC;
loc_8317BCE4:
	// lwz r11,24(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 24);
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// lwz r23,200(r11)
	r23.u64 = REX_LOAD_U32(r11.u32 + 200);
	// lwz r11,12(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 12);
	// stw r23,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r23.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,12(r23)
	REX_STORE_U32(r23.u32 + 12, r11.u32);
	// lwz r11,28(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 28);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// blt cr6,0x8317be40
	if (cr6.lt) goto loc_8317BE40;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r31,24(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 24);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x831636a0
	sub_831636A0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x83164858
	sub_83164858(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x8317bde4
	if (cr0.eq) goto loc_8317BDE4;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// bne cr6,0x8317bde4
	if (!cr6.eq) goto loc_8317BDE4;
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// mr r28,r27
	r28.u64 = r27.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x8317be40
	if (!cr6.gt) goto loc_8317BE40;
	// mr r30,r27
	r30.u64 = r27.u64;
loc_8317BD5C:
	// lwz r11,52(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 52);
	// lwzx r4,r11,r30
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8317bd8c
	if (cr6.eq) goto loc_8317BD8C;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r5,24(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 24);
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// ori r26,r26,1
	r26.u64 = r26.u64 | 1;
	// bl 0x83164c50
	sub_83164C50(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// b 0x8317bd90
	goto loc_8317BD90;
loc_8317BD8C:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
loc_8317BD90:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x83178da8
	sub_83178DA8(ctx, base);
	// clrlwi. r11,r26,31
	r11.u64 = r26.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8317bdcc
	if (cr0.eq) goto loc_8317BDCC;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r26,r26,0,0,30
	r26.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0xFFFFFFFE;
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
	// bne cr6,0x8317bdcc
	if (!cr6.eq) goto loc_8317BDCC;
	// bl 0x83162508
	sub_83162508(ctx, base);
loc_8317BDCC:
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(r28.s32, r11.s32, xer);
	// blt cr6,0x8317bd5c
	if (cr6.lt) goto loc_8317BD5C;
	// b 0x8317be40
	goto loc_8317BE40;
loc_8317BDE4:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r31,24(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 24);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x831636a0
	sub_831636A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,-1
	ctx.r6.s64 = -1;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x83164c50
	sub_83164C50(ctx, base);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x83178da8
	sub_83178DA8(ctx, base);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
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
	// bne cr6,0x8317be40
	if (!cr6.eq) goto loc_8317BE40;
	// bl 0x83162508
	sub_83162508(ctx, base);
loc_8317BE40:
	// lwz r11,4(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 4);
	// mr r31,r27
	r31.u64 = r27.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x8317be74
	if (!cr6.gt) goto loc_8317BE74;
	// stw r27,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r27.u32);
loc_8317BE54:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83136140
	sub_83136140(ctx, base);
	// lwz r11,4(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 4);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, xer);
	// blt cr6,0x8317be54
	if (cr6.lt) goto loc_8317BE54;
	// lwz r21,96(r1)
	r21.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
loc_8317BE74:
	// lwz r11,28(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 28);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// blt cr6,0x8317bf60
	if (cr6.lt) goto loc_8317BF60;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r31,24(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 24);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x831636a0
	sub_831636A0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x83164858
	sub_83164858(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x8317bf14
	if (cr0.eq) goto loc_8317BF14;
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
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// bne cr6,0x8317bf14
	if (!cr6.eq) goto loc_8317BF14;
	// lwz r11,56(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 56);
	// mr r28,r27
	r28.u64 = r27.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x8317bf60
	if (!cr6.gt) goto loc_8317BF60;
	// mr r31,r27
	r31.u64 = r27.u64;
loc_8317BED0:
	// lwz r11,4(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 4);
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(r28.s32, r11.s32, xer);
	// bge cr6,0x8317bf60
	if (!cr6.lt) goto loc_8317BF60;
	// lwz r11,52(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 52);
	// lwzx r3,r11,r31
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + r31.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8317befc
	if (cr6.eq) goto loc_8317BEFC;
	// lwz r4,24(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 24);
	// bl 0x831651c0
	sub_831651C0(ctx, base);
	// fctiwz f0,f1
	ctx.fpscr.disableFlushMode();
	f0.s64 = rex::ppc::fctiwz(ctx.f1.f64);
	// stfiwx f0,r31,r21
	REX_STORE_U32(r31.u32 + r21.u32, f0.u32);
loc_8317BEFC:
	// lwz r11,56(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 56);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(r28.s32, r11.s32, xer);
	// blt cr6,0x8317bed0
	if (cr6.lt) goto loc_8317BED0;
	// b 0x8317bf60
	goto loc_8317BF60;
loc_8317BF14:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r31,24(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 24);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x831636a0
	sub_831636A0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x831651c0
	sub_831651C0(ctx, base);
	// lwz r10,4(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 4);
	// fctiwz f0,f1
	ctx.fpscr.disableFlushMode();
	f0.s64 = rex::ppc::fctiwz(ctx.f1.f64);
	// stfd f0,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, f0.u64);
	// lwz r24,92(r1)
	r24.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// mr r11,r27
	r11.u64 = r27.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x8317bf60
	if (!cr6.gt) goto loc_8317BF60;
	// addi r10,r21,-4
	ctx.r10.s64 = r21.s64 + -4;
loc_8317BF4C:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stwu r24,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, r24.u32);
	ctx.r10.u32 = ea;
	// lwz r9,4(r25)
	ctx.r9.u64 = REX_LOAD_U32(r25.u32 + 4);
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x8317bf4c
	if (cr6.lt) goto loc_8317BF4C;
loc_8317BF60:
	// lwz r3,24(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 24);
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r10,120(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
	// addi r5,r10,24
	ctx.r5.s64 = ctx.r10.s64 + 24;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// lwz r4,696(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 696);
	// bl 0x830fb9d8
	sub_830FB9D8(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x8317c0bc
	if (cr0.eq) goto loc_8317C0BC;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83179020
	sub_83179020(ctx, base);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// lwz r8,48(r22)
	ctx.r8.u64 = REX_LOAD_U32(r22.u32 + 48);
	// addi r4,r31,16
	ctx.r4.s64 = r31.s64 + 16;
	// lwz r7,24(r29)
	ctx.r7.u64 = REX_LOAD_U32(r29.u32 + 24);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8317ba50
	sub_8317BA50(ctx, base);
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8317bfe0
	if (cr6.eq) goto loc_8317BFE0;
	// lwz r10,52(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 52);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// stw r10,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// bl 0x8317bb30
	sub_8317BB30(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8317bba0
	sub_8317BBA0(ctx, base);
loc_8317BFE0:
	// rlwinm. r11,r24,0,29,29
	r11.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8317c038
	if (cr0.eq) goto loc_8317C038;
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// li r28,1
	r28.s64 = 1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// ble cr6,0x8317c038
	if (!cr6.gt) goto loc_8317C038;
	// li r30,4
	r30.s64 = 4;
loc_8317BFFC:
	// lwz r11,52(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 52);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// lwz r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r4,-4(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + -4);
	// bl 0x8317a360
	sub_8317A360(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8317c034
	if (cr0.eq) goto loc_8317C034;
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(r28.s32, r11.s32, xer);
	// blt cr6,0x8317bffc
	if (cr6.lt) goto loc_8317BFFC;
	// b 0x8317c038
	goto loc_8317C038;
loc_8317C034:
	// li r27,1
	r27.s64 = 1;
loc_8317C038:
	// clrlwi. r11,r27,24
	r11.u64 = r27.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8317c050
	if (cr0.eq) goto loc_8317C050;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 4);
	// bl 0x830e7610
	sub_830E7610(ctx, base);
	// b 0x8317c09c
	goto loc_8317C09C;
loc_8317C050:
	// rlwinm. r11,r24,0,28,28
	r11.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8317c074
	if (cr0.eq) goto loc_8317C074;
	// lwz r11,24(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 24);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// lwz r4,672(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 672);
	// bl 0x831782f0
	sub_831782F0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// b 0x8317c094
	goto loc_8317C094;
loc_8317C074:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x83179020
	sub_83179020(ctx, base);
	// addi r4,r31,52
	ctx.r4.s64 = r31.s64 + 52;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x830f1c98
	sub_830F1C98(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
loc_8317C094:
	// lwz r3,4(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 4);
	// bl 0x83164ae0
	sub_83164AE0(ctx, base);
loc_8317C09C:
	// lwz r30,128(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
	// lwz r4,132(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8317a4c0
	sub_8317A4C0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_8317C0BC:
	// lwz r11,12(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 12);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,12(r23)
	REX_STORE_U32(r23.u32 + 12, r11.u32);
	// bne 0x8317c0d4
	if (!cr0.eq) goto loc_8317C0D4;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x83162508
	sub_83162508(ctx, base);
loc_8317C0D4:
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_8317C0DC:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x830f2448
	sub_830F2448(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_8317C0EC:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_831B2FB0) {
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
	// bl 0x831b2ba0
	sub_831B2BA0(ctx, base);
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
	// bl 0x831b2b40
	sub_831B2B40(ctx, base);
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

DEFINE_REX_FUNC(sub_831B6C48) {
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
	// addi r31,r1,-144
	r31.s64 = ctx.r1.s64 + -144;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-31964
	r27.s64 = -2094792704;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// lwz r3,-9504(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + -9504);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x831b6cf8
	if (cr6.eq) goto loc_831B6CF8;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x831b6530
	sub_831B6530(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x831b6cf8
	if (cr6.eq) goto loc_831B6CF8;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// blt cr6,0x831b6cf8
	if (cr6.lt) goto loc_831B6CF8;
	// bl 0x831bc650
	sub_831BC650(ctx, base);
	// lis r11,-31959
	r11.s64 = -2094465024;
	// addi r11,r11,18464
	r11.s64 = r11.s64 + 18464;
	// addi r3,r11,4864
	ctx.r3.s64 = r11.s64 + 4864;
	// bl 0x831bc6b0
	sub_831BC6B0(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// ble cr6,0x831b6cd8
	if (!cr6.gt) goto loc_831B6CD8;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// blt cr6,0x831b6cdc
	if (cr6.lt) goto loc_831B6CDC;
loc_831B6CD8:
	// fmr f31,f0
	ctx.fpscr.disableFlushMode();
	f31.f64 = f0.f64;
loc_831B6CDC:
	// lwz r5,16(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 16);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// lwz r3,740(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 740);
	// bl 0x831c8900
	sub_831C8900(ctx, base);
	// bl 0x831bc660
	sub_831BC660(ctx, base);
loc_831B6CF8:
	// lwz r3,-9504(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + -9504);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,32(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r31,144
	ctx.r1.s64 = r31.s64 + 144;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_831C9FC0) {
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
	// addi r11,r3,20
	r11.s64 = ctx.r3.s64 + 20;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// beq cr6,0x831c9fe8
	if (cr6.eq) goto loc_831C9FE8;
	// bl 0x831c8f38
	sub_831C8F38(ctx, base);
loc_831C9FE8:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r10,r31,52
	ctx.r10.s64 = r31.s64 + 52;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x831ca008
	if (cr6.eq) goto loc_831CA008;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x831ca008
	if (cr6.eq) goto loc_831CA008;
	// addi r3,r11,-16
	ctx.r3.s64 = r11.s64 + -16;
	// bl 0x831c8f38
	sub_831C8F38(ctx, base);
loc_831CA008:
	// li r11,0
	r11.s64 = 0;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r11,16(r31)
	REX_STORE_U32(r31.u32 + 16, r11.u32);
	// stw r10,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r10.u32);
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

DEFINE_REX_FUNC(sub_831D28D4) {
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
	// lwz r11,80(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// addi r3,r11,364
	ctx.r3.s64 = ctx.r11.s64 + 364;
	// bl 0x831d3a80
	sub_831D3A80(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831D41B0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// clrlwi r11,r5,31
	r11.u64 = ctx.r5.u32 & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x831d41fc
	if (cr6.eq) goto loc_831D41FC;
	// lwz r9,4(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x831d41fc
	if (!cr6.gt) goto loc_831D41FC;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
loc_831D41D0:
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 4);
	// clrlwi r7,r8,31
	ctx.r7.u64 = ctx.r8.u32 & 0x1;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x831d41fc
	if (cr6.eq) goto loc_831D41FC;
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r8,r4
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r4.u32, xer);
	// beq cr6,0x831d4204
	if (cr6.eq) goto loc_831D4204;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// blt cr6,0x831d41d0
	if (cr6.lt) goto loc_831D41D0;
loc_831D41FC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_831D4204:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831DA340) {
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
	// stwu r1,-640(r1)
	ea = -640 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addis r28,r31,1
	r28.s64 = r31.s64 + 65536;
	// addi r28,r28,-12608
	r28.s64 = r28.s64 + -12608;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x831da474
	if (!cr6.eq) goto loc_831DA474;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x831d8b40
	sub_831D8B40(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// beq 0x831da474
	if (cr0.eq) goto loc_831DA474;
	// addis r3,r31,1
	ctx.r3.s64 = r31.s64 + 65536;
	// li r5,404
	ctx.r5.s64 = 404;
	// addi r3,r3,-13140
	ctx.r3.s64 = ctx.r3.s64 + -13140;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lis r11,0
	r11.s64 = 0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,52800
	r11.u64 = r11.u64 | 52800;
	// ori r10,r10,52860
	ctx.r10.u64 = ctx.r10.u64 | 52860;
	// li r9,0
	ctx.r9.s64 = 0;
	// lis r7,-31964
	ctx.r7.s64 = -2094792704;
	// addi r8,r31,268
	ctx.r8.s64 = r31.s64 + 268;
	// stwx r30,r31,r11
	REX_STORE_U32(r31.u32 + r11.u32, r30.u32);
	// addi r30,r7,-9376
	r30.s64 = ctx.r7.s64 + -9376;
	// stwx r9,r31,r10
	REX_STORE_U32(r31.u32 + ctx.r10.u32, ctx.r9.u32);
	// addi r6,r31,12
	ctx.r6.s64 = r31.s64 + 12;
	// addi r7,r30,464
	ctx.r7.s64 = r30.s64 + 464;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,512
	ctx.r4.s64 = 512;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x826f1bd8
	sub_826F1BD8(ctx, base);
	// addi r5,r30,468
	ctx.r5.s64 = r30.s64 + 468;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// li r4,512
	ctx.r4.s64 = 512;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x826e0870
	sub_826E0870(ctx, base);
	// addi r5,r30,476
	ctx.r5.s64 = r30.s64 + 476;
	// addi r6,r29,320
	ctx.r6.s64 = r29.s64 + 320;
	// li r4,512
	ctx.r4.s64 = 512;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x826e0870
	sub_826E0870(ctx, base);
	// addi r5,r30,484
	ctx.r5.s64 = r30.s64 + 484;
	// addi r6,r29,256
	ctx.r6.s64 = r29.s64 + 256;
	// li r4,512
	ctx.r4.s64 = 512;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x826e0870
	sub_826E0870(ctx, base);
	// addi r5,r30,492
	ctx.r5.s64 = r30.s64 + 492;
	// addi r6,r31,460
	ctx.r6.s64 = r31.s64 + 460;
	// li r4,512
	ctx.r4.s64 = 512;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x826e0870
	sub_826E0870(ctx, base);
	// addi r5,r30,500
	ctx.r5.s64 = r30.s64 + 500;
	// addi r6,r29,336
	ctx.r6.s64 = r29.s64 + 336;
	// li r4,512
	ctx.r4.s64 = 512;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x826e0870
	sub_826E0870(ctx, base);
	// lis r11,0
	r11.s64 = 0;
	// addi r5,r30,508
	ctx.r5.s64 = r30.s64 + 508;
	// ori r11,r11,52788
	r11.u64 = r11.u64 | 52788;
	// li r4,512
	ctx.r4.s64 = 512;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwzx r6,r31,r11
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + r11.u32);
	// bl 0x826e07a8
	sub_826E07A8(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x826e03e0
	sub_826E03E0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x831da474
	if (cr0.lt) goto loc_831DA474;
	// li r11,7
	r11.s64 = 7;
	// stw r11,0(r28)
	REX_STORE_U32(r28.u32 + 0, r11.u32);
loc_831DA474:
	// addi r1,r1,640
	ctx.r1.s64 = ctx.r1.s64 + 640;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(__restvmx_104) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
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

DEFINE_REX_FUNC(sub_831E80E8) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,48
	ctx.r3.s64 = 48;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r11,r3
	r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r30,0
	r30.s64 = 0;
	// beq 0x831e8114
	if (cr0.eq) goto loc_831E8114;
	// stw r30,0(r11)
	REX_STORE_U32(r11.u32 + 0, r30.u32);
loc_831E8114:
	// addic. r10,r11,4
	xer.ca = r11.u32 > 4294967291;
	ctx.r10.s64 = r11.s64 + 4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x831e8120
	if (cr0.eq) goto loc_831E8120;
	// stw r30,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r30.u32);
loc_831E8120:
	// addic. r10,r11,8
	xer.ca = r11.u32 > 4294967287;
	ctx.r10.s64 = r11.s64 + 8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x831e812c
	if (cr0.eq) goto loc_831E812C;
	// stw r30,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r30.u32);
loc_831E812C:
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// stb r30,45(r11)
	REX_STORE_U8(r11.u32 + 45, r30.u8);
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r31,r10,-29864
	r31.s64 = ctx.r10.s64 + -29864;
	// stb r9,44(r11)
	REX_STORE_U8(r11.u32 + 44, ctx.r9.u8);
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// stb r9,45(r11)
	REX_STORE_U8(r11.u32 + 45, ctx.r9.u8);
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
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
	// stw r30,40(r31)
	REX_STORE_U32(r31.u32 + 40, r30.u32);
	// lis r10,-31969
	ctx.r10.s64 = -2095120384;
	// mr r11,r30
	r11.u64 = r30.u64;
	// addi r3,r10,-2056
	ctx.r3.s64 = ctx.r10.s64 + -2056;
	// bl 0x82a91380
	sub_82A91380(ctx, base);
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

DEFINE_REX_FUNC(sub_831EF378) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,18448
	ctx.r3.s64 = r11.s64 + 18448;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831F0140) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32238
	r11.s64 = -2112749568;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// addi r11,r11,-13944
	r11.s64 = r11.s64 + -13944;
	// stw r11,-24664(r10)
	REX_STORE_U32(ctx.r10.u32 + -24664, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831F08D0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31958
	r11.s64 = -2094399488;
	// addi r10,r11,-26524
	ctx.r10.s64 = r11.s64 + -26524;
	// lwz r3,4(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x831c8f38
	sub_831C8F38(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831FB5E0) {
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
	// clrldi r11,r4,32
	r11.u64 = ctx.r4.u64 & 0xFFFFFFFF;
	// lwz r10,132(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 132);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mulli r9,r11,1000
	ctx.r9.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(1000));
	// divdu r8,r9,r10
	ctx.r8.u64 = ctx.r10.u64 ? ctx.r9.u64 / ctx.r10.u64 : 0;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// rotlwi r28,r8,0
	r28.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// bl 0x831f64a8
	sub_831F64A8(ctx, base);
	// lwz r11,136(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 136);
	// subf r10,r3,r28
	ctx.r10.u64 = r28.u64 - ctx.r3.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// add r7,r11,r29
	ctx.r7.u64 = r11.u64 + r29.u64;
	// stw r7,136(r31)
	REX_STORE_U32(r31.u32 + 136, ctx.r7.u32);
	// lwz r6,136(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 136);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// ble cr6,0x831fb664
	if (!cr6.gt) goto loc_831FB664;
loc_831FB630:
	// bl 0x831f64a8
	sub_831F64A8(ctx, base);
	// lwz r11,136(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 136);
	// subf r10,r30,r3
	ctx.r10.u64 = ctx.r3.u64 - r30.u64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, xer);
	// blt cr6,0x831fb630
	if (cr6.lt) goto loc_831FB630;
	// lwz r10,136(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 136);
	// subf r11,r3,r30
	r11.u64 = r30.u64 - ctx.r3.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r11,136(r31)
	REX_STORE_U32(r31.u32 + 136, r11.u32);
	// lwz r10,136(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 136);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt cr6,0x831fb630
	if (cr6.gt) goto loc_831FB630;
loc_831FB664:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

