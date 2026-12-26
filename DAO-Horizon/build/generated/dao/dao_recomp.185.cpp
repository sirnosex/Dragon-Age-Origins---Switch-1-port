#include "dao_funcs.185.h"

DEFINE_REX_FUNC(sub_82233988) {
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
	// bl 0x822332d0
	sub_822332D0(ctx, base);
	// addi r11,r30,60
	r11.s64 = r30.s64 + 60;
	// addi r10,r31,60
	ctx.r10.s64 = r31.s64 + 60;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
loc_822339B4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// stbx r9,r10,r11
	REX_STORE_U8(ctx.r10.u32 + r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// bne 0x822339b4
	if (!cr0.eq) goto loc_822339B4;
	// lwz r11,92(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 92);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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
	// lbz r11,108(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 108);
	// stb r11,108(r31)
	REX_STORE_U8(r31.u32 + 108, r11.u8);
	// lbz r11,109(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 109);
	// stb r11,109(r31)
	REX_STORE_U8(r31.u32 + 109, r11.u8);
	// lhz r11,110(r30)
	r11.u64 = REX_LOAD_U16(r30.u32 + 110);
	// sth r11,110(r31)
	REX_STORE_U16(r31.u32 + 110, r11.u16);
	// lbz r11,112(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 112);
	// stb r11,112(r31)
	REX_STORE_U8(r31.u32 + 112, r11.u8);
	// lbz r11,113(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 113);
	// stb r11,113(r31)
	REX_STORE_U8(r31.u32 + 113, r11.u8);
	// lbz r11,114(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 114);
	// stb r11,114(r31)
	REX_STORE_U8(r31.u32 + 114, r11.u8);
	// lbz r11,116(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 116);
	// stb r11,116(r31)
	REX_STORE_U8(r31.u32 + 116, r11.u8);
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

DEFINE_REX_FUNC(sub_8223D818) {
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
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8223d898
	if (cr6.eq) goto loc_8223D898;
	// lwz r29,4(r3)
	r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r28,0(r4)
	r28.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// b 0x8223d890
	goto loc_8223D890;
loc_8223D844:
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(r11.u32, r28.u32, xer);
	// bne cr6,0x8223d88c
	if (!cr6.eq) goto loc_8223D88C;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r30,0(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// beq cr6,0x8223d884
	if (cr6.eq) goto loc_8223D884;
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
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
loc_8223D884:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// b 0x8223d890
	goto loc_8223D890;
loc_8223D88C:
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
loc_8223D890:
	// cmplw cr6,r3,r29
	cr6.compare<uint32_t>(ctx.r3.u32, r29.u32, xer);
	// bne cr6,0x8223d844
	if (!cr6.eq) goto loc_8223D844;
loc_8223D898:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8224DD50) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// b 0x8224da48
	sub_8224DA48(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8224E070) {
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
	// stw r4,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8224ec28
	sub_8224EC28(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8224e0ac
	if (cr0.eq) goto loc_8224E0AC;
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8224e010
	sub_8224E010(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x8224e0b4
	goto loc_8224E0B4;
loc_8224E0AC:
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r11,1604
	ctx.r3.s64 = r11.s64 + 1604;
loc_8224E0B4:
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

DEFINE_REX_FUNC(sub_82251838) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	uint32_t ea{};
	// li r11,37
	r11.s64 = 37;
	// rlwinm. r10,r6,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stb r11,0(r4)
	REX_STORE_U8(ctx.r4.u32 + 0, r11.u8);
	// addi r11,r4,1
	r11.s64 = ctx.r4.s64 + 1;
	// beq 0x82251858
	if (cr0.eq) goto loc_82251858;
	// li r10,43
	ctx.r10.s64 = 43;
	// stb r10,0(r11)
	REX_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
loc_82251858:
	// rlwinm. r10,r6,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8225186c
	if (cr0.eq) goto loc_8225186C;
	// li r10,35
	ctx.r10.s64 = 35;
	// stb r10,0(r11)
	REX_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
loc_8225186C:
	// li r10,46
	ctx.r10.s64 = 46;
	// li r9,42
	ctx.r9.s64 = 42;
	// stb r10,0(r11)
	REX_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// extsb. r10,r5
	ctx.r10.s64 = ctx.r5.s8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stbu r9,1(r11)
	ea = 1 + r11.u32;
	REX_STORE_U8(ea, ctx.r9.u8);
	r11.u32 = ea;
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// beq 0x82251890
	if (cr0.eq) goto loc_82251890;
	// stb r5,0(r10)
	REX_STORE_U8(ctx.r10.u32 + 0, ctx.r5.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_82251890:
	// rlwinm r11,r6,0,18,19
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x3000;
	// cmpwi cr6,r11,8192
	cr6.compare<int32_t>(r11.s32, 8192, xer);
	// bne cr6,0x822518a4
	if (!cr6.eq) goto loc_822518A4;
	// li r11,102
	r11.s64 = 102;
	// b 0x822518c4
	goto loc_822518C4;
loc_822518A4:
	// cmpwi cr6,r11,12288
	cr6.compare<int32_t>(r11.s32, 12288, xer);
	// bne cr6,0x822518b4
	if (!cr6.eq) goto loc_822518B4;
	// li r11,97
	r11.s64 = 97;
	// b 0x822518c4
	goto loc_822518C4;
loc_822518B4:
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(r11.s32, 4096, xer);
	// li r11,101
	r11.s64 = 101;
	// beq cr6,0x822518c4
	if (cr6.eq) goto loc_822518C4;
	// li r11,103
	r11.s64 = 103;
loc_822518C4:
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,0(r10)
	REX_STORE_U8(ctx.r10.u32 + 0, r11.u8);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// stb r9,1(r10)
	REX_STORE_U8(ctx.r10.u32 + 1, ctx.r9.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8225A8D0) {
	REX_FUNC_PROLOGUE();
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// stfs f0,0(r4)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lfs f0,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// stfs f0,4(r4)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// lfs f0,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,8(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// stfs f0,8(r4)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// lfs f0,12(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 12);
	f0.f64 = double(temp.f32);
	// lfs f13,12(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,12(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// stfs f0,12(r4)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 12, temp.u32);
	// lfs f0,16(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 16);
	f0.f64 = double(temp.f32);
	// lfs f13,16(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,16(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// stfs f0,16(r4)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 16, temp.u32);
	// lfs f0,20(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 20);
	f0.f64 = double(temp.f32);
	// lfs f13,20(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,20(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// stfs f0,20(r4)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 20, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8225E7F0) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r10,12(r4)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r4.u32 + 12);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// lhz r11,14(r4)
	r11.u64 = REX_LOAD_U16(ctx.r4.u32 + 14);
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// lwz r9,4(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// mullw r11,r11,r10
	r11.s64 = int64_t(r11.s32) * int64_t(ctx.r10.s32);
	// lwz r10,0(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// mullw r23,r11,r9
	r23.s64 = int64_t(r11.s32) * int64_t(ctx.r9.s32);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// subf r22,r10,r9
	r22.u64 = ctx.r9.u64 - ctx.r10.u64;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r26,r3
	r26.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// beq 0x8225e9f4
	if (cr0.eq) goto loc_8225E9F4;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r31,0
	r31.s64 = 0;
	// li r29,0
	r29.s64 = 0;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
loc_8225E844:
	// lbzx r11,r29,r24
	r11.u64 = REX_LOAD_U8(r29.u32 + r24.u32);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmplwi cr6,r11,128
	cr6.compare<uint32_t>(r11.u32, 128, xer);
	// bge cr6,0x8225e8fc
	if (!cr6.lt) goto loc_8225E8FC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// clrlwi r27,r11,24
	r27.u64 = r11.u32 & 0xFF;
	// mullw r11,r27,r10
	r11.s64 = int64_t(r27.s32) * int64_t(ctx.r10.s32);
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// cmplw cr6,r11,r23
	cr6.compare<uint32_t>(r11.u32, r23.u32, xer);
	// bgt cr6,0x8225e9e4
	if (cr6.gt) goto loc_8225E9E4;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// bne cr6,0x8225e8a0
	if (!cr6.eq) goto loc_8225E8A0;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// add r4,r29,r24
	ctx.r4.u64 = r29.u64 + r24.u64;
	// add r3,r31,r26
	ctx.r3.u64 = r31.u64 + r26.u64;
	// mullw r5,r27,r11
	ctx.r5.s64 = int64_t(r27.s32) * int64_t(r11.s32);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mullw r11,r27,r11
	r11.s64 = int64_t(r27.s32) * int64_t(r11.s32);
	// add r31,r11,r31
	r31.u64 = r11.u64 + r31.u64;
	// add r29,r11,r29
	r29.u64 = r11.u64 + r29.u64;
	// b 0x8225e9cc
	goto loc_8225E9CC;
loc_8225E8A0:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x8225e9cc
	if (cr6.eq) goto loc_8225E9CC;
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r28,0
	r28.s64 = 0;
loc_8225E8B0:
	// add r4,r29,r24
	ctx.r4.u64 = r29.u64 + r24.u64;
	// add r3,r31,r26
	ctx.r3.u64 = r31.u64 + r26.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// li r4,255
	ctx.r4.s64 = 255;
	// add r3,r11,r26
	ctx.r3.u64 = r11.u64 + r26.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// addi r11,r28,1
	r11.s64 = r28.s64 + 1;
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 0);
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// add r29,r5,r29
	r29.u64 = ctx.r5.u64 + r29.u64;
	// mr r28,r11
	r28.u64 = r11.u64;
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(r11.u32, r27.u32, xer);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// add r31,r11,r31
	r31.u64 = r11.u64 + r31.u64;
	// blt cr6,0x8225e8b0
	if (cr6.lt) goto loc_8225E8B0;
	// b 0x8225e9cc
	goto loc_8225E9CC;
loc_8225E8FC:
	// addi r11,r11,129
	r11.s64 = r11.s64 + 129;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// mullw r10,r11,r10
	ctx.r10.s64 = int64_t(r11.s32) * int64_t(ctx.r10.s32);
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + r31.u64;
	// mr r28,r11
	r28.u64 = r11.u64;
	// cmplw cr6,r10,r23
	cr6.compare<uint32_t>(ctx.r10.u32, r23.u32, xer);
	// bgt cr6,0x8225e9e8
	if (cr6.gt) goto loc_8225E9E8;
	// add r4,r29,r24
	ctx.r4.u64 = r29.u64 + r24.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// add r29,r11,r29
	r29.u64 = r11.u64 + r29.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bne cr6,0x8225e984
	if (!cr6.eq) goto loc_8225E984;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x8225e9cc
	if (cr6.eq) goto loc_8225E9CC;
	// add r11,r31,r26
	r11.u64 = r31.u64 + r26.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_8225E94C:
	// lbz r9,0(r25)
	ctx.r9.u64 = REX_LOAD_U8(r25.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// li r8,255
	ctx.r8.s64 = 255;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// cmplw cr6,r10,r28
	cr6.compare<uint32_t>(ctx.r10.u32, r28.u32, xer);
	// stb r9,1(r11)
	REX_STORE_U8(r11.u32 + 1, ctx.r9.u8);
	// lbz r9,1(r25)
	ctx.r9.u64 = REX_LOAD_U8(r25.u32 + 1);
	// stb r9,2(r11)
	REX_STORE_U8(r11.u32 + 2, ctx.r9.u8);
	// lbz r9,2(r25)
	ctx.r9.u64 = REX_LOAD_U8(r25.u32 + 2);
	// stb r9,3(r11)
	REX_STORE_U8(r11.u32 + 3, ctx.r9.u8);
	// stbu r8,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U8(ea, ctx.r8.u8);
	r11.u32 = ea;
	// blt cr6,0x8225e94c
	if (cr6.lt) goto loc_8225E94C;
	// b 0x8225e9cc
	goto loc_8225E9CC;
loc_8225E984:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x8225e9cc
	if (cr6.eq) goto loc_8225E9CC;
	// add r11,r31,r26
	r11.u64 = r31.u64 + r26.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_8225E998:
	// lbz r9,0(r25)
	ctx.r9.u64 = REX_LOAD_U8(r25.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplw cr6,r10,r28
	cr6.compare<uint32_t>(ctx.r10.u32, r28.u32, xer);
	// stb r9,1(r11)
	REX_STORE_U8(r11.u32 + 1, ctx.r9.u8);
	// lbz r9,1(r25)
	ctx.r9.u64 = REX_LOAD_U8(r25.u32 + 1);
	// stb r9,2(r11)
	REX_STORE_U8(r11.u32 + 2, ctx.r9.u8);
	// lbz r9,2(r25)
	ctx.r9.u64 = REX_LOAD_U8(r25.u32 + 2);
	// stb r9,3(r11)
	REX_STORE_U8(r11.u32 + 3, ctx.r9.u8);
	// lbz r9,3(r25)
	ctx.r9.u64 = REX_LOAD_U8(r25.u32 + 3);
	// stbu r9,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U8(ea, ctx.r9.u8);
	r11.u32 = ea;
	// blt cr6,0x8225e998
	if (cr6.lt) goto loc_8225E998;
loc_8225E9CC:
	// cmplw cr6,r31,r23
	cr6.compare<uint32_t>(r31.u32, r23.u32, xer);
	// blt cr6,0x8225e844
	if (cr6.lt) goto loc_8225E844;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// b 0x8225e9f8
	goto loc_8225E9F8;
loc_8225E9E4:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
loc_8225E9E8:
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8225E9F4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8225E9F8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_82265EF0) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// mr r26,r7
	r26.u64 = ctx.r7.u64;
	// bl 0x8261ed38
	sub_8261ED38(ctx, base);
	// li r30,-1
	r30.s64 = -1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8261edc0
	sub_8261EDC0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// lfs f0,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + 0);
	f0.f64 = double(temp.f32);
	// stw r27,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r27.u32);
	// stw r11,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// stfs f0,124(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stw r11,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r11.u32);
	// lfs f13,4(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stw r11,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r11.u32);
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lwz r3,44(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 44);
	// lfs f12,8(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// clrlwi. r10,r26,24
	ctx.r10.u64 = r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lfs f10,4(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// lfs f9,8(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// stfs f13,128(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// li r5,3
	ctx.r5.s64 = 3;
	// stfs f12,132(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stfs f11,112(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f10,116(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f9,120(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f1,-4280(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -4280);
	ctx.f1.f64 = double(temp.f32);
	// beq 0x82265fac
	if (cr0.eq) goto loc_82265FAC;
	// lwz r11,436(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 436);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82265fbc
	goto loc_82265FBC;
loc_82265FAC:
	// lwz r11,440(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 440);
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82265FBC:
	// lbz r11,80(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x82265fe4
	if (!cr6.eq) goto loc_82265FE4;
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
loc_82265FE4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82273558) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r11,-4288
	r11.s64 = r11.s64 + -4288;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// beq cr6,0x82273598
	if (cr6.eq) goto loc_82273598;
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
loc_82273598:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r11,r11,-7108
	r11.s64 = r11.s64 + -7108;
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

DEFINE_REX_FUNC(sub_82279080) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// lis r29,-32234
	r29.s64 = -2112487424;
	// addi r11,r11,-4752
	r11.s64 = r11.s64 + -4752;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// addi r9,r29,-3160
	ctx.r9.s64 = r29.s64 + -3160;
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lfs f0,-27328(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -27328);
	f0.f64 = double(temp.f32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lfs f13,20(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// li r4,2
	ctx.r4.s64 = 2;
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f13,92(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bl 0x822791e0
	sub_822791E0(ctx, base);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// addi r11,r31,224
	r11.s64 = r31.s64 + 224;
	// lfs f0,-3160(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + -3160);
	f0.f64 = double(temp.f32);
	// addi r11,r10,-3860
	r11.s64 = ctx.r10.s64 + -3860;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// lfs f13,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,224(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 224, temp.u32);
	// lfs f13,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,228(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 228, temp.u32);
	// lfs f13,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,232(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 232, temp.u32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f12,224(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 224);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,228(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 228);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fmuls f0,f12,f0
	f0.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmuls f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f0,216(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 216, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82286128) {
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
	// beq cr6,0x82286164
	if (cr6.eq) goto loc_82286164;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,52(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 52);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82286168
	goto loc_82286168;
loc_82286164:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82286168:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82289B30) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r11,4784
	ctx.r3.s64 = r11.s64 + 4784;
	// lwz r11,-8348(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + -8348);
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
	// stw r11,-8348(r9)
	REX_STORE_U32(ctx.r9.u32 + -8348, r11.u32);
	// addi r9,r8,4736
	ctx.r9.s64 = ctx.r8.s64 + 4736;
	// lwz r11,-8848(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -8848);
	// clrlwi. r8,r11,31
	ctx.r8.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82289b7c
	if (!cr0.eq) goto loc_82289B7C;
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
loc_82289B7C:
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8228DF50) {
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
	// bl 0x8228dd50
	sub_8228DD50(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8228df80
	if (cr0.eq) goto loc_8228DF80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8228DF80:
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

DEFINE_REX_FUNC(sub_82299778) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x82299a34
	if (cr6.eq) goto loc_82299A34;
	// lwz r9,8(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// subf r10,r11,r9
	ctx.r10.u64 = ctx.r9.u64 - r11.u64;
	// srawi. r10,r10,4
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82299820
	if (!cr0.eq) goto loc_82299820;
	// lwz r31,4(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(r31.u32, ctx.r10.u32, xer);
	// beq cr6,0x82299a34
	if (cr6.eq) goto loc_82299A34;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// cmplw cr6,r10,r10
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r10.u32, xer);
	// beq cr6,0x8229980c
	if (cr6.eq) goto loc_8229980C;
	// subf r8,r31,r10
	ctx.r8.u64 = ctx.r10.u64 - r31.u64;
loc_822997C8:
	// subfic r9,r11,0
	xer.ca = r11.u32 <= 0;
	ctx.r9.u64 = static_cast<uint64_t>(0) - r11.u64;
	// add r9,r8,r31
	ctx.r9.u64 = ctx.r8.u64 + r31.u64;
	// subfe r7,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 + 12;
	// subfic r6,r11,0
	xer.ca = r11.u32 <= 0;
	ctx.r6.u64 = static_cast<uint64_t>(0) - r11.u64;
	// and r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 & ctx.r9.u64;
	// addi r7,r11,4
	ctx.r7.s64 = r11.s64 + 4;
	// subfe r6,r6,r6
	temp.u8 = (~ctx.r6.u32 + ctx.r6.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r6.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// and r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 & ctx.r7.u64;
	// lwz r9,0(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// stw r9,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r9.u32);
	// lwz r9,4(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// stw r9,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r9.u32);
	// addi r31,r31,16
	r31.s64 = r31.s64 + 16;
	// bne cr6,0x822997c8
	if (!cr6.eq) goto loc_822997C8;
loc_8229980C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,8(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 8);
	// bl 0x82299a40
	sub_82299A40(ctx, base);
	// stw r31,8(r30)
	REX_STORE_U32(r30.u32 + 8, r31.u32);
	// b 0x82299a34
	goto loc_82299A34;
loc_82299820:
	// lwz r4,8(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// subf r8,r3,r4
	ctx.r8.u64 = ctx.r4.u64 - ctx.r3.u64;
	// srawi r8,r8,4
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xF) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 4;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bgt cr6,0x822998ac
	if (cr6.gt) goto loc_822998AC;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82299884
	if (cr6.eq) goto loc_82299884;
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
loc_82299844:
	// subfic r8,r11,0
	xer.ca = r11.u32 <= 0;
	ctx.r8.u64 = static_cast<uint64_t>(0) - r11.u64;
	// addi r7,r10,8
	ctx.r7.s64 = ctx.r10.s64 + 8;
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// subfic r6,r11,0
	xer.ca = r11.u32 <= 0;
	ctx.r6.u64 = static_cast<uint64_t>(0) - r11.u64;
	// and r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 & ctx.r7.u64;
	// subfe r7,r6,r6
	temp.u8 = (~ctx.r6.u32 + ctx.r6.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r6.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// and r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 & ctx.r10.u64;
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// lwz r8,0(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// stw r8,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r8.u32);
	// lwz r8,4(r7)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// stw r8,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r8.u32);
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// bne cr6,0x82299844
	if (!cr6.eq) goto loc_82299844;
loc_82299884:
	// lwz r4,8(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 8);
	// bl 0x82299a40
	sub_82299A40(ctx, base);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// srawi r10,r10,4
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 4;
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// b 0x82299a30
	goto loc_82299A30;
loc_822998AC:
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x822998c0
	if (!cr6.eq) goto loc_822998C0;
	// mr r11,r29
	r11.u64 = r29.u64;
	// b 0x822998cc
	goto loc_822998CC;
loc_822998C0:
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// subf r11,r3,r11
	r11.u64 = r11.u64 - ctx.r3.u64;
	// srawi r11,r11,4
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0xF) != 0);
	r11.s64 = r11.s32 >> 4;
loc_822998CC:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bgt cr6,0x82299988
	if (cr6.gt) goto loc_82299988;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwinm r10,r8,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8229992c
	if (cr6.eq) goto loc_8229992C;
	// addi r8,r3,-8
	ctx.r8.s64 = ctx.r3.s64 + -8;
	// addi r9,r11,4
	ctx.r9.s64 = r11.s64 + 4;
loc_822998F0:
	// subfic r7,r11,0
	xer.ca = r11.u32 <= 0;
	ctx.r7.u64 = static_cast<uint64_t>(0) - r11.u64;
	// addi r6,r9,8
	ctx.r6.s64 = ctx.r9.s64 + 8;
	// subfe r7,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// subfic r5,r11,0
	xer.ca = r11.u32 <= 0;
	ctx.r5.u64 = static_cast<uint64_t>(0) - r11.u64;
	// and r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 & ctx.r6.u64;
	// subfe r6,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r5.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// and r6,r6,r9
	ctx.r6.u64 = ctx.r6.u64 & ctx.r9.u64;
	// addi r9,r9,16
	ctx.r9.s64 = ctx.r9.s64 + 16;
	// lwz r7,0(r7)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// stw r7,20(r8)
	REX_STORE_U32(ctx.r8.u32 + 20, ctx.r7.u32);
	// lwz r7,4(r6)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// stwu r7,16(r8)
	ea = 16 + ctx.r8.u32;
	REX_STORE_U32(ea, ctx.r7.u32);
	ctx.r8.u32 = ea;
	// bne cr6,0x822998f0
	if (!cr6.eq) goto loc_822998F0;
loc_8229992C:
	// lwz r6,8(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, xer);
	// beq cr6,0x82299a30
	if (cr6.eq) goto loc_82299A30;
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// lis r7,-32233
	ctx.r7.s64 = -2112421888;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// addi r8,r8,-7876
	ctx.r8.s64 = ctx.r8.s64 + -7876;
	// addi r7,r7,2044
	ctx.r7.s64 = ctx.r7.s64 + 2044;
	// addi r9,r9,1952
	ctx.r9.s64 = ctx.r9.s64 + 1952;
loc_82299954:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82299974
	if (cr6.eq) goto loc_82299974;
	// lfs f0,12(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 12);
	f0.f64 = double(temp.f32);
	// stw r8,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r8.u32);
	// stw r29,8(r11)
	REX_STORE_U32(r11.u32 + 8, r29.u32);
	// stfs f0,12(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// stw r7,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r7.u32);
loc_82299974:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, xer);
	// bne cr6,0x82299954
	if (!cr6.eq) goto loc_82299954;
	// b 0x82299a30
	goto loc_82299A30;
loc_82299988:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8229999c
	if (cr6.eq) goto loc_8229999C;
	// bl 0x82299a40
	sub_82299A40(ctx, base);
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8229999C:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r29,4(r30)
	REX_STORE_U32(r30.u32 + 4, r29.u32);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// stw r29,8(r30)
	REX_STORE_U32(r30.u32 + 8, r29.u32);
	// stw r29,12(r30)
	REX_STORE_U32(r30.u32 + 12, r29.u32);
	// srawi. r4,r11,4
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0xF) != 0);
	ctx.r4.s64 = r11.s32 >> 4;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x822999c4
	if (!cr0.eq) goto loc_822999C4;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// b 0x822999cc
	goto loc_822999CC;
loc_822999C4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8249b300
	sub_8249B300(ctx, base);
loc_822999CC:
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82299a34
	if (cr0.eq) goto loc_82299A34;
	// lwz r6,8(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, xer);
	// beq cr6,0x82299a30
	if (cr6.eq) goto loc_82299A30;
	// lis r7,-32233
	ctx.r7.s64 = -2112421888;
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// addi r7,r7,-7876
	ctx.r7.s64 = ctx.r7.s64 + -7876;
	// addi r8,r8,2044
	ctx.r8.s64 = ctx.r8.s64 + 2044;
	// addi r9,r9,1952
	ctx.r9.s64 = ctx.r9.s64 + 1952;
loc_82299A00:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82299a20
	if (cr6.eq) goto loc_82299A20;
	// lfs f0,12(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 12);
	f0.f64 = double(temp.f32);
	// stw r7,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r7.u32);
	// stw r29,8(r11)
	REX_STORE_U32(r11.u32 + 8, r29.u32);
	// stfs f0,12(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// stw r8,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r8.u32);
loc_82299A20:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, xer);
	// bne cr6,0x82299a00
	if (!cr6.eq) goto loc_82299A00;
loc_82299A30:
	// stw r11,8(r30)
	REX_STORE_U32(r30.u32 + 8, r11.u32);
loc_82299A34:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_822DA1C0) {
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
	// blt cr6,0x822da1f0
	if (cr6.lt) goto loc_822DA1F0;
	// lwz r3,4(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// b 0x822da1f4
	goto loc_822DA1F4;
loc_822DA1F0:
	// addi r3,r5,4
	ctx.r3.s64 = ctx.r5.s64 + 4;
loc_822DA1F4:
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lis r11,-32210
	r11.s64 = -2110914560;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r11,r11,13504
	r11.s64 = r11.s64 + 13504;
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

DEFINE_REX_FUNC(sub_822DEDB0) {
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
	// blt cr6,0x822dede0
	if (cr6.lt) goto loc_822DEDE0;
	// lwz r3,4(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// b 0x822dede4
	goto loc_822DEDE4;
loc_822DEDE0:
	// addi r3,r5,4
	ctx.r3.s64 = ctx.r5.s64 + 4;
loc_822DEDE4:
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lis r11,-32210
	r11.s64 = -2110914560;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r11,r11,18176
	r11.s64 = r11.s64 + 18176;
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

DEFINE_REX_FUNC(sub_822E3958) {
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
	// beq 0x822e3994
	if (cr0.eq) goto loc_822E3994;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r9,r11,26900
	ctx.r9.s64 = r11.s64 + 26900;
	// lwz r11,9040(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 9040);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,9040(r10)
	REX_STORE_U32(ctx.r10.u32 + 9040, r11.u32);
	// b 0x822e3998
	goto loc_822E3998;
loc_822E3994:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822E3998:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822E6C98) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r11,6592
	ctx.r3.s64 = r11.s64 + 6592;
	// lwz r11,-236(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + -236);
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
	// stw r11,-236(r9)
	REX_STORE_U32(ctx.r9.u32 + -236, r11.u32);
	// addi r9,r8,4736
	ctx.r9.s64 = ctx.r8.s64 + 4736;
	// lwz r11,-8848(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -8848);
	// clrlwi. r8,r11,31
	ctx.r8.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x822e6ce4
	if (!cr0.eq) goto loc_822E6CE4;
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
loc_822E6CE4:
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822EA638) {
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
	// lwz r10,-7484(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + -7484);
	// lis r7,-31964
	ctx.r7.s64 = -2094792704;
	// addi r5,r11,5424
	ctx.r5.s64 = r11.s64 + 5424;
	// lwz r11,-8848(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + -8848);
	// addi r7,r7,4736
	ctx.r7.s64 = ctx.r7.s64 + 4736;
	// clrlwi. r4,r10,31
	ctx.r4.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x822ea688
	if (!cr0.eq) goto loc_822EA688;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// clrlwi. r4,r11,31
	ctx.r4.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r10,-7484(r9)
	REX_STORE_U32(ctx.r9.u32 + -7484, ctx.r10.u32);
	// bne 0x822ea684
	if (!cr0.eq) goto loc_822EA684;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r6,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r6.u32);
	// stw r11,-8848(r8)
	REX_STORE_U32(ctx.r8.u32 + -8848, r11.u32);
loc_822EA684:
	// stw r7,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r7.u32);
loc_822EA688:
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

DEFINE_REX_FUNC(sub_822F0558) {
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
	// beq 0x822f05a4
	if (cr0.eq) goto loc_822F05A4;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r9,r11,24744
	ctx.r9.s64 = r11.s64 + 24744;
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
	// b 0x822f05a8
	goto loc_822F05A8;
loc_822F05A4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822F05A8:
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

DEFINE_REX_FUNC(sub_822F4E00) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,32(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 32);
	// subf r11,r11,r5
	r11.u64 = ctx.r5.u64 - r11.u64;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822F9468) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x822f9a40
	sub_822F9A40(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x822f94e4
	if (cr0.eq) goto loc_822F94E4;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822f9a40
	sub_822F9A40(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x822f94e4
	if (cr0.eq) goto loc_822F94E4;
	// li r11,0
	r11.s64 = 0;
	// lwz r29,1176(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 1176);
	// lis r5,14743
	ctx.r5.s64 = 966197248;
	// lhz r4,756(r31)
	ctx.r4.u64 = REX_LOAD_U16(r31.u32 + 756);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// ori r5,r5,16674
	ctx.r5.u64 = ctx.r5.u64 | 16674;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x8263fd30
	sub_8263FD30(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(r29.s32, r11.s32, xer);
	// bge cr6,0x822f94e4
	if (!cr6.lt) goto loc_822F94E4;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822f92c8
	sub_822F92C8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// bne 0x822f94e8
	if (!cr0.eq) goto loc_822F94E8;
loc_822F94E4:
	// li r11,0
	r11.s64 = 0;
loc_822F94E8:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82336AB0) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,0
	r29.s64 = 0;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r4,4(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x826434f0
	sub_826434F0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82336b04
	if (cr0.eq) goto loc_82336B04;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwinm. r10,r11,2,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82336b04
	if (cr0.eq) goto loc_82336B04;
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r11,r11,0,2,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFBFFFFFFF;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// b 0x82336b0c
	goto loc_82336B0C;
loc_82336B04:
	// stw r29,0(r31)
	REX_STORE_U32(r31.u32 + 0, r29.u32);
	// stw r29,8(r31)
	REX_STORE_U32(r31.u32 + 8, r29.u32);
loc_82336B0C:
	// stw r29,4(r31)
	REX_STORE_U32(r31.u32 + 4, r29.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8233BD88) {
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
	// li r30,0
	r30.s64 = 0;
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// bl 0x8263f3e8
	sub_8263F3E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8233bdc0
	if (!cr0.eq) goto loc_8233BDC0;
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x8233bdfc
	goto loc_8233BDFC;
loc_8233BDC0:
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x8251e4a0
	sub_8251E4A0(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8233bde0
	if (cr6.eq) goto loc_8233BDE0;
	// li r30,1
	r30.s64 = 1;
loc_8233BDE0:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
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
loc_8233BDFC:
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

DEFINE_REX_FUNC(sub_823435F8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31964
	r31.s64 = -2094792704;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// bl 0x8263f3e8
	sub_8263F3E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8234362c
	if (!cr0.eq) goto loc_8234362C;
loc_82343624:
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x82343744
	goto loc_82343744;
loc_8234362C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82343624
	if (cr0.eq) goto loc_82343624;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// addi r30,r11,-1
	r30.s64 = r11.s64 + -1;
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82343624
	if (cr0.eq) goto loc_82343624;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82343624
	if (cr0.eq) goto loc_82343624;
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82343624
	if (cr0.eq) goto loc_82343624;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82343624
	if (cr0.eq) goto loc_82343624;
	// addi r4,r1,100
	ctx.r4.s64 = ctx.r1.s64 + 100;
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82343624
	if (cr0.eq) goto loc_82343624;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x8247e480
	sub_8247E480(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x82343740
	if (cr0.eq) goto loc_82343740;
	// lwz r10,92(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 92);
	// addi r3,r31,92
	ctx.r3.s64 = r31.s64 + 92;
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// addic r9,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r9.s64 = r11.s64 + -1;
	// lwz r10,88(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 88);
	// subfe r4,r9,r11
	temp.u8 = (~ctx.r9.u32 + r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r9.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,108(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 108);
	// addi r3,r31,108
	ctx.r3.s64 = r31.s64 + 108;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,140(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 140);
	// addi r3,r31,140
	ctx.r3.s64 = r31.s64 + 140;
	// lwz r4,92(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,172(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 172);
	// addi r3,r31,172
	ctx.r3.s64 = r31.s64 + 172;
	// lwz r4,96(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,188(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 188);
	// addi r3,r31,188
	ctx.r3.s64 = r31.s64 + 188;
	// lwz r4,100(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82343740:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82343744:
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

DEFINE_REX_FUNC(sub_8235A0A8) {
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
	// bne 0x8235a0dc
	if (!cr0.eq) goto loc_8235A0DC;
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x8235a114
	goto loc_8235A114;
loc_8235A0DC:
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// li r31,0
	r31.s64 = 0;
	// bl 0x822860d8
	sub_822860D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8235a0f8
	if (cr0.eq) goto loc_8235A0F8;
	// lbz r11,190(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 190);
	// rlwinm r31,r11,25,7,31
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 25) & 0x1FFFFFF;
loc_8235A0F8:
	// clrlwi r4,r31,24
	ctx.r4.u64 = r31.u32 & 0xFF;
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
loc_8235A114:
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

DEFINE_REX_FUNC(sub_823608E8) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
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
	// bne 0x82360918
	if (!cr0.eq) goto loc_82360918;
loc_82360910:
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x8236093c
	goto loc_8236093C;
loc_82360918:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82360910
	if (cr0.eq) goto loc_82360910;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x824a8280
	sub_824A8280(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_8236093C:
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

DEFINE_REX_FUNC(sub_82364E70) {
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
	// lis r31,-31964
	r31.s64 = -2094792704;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82364eb0
	if (!cr0.eq) goto loc_82364EB0;
loc_82364EA8:
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x82364ee4
	goto loc_82364EE4;
loc_82364EB0:
	// li r11,205
	r11.s64 = 205;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(r30.s32, 2, xer);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// blt cr6,0x82364ed4
	if (cr6.lt) goto loc_82364ED4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82364ea8
	if (cr0.eq) goto loc_82364EA8;
loc_82364ED4:
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x824ae0a0
	sub_824AE0A0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82364EE4:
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

DEFINE_REX_FUNC(sub_8236B930) {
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
	// bl 0x824b7470
	sub_824B7470(ctx, base);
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

DEFINE_REX_FUNC(sub_8236D830) {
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
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8236d8e4
	if (cr6.eq) goto loc_8236D8E4;
	// li r5,16450
	ctx.r5.s64 = 16450;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82645e40
	sub_82645E40(ctx, base);
	// lwz r30,80(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x8236d8e4
	if (cr6.eq) goto loc_8236D8E4;
	// lwz r28,0(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// bne cr6,0x8236d888
	if (!cr6.eq) goto loc_8236D888;
	// bl 0x826460e0
	sub_826460E0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x826436e8
	sub_826436E8(ctx, base);
	// b 0x8236d8e4
	goto loc_8236D8E4;
loc_8236D888:
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r29,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r29.s64 = r11.s32 >> 2;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82646140
	sub_82646140(ctx, base);
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x8236d8e4
	if (cr6.eq) goto loc_8236D8E4;
	// li r30,0
	r30.s64 = 0;
loc_8236D8B0:
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwzx r27,r30,r11
	r27.u64 = REX_LOAD_U32(r30.u32 + r11.u32);
	// bl 0x82646328
	sub_82646328(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8236cdf8
	sub_8236CDF8(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, xer);
	// blt cr6,0x8236d8b0
	if (cr6.lt) goto loc_8236D8B0;
loc_8236D8E4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82381E20) {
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
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// li r25,12
	r25.s64 = 12;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82381e54
	if (!cr6.eq) goto loc_82381E54;
	// li r8,0
	ctx.r8.s64 = 0;
	// b 0x82381e60
	goto loc_82381E60;
loc_82381E54:
	// lwz r11,12(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 12);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// divw r8,r11,r25
	ctx.r8.u64 = uint32_t((r25.s32 && !(r11.s32 == INT32_MIN && r25.s32 == -1)) ? r11.s32 / r25.s32 : 0);
loc_82381E60:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x823821a4
	if (cr6.eq) goto loc_823821A4;
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// lis r9,5461
	ctx.r9.s64 = 357892096;
	// subf r10,r10,r11
	ctx.r10.u64 = r11.u64 - ctx.r10.u64;
	// ori r9,r9,21845
	ctx.r9.u64 = ctx.r9.u64 | 21845;
	// divw r10,r10,r25
	ctx.r10.u64 = uint32_t((r25.s32 && !(ctx.r10.s32 == INT32_MIN && r25.s32 == -1)) ? ctx.r10.s32 / r25.s32 : 0);
	// subf r7,r10,r9
	ctx.r7.u64 = ctx.r9.u64 - ctx.r10.u64;
	// cmplw cr6,r7,r28
	cr6.compare<uint32_t>(ctx.r7.u32, r28.u32, xer);
	// bge cr6,0x82381ed0
	if (!cr6.lt) goto loc_82381ED0;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-16468
	ctx.r4.s64 = r11.s64 + -16468;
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
	// b 0x823821a4
	goto loc_823821A4;
loc_82381ED0:
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + r28.u64;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bge cr6,0x82382028
	if (!cr6.lt) goto loc_82382028;
	// rlwinm r11,r8,31,1,31
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7FFFFFFF;
	// li r26,0
	r26.s64 = 0;
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - r11.u64;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// blt cr6,0x82381ef4
	if (cr6.lt) goto loc_82381EF4;
	// add r26,r11,r8
	r26.u64 = r11.u64 + ctx.r8.u64;
loc_82381EF4:
	// cmplw cr6,r26,r10
	cr6.compare<uint32_t>(r26.u32, ctx.r10.u32, xer);
	// bge cr6,0x82381f00
	if (!cr6.lt) goto loc_82381F00;
	// mr r26,r10
	r26.u64 = ctx.r10.u64;
loc_82381F00:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8256f940
	sub_8256F940(ctx, base);
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// subf r11,r11,r30
	r11.u64 = r30.u64 - r11.u64;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// divw r9,r11,r25
	ctx.r9.u64 = uint32_t((r25.s32 && !(r11.s32 == INT32_MIN && r25.s32 == -1)) ? r11.s32 / r25.s32 : 0);
	// mulli r11,r9,12
	r11.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(12));
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// beq cr6,0x82381f58
	if (cr6.eq) goto loc_82381F58;
	// mr r10,r28
	ctx.r10.u64 = r28.u64;
loc_82381F2C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82381f4c
	if (cr6.eq) goto loc_82381F4C;
	// lwz r8,0(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stw r8,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// lwz r8,4(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 4);
	// stw r8,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r8.u32);
	// lwz r8,8(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 8);
	// stw r8,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r8.u32);
loc_82381F4C:
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// bne 0x82381f2c
	if (!cr0.eq) goto loc_82381F2C;
loc_82381F58:
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// b 0x82381f8c
	goto loc_82381F8C;
loc_82381F64:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82381f84
	if (cr6.eq) goto loc_82381F84;
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r8,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// lwz r8,8(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 8);
	// stw r8,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r8.u32);
loc_82381F84:
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
loc_82381F8C:
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, xer);
	// bne cr6,0x82381f64
	if (!cr6.eq) goto loc_82381F64;
	// add r11,r9,r28
	r11.u64 = ctx.r9.u64 + r28.u64;
	// lwz r9,8(r27)
	ctx.r9.u64 = REX_LOAD_U32(r27.u32 + 8);
	// mulli r10,r11,12
	ctx.r10.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(12));
	// add r11,r10,r31
	r11.u64 = ctx.r10.u64 + r31.u64;
	// cmplw cr6,r30,r9
	cr6.compare<uint32_t>(r30.u32, ctx.r9.u32, xer);
	// beq cr6,0x82381fe8
	if (cr6.eq) goto loc_82381FE8;
	// subf r10,r10,r11
	ctx.r10.u64 = r11.u64 - ctx.r10.u64;
	// subf r10,r31,r10
	ctx.r10.u64 = ctx.r10.u64 - r31.u64;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
loc_82381FB8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82381fd8
	if (cr6.eq) goto loc_82381FD8;
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stw r8,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r8,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r8.u32);
	// lwz r8,8(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// stw r8,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r8.u32);
loc_82381FD8:
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82381fb8
	if (!cr6.eq) goto loc_82381FB8;
loc_82381FE8:
	// lwz r3,4(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 4);
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// subf r11,r3,r11
	r11.u64 = r11.u64 - ctx.r3.u64;
	// divw r11,r11,r25
	r11.u64 = uint32_t((r25.s32 && !(r11.s32 == INT32_MIN && r25.s32 == -1)) ? r11.s32 / r25.s32 : 0);
	// add r30,r11,r28
	r30.u64 = r11.u64 + r28.u64;
	// beq cr6,0x82382008
	if (cr6.eq) goto loc_82382008;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82382008:
	// mulli r10,r26,12
	ctx.r10.s64 = static_cast<int64_t>(r26.u64 * static_cast<uint64_t>(12));
	// stw r31,4(r27)
	REX_STORE_U32(r27.u32 + 4, r31.u32);
	// mulli r11,r30,12
	r11.s64 = static_cast<int64_t>(r30.u64 * static_cast<uint64_t>(12));
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + r31.u64;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// stw r10,12(r27)
	REX_STORE_U32(r27.u32 + 12, ctx.r10.u32);
	// stw r11,8(r27)
	REX_STORE_U32(r27.u32 + 8, r11.u32);
	// b 0x823821a4
	goto loc_823821A4;
loc_82382028:
	// subf r10,r30,r11
	ctx.r10.u64 = r11.u64 - r30.u64;
	// divw r10,r10,r25
	ctx.r10.u64 = uint32_t((r25.s32 && !(ctx.r10.s32 == INT32_MIN && r25.s32 == -1)) ? ctx.r10.s32 / r25.s32 : 0);
	// cmplw cr6,r10,r28
	cr6.compare<uint32_t>(ctx.r10.u32, r28.u32, xer);
	// bge cr6,0x823820f4
	if (!cr6.lt) goto loc_823820F4;
	// mulli r8,r28,12
	ctx.r8.s64 = static_cast<int64_t>(r28.u64 * static_cast<uint64_t>(12));
	// lwz r7,0(r29)
	ctx.r7.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r6,4(r29)
	ctx.r6.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r5,8(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 8);
	// add r10,r8,r30
	ctx.r10.u64 = ctx.r8.u64 + r30.u64;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// beq cr6,0x82382088
	if (cr6.eq) goto loc_82382088;
	// subf r9,r8,r10
	ctx.r9.u64 = ctx.r10.u64 - ctx.r8.u64;
loc_82382058:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82382078
	if (cr6.eq) goto loc_82382078;
	// lwz r4,0(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// stw r4,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r4.u32);
	// lwz r4,4(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// stw r4,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r4.u32);
	// lwz r4,8(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// stw r4,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r4.u32);
loc_82382078:
	// addi r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 + 12;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// bne cr6,0x82382058
	if (!cr6.eq) goto loc_82382058;
loc_82382088:
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// subf r10,r30,r11
	ctx.r10.u64 = r11.u64 - r30.u64;
	// divw r10,r10,r25
	ctx.r10.u64 = uint32_t((r25.s32 && !(ctx.r10.s32 == INT32_MIN && r25.s32 == -1)) ? ctx.r10.s32 / r25.s32 : 0);
	// subf. r10,r10,r28
	ctx.r10.u64 = r28.u64 - ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x823820bc
	if (cr0.eq) goto loc_823820BC;
loc_8238209C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823820b0
	if (cr6.eq) goto loc_823820B0;
	// stw r7,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r7.u32);
	// stw r6,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r6.u32);
	// stw r5,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r5.u32);
loc_823820B0:
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// bne 0x8238209c
	if (!cr0.eq) goto loc_8238209C;
loc_823820BC:
	// lwz r10,8(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 8);
	// mr r11,r30
	r11.u64 = r30.u64;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// subf r9,r8,r10
	ctx.r9.u64 = ctx.r10.u64 - ctx.r8.u64;
	// stw r10,8(r27)
	REX_STORE_U32(r27.u32 + 8, ctx.r10.u32);
	// cmplw cr6,r30,r9
	cr6.compare<uint32_t>(r30.u32, ctx.r9.u32, xer);
	// beq cr6,0x823821a4
	if (cr6.eq) goto loc_823821A4;
loc_823820D8:
	// stw r7,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r7.u32);
	// stw r6,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r6.u32);
	// stw r5,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r5.u32);
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x823820d8
	if (!cr6.eq) goto loc_823820D8;
	// b 0x823821a4
	goto loc_823821A4;
loc_823820F4:
	// mulli r7,r28,12
	ctx.r7.s64 = static_cast<int64_t>(r28.u64 * static_cast<uint64_t>(12));
	// lwz r6,0(r29)
	ctx.r6.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r5,4(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r4,8(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 8);
	// subf r10,r7,r11
	ctx.r10.u64 = r11.u64 - ctx.r7.u64;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// beq cr6,0x82382148
	if (cr6.eq) goto loc_82382148;
loc_82382118:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82382138
	if (cr6.eq) goto loc_82382138;
	// lwz r3,0(r8)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// stw r3,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r3.u32);
	// lwz r3,4(r8)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// stw r3,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r3.u32);
	// lwz r3,8(r8)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// stw r3,8(r9)
	REX_STORE_U32(ctx.r9.u32 + 8, ctx.r3.u32);
loc_82382138:
	// addi r8,r8,12
	ctx.r8.s64 = ctx.r8.s64 + 12;
	// addi r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 + 12;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, r11.u32, xer);
	// bne cr6,0x82382118
	if (!cr6.eq) goto loc_82382118;
loc_82382148:
	// stw r9,8(r27)
	REX_STORE_U32(r27.u32 + 8, ctx.r9.u32);
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(r30.u32, ctx.r10.u32, xer);
	// beq cr6,0x8238217c
	if (cr6.eq) goto loc_8238217C;
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
loc_8238215C:
	// lwzu r9,-12(r11)
	ea = -12 + r11.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, xer);
	// stwu r9,-12(r10)
	ea = -12 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r9,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// stw r9,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r9.u32);
	// bne cr6,0x8238215c
	if (!cr6.eq) goto loc_8238215C;
loc_8238217C:
	// add r10,r7,r30
	ctx.r10.u64 = ctx.r7.u64 + r30.u64;
	// mr r11,r30
	r11.u64 = r30.u64;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(r30.u32, ctx.r10.u32, xer);
	// beq cr6,0x823821a4
	if (cr6.eq) goto loc_823821A4;
loc_8238218C:
	// stw r6,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r6.u32);
	// stw r5,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r5.u32);
	// stw r4,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r4.u32);
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8238218c
	if (!cr6.eq) goto loc_8238218C;
loc_823821A4:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_823C4EF0) {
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
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// lwz r30,4(r4)
	r30.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// li r3,40
	ctx.r3.s64 = 40;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x823c4f20
	if (cr0.eq) goto loc_823C4F20;
	// stw r29,0(r31)
	REX_STORE_U32(r31.u32 + 0, r29.u32);
loc_823C4F20:
	// addic. r28,r31,4
	xer.ca = r31.u32 > 4294967291;
	r28.s64 = r31.s64 + 4;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// beq 0x823c4f2c
	if (cr0.eq) goto loc_823C4F2C;
	// stw r30,0(r28)
	REX_STORE_U32(r28.u32 + 0, r30.u32);
loc_823C4F2C:
	// addic. r30,r31,8
	xer.ca = r31.u32 > 4294967287;
	r30.s64 = r31.s64 + 8;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x823c4f4c
	if (cr0.eq) goto loc_823C4F4C;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// addi r4,r26,28
	ctx.r4.s64 = r26.s64 + 28;
	// addi r3,r30,28
	ctx.r3.s64 = r30.s64 + 28;
	// bl 0x8262c018
	sub_8262C018(ctx, base);
loc_823C4F4C:
	// lis r11,2047
	r11.s64 = 134152192;
	// lwz r10,8(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 8);
	// ori r11,r11,65535
	r11.u64 = r11.u64 | 65535;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bge cr6,0x823c4fa8
	if (!cr6.lt) goto loc_823C4FA8;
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
loc_823C4FA8:
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,8(r27)
	REX_STORE_U32(r27.u32 + 8, r11.u32);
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

DEFINE_REX_FUNC(sub_823CB030) {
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
	// lbz r11,189(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 189);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// rlwinm. r11,r11,0,0,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFF80;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x823cb07c
	if (cr0.eq) goto loc_823CB07C;
	// lwz r11,116(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 116);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,108(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 108);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x823cb07c
	if (cr0.eq) goto loc_823CB07C;
	// lbz r11,191(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 191);
	// li r3,1
	ctx.r3.s64 = 1;
	// rlwinm. r11,r11,0,27,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823cb080
	if (!cr0.eq) goto loc_823CB080;
loc_823CB07C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823CB080:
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

DEFINE_REX_FUNC(sub_823D3258) {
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
	// lwz r31,12(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x823d3294
	if (cr6.eq) goto loc_823D3294;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822ba288
	sub_822BA288(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,12(r30)
	REX_STORE_U32(r30.u32 + 12, r11.u32);
loc_823D3294:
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

DEFINE_REX_FUNC(sub_823E8400) {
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
	// lwz r10,1412(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 1412);
	// lis r7,-31964
	ctx.r7.s64 = -2094792704;
	// addi r5,r11,6936
	ctx.r5.s64 = r11.s64 + 6936;
	// lwz r11,-8848(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + -8848);
	// addi r7,r7,4736
	ctx.r7.s64 = ctx.r7.s64 + 4736;
	// clrlwi. r4,r10,31
	ctx.r4.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x823e8450
	if (!cr0.eq) goto loc_823E8450;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// clrlwi. r4,r11,31
	ctx.r4.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r10,1412(r9)
	REX_STORE_U32(ctx.r9.u32 + 1412, ctx.r10.u32);
	// bne 0x823e844c
	if (!cr0.eq) goto loc_823E844C;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r6,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r6.u32);
	// stw r11,-8848(r8)
	REX_STORE_U32(ctx.r8.u32 + -8848, r11.u32);
loc_823E844C:
	// stw r7,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r7.u32);
loc_823E8450:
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

DEFINE_REX_FUNC(sub_823F13A0) {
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r11,r11,-10336
	r11.s64 = r11.s64 + -10336;
	// addi r10,r10,-10244
	ctx.r10.s64 = ctx.r10.s64 + -10244;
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

DEFINE_REX_FUNC(sub_823F48F0) {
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
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,128
	ctx.r8.s64 = 128;
	// li r7,3
	ctx.r7.s64 = 3;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lis r4,-32768
	ctx.r4.s64 = -2147483648;
	// bl 0x82ab0d48
	sub_82AB0D48(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x823f49c8
	if (cr6.eq) goto loc_823F49C8;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ab0f40
	sub_82AB0F40(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// bne 0x823f4948
	if (!cr0.eq) goto loc_823F4948;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82aaf040
	sub_82AAF040(ctx, base);
	// b 0x823f49c8
	goto loc_823F49C8;
loc_823F4948:
	// addi r3,r30,1
	ctx.r3.s64 = r30.s64 + 1;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82ab0bc8
	sub_82AB0BC8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x823f49b8
	if (cr0.eq) goto loc_823F49B8;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, xer);
	// bne cr6,0x823f49b8
	if (!cr6.eq) goto loc_823F49B8;
	// li r11,0
	r11.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stbx r11,r31,r30
	REX_STORE_U8(r31.u32 + r30.u32, r11.u8);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823f3570
	sub_823F3570(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82aaf040
	sub_82AAF040(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// clrlwi r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x823f49cc
	goto loc_823F49CC;
loc_823F49B8:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82aaf040
	sub_82AAF040(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_823F49C8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823F49CC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82403860) {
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
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ef8
	// stfd f29,-128(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -128, f29.u64);
	// stfd f30,-120(r1)
	REX_STORE_U64(ctx.r1.u32 + -120, f30.u64);
	// stfd f31,-112(r1)
	REX_STORE_U64(ctx.r1.u32 + -112, f31.u64);
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// fmr f29,f1
	f29.f64 = ctx.f1.f64;
	// lis r31,-31964
	r31.s64 = -2094792704;
	// addi r30,r11,-27328
	r30.s64 = r11.s64 + -27328;
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lis r10,-32234
	ctx.r10.s64 = -2112487424;
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// lfs f0,-3828(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + -3828);
	f0.f64 = double(temp.f32);
	// addi r29,r11,-19220
	r29.s64 = r11.s64 + -19220;
	// lfs f31,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	f31.f64 = double(temp.f32);
	// addi r20,r10,-2400
	r20.s64 = ctx.r10.s64 + -2400;
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bge cr6,0x824038f0
	if (!cr6.lt) goto loc_824038F0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8224a700
	sub_8224A700(ctx, base);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// bl 0x8224ae38
	sub_8224AE38(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824038ec
	if (cr0.eq) goto loc_824038EC;
	// lfs f0,-760(r20)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r20.u32 + -760);
	f0.f64 = double(temp.f32);
	// stfs f0,-3828(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + -3828, temp.u32);
	// b 0x824038f0
	goto loc_824038F0;
loc_824038EC:
	// lfs f0,-3828(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + -3828);
	f0.f64 = double(temp.f32);
loc_824038F0:
	// lfs f30,8(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	f30.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// blt cr6,0x8240397c
	if (cr6.lt) goto loc_8240397C;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8224a700
	sub_8224A700(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x8224ae38
	sub_8224AE38(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// rlwinm r30,r11,27,31,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmplwi r30,0
	cr0.compare<uint32_t>(r30.u32, 0, xer);
	// beq 0x82403940
	if (cr0.eq) goto loc_82403940;
	// stfs f30,-3828(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r31.u32 + -3828, temp.u32);
	// b 0x8240397c
	goto loc_8240397C;
loc_82403940:
	// lfs f0,-3828(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + -3828);
	f0.f64 = double(temp.f32);
	// fsubs f0,f0,f29
	f0.f64 = double(float(f0.f64 - f29.f64));
	// stfs f0,-3828(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + -3828, temp.u32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bge cr6,0x8240397c
	if (!cr6.lt) goto loc_8240397C;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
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
loc_8240397C:
	// bl 0x8223c4e0
	sub_8223C4E0(ctx, base);
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// lwz r11,-8860(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -8860);
	// clrlwi. r8,r11,31
	ctx.r8.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x824039b4
	if (!cr0.eq) goto loc_824039B4;
	// lis r8,-31953
	ctx.r8.s64 = -2094071808;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r11,-8860(r10)
	REX_STORE_U32(ctx.r10.u32 + -8860, r11.u32);
	// lwz r11,-8852(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + -8852);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// stw r10,-8852(r8)
	REX_STORE_U32(ctx.r8.u32 + -8852, ctx.r10.u32);
	// stw r11,-8856(r9)
	REX_STORE_U32(ctx.r9.u32 + -8856, r11.u32);
	// b 0x824039b8
	goto loc_824039B8;
loc_824039B4:
	// lwz r11,-8856(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + -8856);
loc_824039B8:
	// lwz r10,48(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r24,-31954
	r24.s64 = -2094137344;
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82403a28
	if (cr6.eq) goto loc_82403A28;
	// lbz r11,4(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82403a28
	if (cr0.eq) goto loc_82403A28;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// addi r9,r11,14820
	ctx.r9.s64 = r11.s64 + 14820;
	// lwz r11,9040(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 9040);
	// stw r9,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,9040(r10)
	REX_STORE_U32(ctx.r10.u32 + 9040, r11.u32);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// addi r4,r11,-6316
	ctx.r4.s64 = r11.s64 + -6316;
	// bl 0x8261bdb0
	sub_8261BDB0(ctx, base);
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r4,300(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 300);
	// bl 0x82629aa8
	sub_82629AA8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824b93a8
	sub_824B93A8(ctx, base);
loc_82403A28:
	// lis r28,-31964
	r28.s64 = -2094792704;
	// li r22,0
	r22.s64 = 0;
	// lwz r11,-3840(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -3840);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82403a48
	if (cr6.eq) goto loc_82403A48;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// mr r11,r22
	r11.u64 = r22.u64;
	// bne cr6,0x82403a4c
	if (!cr6.eq) goto loc_82403A4C;
loc_82403A48:
	// li r11,1
	r11.s64 = 1;
loc_82403A4C:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r30,r11
	r30.u64 = r11.u64;
	// beq 0x82403ab4
	if (cr0.eq) goto loc_82403AB4;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f29.f64;
	// bl 0x8240e720
	sub_8240E720(ctx, base);
	// lwz r11,-3840(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -3840);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82403a7c
	if (cr6.eq) goto loc_82403A7C;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// mr r11,r22
	r11.u64 = r22.u64;
	// bne cr6,0x82403a80
	if (!cr6.eq) goto loc_82403A80;
loc_82403A7C:
	// li r11,1
	r11.s64 = 1;
loc_82403A80:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r30,r11
	r30.u64 = r11.u64;
	// beq 0x82403ab4
	if (cr0.eq) goto loc_82403AB4;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// clrlwi. r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r31,r11,13264
	r31.s64 = r11.s64 + 13264;
	// li r11,2
	r11.s64 = 2;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// beq 0x82403ad4
	if (cr0.eq) goto loc_82403AD4;
	// lbz r11,24(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 24);
	// ori r11,r11,4
	r11.u64 = r11.u64 | 4;
	// stb r11,24(r31)
	REX_STORE_U8(r31.u32 + 24, r11.u8);
	// b 0x82403ad4
	goto loc_82403AD4;
loc_82403AB4:
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// mr r11,r22
	r11.u64 = r22.u64;
	// addi r31,r10,13264
	r31.s64 = ctx.r10.s64 + 13264;
	// mr r10,r22
	ctx.r10.u64 = r22.u64;
	// mr r9,r22
	ctx.r9.u64 = r22.u64;
	// stw r22,16(r31)
	REX_STORE_U32(r31.u32 + 16, r22.u32);
	// stw r22,12(r31)
	REX_STORE_U32(r31.u32 + 12, r22.u32);
	// stw r22,4(r31)
	REX_STORE_U32(r31.u32 + 4, r22.u32);
loc_82403AD4:
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r23,r11,2484
	r23.s64 = r11.s64 + 2484;
	// lwz r11,12(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82403aec
	if (!cr6.eq) goto loc_82403AEC;
	// bl 0x824ee2e8
	sub_824EE2E8(ctx, base);
loc_82403AEC:
	// lis r26,-31964
	r26.s64 = -2094792704;
	// lwz r4,20(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r3,-3880(r26)
	ctx.r3.u64 = REX_LOAD_U32(r26.u32 + -3880);
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, xer);
	// beq cr6,0x82403b0c
	if (cr6.eq) goto loc_82403B0C;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x8240b8f0
	sub_8240B8F0(ctx, base);
	// lwz r3,-3880(r26)
	ctx.r3.u64 = REX_LOAD_U32(r26.u32 + -3880);
loc_82403B0C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82403b18
	if (cr6.eq) goto loc_82403B18;
	// bl 0x8240e8f8
	sub_8240E8F8(ctx, base);
loc_82403B18:
	// lis r31,-31954
	r31.s64 = -2094137344;
	// lfs f0,8556(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 8556);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// beq cr6,0x82403b68
	if (cr6.eq) goto loc_82403B68;
	// fsubs f0,f0,f29
	f0.f64 = double(float(f0.f64 - f29.f64));
	// stfs f0,8556(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 8556, temp.u32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bgt cr6,0x82403b68
	if (cr6.gt) goto loc_82403B68;
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,-19152
	ctx.r4.s64 = r11.s64 + -19152;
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
	// stfs f31,8556(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 8556, temp.u32);
loc_82403B68:
	// li r11,48
	r11.s64 = 48;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x8269f830
	sub_8269F830(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x8269fce8
	sub_8269FCE8(ctx, base);
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x82403ba0
	if (!cr6.eq) goto loc_82403BA0;
	// lwz r11,92(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x82403ba0
	if (!cr6.eq) goto loc_82403BA0;
	// stfs f30,1764(r21)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r21.u32 + 1764, temp.u32);
loc_82403BA0:
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82403bb8
	if (cr6.eq) goto loc_82403BB8;
	// lwz r30,92(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x82403bbc
	goto loc_82403BBC;
loc_82403BB8:
	// mr r30,r22
	r30.u64 = r22.u64;
loc_82403BBC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82403c04
	if (cr6.eq) goto loc_82403C04;
	// lwz r11,592(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 592);
	// lwz r10,588(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 588);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82403c04
	if (cr0.eq) goto loc_82403C04;
	// mr r31,r22
	r31.u64 = r22.u64;
	// mr r29,r11
	r29.u64 = r11.u64;
loc_82403BE0:
	// lwz r11,588(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 588);
	// lwzx r3,r31,r11
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + r11.u32);
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82403bf8
	if (cr0.eq) goto loc_82403BF8;
	// bl 0x823aad40
	sub_823AAD40(ctx, base);
loc_82403BF8:
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bne 0x82403be0
	if (!cr0.eq) goto loc_82403BE0;
loc_82403C04:
	// bl 0x82404cf8
	sub_82404CF8(ctx, base);
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// li r25,-1
	r25.s64 = -1;
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82403c24
	if (cr6.eq) goto loc_82403C24;
	// lwz r3,96(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 96);
	// b 0x82403c28
	goto loc_82403C28;
loc_82403C24:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
loc_82403C28:
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x82403c5c
	if (cr0.eq) goto loc_82403C5C;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,460(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 460);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82403c5c
	if (!cr0.eq) goto loc_82403C5C;
	// lwz r11,2644(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2644);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x82403c60
	goto loc_82403C60;
loc_82403C5C:
	// mr r11,r25
	r11.u64 = r25.u64;
loc_82403C60:
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82403cc0
	if (cr6.eq) goto loc_82403CC0;
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82403c80
	if (cr6.eq) goto loc_82403C80;
	// lwz r3,96(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 96);
	// b 0x82403c84
	goto loc_82403C84;
loc_82403C80:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
loc_82403C84:
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x82403cb8
	if (cr0.eq) goto loc_82403CB8;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,460(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 460);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82403cb8
	if (!cr0.eq) goto loc_82403CB8;
	// lwz r11,2644(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2644);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x82403cbc
	goto loc_82403CBC;
loc_82403CB8:
	// mr r11,r25
	r11.u64 = r25.u64;
loc_82403CBC:
	// stw r11,188(r21)
	REX_STORE_U32(r21.u32 + 188, r11.u32);
loc_82403CC0:
	// lwz r11,-3840(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -3840);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82403cd8
	if (cr6.eq) goto loc_82403CD8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// mr r11,r22
	r11.u64 = r22.u64;
	// bne cr6,0x82403cdc
	if (!cr6.eq) goto loc_82403CDC;
loc_82403CD8:
	// li r11,1
	r11.s64 = 1;
loc_82403CDC:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82403cf4
	if (!cr0.eq) goto loc_82403CF4;
	// lwz r11,12(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 12);
	// mr r27,r22
	r27.u64 = r22.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82403cf8
	if (cr6.eq) goto loc_82403CF8;
loc_82403CF4:
	// li r27,1
	r27.s64 = 1;
loc_82403CF8:
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82403d10
	if (cr6.eq) goto loc_82403D10;
	// lwz r3,96(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 96);
	// b 0x82403d14
	goto loc_82403D14;
loc_82403D10:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
loc_82403D14:
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// mr. r28,r3
	r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// beq 0x82403dd4
	if (cr0.eq) goto loc_82403DD4;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823ccdd0
	sub_823CCDD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82403dd4
	if (cr0.eq) goto loc_82403DD4;
	// lwz r10,1556(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1556);
	// addi r31,r3,1548
	r31.s64 = ctx.r3.s64 + 1548;
	// lwz r11,1552(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1552);
	// mr r29,r22
	r29.u64 = r22.u64;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82403db8
	if (cr0.eq) goto loc_82403DB8;
	// mr r30,r22
	r30.u64 = r22.u64;
loc_82403D50:
	// lwzx r3,r30,r11
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + r11.u32);
	// bl 0x822860d8
	sub_822860D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82403d98
	if (cr0.eq) goto loc_82403D98;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,-3880(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + -3880);
	// lwzx r10,r30,r10
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + ctx.r10.u32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,424(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 424);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bne cr6,0x82403d8c
	if (!cr6.eq) goto loc_82403D8C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82403d94
	goto loc_82403D94;
loc_82403D8C:
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
loc_82403D94:
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82403D98:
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
	// blt cr6,0x82403d50
	if (cr6.lt) goto loc_82403D50;
loc_82403DB8:
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,424(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 424);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82403DD4:
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x82404918
	sub_82404918(ctx, base);
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// lbz r11,260(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 260);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82403e20
	if (!cr0.eq) goto loc_82403E20;
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82403e04
	if (cr6.eq) goto loc_82403E04;
	// lwz r3,96(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 96);
	// b 0x82403e08
	goto loc_82403E08;
loc_82403E04:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
loc_82403E08:
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82403e20
	if (cr0.eq) goto loc_82403E20;
	// lwz r3,1640(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 1640);
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f29.f64;
	// bl 0x824712f8
	sub_824712F8(ctx, base);
loc_82403E20:
	// lwz r11,104(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 104);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x82403e40
	if (!cr6.eq) goto loc_82403E40;
	// lwz r3,92(r21)
	ctx.r3.u64 = REX_LOAD_U32(r21.u32 + 92);
	// bl 0x8236ee78
	sub_8236EE78(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82403e40
	if (!cr0.eq) goto loc_82403E40;
	// stw r22,104(r21)
	REX_STORE_U32(r21.u32 + 104, r22.u32);
loc_82403E40:
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// lwz r11,296(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 296);
	// lfs f0,28(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 28);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// ble cr6,0x82403ec0
	if (!cr6.gt) goto loc_82403EC0;
	// lbz r11,196(r21)
	r11.u64 = REX_LOAD_U8(r21.u32 + 196);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82403e7c
	if (!cr0.eq) goto loc_82403E7C;
	// li r11,1
	r11.s64 = 1;
	// stfs f31,192(r21)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r21.u32 + 192, temp.u32);
	// stb r11,196(r21)
	REX_STORE_U8(r21.u32 + 196, r11.u8);
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// lwz r11,296(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 296);
	// lfs f0,28(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 28);
	f0.f64 = double(temp.f32);
	// stfs f0,200(r21)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r21.u32 + 200, temp.u32);
loc_82403E7C:
	// lfs f0,192(r21)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r21.u32 + 192);
	f0.f64 = double(temp.f32);
	// fadds f0,f0,f29
	f0.f64 = double(float(f0.f64 + f29.f64));
	// lfs f13,-760(r20)
	temp.u32 = REX_LOAD_U32(r20.u32 + -760);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,192(r21)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r21.u32 + 192, temp.u32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x82403ec0
	if (cr6.lt) goto loc_82403EC0;
	// fsubs f13,f0,f13
	ctx.f13.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f12,200(r21)
	temp.u32 = REX_LOAD_U32(r21.u32 + 200);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,0(r20)
	temp.u32 = REX_LOAD_U32(r20.u32 + 0);
	f0.f64 = double(temp.f32);
	// fnmsubs f1,f13,f0,f12
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, f0.f64, ctx.f12.f64)));
	// fcmpu cr6,f1,f31
	cr6.compare(ctx.f1.f64, f31.f64);
	// bge cr6,0x82403eb4
	if (!cr6.lt) goto loc_82403EB4;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// stb r22,196(r21)
	REX_STORE_U8(r21.u32 + 196, r22.u8);
loc_82403EB4:
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// lwz r3,296(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 296);
	// bl 0x82345df0
	sub_82345DF0(ctx, base);
loc_82403EC0:
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82403ed8
	if (cr6.eq) goto loc_82403ED8;
	// lwz r3,96(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 96);
	// b 0x82403edc
	goto loc_82403EDC;
loc_82403ED8:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
loc_82403EDC:
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82403eec
	if (cr0.eq) goto loc_82403EEC;
	// bl 0x823c1be8
	sub_823C1BE8(ctx, base);
loc_82403EEC:
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82403f04
	if (cr6.eq) goto loc_82403F04;
	// lwz r31,92(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x82403f08
	goto loc_82403F08;
loc_82403F04:
	// mr r31,r22
	r31.u64 = r22.u64;
loc_82403F08:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82403f24
	if (cr6.eq) goto loc_82403F24;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82445088
	sub_82445088(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f29.f64;
	// bl 0x8243eaa0
	sub_8243EAA0(ctx, base);
loc_82403F24:
	// lwz r11,12(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82403f88
	if (cr6.eq) goto loc_82403F88;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// stfs f31,8544(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 8544, temp.u32);
	// bl 0x8240ce60
	sub_8240CE60(ctx, base);
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// addi r9,r10,9296
	ctx.r9.s64 = ctx.r10.s64 + 9296;
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// lfs f31,9296(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 9296);
	f31.f64 = double(temp.f32);
	// lfs f30,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	f30.f64 = double(temp.f32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82403f64
	if (cr6.eq) goto loc_82403F64;
	// lwz r3,96(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 96);
	// b 0x82403f68
	goto loc_82403F68;
loc_82403F64:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
loc_82403F68:
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// lfs f0,312(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 312);
	f0.f64 = double(temp.f32);
	// lwz r11,280(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 280);
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// stfs f31,40(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 40, temp.u32);
	// stfs f30,44(r11)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r11.u32 + 44, temp.u32);
	// stfs f0,48(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 48, temp.u32);
loc_82403F88:
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// lwz r3,300(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 300);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82403f9c
	if (cr6.eq) goto loc_82403F9C;
	// bl 0x822c6cd8
	sub_822C6CD8(ctx, base);
loc_82403F9C:
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f29.f64;
	// bl 0x82395048
	sub_82395048(ctx, base);
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// lfd f29,-128(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + -128);
	// lfd f30,-120(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -120);
	// lfd f31,-112(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -112);
	// b 0x82a90f48
	return;
}

DEFINE_REX_FUNC(sub_82476370) {
	REX_FUNC_PROLOGUE();
	// lwz r4,1148(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 1148);
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82479a48
	sub_82479A48(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82477C30) {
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
	PPCRegister f31{};
	PPCRegister temp{};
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
	// li r4,0
	ctx.r4.s64 = 0;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r27,0
	r27.s64 = 0;
	// bl 0x823cbfd0
	sub_823CBFD0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r26,0
	r26.s64 = 0;
	// bl 0x823ccdd0
	sub_823CCDD0(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x82477dbc
	if (cr0.eq) goto loc_82477DBC;
	// lbz r11,1184(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 1184);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82477d18
	if (cr0.eq) goto loc_82477D18;
	// lwz r11,1396(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1396);
	// lwz r4,352(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 352);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82477c94
	if (!cr6.eq) goto loc_82477C94;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8237d408
	sub_8237D408(ctx, base);
	// stw r3,1396(r31)
	REX_STORE_U32(r31.u32 + 1396, ctx.r3.u32);
	// li r27,1
	r27.s64 = 1;
loc_82477C94:
	// lwz r29,1396(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 1396);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82477dbc
	if (cr6.eq) goto loc_82477DBC;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lfs f0,1260(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 1260);
	f0.f64 = double(temp.f32);
	// fmr f13,f1
	ctx.f13.f64 = ctx.f1.f64;
	// addi r30,r31,1260
	r30.s64 = r31.s64 + 1260;
	// addi r11,r11,-27328
	r11.s64 = r11.s64 + -27328;
	// lfd f12,136(r11)
	ctx.f12.u64 = REX_LOAD_U64(r11.u32 + 136);
	// fadd f11,f1,f12
	ctx.f11.f64 = ctx.f1.f64 + ctx.f12.f64;
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, f0.f64);
	// blt cr6,0x82477ce8
	if (cr6.lt) goto loc_82477CE8;
	// fsub f12,f1,f12
	ctx.f12.f64 = ctx.f1.f64 - ctx.f12.f64;
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// ble cr6,0x82477cec
	if (!cr6.gt) goto loc_82477CEC;
loc_82477CE8:
	// li r11,0
	r11.s64 = 0;
loc_82477CEC:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82477d10
	if (!cr0.eq) goto loc_82477D10;
	// stfs f13,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823cbd00
	sub_823CBD00(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82477d10
	if (cr0.eq) goto loc_82477D10;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82568080
	sub_82568080(ctx, base);
loc_82477D10:
	// lwz r26,256(r29)
	r26.u64 = REX_LOAD_U32(r29.u32 + 256);
	// b 0x82477dbc
	goto loc_82477DBC;
loc_82477D18:
	// lwz r4,1336(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 1336);
	// li r29,0
	r29.s64 = 0;
	// li r28,0
	r28.s64 = 0;
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// beq cr6,0x82477d58
	if (cr6.eq) goto loc_82477D58;
	// lwz r11,1400(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1400);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82477d48
	if (!cr6.eq) goto loc_82477D48;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8237d408
	sub_8237D408(ctx, base);
	// stw r3,1400(r31)
	REX_STORE_U32(r31.u32 + 1400, ctx.r3.u32);
	// li r27,1
	r27.s64 = 1;
loc_82477D48:
	// lwz r11,1400(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1400);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82477d58
	if (cr6.eq) goto loc_82477D58;
	// lwz r29,256(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 256);
loc_82477D58:
	// lwz r4,1340(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 1340);
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// beq cr6,0x82477d90
	if (cr6.eq) goto loc_82477D90;
	// lwz r11,1404(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1404);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82477d80
	if (!cr6.eq) goto loc_82477D80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8237d408
	sub_8237D408(ctx, base);
	// stw r3,1404(r31)
	REX_STORE_U32(r31.u32 + 1404, ctx.r3.u32);
	// li r27,1
	r27.s64 = 1;
loc_82477D80:
	// lwz r11,1404(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1404);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82477d90
	if (cr6.eq) goto loc_82477D90;
	// lwz r28,256(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 256);
loc_82477D90:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// beq cr6,0x82477db8
	if (cr6.eq) goto loc_82477DB8;
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, xer);
	// beq cr6,0x82477db8
	if (cr6.eq) goto loc_82477DB8;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(r29.s32, 2, xer);
	// beq cr6,0x82477db0
	if (cr6.eq) goto loc_82477DB0;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(r28.s32, 2, xer);
	// bne cr6,0x82477dbc
	if (!cr6.eq) goto loc_82477DBC;
loc_82477DB0:
	// li r26,2
	r26.s64 = 2;
	// b 0x82477dbc
	goto loc_82477DBC;
loc_82477DB8:
	// li r26,1
	r26.s64 = 1;
loc_82477DBC:
	// lbz r11,189(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 189);
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm. r11,r11,0,0,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFF80;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stb r10,1369(r31)
	REX_STORE_U8(r31.u32 + 1369, ctx.r10.u8);
	// beq 0x82477ddc
	if (cr0.eq) goto loc_82477DDC;
	// clrlwi r11,r27,24
	r11.u64 = r27.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x82477df4
	if (!cr6.eq) goto loc_82477DF4;
loc_82477DDC:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,308(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 308);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82477DF4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823cc7e8
	sub_823CC7E8(ctx, base);
	// lwz r11,1392(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1392);
	// cmpw cr6,r11,r26
	cr6.compare<int32_t>(r11.s32, r26.s32, xer);
	// beq cr6,0x82477e18
	if (cr6.eq) goto loc_82477E18;
	// stw r26,1392(r31)
	REX_STORE_U32(r31.u32 + 1392, r26.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d1570
	sub_823D1570(ctx, base);
loc_82477E18:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x8247a9c8
	sub_8247A9C8(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82497328) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82394d78
	sub_82394D78(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// lis r7,-32231
	ctx.r7.s64 = -2112290816;
	// addi r10,r10,32128
	ctx.r10.s64 = ctx.r10.s64 + 32128;
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// lis r8,-32231
	ctx.r8.s64 = -2112290816;
	// lfs f0,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f0.f64 = double(temp.f32);
	// lis r6,-32234
	ctx.r6.s64 = -2112487424;
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// addi r11,r11,-27328
	r11.s64 = r11.s64 + -27328;
	// addi r9,r9,32248
	ctx.r9.s64 = ctx.r9.s64 + 32248;
	// addi r8,r8,32264
	ctx.r8.s64 = ctx.r8.s64 + 32264;
	// addi r10,r7,32356
	ctx.r10.s64 = ctx.r7.s64 + 32356;
	// stw r9,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r9.u32);
	// li r30,0
	r30.s64 = 0;
	// stw r8,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r8.u32);
	// stw r10,32(r31)
	REX_STORE_U32(r31.u32 + 32, ctx.r10.u32);
	// stfs f0,176(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 176, temp.u32);
	// stfs f0,180(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 180, temp.u32);
	// stw r30,144(r31)
	REX_STORE_U32(r31.u32 + 144, r30.u32);
	// stfs f0,184(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 184, temp.u32);
	// stw r30,148(r31)
	REX_STORE_U32(r31.u32 + 148, r30.u32);
	// lfs f13,-3140(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + -3140);
	ctx.f13.f64 = double(temp.f32);
	// stw r30,152(r31)
	REX_STORE_U32(r31.u32 + 152, r30.u32);
	// lfd f12,96(r11)
	ctx.f12.u64 = REX_LOAD_U64(r11.u32 + 96);
	// stw r30,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// stfs f0,192(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 192, temp.u32);
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// stfs f0,196(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 196, temp.u32);
	// stw r30,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r30.u32);
	// stfs f0,200(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 200, temp.u32);
	// addi r28,r31,292
	r28.s64 = r31.s64 + 292;
	// stfs f13,204(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 204, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfd f12,216(r31)
	REX_STORE_U64(r31.u32 + 216, ctx.f12.u64);
	// stw r30,232(r31)
	REX_STORE_U32(r31.u32 + 232, r30.u32);
	// stw r30,236(r31)
	REX_STORE_U32(r31.u32 + 236, r30.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// stw r30,240(r31)
	REX_STORE_U32(r31.u32 + 240, r30.u32);
	// addi r29,r31,28
	r29.s64 = r31.s64 + 28;
	// stw r30,248(r31)
	REX_STORE_U32(r31.u32 + 248, r30.u32);
	// stw r30,252(r31)
	REX_STORE_U32(r31.u32 + 252, r30.u32);
	// stw r30,256(r31)
	REX_STORE_U32(r31.u32 + 256, r30.u32);
	// stw r30,264(r31)
	REX_STORE_U32(r31.u32 + 264, r30.u32);
	// stw r30,268(r31)
	REX_STORE_U32(r31.u32 + 268, r30.u32);
	// stw r30,272(r31)
	REX_STORE_U32(r31.u32 + 272, r30.u32);
	// stw r30,280(r31)
	REX_STORE_U32(r31.u32 + 280, r30.u32);
	// stw r30,284(r31)
	REX_STORE_U32(r31.u32 + 284, r30.u32);
	// stw r30,288(r31)
	REX_STORE_U32(r31.u32 + 288, r30.u32);
	// bl 0x822fcd38
	sub_822FCD38(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stw r30,332(r31)
	REX_STORE_U32(r31.u32 + 332, r30.u32);
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r30,328(r31)
	REX_STORE_U32(r31.u32 + 328, r30.u32);
	// addi r24,r11,-7876
	r24.s64 = r11.s64 + -7876;
	// addi r11,r10,15288
	r11.s64 = ctx.r10.s64 + 15288;
	// addi r10,r9,15380
	ctx.r10.s64 = ctx.r9.s64 + 15380;
	// stw r24,324(r31)
	REX_STORE_U32(r31.u32 + 324, r24.u32);
	// stw r11,320(r31)
	REX_STORE_U32(r31.u32 + 320, r11.u32);
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r10,324(r31)
	REX_STORE_U32(r31.u32 + 324, ctx.r10.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stb r30,348(r31)
	REX_STORE_U8(r31.u32 + 348, r30.u8);
	// addi r11,r11,-1524
	r11.s64 = r11.s64 + -1524;
	// stw r24,340(r31)
	REX_STORE_U32(r31.u32 + 340, r24.u32);
	// addi r9,r9,-1616
	ctx.r9.s64 = ctx.r9.s64 + -1616;
	// stw r30,344(r31)
	REX_STORE_U32(r31.u32 + 344, r30.u32);
	// addi r10,r10,-7840
	ctx.r10.s64 = ctx.r10.s64 + -7840;
	// stw r11,340(r31)
	REX_STORE_U32(r31.u32 + 340, r11.u32);
	// addi r26,r31,320
	r26.s64 = r31.s64 + 320;
	// stw r9,336(r31)
	REX_STORE_U32(r31.u32 + 336, ctx.r9.u32);
	// stw r10,352(r31)
	REX_STORE_U32(r31.u32 + 352, ctx.r10.u32);
	// addi r11,r26,4
	r11.s64 = r26.s64 + 4;
	// stw r30,368(r31)
	REX_STORE_U32(r31.u32 + 368, r30.u32);
	// stw r30,372(r31)
	REX_STORE_U32(r31.u32 + 372, r30.u32);
	// stw r30,376(r31)
	REX_STORE_U32(r31.u32 + 376, r30.u32);
	// addi r27,r31,352
	r27.s64 = r31.s64 + 352;
	// stw r30,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// addi r25,r31,336
	r25.s64 = r31.s64 + 336;
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// addi r3,r27,12
	ctx.r3.s64 = r27.s64 + 12;
	// stw r30,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r11,r25,4
	r11.s64 = r25.s64 + 4;
	// bl 0x8249b088
	sub_8249B088(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// stw r24,356(r31)
	REX_STORE_U32(r31.u32 + 356, r24.u32);
	// addi r11,r11,32376
	r11.s64 = r11.s64 + 32376;
	// stw r30,360(r31)
	REX_STORE_U32(r31.u32 + 360, r30.u32);
	// addi r10,r10,32468
	ctx.r10.s64 = ctx.r10.s64 + 32468;
	// stw r11,352(r31)
	REX_STORE_U32(r31.u32 + 352, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r10,356(r31)
	REX_STORE_U32(r31.u32 + 356, ctx.r10.u32);
	// addi r11,r27,4
	r11.s64 = r27.s64 + 4;
	// bl 0x8249a808
	sub_8249A808(ctx, base);
	// li r11,12
	r11.s64 = 12;
	// stw r30,136(r31)
	REX_STORE_U32(r31.u32 + 136, r30.u32);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// stw r11,96(r31)
	REX_STORE_U32(r31.u32 + 96, r11.u32);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r4,r10,5812
	ctx.r4.s64 = ctx.r10.s64 + 5812;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8224df28
	sub_8224DF28(ctx, base);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x8228a048
	sub_8228A048(ctx, base);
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
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r31,304
	ctx.r3.s64 = r31.s64 + 304;
	// bl 0x822b1708
	sub_822B1708(ctx, base);
	// lwz r11,292(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 292);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,31844
	ctx.r4.s64 = r11.s64 + 31844;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,31884
	ctx.r4.s64 = r11.s64 + 31884;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,31932
	ctx.r4.s64 = r11.s64 + 31932;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addi r4,r11,31968
	ctx.r4.s64 = r11.s64 + 31968;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_824A7A60) {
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
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824a7ae4
	if (cr0.eq) goto loc_824A7AE4;
	// lwz r31,1728(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 1728);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// beq cr6,0x824a7ae4
	if (cr6.eq) goto loc_824A7AE4;
	// lwz r11,412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 412);
	// lwz r10,416(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 416);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// ble cr6,0x824a7adc
	if (!cr6.gt) goto loc_824A7ADC;
	// lwz r10,32(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x824a7adc
	if (cr6.eq) goto loc_824A7ADC;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// extsw r11,r30
	r11.s64 = r30.s32;
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// frsp f1,f0
	ctx.f1.f64 = double(float(f0.f64));
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_824A7ADC:
	// li r11,1
	r11.s64 = 1;
	// stb r11,440(r31)
	REX_STORE_U8(r31.u32 + 440, r11.u8);
loc_824A7AE4:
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

DEFINE_REX_FUNC(sub_824B1840) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8249ec48
	sub_8249EC48(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824b1868
	if (cr0.eq) goto loc_824B1868;
	// stw r31,52(r3)
	REX_STORE_U32(ctx.r3.u32 + 52, r31.u32);
loc_824B1868:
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

DEFINE_REX_FUNC(sub_824B3E68) {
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
	// addi r4,r4,-1
	ctx.r4.s64 = ctx.r4.s64 + -1;
	// li r31,0
	r31.s64 = 0;
	// bl 0x8247e480
	sub_8247E480(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824b3e90
	if (cr0.eq) goto loc_824B3E90;
	// lwz r31,120(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
loc_824B3E90:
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

DEFINE_REX_FUNC(sub_824B5F60) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82285e58
	sub_82285E58(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x824b5fd8
	if (cr0.eq) goto loc_824B5FD8;
	// lwz r11,1244(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1244);
	// addic r10,r30,-1
	xer.ca = r30.u32 > 0;
	ctx.r10.s64 = r30.s64 + -1;
	// addi r3,r31,1244
	ctx.r3.s64 = r31.s64 + 1244;
	// subfe r4,r10,r30
	temp.u8 = (~ctx.r10.u32 + r30.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r30.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r10.u64 + r30.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,884(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 884);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824b5fc4
	if (cr6.eq) goto loc_824B5FC4;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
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
loc_824B5FC4:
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
loc_824B5FD8:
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

DEFINE_REX_FUNC(sub_824C5AD8) {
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
	PPCVRegister v62{};
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -56, f31.u64);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1436(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1436);
	// li r27,48
	r27.s64 = 48;
	// lwz r10,1440(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1440);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r28,r3,1432
	r28.s64 = ctx.r3.s64 + 1432;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// divw r10,r10,r27
	ctx.r10.u64 = uint32_t((r27.s32 && !(ctx.r10.s32 == INT32_MIN && r27.s32 == -1)) ? ctx.r10.s32 / r27.s32 : 0);
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.u64 = static_cast<uint64_t>(0) - ctx.r10.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r29,r10,r11
	r29.u64 = ctx.r10.u64 & r11.u64;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r31,r29,24
	r31.s64 = r29.s64 + 24;
	// lfs f31,-27328(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f31.f64 = double(temp.f32);
loc_824C5B1C:
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 4);
	// subf r10,r10,r11
	ctx.r10.u64 = r11.u64 - ctx.r10.u64;
	// divw. r10,r10,r27
	ctx.r10.u64 = uint32_t((r27.s32 && !(ctx.r10.s32 == INT32_MIN && r27.s32 == -1)) ? ctx.r10.s32 / r27.s32 : 0);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824c5b3c
	if (cr0.eq) goto loc_824C5B3C;
	// addi r11,r11,-48
	r11.s64 = r11.s64 + -48;
	// addi r11,r11,48
	r11.s64 = r11.s64 + 48;
	// b 0x824c5b40
	goto loc_824C5B40;
loc_824C5B3C:
	// li r11,0
	r11.s64 = 0;
loc_824C5B40:
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// beq cr6,0x824c5cb4
	if (cr6.eq) goto loc_824C5CB4;
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bge cr6,0x824c5c38
	if (!cr6.lt) goto loc_824C5C38;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lfs f0,-20(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + -20);
	f0.f64 = double(temp.f32);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// lfs f13,-16(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + -16);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,-12(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + -12);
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
	// bl 0x824c3f40
	sub_824C3F40(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r9,r1,176
	ctx.r9.s64 = ctx.r1.s64 + 176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lvx128 v62,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v63,v62,v63
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v63.f32, simde_mm_add_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v63.f32)));
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bl 0x824c3c68
	sub_824C3C68(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x824c4230
	sub_824C4230(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lfs f0,-8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + -8);
	f0.f64 = double(temp.f32);
	// li r5,0
	ctx.r5.s64 = 0;
	// lfs f13,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f12,-4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + -4);
	ctx.f12.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f11,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f0,f10
	ctx.f8.f64 = double(float(f0.f64 * ctx.f10.f64));
	// lfs f7,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f5,f13,f10
	ctx.f5.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// fmuls f6,f0,f9
	ctx.f6.f64 = double(float(f0.f64 * ctx.f9.f64));
	// lfs f4,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f0,f7
	ctx.f3.f64 = double(float(f0.f64 * ctx.f7.f64));
	// fmsubs f8,f13,f4,f8
	ctx.f8.f64 = double(float(std::fma(ctx.f13.f64, ctx.f4.f64, -ctx.f8.f64)));
	// fmadds f0,f0,f4,f5
	f0.f64 = double(float(std::fma(f0.f64, ctx.f4.f64, ctx.f5.f64)));
	// fmadds f6,f13,f7,f6
	ctx.f6.f64 = double(float(std::fma(ctx.f13.f64, ctx.f7.f64, ctx.f6.f64)));
	// fmsubs f13,f13,f9,f3
	ctx.f13.f64 = double(float(std::fma(ctx.f13.f64, ctx.f9.f64, -ctx.f3.f64)));
	// fmadds f8,f12,f9,f8
	ctx.f8.f64 = double(float(std::fma(ctx.f12.f64, ctx.f9.f64, ctx.f8.f64)));
	// fnmsubs f0,f12,f7,f0
	f0.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, ctx.f7.f64, f0.f64)));
	// fmadds f6,f12,f10,f6
	ctx.f6.f64 = double(float(std::fma(ctx.f12.f64, ctx.f10.f64, ctx.f6.f64)));
	// fnmsubs f13,f12,f4,f13
	ctx.f13.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, ctx.f4.f64, ctx.f13.f64)));
	// fmadds f12,f11,f7,f8
	ctx.f12.f64 = double(float(std::fma(ctx.f11.f64, ctx.f7.f64, ctx.f8.f64)));
	// stfs f12,84(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmadds f0,f11,f9,f0
	f0.f64 = double(float(std::fma(ctx.f11.f64, ctx.f9.f64, f0.f64)));
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fnmsubs f12,f11,f4,f6
	ctx.f12.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, ctx.f4.f64, ctx.f6.f64)));
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fnmsubs f0,f11,f10,f13
	f0.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, ctx.f10.f64, ctx.f13.f64)));
	// stfs f0,92(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// bl 0x824c40d8
	sub_824C40D8(ctx, base);
	// b 0x824c5ca8
	goto loc_824C5CA8;
loc_824C5C38:
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// lfs f13,-20(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + -20);
	ctx.f13.f64 = double(temp.f32);
	// li r9,0
	ctx.r9.s64 = 0;
	// lfs f12,-16(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + -16);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,-12(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + -12);
	ctx.f11.f64 = double(temp.f32);
	// addi r10,r1,132
	ctx.r10.s64 = ctx.r1.s64 + 132;
	// stfs f13,112(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stb r9,160(r1)
	REX_STORE_U8(ctx.r1.u32 + 160, ctx.r9.u8);
	// stfs f12,116(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stfs f11,120(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lfs f13,-8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + -8);
	ctx.f13.f64 = double(temp.f32);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lfs f12,-4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + -4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// addi r3,r30,1416
	ctx.r3.s64 = r30.s64 + 1416;
	// lfs f10,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// stfs f0,128(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f13,144(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f12,148(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f11,152(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f10,156(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stw r9,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r9.u32);
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r11.u32);
	// bl 0x824d1910
	sub_824D1910(ctx, base);
loc_824C5CA8:
	// addi r29,r29,48
	r29.s64 = r29.s64 + 48;
	// addi r31,r31,48
	r31.s64 = r31.s64 + 48;
	// b 0x824c5b1c
	goto loc_824C5B1C;
loc_824C5CB4:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_824F1340) {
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
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCVRegister v61{};
	PPCVRegister v62{};
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f08
	// addi r12,r1,-72
	r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a95b48
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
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
	// lwz r29,176(r3)
	r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 176);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// bne cr6,0x824f1388
	if (!cr6.eq) goto loc_824F1388;
loc_824F1380:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824f19e8
	goto loc_824F19E8;
loc_824F1388:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lfs f31,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f31.f64 = double(temp.f32);
	// stfs f31,80(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f31,84(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f31,88(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f31,144(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f31,148(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f31,152(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// stfs f31,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lis r10,-32234
	ctx.r10.s64 = -2112487424;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// lis r27,-32234
	r27.s64 = -2112487424;
	// addi r8,r10,-2400
	ctx.r8.s64 = ctx.r10.s64 + -2400;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum3fp128 v63,v63,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v63.f32)));
	// lis r11,-31953
	r11.s64 = -2094071808;
	// lfs f13,-4284(r27)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(r27.u32 + -4284);
	ctx.f13.f64 = double(temp.f32);
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lis r30,-31953
	r30.s64 = -2094071808;
	// lfs f0,128(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 128);
	f0.f64 = double(temp.f32);
	// addi r31,r11,-8576
	r31.s64 = r11.s64 + -8576;
	// lfs f29,-2400(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -2400);
	f29.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// lfs f30,-4(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -4);
	f30.f64 = double(temp.f32);
	// lfs f28,-740(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -740);
	f28.f64 = double(temp.f32);
	// bgt cr6,0x824f1450
	if (cr6.gt) goto loc_824F1450;
	// lwz r11,-8584(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + -8584);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824f143c
	if (!cr0.eq) goto loc_824F143C;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stfs f28,0(r31)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// stfs f31,4(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// fmr f12,f28
	ctx.f12.f64 = f28.f64;
	// stfs f31,8(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// fmr f13,f31
	ctx.f13.f64 = f31.f64;
	// fmr f0,f31
	f0.f64 = f31.f64;
	// stw r11,-8584(r30)
	REX_STORE_U32(r30.u32 + -8584, r11.u32);
	// b 0x824f1448
	goto loc_824F1448;
loc_824F143C:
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
loc_824F1448:
	// stfs f12,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// b 0x824f14a0
	goto loc_824F14A0;
loc_824F1450:
	// frsqrte f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = rex::ppc::frsqrte(f0.f64);
	// lfs f12,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f11.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f10,f0,f13
	ctx.f10.f64 = double(float(f0.f64 * ctx.f13.f64));
	// fnmsubs f10,f10,f13,f30
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f10.f64, ctx.f13.f64, f30.f64)));
	// fmuls f10,f10,f29
	ctx.f10.f64 = double(float(ctx.f10.f64 * f29.f64));
	// fmuls f13,f10,f13
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f10,f0,f13
	ctx.f10.f64 = double(float(f0.f64 * ctx.f13.f64));
	// fnmsubs f10,f10,f13,f30
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f10.f64, ctx.f13.f64, f30.f64)));
	// fmuls f10,f10,f29
	ctx.f10.f64 = double(float(ctx.f10.f64 * f29.f64));
	// fmuls f13,f10,f13
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f0,f0,f13
	f0.f64 = double(float(f0.f64 * ctx.f13.f64));
	// fnmsubs f0,f0,f13,f30
	f0.f64 = double(float(rex::ppc::fnmsub(f0.f64, ctx.f13.f64, f30.f64)));
	// fmuls f0,f0,f29
	f0.f64 = double(float(f0.f64 * f29.f64));
	// fmuls f0,f0,f13
	f0.f64 = double(float(f0.f64 * ctx.f13.f64));
	// fmuls f13,f0,f12
	ctx.f13.f64 = double(float(f0.f64 * ctx.f12.f64));
	// stfs f13,112(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmuls f13,f11,f0
	ctx.f13.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fmuls f0,f0,f31
	f0.f64 = double(float(f0.f64 * f31.f64));
loc_824F14A0:
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// stfs f0,120(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r11,56(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 56);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r1,144
	r11.s64 = ctx.r1.s64 + 144;
	// lfs f10,-4284(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -4284);
	ctx.f10.f64 = double(temp.f32);
	// addi r24,r28,304
	r24.s64 = r28.s64 + 304;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v62,r0,r24
	ea = (r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vsubfp128 v62,v62,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v62.f32, simde_mm_sub_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v63.f32)));
	// stvx128 v62,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r11,-8584(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + -8584);
	// stfs f31,104(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lvx128 v62,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum3fp128 v62,v62,v62
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v62.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v62.f32)));
	// stvx128 v62,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f11,128(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f11,f10
	cr6.compare(ctx.f11.f64, ctx.f10.f64);
	// bgt cr6,0x824f1560
	if (cr6.gt) goto loc_824F1560;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824f1544
	if (!cr0.eq) goto loc_824F1544;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stfs f28,0(r31)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// stfs f31,4(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// fmr f0,f28
	f0.f64 = f28.f64;
	// stfs f31,8(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// fmr f13,f31
	ctx.f13.f64 = f31.f64;
	// fmr f12,f31
	ctx.f12.f64 = f31.f64;
	// stw r11,-8584(r30)
	REX_STORE_U32(r30.u32 + -8584, r11.u32);
	// b 0x824f1550
	goto loc_824F1550;
loc_824F1544:
	// lfs f12,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
loc_824F1550:
	// stfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f12,120(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// b 0x824f15c4
	goto loc_824F15C4;
loc_824F1560:
	// frsqrte f9,f11
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = rex::ppc::frsqrte(ctx.f11.f64);
	// lfs f8,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f7.f64 = double(temp.f32);
	// lfs f12,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// frsp f9,f9
	ctx.f9.f64 = double(float(ctx.f9.f64));
	// fmuls f6,f11,f9
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// fnmsubs f6,f6,f9,f30
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, ctx.f9.f64, f30.f64)));
	// fmuls f6,f6,f29
	ctx.f6.f64 = double(float(ctx.f6.f64 * f29.f64));
	// fmuls f9,f6,f9
	ctx.f9.f64 = double(float(ctx.f6.f64 * ctx.f9.f64));
	// fmuls f6,f11,f9
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// fnmsubs f6,f6,f9,f30
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, ctx.f9.f64, f30.f64)));
	// fmuls f6,f6,f29
	ctx.f6.f64 = double(float(ctx.f6.f64 * f29.f64));
	// fmuls f9,f6,f9
	ctx.f9.f64 = double(float(ctx.f6.f64 * ctx.f9.f64));
	// fmuls f11,f11,f9
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// fnmsubs f11,f11,f9,f30
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, ctx.f9.f64, f30.f64)));
	// fmuls f11,f11,f29
	ctx.f11.f64 = double(float(ctx.f11.f64 * f29.f64));
	// fmuls f11,f11,f9
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// fmuls f9,f11,f8
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f8.f64));
	// stfs f9,112(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmuls f9,f7,f11
	ctx.f9.f64 = double(float(ctx.f7.f64 * ctx.f11.f64));
	// stfs f9,116(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmuls f11,f11,f31
	ctx.f11.f64 = double(float(ctx.f11.f64 * f31.f64));
	// stfs f11,120(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
loc_824F15C4:
	// addi r25,r26,304
	r25.s64 = r26.s64 + 304;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lvx128 v62,r0,r25
	ea = (r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// vsubfp128 v63,v62,v63
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v63.f32, simde_mm_sub_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v63.f32)));
	// lvx128 v61,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// lvx128 v62,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum3fp128 v61,v61,v62
	simde_mm_store_ps(v61.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v61.f32), simde_mm_load_ps(v62.f32)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stfs f31,120(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// lvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum3fp128 v63,v63,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v63.f32)));
	// stvx128 v63,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f11,128(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f11,f10
	cr6.compare(ctx.f11.f64, ctx.f10.f64);
	// stvx128 v61,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v61.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bgt cr6,0x824f164c
	if (cr6.gt) goto loc_824F164C;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824f1640
	if (!cr0.eq) goto loc_824F1640;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stfs f28,0(r31)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// stfs f31,4(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// fmr f0,f28
	f0.f64 = f28.f64;
	// stfs f31,8(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// fmr f13,f31
	ctx.f13.f64 = f31.f64;
	// fmr f12,f31
	ctx.f12.f64 = f31.f64;
	// stw r11,-8584(r30)
	REX_STORE_U32(r30.u32 + -8584, r11.u32);
loc_824F1640:
	// stfs f0,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f12,136(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// b 0x824f16a0
	goto loc_824F16A0;
loc_824F164C:
	// frsqrte f0,f11
	ctx.fpscr.disableFlushMode();
	f0.f64 = rex::ppc::frsqrte(ctx.f11.f64);
	// lfs f13,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,116(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f12.f64 = double(temp.f32);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fnmsubs f10,f10,f0,f30
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f10.f64, f0.f64, f30.f64)));
	// fmuls f10,f10,f29
	ctx.f10.f64 = double(float(ctx.f10.f64 * f29.f64));
	// fmuls f0,f10,f0
	f0.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fnmsubs f10,f10,f0,f30
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f10.f64, f0.f64, f30.f64)));
	// fmuls f10,f10,f29
	ctx.f10.f64 = double(float(ctx.f10.f64 * f29.f64));
	// fmuls f0,f10,f0
	f0.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fnmsubs f11,f11,f0,f30
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, f0.f64, f30.f64)));
	// fmuls f11,f11,f29
	ctx.f11.f64 = double(float(ctx.f11.f64 * f29.f64));
	// fmuls f0,f11,f0
	f0.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fmuls f13,f0,f13
	ctx.f13.f64 = double(float(f0.f64 * ctx.f13.f64));
	// stfs f13,128(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmuls f13,f12,f0
	ctx.f13.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmuls f0,f0,f31
	f0.f64 = double(float(f0.f64 * f31.f64));
	// stfs f0,136(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
loc_824F16A0:
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stfs f13,132(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// lfs f13,160(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, f31.f64);
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum3fp128 v63,v63,v62
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// ble cr6,0x824f1380
	if (!cr6.gt) goto loc_824F1380;
	// lfs f0,160(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 160);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bgt cr6,0x824f16d8
	if (cr6.gt) goto loc_824F16D8;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x824f19e8
	goto loc_824F19E8;
loc_824F16D8:
	// fcmpu cr6,f13,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, f0.f64);
	// li r11,1
	r11.s64 = 1;
	// bgt cr6,0x824f16e8
	if (cr6.gt) goto loc_824F16E8;
	// li r11,0
	r11.s64 = 0;
loc_824F16E8:
	// fsubs f13,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lis r28,-32234
	r28.s64 = -2112487424;
	// clrlwi r26,r11,24
	r26.u64 = r11.u32 & 0xFF;
	// lfs f0,-3036(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + -3036);
	f0.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bgt cr6,0x824f19e4
	if (cr6.gt) goto loc_824F19E4;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// lfs f10,-4284(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + -4284);
	ctx.f10.f64 = double(temp.f32);
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r11,-8584(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + -8584);
	// vmsum3fp128 v63,v63,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v63.f32)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f11,160(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f11,f10
	cr6.compare(ctx.f11.f64, ctx.f10.f64);
	// bgt cr6,0x824f1790
	if (cr6.gt) goto loc_824F1790;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824f1774
	if (!cr0.eq) goto loc_824F1774;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stfs f28,0(r31)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// stfs f31,4(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// fmr f0,f28
	f0.f64 = f28.f64;
	// stfs f31,8(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// fmr f13,f31
	ctx.f13.f64 = f31.f64;
	// fmr f12,f31
	ctx.f12.f64 = f31.f64;
	// stw r11,-8584(r30)
	REX_STORE_U32(r30.u32 + -8584, r11.u32);
	// b 0x824f1780
	goto loc_824F1780;
loc_824F1774:
	// lfs f12,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
loc_824F1780:
	// stfs f0,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f13,132(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f12,136(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// b 0x824f17f4
	goto loc_824F17F4;
loc_824F1790:
	// frsqrte f9,f11
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = rex::ppc::frsqrte(ctx.f11.f64);
	// lfs f8,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f7.f64 = double(temp.f32);
	// lfs f12,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// frsp f9,f9
	ctx.f9.f64 = double(float(ctx.f9.f64));
	// fmuls f6,f11,f9
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// fnmsubs f6,f6,f9,f30
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, ctx.f9.f64, f30.f64)));
	// fmuls f6,f6,f29
	ctx.f6.f64 = double(float(ctx.f6.f64 * f29.f64));
	// fmuls f9,f6,f9
	ctx.f9.f64 = double(float(ctx.f6.f64 * ctx.f9.f64));
	// fmuls f6,f11,f9
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// fnmsubs f6,f6,f9,f30
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, ctx.f9.f64, f30.f64)));
	// fmuls f6,f6,f29
	ctx.f6.f64 = double(float(ctx.f6.f64 * f29.f64));
	// fmuls f9,f6,f9
	ctx.f9.f64 = double(float(ctx.f6.f64 * ctx.f9.f64));
	// fmuls f11,f11,f9
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// fnmsubs f11,f11,f9,f30
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, ctx.f9.f64, f30.f64)));
	// fmuls f11,f11,f29
	ctx.f11.f64 = double(float(ctx.f11.f64 * f29.f64));
	// fmuls f11,f11,f9
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// fmuls f9,f11,f31
	ctx.f9.f64 = double(float(ctx.f11.f64 * f31.f64));
	// stfs f9,128(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmuls f9,f8,f11
	ctx.f9.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// stfs f9,132(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fmuls f11,f11,f7
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f7.f64));
	// stfs f11,136(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
loc_824F17F4:
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// lvx128 v62,r0,r24
	ea = (r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// lvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vsubfp128 v62,v62,v63
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v62.f32, simde_mm_sub_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v63.f32)));
	// stvx128 v62,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stfs f31,96(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lvx128 v62,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum3fp128 v62,v62,v62
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v62.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v62.f32)));
	// stvx128 v62,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f11,160(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f11,f10
	cr6.compare(ctx.f11.f64, ctx.f10.f64);
	// bgt cr6,0x824f1868
	if (cr6.gt) goto loc_824F1868;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824f1858
	if (!cr0.eq) goto loc_824F1858;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stfs f28,0(r31)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// stfs f31,4(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// fmr f0,f28
	f0.f64 = f28.f64;
	// stfs f31,8(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// fmr f13,f31
	ctx.f13.f64 = f31.f64;
	// fmr f12,f31
	ctx.f12.f64 = f31.f64;
	// stw r11,-8584(r30)
	REX_STORE_U32(r30.u32 + -8584, r11.u32);
loc_824F1858:
	// stfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// b 0x824f18c0
	goto loc_824F18C0;
loc_824F1868:
	// frsqrte f9,f11
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = rex::ppc::frsqrte(ctx.f11.f64);
	// lfs f8,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f7.f64 = double(temp.f32);
	// frsp f9,f9
	ctx.f9.f64 = double(float(ctx.f9.f64));
	// fmuls f6,f11,f9
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// fnmsubs f6,f6,f9,f30
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, ctx.f9.f64, f30.f64)));
	// fmuls f6,f6,f29
	ctx.f6.f64 = double(float(ctx.f6.f64 * f29.f64));
	// fmuls f9,f6,f9
	ctx.f9.f64 = double(float(ctx.f6.f64 * ctx.f9.f64));
	// fmuls f6,f11,f9
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// fnmsubs f6,f6,f9,f30
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, ctx.f9.f64, f30.f64)));
	// fmuls f6,f6,f29
	ctx.f6.f64 = double(float(ctx.f6.f64 * f29.f64));
	// fmuls f9,f6,f9
	ctx.f9.f64 = double(float(ctx.f6.f64 * ctx.f9.f64));
	// fmuls f11,f11,f9
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// fnmsubs f11,f11,f9,f30
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, ctx.f9.f64, f30.f64)));
	// fmuls f11,f11,f29
	ctx.f11.f64 = double(float(ctx.f11.f64 * f29.f64));
	// fmuls f11,f11,f9
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// fmuls f9,f11,f31
	ctx.f9.f64 = double(float(ctx.f11.f64 * f31.f64));
	// stfs f9,96(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f9,f8,f11
	ctx.f9.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// stfs f9,100(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmuls f11,f11,f7
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f7.f64));
	// stfs f11,104(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
loc_824F18C0:
	// lvx128 v62,r0,r25
	ea = (r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// vsubfp128 v63,v62,v63
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v63.f32, simde_mm_sub_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v63.f32)));
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r8,r1,160
	ctx.r8.s64 = ctx.r1.s64 + 160;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// lvx128 v62,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v61,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum3fp128 v61,v61,v62
	simde_mm_store_ps(v61.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v61.f32), simde_mm_load_ps(v62.f32)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stfs f31,112(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum3fp128 v63,v63,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v63.f32)));
	// stvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f11,160(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f11,f10
	cr6.compare(ctx.f11.f64, ctx.f10.f64);
	// stvx128 v61,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v61.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bgt cr6,0x824f1944
	if (cr6.gt) goto loc_824F1944;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824f1938
	if (!cr0.eq) goto loc_824F1938;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stfs f28,0(r31)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// stfs f31,4(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// fmr f0,f28
	f0.f64 = f28.f64;
	// stfs f31,8(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// fmr f13,f31
	ctx.f13.f64 = f31.f64;
	// fmr f12,f31
	ctx.f12.f64 = f31.f64;
	// stw r11,-8584(r30)
	REX_STORE_U32(r30.u32 + -8584, r11.u32);
loc_824F1938:
	// stfs f0,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f12,136(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// b 0x824f1998
	goto loc_824F1998;
loc_824F1944:
	// frsqrte f0,f11
	ctx.fpscr.disableFlushMode();
	f0.f64 = rex::ppc::frsqrte(ctx.f11.f64);
	// lfs f13,116(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,120(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f12.f64 = double(temp.f32);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fnmsubs f10,f10,f0,f30
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f10.f64, f0.f64, f30.f64)));
	// fmuls f10,f10,f29
	ctx.f10.f64 = double(float(ctx.f10.f64 * f29.f64));
	// fmuls f0,f10,f0
	f0.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fnmsubs f10,f10,f0,f30
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f10.f64, f0.f64, f30.f64)));
	// fmuls f10,f10,f29
	ctx.f10.f64 = double(float(ctx.f10.f64 * f29.f64));
	// fmuls f0,f10,f0
	f0.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fnmsubs f11,f11,f0,f30
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, f0.f64, f30.f64)));
	// fmuls f11,f11,f29
	ctx.f11.f64 = double(float(ctx.f11.f64 * f29.f64));
	// fmuls f0,f11,f0
	f0.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fmuls f11,f0,f31
	ctx.f11.f64 = double(float(f0.f64 * f31.f64));
	// stfs f11,128(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fmuls f0,f0,f12
	f0.f64 = double(float(f0.f64 * ctx.f12.f64));
	// stfs f0,136(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
loc_824F1998:
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stfs f13,132(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// lfs f13,144(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-3036(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + -3036);
	f0.f64 = double(temp.f32);
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum3fp128 v63,v63,v62
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f12,160(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fabs f11,f11
	ctx.f11.u64 = ctx.f11.u64 & ~0x8000000000000000;
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, f0.f64);
	// ble cr6,0x824f19e4
	if (!cr6.gt) goto loc_824F19E4;
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// li r11,1
	r11.s64 = 1;
	// bgt cr6,0x824f19dc
	if (cr6.gt) goto loc_824F19DC;
	// li r11,0
	r11.s64 = 0;
loc_824F19DC:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// b 0x824f19e8
	goto loc_824F19E8;
loc_824F19E4:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
loc_824F19E8:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// addi r12,r1,-72
	r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a95b94
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82514F38) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,4(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	f0.f64 = double(temp.f32);
	// li r10,255
	ctx.r10.s64 = 255;
	// fctidz f0,f0
	f0.s64 = rex::ppc::fctidz(f0.f64);
	// stfd f0,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, f0.u64);
	// lwz r9,-12(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// lfs f0,0(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	f0.f64 = double(temp.f32);
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f0,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, f0.u64);
	// lwz r11,-12(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// li r8,-1
	ctx.r8.s64 = -1;
	// stw r11,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, r11.u32);
	// li r11,-1
	r11.s64 = -1;
	// stw r9,-12(r1)
	REX_STORE_U32(ctx.r1.u32 + -12, ctx.r9.u32);
	// ld r9,-16(r1)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// std r9,0(r3)
	REX_STORE_U64(ctx.r3.u32 + 0, ctx.r9.u64);
	// stw r10,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// stw r8,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r8.u32);
	// stw r11,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r11.u32);
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82535E40) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r10,888(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 888);
	// lwz r11,884(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 884);
	// subf r9,r11,r10
	ctx.r9.u64 = ctx.r10.u64 - r11.u64;
	// rlwinm. r9,r9,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82535e60
	if (cr0.eq) goto loc_82535E60;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// b 0x82535e80
	goto loc_82535E80;
loc_82535E60:
	// li r11,0
	r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x82535e80
	goto loc_82535E80;
loc_82535E6C:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r9,780(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 780);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82535e90
	if (!cr6.eq) goto loc_82535E90;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_82535E80:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82535e6c
	if (!cr6.eq) goto loc_82535E6C;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82535E90:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82581A70) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90efc
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,12
	ctx.r3.s64 = 12;
	// mr r23,r4
	r23.u64 = ctx.r4.u64;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r27,r3
	r27.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// beq 0x82581a98
	if (cr0.eq) goto loc_82581A98;
	// stw r27,0(r27)
	REX_STORE_U32(r27.u32 + 0, r27.u32);
loc_82581A98:
	// addic. r24,r27,4
	xer.ca = r27.u32 > 4294967291;
	r24.s64 = r27.s64 + 4;
	cr0.compare<int32_t>(r24.s32, 0, xer);
	// beq 0x82581aa4
	if (cr0.eq) goto loc_82581AA4;
	// stw r27,0(r24)
	REX_STORE_U32(r24.u32 + 0, r27.u32);
loc_82581AA4:
	// lwz r31,72(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 72);
	// li r25,0
	r25.s64 = 0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82581c24
	if (cr6.eq) goto loc_82581C24;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// addi r22,r11,-7044
	r22.s64 = r11.s64 + -7044;
	// addi r21,r10,-16348
	r21.s64 = ctx.r10.s64 + -16348;
loc_82581AC4:
	// lwz r11,24(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 24);
	// addi r3,r31,128
	ctx.r3.s64 = r31.s64 + 128;
	// lwz r7,20(r23)
	ctx.r7.u64 = REX_LOAD_U32(r23.u32 + 20);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82581ae0
	if (cr6.lt) goto loc_82581AE0;
	// lwz r6,4(r23)
	ctx.r6.u64 = REX_LOAD_U32(r23.u32 + 4);
	// b 0x82581ae4
	goto loc_82581AE4;
loc_82581AE0:
	// addi r6,r23,4
	ctx.r6.s64 = r23.s64 + 4;
loc_82581AE4:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,20(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// bl 0x8224a478
	sub_8224A478(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82581c54
	if (cr0.eq) goto loc_82581C54;
	// lwz r11,188(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 188);
	// addi r26,r31,184
	r26.s64 = r31.s64 + 184;
	// lwz r10,192(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 192);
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
	// and r28,r10,r11
	r28.u64 = ctx.r10.u64 & r11.u64;
loc_82581B18:
	// lwz r11,8(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 8);
	// lwz r10,4(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 4);
	// subf r10,r10,r11
	ctx.r10.u64 = r11.u64 - ctx.r10.u64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82581b38
	if (cr0.eq) goto loc_82581B38;
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// b 0x82581b3c
	goto loc_82581B3C;
loc_82581B38:
	// li r11,0
	r11.s64 = 0;
loc_82581B3C:
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// beq cr6,0x82581bdc
	if (cr6.eq) goto loc_82581BDC;
	// li r3,12
	ctx.r3.s64 = 12;
	// lwz r29,0(r24)
	r29.u64 = REX_LOAD_U32(r24.u32 + 0);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x82581b5c
	if (cr0.eq) goto loc_82581B5C;
	// stw r27,0(r31)
	REX_STORE_U32(r31.u32 + 0, r27.u32);
loc_82581B5C:
	// addic. r30,r31,4
	xer.ca = r31.u32 > 4294967291;
	r30.s64 = r31.s64 + 4;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x82581b68
	if (cr0.eq) goto loc_82581B68;
	// stw r29,0(r30)
	REX_STORE_U32(r30.u32 + 0, r29.u32);
loc_82581B68:
	// addic. r11,r31,8
	xer.ca = r31.u32 > 4294967287;
	r11.s64 = r31.s64 + 8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82581b78
	if (cr0.eq) goto loc_82581B78;
	// lwz r10,0(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 0);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
loc_82581B78:
	// lis r11,16383
	r11.s64 = 1073676288;
	// ori r11,r11,65535
	r11.u64 = r11.u64 | 65535;
	// subf r11,r25,r11
	r11.u64 = r11.u64 - r25.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bge cr6,0x82581bc4
	if (!cr6.lt) goto loc_82581BC4;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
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
	// stw r22,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r22.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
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
loc_82581BC4:
	// stw r31,0(r24)
	REX_STORE_U32(r24.u32 + 0, r31.u32);
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// stw r31,0(r11)
	REX_STORE_U32(r11.u32 + 0, r31.u32);
	// b 0x82581b18
	goto loc_82581B18;
loc_82581BDC:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82581c18
	if (cr6.eq) goto loc_82581C18;
	// lwz r3,0(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 0);
	// cmplw cr6,r3,r27
	cr6.compare<uint32_t>(ctx.r3.u32, r27.u32, xer);
	// lwz r31,8(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// beq cr6,0x82581c1c
	if (cr6.eq) goto loc_82581C1C;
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
	// addi r25,r25,-1
	r25.s64 = r25.s64 + -1;
	// b 0x82581c1c
	goto loc_82581C1C;
loc_82581C18:
	// li r31,0
	r31.s64 = 0;
loc_82581C1C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82581ac4
	if (!cr6.eq) goto loc_82581AC4;
loc_82581C24:
	// lwz r3,0(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 0);
	// stw r27,0(r27)
	REX_STORE_U32(r27.u32 + 0, r27.u32);
	// stw r27,0(r24)
	REX_STORE_U32(r24.u32 + 0, r27.u32);
	// cmplw cr6,r3,r27
	cr6.compare<uint32_t>(ctx.r3.u32, r27.u32, xer);
	// beq cr6,0x82581c4c
	if (cr6.eq) goto loc_82581C4C;
loc_82581C38:
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmplw cr6,r31,r27
	cr6.compare<uint32_t>(r31.u32, r27.u32, xer);
	// bne cr6,0x82581c38
	if (!cr6.eq) goto loc_82581C38;
loc_82581C4C:
	// li r31,0
	r31.s64 = 0;
	// b 0x82581c7c
	goto loc_82581C7C;
loc_82581C54:
	// lwz r3,0(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 0);
	// stw r27,0(r27)
	REX_STORE_U32(r27.u32 + 0, r27.u32);
	// stw r27,0(r24)
	REX_STORE_U32(r24.u32 + 0, r27.u32);
	// cmplw cr6,r3,r27
	cr6.compare<uint32_t>(ctx.r3.u32, r27.u32, xer);
	// beq cr6,0x82581c7c
	if (cr6.eq) goto loc_82581C7C;
loc_82581C68:
	// lwz r30,0(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(r30.u32, r27.u32, xer);
	// bne cr6,0x82581c68
	if (!cr6.eq) goto loc_82581C68;
loc_82581C7C:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_825A74C0) {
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
	// lis r11,-32230
	r11.s64 = -2112225280;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r11,r11,6728
	r11.s64 = r11.s64 + 6728;
	// addi r31,r3,24
	r31.s64 = ctx.r3.s64 + 24;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r27,0
	r27.s64 = 0;
	// lwz r11,32(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// lwz r10,28(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825a7530
	if (cr0.eq) goto loc_825A7530;
	// mr r30,r27
	r30.u64 = r27.u64;
	// mr r29,r11
	r29.u64 = r11.u64;
loc_825A7500:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwzx r3,r11,r30
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825a7524
	if (cr6.eq) goto loc_825A7524;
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
loc_825A7524:
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bne 0x825a7500
	if (!cr0.eq) goto loc_825A7500;
loc_825A7530:
	// lwz r5,8(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r11,r3,r5
	r11.u64 = ctx.r5.u64 - ctx.r3.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825a756c
	if (cr0.eq) goto loc_825A756C;
	// cmplw cr6,r3,r5
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r5.u32, xer);
	// beq cr6,0x825a756c
	if (cr6.eq) goto loc_825A756C;
	// subf r11,r5,r5
	r11.u64 = ctx.r5.u64 - ctx.r5.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r30,r6,r3
	r30.u64 = ctx.r6.u64 + ctx.r3.u64;
	// ble 0x825a7568
	if (!cr0.gt) goto loc_825A7568;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// bl 0x82a91068
	sub_82A91068(ctx, base);
loc_825A7568:
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
loc_825A756C:
	// addi r3,r28,244
	ctx.r3.s64 = r28.s64 + 244;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// addi r3,r28,68
	ctx.r3.s64 = r28.s64 + 68;
	// bl 0x8227d138
	sub_8227D138(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825a758c
	if (cr6.eq) goto loc_825A758C;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_825A758C:
	// stw r27,8(r31)
	REX_STORE_U32(r31.u32 + 8, r27.u32);
	// stw r27,12(r31)
	REX_STORE_U32(r31.u32 + 12, r27.u32);
	// stw r27,4(r31)
	REX_STORE_U32(r31.u32 + 4, r27.u32);
	// lwz r3,8(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825a75a8
	if (cr6.eq) goto loc_825A75A8;
	// bl 0x8225a810
	sub_8225A810(ctx, base);
loc_825A75A8:
	// lis r11,-32230
	r11.s64 = -2112225280;
	// stw r27,8(r28)
	REX_STORE_U32(r28.u32 + 8, r27.u32);
	// addi r11,r11,31076
	r11.s64 = r11.s64 + 31076;
	// stw r11,0(r28)
	REX_STORE_U32(r28.u32 + 0, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_825BF7E8) {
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
	// addi r11,r11,464
	r11.s64 = r11.s64 + 464;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r10,260(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 260);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x8259de10
	sub_8259DE10(ctx, base);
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

DEFINE_REX_FUNC(sub_825C4EA0) {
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
	// addi r11,r11,144
	r11.s64 = r11.s64 + 144;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x8259de10
	sub_8259DE10(ctx, base);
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

DEFINE_REX_FUNC(sub_825C85D0) {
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
	// lwz r11,132(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 132);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x825c8624
	if (cr6.eq) goto loc_825C8624;
	// lwz r11,128(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x825c8624
	if (cr6.eq) goto loc_825C8624;
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// bne cr6,0x825c8624
	if (!cr6.eq) goto loc_825C8624;
	// li r30,0
	r30.s64 = 0;
	// stw r30,20(r11)
	REX_STORE_U32(r11.u32 + 20, r30.u32);
	// lwz r4,128(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 128);
	// lwz r3,132(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 132);
	// bl 0x82268820
	sub_82268820(ctx, base);
	// stw r30,128(r31)
	REX_STORE_U32(r31.u32 + 128, r30.u32);
loc_825C8624:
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

DEFINE_REX_FUNC(sub_825CAD80) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// stb r4,69(r11)
	REX_STORE_U8(r11.u32 + 69, ctx.r4.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825CB170) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r10,32(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// addi r9,r1,-16
	ctx.r9.s64 = ctx.r1.s64 + -16;
	// stfs f1,-16(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// stfs f2,-12(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + -12, temp.u32);
	// addi r10,r11,224
	ctx.r10.s64 = r11.s64 + 224;
	// stfs f3,-8(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + -8, temp.u32);
	// lis r8,-32234
	ctx.r8.s64 = -2112487424;
	// lvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f0,-3160(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -3160);
	f0.f64 = double(temp.f32);
	// lfs f13,232(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 232);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,224(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 224);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lfs f11,228(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 228);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f0,f11,f0
	f0.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fmuls f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f0,216(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 216, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825D3BC8) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,25(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 25);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x825d3d04
	if (cr0.eq) goto loc_825D3D04;
	// lwz r10,52(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 52);
	// addi r11,r3,44
	r11.s64 = ctx.r3.s64 + 44;
	// lwz r9,48(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x825d3d04
	if (cr0.eq) goto loc_825D3D04;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// rlwinm. r11,r11,0,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825d3c18
	if (cr0.eq) goto loc_825D3C18;
	// addi r11,r10,-4
	r11.s64 = ctx.r10.s64 + -4;
	// b 0x825d3c20
	goto loc_825D3C20;
loc_825D3C18:
	// lis r11,-31953
	r11.s64 = -2094071808;
	// addi r11,r11,-5612
	r11.s64 = r11.s64 + -5612;
loc_825D3C20:
	// lwz r31,0(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x825d3d04
	if (cr6.eq) goto loc_825D3D04;
	// li r11,48
	r11.s64 = 48;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x8269f830
	sub_8269F830(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x8269fce8
	sub_8269FCE8(ctx, base);
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r10,92(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x825d3c68
	if (!cr6.eq) goto loc_825D3C68;
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// bne cr6,0x825d3c68
	if (!cr6.eq) goto loc_825D3C68;
loc_825D3C60:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x825d3d08
	goto loc_825D3D08;
loc_825D3C68:
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// extsw r11,r11
	r11.s64 = r11.s32;
	// std r10,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f12,f0
	ctx.f12.f64 = double(f0.s64);
	// lis r10,-32234
	ctx.r10.s64 = -2112487424;
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfs f0,-2404(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -2404);
	f0.f64 = double(temp.f32);
	// li r11,0
	r11.s64 = 0;
	// stfs f0,112(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// frsp f0,f12
	f0.f64 = double(float(ctx.f12.f64));
	// stfs f0,108(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stb r11,100(r1)
	REX_STORE_U8(ctx.r1.u32 + 100, r11.u8);
	// stw r9,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stw r11,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r11.u32);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// stw r11,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r11.u32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// stfs f13,104(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822a3218
	sub_822A3218(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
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
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825d3c60
	if (cr6.eq) goto loc_825D3C60;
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
	// b 0x825d3c60
	goto loc_825D3C60;
loc_825D3D04:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825D3D08:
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

DEFINE_REX_FUNC(sub_825E4270) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// bl 0x826cafb0
	sub_826CAFB0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825e42d8
	if (cr0.eq) goto loc_825E42D8;
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x825e42a8
	if (!cr6.lt) goto loc_825E42A8;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_825E42A8:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x822a3278
	sub_822A3278(ctx, base);
	// bl 0x82544d60
	sub_82544D60(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x825449d8
	sub_825449D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_825E42D8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825E9640) {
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
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x825e96a0
	if (cr0.eq) goto loc_825E96A0;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r4,r30,4
	ctx.r4.s64 = r30.s64 + 4;
	// addi r9,r11,30424
	ctx.r9.s64 = r11.s64 + 30424;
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
	// lhz r11,32(r30)
	r11.u64 = REX_LOAD_U16(r30.u32 + 32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// sth r11,32(r31)
	REX_STORE_U16(r31.u32 + 32, r11.u16);
	// b 0x825e96a4
	goto loc_825E96A4;
loc_825E96A0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825E96A4:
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

DEFINE_REX_FUNC(sub_825F1660) {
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
	// lwz r10,4(r6)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,8(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x825f16c4
	if (cr0.eq) goto loc_825F16C4;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// beq cr6,0x825f16c4
	if (cr6.eq) goto loc_825F16C4;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// cmplw cr6,r11,r11
	cr6.compare<uint32_t>(r11.u32, r11.u32, xer);
	// beq cr6,0x825f16c0
	if (cr6.eq) goto loc_825F16C0;
loc_825F16A0:
	// lhz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// sth r8,0(r10)
	REX_STORE_U16(ctx.r10.u32 + 0, ctx.r8.u16);
	// lhz r8,2(r9)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r9.u32 + 2);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// sth r8,2(r10)
	REX_STORE_U16(ctx.r10.u32 + 2, ctx.r8.u16);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// bne cr6,0x825f16a0
	if (!cr6.eq) goto loc_825F16A0;
loc_825F16C0:
	// stw r10,8(r28)
	REX_STORE_U32(r28.u32 + 8, ctx.r10.u32);
loc_825F16C4:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// blt cr6,0x825f1848
	if (cr6.lt) goto loc_825F1848;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mullw r11,r11,r10
	r11.s64 = int64_t(r11.s32) * int64_t(ctx.r10.s32);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, xer);
	// bge cr6,0x825f1848
	if (!cr6.lt) goto loc_825F1848;
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// rlwinm r25,r30,2,0,29
	r25.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r25,r11
	r11.u64 = r25.u64 + r11.u64;
	// lbz r10,2(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 2);
	// cmpw cr6,r5,r10
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r10.s32, xer);
	// bge cr6,0x825f1848
	if (!cr6.lt) goto loc_825F1848;
	// lhz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U16(r11.u32 + 0);
	// lis r24,1
	r24.s64 = 65536;
	// lwz r7,12(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 12);
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// cmplw cr6,r30,r7
	cr6.compare<uint32_t>(r30.u32, ctx.r7.u32, xer);
	// blt cr6,0x825f1714
	if (cr6.lt) goto loc_825F1714;
	// add r11,r11,r24
	r11.u64 = r11.u64 + r24.u64;
loc_825F1714:
	// lwz r9,36(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 36);
	// rlwinm r10,r5,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lbz r26,1(r11)
	r26.u64 = REX_LOAD_U8(r11.u32 + 1);
	// bne cr6,0x825f1738
	if (!cr6.eq) goto loc_825F1738;
	// li r11,0
	r11.s64 = 0;
	// b 0x825f1750
	goto loc_825F1750;
loc_825F1738:
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// cmplw cr6,r30,r7
	cr6.compare<uint32_t>(r30.u32, ctx.r7.u32, xer);
	// blt cr6,0x825f1748
	if (cr6.lt) goto loc_825F1748;
	// add r11,r11,r24
	r11.u64 = r11.u64 + r24.u64;
loc_825F1748:
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lbz r11,-1(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + -1);
loc_825F1750:
	// mr r27,r11
	r27.u64 = r11.u64;
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(r11.u32, r26.u32, xer);
	// bge cr6,0x825f1848
	if (!cr6.lt) goto loc_825F1848;
	// lis r11,0
	r11.s64 = 0;
	// ori r29,r11,65535
	r29.u64 = r11.u64 | 65535;
loc_825F1764:
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r9,12(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 12);
	// add r10,r25,r11
	ctx.r10.u64 = r25.u64 + r11.u64;
	// cmplw cr6,r30,r9
	cr6.compare<uint32_t>(r30.u32, ctx.r9.u32, xer);
	// lhzx r11,r25,r11
	r11.u64 = REX_LOAD_U16(r25.u32 + r11.u32);
	// blt cr6,0x825f1780
	if (cr6.lt) goto loc_825F1780;
	// add r11,r11,r24
	r11.u64 = r11.u64 + r24.u64;
loc_825F1780:
	// lbz r10,2(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 2);
	// lwz r9,36(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 36);
	// rotlwi r10,r10,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lbzx r10,r11,r27
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + r27.u32);
	// rlwinm r11,r10,27,5,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x7FFFFFF;
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(r11.u32, 7, xer);
	// sth r10,82(r1)
	REX_STORE_U16(ctx.r1.u32 + 82, ctx.r10.u16);
	// bgt cr6,0x825f183c
	if (cr6.gt) goto loc_825F183C;
	// mtctr r11
	ctr.u64 = r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x825f17dc
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_825F17DC;
	// bdzf 4*cr6+eq,0x825f17e4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_825F17E4;
	// bdzf 4*cr6+eq,0x825f17f0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_825F17F0;
	// bdzf 4*cr6+eq,0x825f1804
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_825F1804;
	// bdzf 4*cr6+eq,0x825f1814
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_825F1814;
	// bdzf 4*cr6+eq,0x825f1820
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_825F1820;
	// bne cr6,0x825f17f8
	if (!cr6.eq) goto loc_825F17F8;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r11,r11,r30
	r11.u64 = r30.u64 - r11.u64;
	// b 0x825f182c
	goto loc_825F182C;
loc_825F17DC:
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// b 0x825f182c
	goto loc_825F182C;
loc_825F17E4:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// b 0x825f182c
	goto loc_825F182C;
loc_825F17F0:
	// add r11,r30,r29
	r11.u64 = r30.u64 + r29.u64;
	// b 0x825f182c
	goto loc_825F182C;
loc_825F17F8:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r11,r11,r30
	r11.u64 = r30.u64 - r11.u64;
	// b 0x825f1828
	goto loc_825F1828;
loc_825F1804:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r11,r11,r30
	r11.u64 = r30.u64 - r11.u64;
loc_825F180C:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// b 0x825f182c
	goto loc_825F182C;
loc_825F1814:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// b 0x825f180c
	goto loc_825F180C;
loc_825F1820:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
loc_825F1828:
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
loc_825F182C:
	// sth r11,80(r1)
	REX_STORE_U16(ctx.r1.u32 + 80, r11.u16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825f2988
	sub_825F2988(ctx, base);
loc_825F183C:
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// cmplw cr6,r27,r26
	cr6.compare<uint32_t>(r27.u32, r26.u32, xer);
	// blt cr6,0x825f1764
	if (cr6.lt) goto loc_825F1764;
loc_825F1848:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82606890) {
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
	// lhz r11,28(r4)
	r11.u64 = REX_LOAD_U16(ctx.r4.u32 + 28);
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r31,r3,108
	r31.s64 = ctx.r3.s64 + 108;
	// cmplwi cr6,r11,31
	cr6.compare<uint32_t>(r11.u32, 31, xer);
	// blt cr6,0x826068b4
	if (cr6.lt) goto loc_826068B4;
	// addi r31,r3,96
	r31.s64 = ctx.r3.s64 + 96;
loc_826068B4:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x82606a18
	if (!cr6.eq) goto loc_82606A18;
	// lwz r30,0(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(r11.u32, 12, xer);
	// bge cr6,0x82606950
	if (!cr6.lt) goto loc_82606950;
	// li r11,16
	r11.s64 = 16;
	// li r3,64
	ctx.r3.s64 = 64;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r3,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - r11.u64;
	// sradi r8,r9,31
	xer.ca = (ctx.r9.s64 < 0) & ((ctx.r9.u64 & 0x7FFFFFFF) != 0);
	ctx.r8.s64 = ctx.r9.s64 >> 31;
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// rotlwi r8,r8,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// and r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 & ctx.r9.u64;
	// add. r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82606a08
	if (cr0.eq) goto loc_82606A08;
	// li r11,0
	r11.s64 = 0;
loc_82606910:
	// lwzx r9,r11,r30
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwz r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 0);
	// stwx r9,r8,r11
	REX_STORE_U32(ctx.r8.u32 + r11.u32, ctx.r9.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r8,8(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r8,r9,r8
	ctx.r8.u64 = ctx.r8.u64 - ctx.r9.u64;
	// sradi r7,r8,31
	xer.ca = (ctx.r8.s64 < 0) & ((ctx.r8.u64 & 0x7FFFFFFF) != 0);
	ctx.r7.s64 = ctx.r8.s64 >> 31;
	// rotlwi r8,r8,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// rotlwi r7,r7,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// and r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 & ctx.r8.u64;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x82606910
	if (cr6.lt) goto loc_82606910;
	// b 0x82606a08
	goto loc_82606A08;
loc_82606950:
	// clrldi r11,r11,32
	r11.u64 = r11.u64 & 0xFFFFFFFF;
	// lis r10,-32234
	ctx.r10.s64 = -2112487424;
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// lis r11,16383
	r11.s64 = 1073676288;
	// frsp f13,f0
	ctx.f13.f64 = double(float(f0.f64));
	// lfs f0,-2896(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -2896);
	f0.f64 = double(temp.f32);
	// ori r10,r11,65535
	ctx.r10.u64 = r11.u64 | 65535;
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fctidz f0,f0
	f0.s64 = rex::ppc::fctidz(f0.f64);
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// rlwinm r3,r11,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// ble cr6,0x82606998
	if (!cr6.gt) goto loc_82606998;
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82606998:
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r3,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - r11.u64;
	// sradi r8,r9,31
	xer.ca = (ctx.r9.s64 < 0) & ((ctx.r9.u64 & 0x7FFFFFFF) != 0);
	ctx.r8.s64 = ctx.r9.s64 >> 31;
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// rotlwi r8,r8,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// and r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 & ctx.r9.u64;
	// add. r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82606a08
	if (cr0.eq) goto loc_82606A08;
	// li r11,0
	r11.s64 = 0;
loc_826069CC:
	// lwzx r9,r11,r30
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwz r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 0);
	// stwx r9,r8,r11
	REX_STORE_U32(ctx.r8.u32 + r11.u32, ctx.r9.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r8,8(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r8,r9,r8
	ctx.r8.u64 = ctx.r8.u64 - ctx.r9.u64;
	// sradi r7,r8,31
	xer.ca = (ctx.r8.s64 < 0) & ((ctx.r8.u64 & 0x7FFFFFFF) != 0);
	ctx.r7.s64 = ctx.r8.s64 >> 31;
	// rotlwi r8,r8,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// rotlwi r7,r7,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// and r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 & ctx.r8.u64;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x826069cc
	if (cr6.lt) goto loc_826069CC;
loc_82606A08:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82606a18
	if (cr6.eq) goto loc_82606A18;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82606A18:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r29,r11,r10
	REX_STORE_U32(r11.u32 + ctx.r10.u32, r29.u32);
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

DEFINE_REX_FUNC(sub_8260DB50) {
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
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r11,-31204
	r11.s64 = r11.s64 + -31204;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,20
	ctx.r3.s64 = ctx.r3.s64 + 20;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r11,r11,-31036
	r11.s64 = r11.s64 + -31036;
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

DEFINE_REX_FUNC(sub_82612600) {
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
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r21,r4
	r21.u64 = ctx.r4.u64;
	// li r22,0
	r22.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826127c0
	if (cr6.eq) goto loc_826127C0;
	// lis r9,-32229
	ctx.r9.s64 = -2112159744;
	// lis r8,-32231
	ctx.r8.s64 = -2112290816;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32229
	ctx.r6.s64 = -2112159744;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r28,r9,-26460
	r28.s64 = ctx.r9.s64 + -26460;
	// addi r27,r8,-8644
	r27.s64 = ctx.r8.s64 + -8644;
	// addi r26,r7,-26488
	r26.s64 = ctx.r7.s64 + -26488;
	// addi r25,r6,-26512
	r25.s64 = ctx.r6.s64 + -26512;
	// addi r24,r10,-24860
	r24.s64 = ctx.r10.s64 + -24860;
	// addi r23,r11,-3500
	r23.s64 = r11.s64 + -3500;
loc_82612658:
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82612774
	if (cr0.eq) goto loc_82612774;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82612774
	if (cr0.eq) goto loc_82612774;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x826126c0
	if (!cr0.eq) goto loc_826126C0;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lwz r30,0(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lwz r11,44(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 44);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// b 0x8261279c
	goto loc_8261279C;
loc_826126C0:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82612700
	if (!cr0.eq) goto loc_82612700;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r30,0(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lwz r11,40(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 40);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// b 0x8261279c
	goto loc_8261279C;
loc_82612700:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82612740
	if (!cr0.eq) goto loc_82612740;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r30,0(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lwz r11,48(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 48);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// b 0x8261279c
	goto loc_8261279C;
loc_82612740:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x826127a8
	if (!cr0.eq) goto loc_826127A8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r29,120
	ctx.r3.s64 = r29.s64 + 120;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x8261279c
	goto loc_8261279C;
loc_82612774:
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// lwz r30,0(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lwz r11,36(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 36);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
loc_8261279C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_826127A8:
	// addi r22,r22,2
	r22.s64 = r22.s64 + 2;
	// rlwinm r11,r22,2,0,29
	r11.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r11,r21
	r31.u64 = r11.u64 + r21.u64;
	// lwzx r11,r11,r21
	r11.u64 = REX_LOAD_U32(r11.u32 + r21.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82612658
	if (!cr6.eq) goto loc_82612658;
loc_826127C0:
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_82625E18) {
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
	// lis r11,-32234
	r11.s64 = -2112487424;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f0,-2400(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -2400);
	f0.f64 = double(temp.f32);
	// fmuls f1,f1,f0
	ctx.f1.f64 = double(float(ctx.f1.f64 * f0.f64));
	// bl 0x822f4ba8
	sub_822F4BA8(ctx, base);
	// lfs f13,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f0,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// stfs f13,12(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 12, temp.u32);
	// lfs f13,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f13,0(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// lfs f13,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f13,4(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// lfs f13,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f0,8(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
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

DEFINE_REX_FUNC(sub_8262F588) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCVRegister v61{};
	PPCVRegister v62{};
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// lis r11,-31953
	r11.s64 = -2094071808;
	// addi r11,r11,8512
	r11.s64 = r11.s64 + 8512;
	// lwz r10,8528(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 8528);
	// lfs f10,-27328(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -27328);
	ctx.f10.f64 = double(temp.f32);
	// clrlwi. r8,r10,31
	ctx.r8.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x8262f5bc
	if (!cr0.eq) goto loc_8262F5BC;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stfs f10,0(r11)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f10,4(r11)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// stfs f10,8(r11)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// stw r10,8528(r9)
	REX_STORE_U32(ctx.r9.u32 + 8528, ctx.r10.u32);
loc_8262F5BC:
	// lvx128 v63,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v62,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vsubfp128 v63,v62,v63
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v63.f32, simde_mm_sub_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v63.f32)));
	// stvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f12,8(r11)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f13,f13
	f0.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmadds f0,f12,f12,f0
	f0.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, f0.f64)));
	// fmadds f0,f11,f11,f0
	f0.f64 = double(float(std::fma(ctx.f11.f64, ctx.f11.f64, f0.f64)));
	// fcmpu cr6,f0,f10
	cr6.compare(f0.f64, ctx.f10.f64);
	// beq cr6,0x8262f60c
	if (cr6.eq) goto loc_8262F60C;
	// lvx128 v62,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r11,r1,-16
	r11.s64 = ctx.r1.s64 + -16;
	// lvx128 v61,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vsubfp128 v62,v61,v62
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v62.f32, simde_mm_sub_ps(simde_mm_load_ps(v61.f32), simde_mm_load_ps(v62.f32)));
	// vmsum3fp128 v63,v63,v62
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// stvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f10,-16(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f10.f64 = double(temp.f32);
	// fdivs f0,f10,f0
	f0.f64 = double(float(ctx.f10.f64 / f0.f64));
loc_8262F60C:
	// addi r11,r1,-16
	r11.s64 = ctx.r1.s64 + -16;
	// fmuls f12,f12,f0
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * f0.f64));
	// lvx128 v63,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f12,-8(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + -8, temp.u32);
	// stfs f11,-16(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// stfs f0,-12(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -12, temp.u32);
	// lvx128 v62,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v63,v63,v62
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, simde_mm_add_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// stvx128 v63,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82644438) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ee8
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r20,r5
	r20.u64 = ctx.r5.u64;
	// lwz r5,0(r7)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// mr r22,r4
	r22.u64 = ctx.r4.u64;
	// mr r17,r3
	r17.u64 = ctx.r3.u64;
	// mr r21,r6
	r21.u64 = ctx.r6.u64;
	// mr r24,r8
	r24.u64 = ctx.r8.u64;
	// mr r16,r9
	r16.u64 = ctx.r9.u64;
	// mr r18,r10
	r18.u64 = ctx.r10.u64;
	// rlwinm. r4,r5,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x82644674
	if (!cr0.eq) goto loc_82644674;
	// rlwinm. r10,r5,3,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82644484
	if (cr0.eq) goto loc_82644484;
	// clrlwi r11,r5,16
	r11.u64 = ctx.r5.u32 & 0xFFFF;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(r11.u32, 65535, xer);
	// li r11,1
	r11.s64 = 1;
	// beq cr6,0x82644488
	if (cr6.eq) goto loc_82644488;
loc_82644484:
	// li r11,0
	r11.s64 = 0;
loc_82644488:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82644674
	if (!cr0.eq) goto loc_82644674;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82644674
	if (!cr6.eq) goto loc_82644674;
	// rlwinm. r11,r5,2,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// lwz r11,340(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 340);
	// beq 0x8264462c
	if (cr0.eq) goto loc_8264462C;
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm. r11,r6,2,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82644620
	if (cr0.eq) goto loc_82644620;
	// rlwinm. r11,r6,1,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82644620
	if (!cr0.eq) goto loc_82644620;
	// rlwinm. r11,r6,3,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82644620
	if (!cr0.eq) goto loc_82644620;
	// rlwinm. r11,r5,2,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r7,0
	ctx.r7.s64 = 0;
	// beq 0x82644520
	if (cr0.eq) goto loc_82644520;
	// rlwinm. r11,r6,2,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82644520
	if (cr0.eq) goto loc_82644520;
	// clrlwi. r10,r5,16
	ctx.r10.u64 = ctx.r5.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x826444e4
	if (!cr0.eq) goto loc_826444E4;
	// clrlwi. r11,r6,16
	r11.u64 = ctx.r6.u32 & 0xFFFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8264451c
	if (cr0.eq) goto loc_8264451C;
loc_826444E4:
	// lwz r11,40(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 40);
	// rlwinm r10,r10,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// lwz r9,40(r24)
	ctx.r9.u64 = REX_LOAD_U32(r24.u32 + 40);
	// rlwinm r8,r6,5,11,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 5) & 0x1FFFE0;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// add r10,r8,r9
	ctx.r10.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lwzx r10,r8,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82644520
	if (cr6.eq) goto loc_82644520;
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82644520
	if (cr6.eq) goto loc_82644520;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82644520
	if (!cr6.eq) goto loc_82644520;
loc_8264451C:
	// li r7,1
	ctx.r7.s64 = 1;
loc_82644520:
	// clrlwi. r11,r7,24
	r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82644620
	if (cr0.eq) goto loc_82644620;
	// lwz r11,40(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 40);
	// rlwinm r10,r5,5,11,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 5) & 0x1FFFE0;
	// lwz r9,40(r24)
	ctx.r9.u64 = REX_LOAD_U32(r24.u32 + 40);
	// rlwinm r8,r6,5,11,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 5) & 0x1FFFE0;
	// add r31,r10,r11
	r31.u64 = ctx.r10.u64 + r11.u64;
	// add r11,r8,r9
	r11.u64 = ctx.r8.u64 + ctx.r9.u64;
	// li r7,12
	ctx.r7.s64 = 12;
	// stw r11,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r11.u32);
	// li r30,0
	r30.s64 = 0;
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r9,24(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lwz r8,20(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 20);
	// subf r9,r10,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r10.u64;
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// lwz r29,4(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 4);
	// divw r9,r9,r7
	ctx.r9.u64 = uint32_t((ctx.r7.s32 && !(ctx.r9.s32 == INT32_MIN && ctx.r7.s32 == -1)) ? ctx.r9.s32 / ctx.r7.s32 : 0);
	// subf r11,r8,r11
	r11.u64 = r11.u64 - ctx.r8.u64;
	// subfic r9,r9,0
	xer.ca = ctx.r9.u32 <= 0;
	ctx.r9.u64 = static_cast<uint64_t>(0) - ctx.r9.u64;
	// divw r11,r11,r7
	r11.u64 = uint32_t((ctx.r7.s32 && !(r11.s32 == INT32_MIN && ctx.r7.s32 == -1)) ? r11.s32 / ctx.r7.s32 : 0);
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// and r11,r9,r10
	r11.u64 = ctx.r9.u64 & ctx.r10.u64;
	// subfe r10,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// and r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 & ctx.r8.u64;
	// stw r10,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// ld r10,104(r1)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r1.u32 + 104);
	// std r10,112(r1)
	REX_STORE_U64(ctx.r1.u32 + 112, ctx.r10.u64);
	// beq cr6,0x82644620
	if (cr6.eq) goto loc_82644620;
	// mr r28,r11
	r28.u64 = r11.u64;
loc_826445A0:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// subfc r11,r11,r30
	xer.ca = r30.u32 >= r11.u32;
	r11.u64 = r30.u64 - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r6,r11,r28
	ctx.r6.u64 = r11.u64 & r28.u64;
	// lwz r4,0(r6)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x8262fc78
	sub_8262FC78(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82644610
	if (cr0.eq) goto loc_82644610;
	// lwz r5,4(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r27,4(r6)
	r27.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// mr r9,r16
	ctx.r9.u64 = r16.u64;
	// lwz r10,8(r6)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// mr r8,r24
	ctx.r8.u64 = r24.u64;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// addi r7,r1,104
	ctx.r7.s64 = ctx.r1.s64 + 104;
	// add r6,r10,r21
	ctx.r6.u64 = ctx.r10.u64 + r21.u64;
	// stw r4,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r4.u32);
	// stw r5,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r5.u32);
	// add r10,r11,r18
	ctx.r10.u64 = r11.u64 + r18.u64;
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
	// stw r27,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r27.u32);
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// bl 0x82644438
	sub_82644438(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82644928
	if (cr0.eq) goto loc_82644928;
loc_82644610:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r28,r28,12
	r28.s64 = r28.s64 + 12;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// blt cr6,0x826445a0
	if (cr6.lt) goto loc_826445A0;
loc_82644620:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82644624:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a90f38
	return;
loc_8264462C:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// clrlwi r9,r5,16
	ctx.r9.u64 = ctx.r5.u32 & 0xFFFF;
	// clrlwi r10,r11,16
	ctx.r10.u64 = r11.u32 & 0xFFFF;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x82644620
	if (!cr6.eq) goto loc_82644620;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82644620
	if (!cr6.eq) goto loc_82644620;
	// stw r5,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, ctx.r5.u32);
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x82647200
	sub_82647200(ctx, base);
	// lwz r10,8(r20)
	ctx.r10.u64 = REX_LOAD_U32(r20.u32 + 8);
	// lwz r11,8(r16)
	r11.u64 = REX_LOAD_U32(r16.u32 + 8);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// add r4,r10,r21
	ctx.r4.u64 = ctx.r10.u64 + r21.u64;
	// add r3,r11,r18
	ctx.r3.u64 = r11.u64 + r18.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// b 0x82644620
	goto loc_82644620;
loc_82644674:
	// lwz r19,340(r1)
	r19.u64 = REX_LOAD_U32(ctx.r1.u32 + 340);
	// lwz r7,0(r19)
	ctx.r7.u64 = REX_LOAD_U32(r19.u32 + 0);
	// rlwinm r11,r7,1,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, xer);
	// bne cr6,0x82644620
	if (!cr6.eq) goto loc_82644620;
	// rlwinm. r3,r5,3,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0x1;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x826446a0
	if (cr0.eq) goto loc_826446A0;
	// clrlwi r11,r5,16
	r11.u64 = ctx.r5.u32 & 0xFFFF;
	// li r9,1
	ctx.r9.s64 = 1;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(r11.u32, 65535, xer);
	// beq cr6,0x826446a4
	if (cr6.eq) goto loc_826446A4;
loc_826446A0:
	// li r9,0
	ctx.r9.s64 = 0;
loc_826446A4:
	// rlwinm. r10,r7,3,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x826446bc
	if (cr0.eq) goto loc_826446BC;
	// clrlwi r11,r7,16
	r11.u64 = ctx.r7.u32 & 0xFFFF;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(r11.u32, 65535, xer);
	// li r11,1
	r11.s64 = 1;
	// beq cr6,0x826446c0
	if (cr6.eq) goto loc_826446C0;
loc_826446BC:
	// li r11,0
	r11.s64 = 0;
loc_826446C0:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// bne cr6,0x82644620
	if (!cr6.eq) goto loc_82644620;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// bne cr6,0x82644620
	if (!cr6.eq) goto loc_82644620;
	// rlwinm. r11,r5,2,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82644748
	if (cr0.eq) goto loc_82644748;
	// rlwinm. r11,r5,2,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r6,0
	ctx.r6.s64 = 0;
	// beq 0x82644740
	if (cr0.eq) goto loc_82644740;
	// rlwinm. r11,r7,2,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82644740
	if (cr0.eq) goto loc_82644740;
	// clrlwi. r11,r5,16
	r11.u64 = ctx.r5.u32 & 0xFFFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82644704
	if (!cr0.eq) goto loc_82644704;
	// clrlwi. r10,r7,16
	ctx.r10.u64 = ctx.r7.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8264473c
	if (cr0.eq) goto loc_8264473C;
loc_82644704:
	// lwz r8,40(r22)
	ctx.r8.u64 = REX_LOAD_U32(r22.u32 + 40);
	// rlwinm r11,r11,5,0,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// lwz r9,40(r24)
	ctx.r9.u64 = REX_LOAD_U32(r24.u32 + 40);
	// rlwinm r10,r7,5,11,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 5) & 0x1FFFE0;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82644740
	if (cr6.eq) goto loc_82644740;
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82644740
	if (cr6.eq) goto loc_82644740;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82644740
	if (!cr6.eq) goto loc_82644740;
loc_8264473C:
	// li r6,1
	ctx.r6.s64 = 1;
loc_82644740:
	// clrlwi. r11,r6,24
	r11.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82644620
	if (cr0.eq) goto loc_82644620;
loc_82644748:
	// li r26,1
	r26.s64 = 1;
	// li r23,-1
	r23.s64 = -1;
	// mr r25,r7
	r25.u64 = ctx.r7.u64;
	// mr r29,r21
	r29.u64 = r21.u64;
	// mr r27,r18
	r27.u64 = r18.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82644850
	if (!cr6.eq) goto loc_82644850;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8264477c
	if (cr6.eq) goto loc_8264477C;
	// clrlwi r11,r5,16
	r11.u64 = ctx.r5.u32 & 0xFFFF;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(r11.u32, 65535, xer);
	// li r11,1
	r11.s64 = 1;
	// beq cr6,0x82644780
	if (cr6.eq) goto loc_82644780;
loc_8264477C:
	// li r11,0
	r11.s64 = 0;
loc_82644780:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82644844
	if (cr0.eq) goto loc_82644844;
	// lwz r11,12(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 12);
	// addi r29,r21,4
	r29.s64 = r21.s64 + 4;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// bgt cr6,0x826447a4
	if (cr6.gt) goto loc_826447A4;
	// lwz r11,8(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 8);
	// lwzx r6,r11,r21
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + r21.u32);
	// b 0x826447a8
	goto loc_826447A8;
loc_826447A4:
	// li r6,0
	ctx.r6.s64 = 0;
loc_826447A8:
	// rlwinm. r11,r6,2,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82644838
	if (cr0.eq) goto loc_82644838;
	// clrlwi. r11,r6,16
	r11.u64 = ctx.r6.u32 & 0xFFFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// bne 0x826447c4
	if (!cr0.eq) goto loc_826447C4;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// b 0x82644830
	goto loc_82644830;
loc_826447C4:
	// lwz r10,40(r22)
	ctx.r10.u64 = REX_LOAD_U32(r22.u32 + 40);
	// rlwinm r11,r11,5,0,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// lwz r7,40(r24)
	ctx.r7.u64 = REX_LOAD_U32(r24.u32 + 40);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r8,44(r24)
	ctx.r8.u64 = REX_LOAD_U32(r24.u32 + 44);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// subf r10,r7,r8
	ctx.r10.u64 = ctx.r8.u64 - ctx.r7.u64;
	// srawi. r10,r10,5
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1F) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 5;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 0);
	// beq 0x82644814
	if (cr0.eq) goto loc_82644814;
	// lwz r11,40(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 40);
	// addi r8,r11,20
	ctx.r8.s64 = r11.s64 + 20;
loc_826447F4:
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r7,r4
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r4.u32, xer);
	// beq cr6,0x82644818
	if (cr6.eq) goto loc_82644818;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// addi r8,r8,32
	ctx.r8.s64 = ctx.r8.s64 + 32;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// blt cr6,0x826447f4
	if (cr6.lt) goto loc_826447F4;
loc_82644814:
	// mr r9,r23
	ctx.r9.u64 = r23.u64;
loc_82644818:
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// beq cr6,0x8264482c
	if (cr6.eq) goto loc_8264482C;
	// clrlwi r11,r9,16
	r11.u64 = ctx.r9.u32 & 0xFFFF;
	// or r25,r11,r6
	r25.u64 = r11.u64 | ctx.r6.u64;
	// b 0x82644830
	goto loc_82644830;
loc_8264482C:
	// li r5,0
	ctx.r5.s64 = 0;
loc_82644830:
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// b 0x8264483c
	goto loc_8264483C;
loc_82644838:
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
loc_8264483C:
	// addi r27,r18,4
	r27.s64 = r18.s64 + 4;
	// b 0x82644850
	goto loc_82644850;
loc_82644844:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82644928
	if (cr6.eq) goto loc_82644928;
	// rlwinm r25,r25,0,3,1
	r25.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 0) & 0xFFFFFFFFDFFFFFFF;
loc_82644850:
	// lwz r31,20(r20)
	r31.u64 = REX_LOAD_U32(r20.u32 + 20);
	// li r28,0
	r28.s64 = 0;
	// stw r29,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r29.u32);
	// li r30,0
	r30.s64 = 0;
	// stw r28,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r28.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x826448c4
	if (cr6.eq) goto loc_826448C4;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82647628
	sub_82647628(ctx, base);
	// lbz r11,116(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 116);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826448a0
	if (cr0.eq) goto loc_826448A0;
	// lwz r11,112(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// mr r5,r11
	ctx.r5.u64 = r11.u64;
	// lwz r30,16(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 16);
	// bl 0x825486c0
	sub_825486C0(ctx, base);
loc_826448A0:
	// lwz r3,20(r20)
	ctx.r3.u64 = REX_LOAD_U32(r20.u32 + 20);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x826448c4
	if (!cr6.eq) goto loc_826448C4;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826448bc
	if (cr0.eq) goto loc_826448BC;
	// bl 0x82643350
	sub_82643350(ctx, base);
loc_826448BC:
	// li r11,0
	r11.s64 = 0;
	// stw r11,20(r20)
	REX_STORE_U32(r20.u32 + 20, r11.u32);
loc_826448C4:
	// lwz r11,8(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 8);
	// clrlwi. r10,r26,24
	ctx.r10.u64 = r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stwx r23,r11,r29
	REX_STORE_U32(r11.u32 + r29.u32, r23.u32);
	// beq 0x82644930
	if (cr0.eq) goto loc_82644930;
	// stw r25,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r25.u32);
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// mr r7,r24
	ctx.r7.u64 = r24.u64;
	// addi r6,r1,104
	ctx.r6.s64 = ctx.r1.s64 + 104;
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// bl 0x826440a8
	sub_826440A8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82644914
	if (cr0.eq) goto loc_82644914;
	// lwz r28,96(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r16
	ctx.r3.u64 = r16.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x82643560
	sub_82643560(ctx, base);
	// b 0x82644944
	goto loc_82644944;
loc_82644914:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82644928
	if (cr6.eq) goto loc_82644928;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82643278
	sub_82643278(ctx, base);
loc_82644928:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82644624
	goto loc_82644624;
loc_82644930:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82644944
	if (cr6.eq) goto loc_82644944;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82643278
	sub_82643278(ctx, base);
loc_82644944:
	// lwz r10,0(r19)
	ctx.r10.u64 = REX_LOAD_U32(r19.u32 + 0);
	// rlwinm. r11,r10,3,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82644960
	if (cr0.eq) goto loc_82644960;
	// clrlwi r11,r10,16
	r11.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(r11.u32, 65535, xer);
	// li r11,1
	r11.s64 = 1;
	// beq cr6,0x82644964
	if (cr6.eq) goto loc_82644964;
loc_82644960:
	// li r11,0
	r11.s64 = 0;
loc_82644964:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82644620
	if (cr0.eq) goto loc_82644620;
	// rlwinm. r11,r10,1,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82644620
	if (!cr0.eq) goto loc_82644620;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82644620
	if (cr6.eq) goto loc_82644620;
	// lwz r11,8(r16)
	r11.u64 = REX_LOAD_U32(r16.u32 + 8);
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 4);
	// stwx r10,r11,r18
	REX_STORE_U32(r11.u32 + r18.u32, ctx.r10.u32);
	// b 0x82644620
	goto loc_82644620;
}

DEFINE_REX_FUNC(sub_82694608) {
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
	// lwz r11,20536(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20536);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8269464c
	if (!cr6.eq) goto loc_8269464C;
	// li r3,208
	ctx.r3.s64 = 208;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82694644
	if (cr0.eq) goto loc_82694644;
	// lwz r4,28(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 28);
	// bl 0x8269d608
	sub_8269D608(ctx, base);
	// b 0x82694648
	goto loc_82694648;
loc_82694644:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82694648:
	// stw r3,20536(r31)
	REX_STORE_U32(r31.u32 + 20536, ctx.r3.u32);
loc_8269464C:
	// lwz r3,20536(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 20536);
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

DEFINE_REX_FUNC(sub_8269AE50) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// mr r22,r8
	r22.u64 = ctx.r8.u64;
	// mr r25,r9
	r25.u64 = ctx.r9.u64;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bne cr6,0x8269af0c
	if (!cr6.eq) goto loc_8269AF0C;
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r10,r11,64
	ctx.r10.s64 = r11.s64 + 64;
	// stw r10,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r10.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r10,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// stw r10,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, ctx.r10.u32);
	// lwz r10,32(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 32);
	// stw r10,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r10.u32);
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 48);
	// stw r10,12(r4)
	REX_STORE_U32(ctx.r4.u32 + 12, ctx.r10.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r10,16(r4)
	REX_STORE_U32(ctx.r4.u32 + 16, ctx.r10.u32);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// stw r10,20(r4)
	REX_STORE_U32(ctx.r4.u32 + 20, ctx.r10.u32);
	// lwz r10,36(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 36);
	// stw r10,24(r4)
	REX_STORE_U32(ctx.r4.u32 + 24, ctx.r10.u32);
	// lwz r10,52(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 52);
	// stw r10,28(r4)
	REX_STORE_U32(ctx.r4.u32 + 28, ctx.r10.u32);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// stw r10,32(r4)
	REX_STORE_U32(ctx.r4.u32 + 32, ctx.r10.u32);
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 24);
	// stw r10,36(r4)
	REX_STORE_U32(ctx.r4.u32 + 36, ctx.r10.u32);
	// lwz r10,40(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 40);
	// stw r10,40(r4)
	REX_STORE_U32(ctx.r4.u32 + 40, ctx.r10.u32);
	// lwz r10,56(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 56);
	// stw r10,44(r4)
	REX_STORE_U32(ctx.r4.u32 + 44, ctx.r10.u32);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// stw r10,48(r4)
	REX_STORE_U32(ctx.r4.u32 + 48, ctx.r10.u32);
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 28);
	// stw r10,52(r4)
	REX_STORE_U32(ctx.r4.u32 + 52, ctx.r10.u32);
	// lwz r10,44(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 44);
	// stw r10,56(r4)
	REX_STORE_U32(ctx.r4.u32 + 56, ctx.r10.u32);
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// stw r11,60(r4)
	REX_STORE_U32(ctx.r4.u32 + 60, r11.u32);
	// b 0x8269b06c
	goto loc_8269B06C;
loc_8269AF0C:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// bne cr6,0x8269af58
	if (!cr6.eq) goto loc_8269AF58;
	// cmplwi cr6,r22,1
	cr6.compare<uint32_t>(r22.u32, 1, xer);
	// bne cr6,0x8269af58
	if (!cr6.eq) goto loc_8269AF58;
	// lwz r29,0(r26)
	r29.u64 = REX_LOAD_U32(r26.u32 + 0);
	// rlwinm r30,r28,2,0,29
	r30.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r11,r28,-1
	r11.s64 = r28.s64 + -1;
	// add r10,r30,r29
	ctx.r10.u64 = r30.u64 + r29.u64;
	// rlwinm r11,r11,30,2,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// stw r10,0(r26)
	REX_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// addi r3,r11,1
	ctx.r3.s64 = r11.s64 + 1;
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// subf r11,r30,r11
	r11.u64 = r11.u64 - r30.u64;
	// stw r11,0(r25)
	REX_STORE_U32(r25.u32 + 0, r11.u32);
	// b 0x8269b06c
	goto loc_8269B06C;
loc_8269AF58:
	// li r23,0
	r23.s64 = 0;
	// cmplwi cr6,r28,4
	cr6.compare<uint32_t>(r28.u32, 4, xer);
	// bge cr6,0x8269b004
	if (!cr6.lt) goto loc_8269B004;
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// li r5,1
	ctx.r5.s64 = 1;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// beq cr6,0x8269af78
	if (cr6.eq) goto loc_8269AF78;
	// li r5,4
	ctx.r5.s64 = 4;
loc_8269AF78:
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x8269b068
	if (cr6.eq) goto loc_8269B068;
loc_8269AF84:
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x8269aff4
	if (cr6.eq) goto loc_8269AFF4;
	// mullw r11,r5,r23
	r11.s64 = int64_t(ctx.r5.s32) * int64_t(r23.s32);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r5,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r11,r31
	ctx.r9.u64 = r11.u64 + r31.u64;
loc_8269AFA0:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x8269afd4
	if (cr6.eq) goto loc_8269AFD4;
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r28
	ctr.u64 = r28.u64;
loc_8269AFB4:
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stwu r8,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r10.u32 = ea;
	// lwz r8,0(r25)
	ctx.r8.u64 = REX_LOAD_U32(r25.u32 + 0);
	// addi r8,r8,-4
	ctx.r8.s64 = ctx.r8.s64 + -4;
	// stw r8,0(r25)
	REX_STORE_U32(r25.u32 + 0, ctx.r8.u32);
	// bdnz 0x8269afb4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8269AFB4;
	// stw r11,0(r26)
	REX_STORE_U32(r26.u32 + 0, r11.u32);
loc_8269AFD4:
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// addi r23,r23,1
	r23.s64 = r23.s64 + 1;
	// add r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 + ctx.r9.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x8269b068
	if (!cr6.gt) goto loc_8269B068;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmplw cr6,r4,r6
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r6.u32, xer);
	// blt cr6,0x8269afa0
	if (cr6.lt) goto loc_8269AFA0;
loc_8269AFF4:
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// cmplw cr6,r3,r22
	cr6.compare<uint32_t>(ctx.r3.u32, r22.u32, xer);
	// blt cr6,0x8269af84
	if (cr6.lt) goto loc_8269AF84;
	// b 0x8269b068
	goto loc_8269B068;
loc_8269B004:
	// mullw r11,r6,r28
	r11.s64 = int64_t(ctx.r6.s32) * int64_t(r28.s32);
	// addi r10,r11,-1
	ctx.r10.s64 = r11.s64 + -1;
	// li r24,0
	r24.s64 = 0;
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// addi r28,r10,1
	r28.s64 = ctx.r10.s64 + 1;
	// beq cr6,0x8269b068
	if (cr6.eq) goto loc_8269B068;
	// rlwinm r27,r28,4,0,27
	r27.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r30,r11,2,0,29
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
loc_8269B028:
	// lwz r29,0(r26)
	r29.u64 = REX_LOAD_U32(r26.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// add r11,r30,r29
	r11.u64 = r30.u64 + r29.u64;
	// add r31,r27,r31
	r31.u64 = r27.u64 + r31.u64;
	// stw r11,0(r26)
	REX_STORE_U32(r26.u32 + 0, r11.u32);
	// add r23,r28,r23
	r23.u64 = r28.u64 + r23.u64;
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// subf. r11,r30,r11
	r11.u64 = r11.u64 - r30.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,0(r25)
	REX_STORE_U32(r25.u32 + 0, r11.u32);
	// beq 0x8269b068
	if (cr0.eq) goto loc_8269B068;
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// cmplw cr6,r24,r22
	cr6.compare<uint32_t>(r24.u32, r22.u32, xer);
	// blt cr6,0x8269b028
	if (cr6.lt) goto loc_8269B028;
loc_8269B068:
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
loc_8269B06C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_826C50D0) {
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
	// lwz r7,384(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 384);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// clrlwi. r11,r7,31
	r11.u64 = ctx.r7.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826c511c
	if (cr0.eq) goto loc_826C511C;
	// lwz r11,128(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 128);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x826c5348
	if (cr6.eq) goto loc_826C5348;
	// lwz r11,132(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 132);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x826c5348
	if (cr6.eq) goto loc_826C5348;
	// lwz r11,136(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 136);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x826c5348
	if (cr6.eq) goto loc_826C5348;
loc_826C511C:
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lwz r9,128(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 128);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// addi r30,r11,-3160
	r30.s64 = r11.s64 + -3160;
	// addi r11,r10,-27328
	r11.s64 = ctx.r10.s64 + -27328;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// lfs f31,-27328(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -27328);
	f31.f64 = double(temp.f32);
	// lfs f12,-5140(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + -5140);
	ctx.f12.f64 = double(temp.f32);
	// bne cr6,0x826c5154
	if (!cr6.eq) goto loc_826C5154;
	// lfs f0,156(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 156);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// blt cr6,0x826c5348
	if (cr6.lt) goto loc_826C5348;
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// bgt cr6,0x826c5348
	if (cr6.gt) goto loc_826C5348;
loc_826C5154:
	// lwz r10,132(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 132);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x826c5174
	if (!cr6.eq) goto loc_826C5174;
	// lfs f0,172(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 172);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// blt cr6,0x826c5348
	if (cr6.lt) goto loc_826C5348;
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// bgt cr6,0x826c5348
	if (cr6.gt) goto loc_826C5348;
loc_826C5174:
	// lwz r8,136(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 136);
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// bne cr6,0x826c51a4
	if (!cr6.eq) goto loc_826C51A4;
	// lfs f13,188(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 188);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,172(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 172);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// blt cr6,0x826c5348
	if (cr6.lt) goto loc_826C5348;
	// lfs f0,204(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 204);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// bgt cr6,0x826c5348
	if (cr6.gt) goto loc_826C5348;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bgt cr6,0x826c5348
	if (cr6.gt) goto loc_826C5348;
loc_826C51A4:
	// lfs f0,-27848(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -27848);
	f0.f64 = double(temp.f32);
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// bne cr6,0x826c51c4
	if (!cr6.eq) goto loc_826C51C4;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x826c51c4
	if (!cr6.eq) goto loc_826C51C4;
	// lfs f13,156(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 156);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bgt cr6,0x826c5348
	if (cr6.gt) goto loc_826C5348;
loc_826C51C4:
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x826c51e0
	if (!cr6.eq) goto loc_826C51E0;
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// bne cr6,0x826c51e0
	if (!cr6.eq) goto loc_826C51E0;
	// lfs f13,172(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 172);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bgt cr6,0x826c5348
	if (cr6.gt) goto loc_826C5348;
loc_826C51E0:
	// rlwinm. r11,r7,0,30,30
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826c51f0
	if (cr0.eq) goto loc_826C51F0;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x826c5348
	if (cr6.eq) goto loc_826C5348;
loc_826C51F0:
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x826c5348
	if (cr6.eq) goto loc_826C5348;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x826c5218
	if (!cr6.eq) goto loc_826C5218;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x826c5348
	if (cr6.eq) goto loc_826C5348;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826c5234
	if (cr6.eq) goto loc_826C5234;
loc_826C5218:
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,116(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 116);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826c5348
	if (cr0.eq) goto loc_826C5348;
loc_826C5234:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826c525c
	if (cr6.eq) goto loc_826C525C;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,116(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 116);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826c5348
	if (cr0.eq) goto loc_826C5348;
loc_826C525C:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(r11.s32, 10, xer);
	// bge cr6,0x826c5348
	if (!cr6.lt) goto loc_826C5348;
	// lfs f11,20(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	ctx.f11.f64 = double(temp.f32);
	// li r10,0
	ctx.r10.s64 = 0;
	// lfs f13,488(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 488);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r31,48
	r11.s64 = r31.s64 + 48;
loc_826C5278:
	// lfs f0,-4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -4);
	f0.f64 = double(temp.f32);
	// fmuls f0,f0,f0
	f0.f64 = double(float(f0.f64 * f0.f64));
	// lfs f12,-8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f10,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f0,f12,f12,f0
	f0.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, f0.f64)));
	// fmadds f0,f10,f10,f0
	f0.f64 = double(float(std::fma(ctx.f10.f64, ctx.f10.f64, f0.f64)));
	// fsubs f0,f0,f11
	f0.f64 = double(float(f0.f64 - ctx.f11.f64));
	// fabs f0,f0
	f0.u64 = f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x826c5348
	if (cr6.gt) goto loc_826C5348;
	// lfs f0,-28(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -28);
	f0.f64 = double(temp.f32);
	// fmuls f10,f0,f0
	ctx.f10.f64 = double(float(f0.f64 * f0.f64));
	// lfs f0,-32(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -32);
	f0.f64 = double(temp.f32);
	// lfs f9,-24(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -24);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f10,f0,f0,f10
	ctx.f10.f64 = double(float(std::fma(f0.f64, f0.f64, ctx.f10.f64)));
	// fmadds f10,f9,f9,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f9.f64, ctx.f9.f64, ctx.f10.f64)));
	// fsubs f10,f10,f11
	ctx.f10.f64 = double(float(ctx.f10.f64 - ctx.f11.f64));
	// fabs f10,f10
	ctx.f10.u64 = ctx.f10.u64 & ~0x8000000000000000;
	// fcmpu cr6,f10,f13
	cr6.compare(ctx.f10.f64, ctx.f13.f64);
	// bgt cr6,0x826c5348
	if (cr6.gt) goto loc_826C5348;
	// lfs f9,-28(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -28);
	ctx.f9.f64 = double(temp.f32);
	// lfs f10,-4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -4);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f10,f10,f9
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f9.f64));
	// lfs f9,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,-24(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -24);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f10,f9,f8,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f9.f64, ctx.f8.f64, ctx.f10.f64)));
	// fmadds f0,f12,f0,f10
	f0.f64 = double(float(std::fma(ctx.f12.f64, f0.f64, ctx.f10.f64)));
	// fabs f0,f0
	f0.u64 = f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x826c5348
	if (cr6.gt) goto loc_826C5348;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// blt cr6,0x826c5278
	if (cr6.lt) goto loc_826C5278;
	// lfs f0,88(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 88);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// ble cr6,0x826c5348
	if (!cr6.gt) goto loc_826C5348;
	// lfs f0,92(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 92);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// ble cr6,0x826c5348
	if (!cr6.gt) goto loc_826C5348;
	// lfs f0,96(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 96);
	f0.f64 = double(temp.f32);
	// lfs f13,760(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 760);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x826c5348
	if (cr6.lt) goto loc_826C5348;
	// lfs f13,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x826c5348
	if (cr6.gt) goto loc_826C5348;
	// lwz r11,100(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 100);
	// li r10,-1
	ctx.r10.s64 = -1;
	// subfic r11,r11,1
	xer.ca = r11.u32 <= 1;
	r11.u64 = static_cast<uint64_t>(1) - r11.u64;
	// subfze r3,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < ~ctx.r10.u32;
	ctx.r3.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x826c534c
	goto loc_826C534C;
loc_826C5348:
	// li r3,0
	ctx.r3.s64 = 0;
loc_826C534C:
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

DEFINE_REX_FUNC(sub_826EDE20) {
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
	// b 0x826ede44
	goto loc_826EDE44;
loc_826EDE3C:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82aafb48
	sub_82AAFB48(ctx, base);
loc_826EDE44:
	// lwz r11,204(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 204);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826ede3c
	if (cr6.eq) goto loc_826EDE3C;
	// li r11,2
	r11.s64 = 2;
	// stw r11,204(r31)
	REX_STORE_U32(r31.u32 + 204, r11.u32);
	// lwz r11,204(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 204);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826ede94
	if (cr6.eq) goto loc_826EDE94;
	// addi r30,r31,176
	r30.s64 = r31.s64 + 176;
loc_826EDE68:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831f0f2c
	__imp__RtlEnterCriticalSection(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826edd80
	sub_826EDD80(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831f0f3c
	__imp__RtlLeaveCriticalSection(ctx, base);
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x82aafb48
	sub_82AAFB48(ctx, base);
	// lwz r11,204(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 204);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x826ede68
	if (!cr6.eq) goto loc_826EDE68;
loc_826EDE94:
	// li r11,0
	r11.s64 = 0;
	// stw r11,208(r31)
	REX_STORE_U32(r31.u32 + 208, r11.u32);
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

DEFINE_REX_FUNC(sub_826F65A0) {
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
	// bl 0x826f61a8
	sub_826F61A8(ctx, base);
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// bl 0x826e45a8
	sub_826E45A8(ctx, base);
	// lis r4,28789
	ctx.r4.s64 = 1886715904;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r5,44(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 44);
	// ori r4,r4,25712
	ctx.r4.u64 = ctx.r4.u64 | 25712;
	// bl 0x822143a8
	sub_822143A8(ctx, base);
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

DEFINE_REX_FUNC(sub_826FA980) {
	REX_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x831f0a1c
	__imp__NetDll_XNetGetConnectStatus(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_826FACA0) {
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
	// lis r11,-31963
	r11.s64 = -2094727168;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r11,r11,-19280
	r11.s64 = r11.s64 + -19280;
	// lwz r4,44(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 44);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne 0x826facd4
	if (!cr0.eq) goto loc_826FACD4;
	// lis r3,-32747
	ctx.r3.s64 = -2146107392;
	// ori r3,r3,5
	ctx.r3.u64 = ctx.r3.u64 | 5;
	// b 0x826fad10
	goto loc_826FAD10;
loc_826FACD4:
	// sth r3,80(r1)
	REX_STORE_U16(ctx.r1.u32 + 80, ctx.r3.u16);
	// lis r9,-32144
	ctx.r9.s64 = -2106589184;
	// li r6,4
	ctx.r6.s64 = 4;
	// lhz r5,40(r11)
	ctx.r5.u64 = REX_LOAD_U16(r11.u32 + 40);
	// addi r7,r9,-21672
	ctx.r7.s64 = ctx.r9.s64 + -21672;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a95830
	sub_82A95830(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x826fad04
	if (!cr0.eq) goto loc_826FAD04;
	// lis r3,-32747
	ctx.r3.s64 = -2146107392;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// b 0x826fad10
	goto loc_826FAD10;
loc_826FAD04:
	// lhz r11,2(r3)
	r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 2);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_826FAD10:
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

DEFINE_REX_FUNC(sub_827039C8) {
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
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ef0
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lis r4,24970
	ctx.r4.s64 = 1636433920;
	// mr r19,r3
	r19.u64 = ctx.r3.u64;
	// li r3,464
	ctx.r3.s64 = 464;
	// ori r4,r4,32779
	ctx.r4.u64 = ctx.r4.u64 | 32779;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r18,r6
	r18.u64 = ctx.r6.u64;
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// mr. r28,r3
	r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// li r20,0
	r20.s64 = 0;
	// bne 0x82703a0c
	if (!cr0.eq) goto loc_82703A0C;
loc_82703A00:
	// lis r21,-32761
	r21.s64 = -2147024896;
	// ori r21,r21,14
	r21.u64 = r21.u64 | 14;
	// b 0x82703d24
	goto loc_82703D24;
loc_82703A0C:
	// lis r11,2
	r11.s64 = 131072;
	// stw r19,144(r28)
	REX_STORE_U32(r28.u32 + 144, r19.u32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stw r20,68(r28)
	REX_STORE_U32(r28.u32 + 68, r20.u32);
	// ori r11,r11,25604
	r11.u64 = r11.u64 | 25604;
	// stw r20,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r20.u32);
	// addi r31,r28,180
	r31.s64 = r28.s64 + 180;
	// stw r11,196(r28)
	REX_STORE_U32(r28.u32 + 196, r11.u32);
	// lis r11,-31966
	r11.s64 = -2094923776;
	// lbz r9,198(r28)
	ctx.r9.u64 = REX_LOAD_U8(r28.u32 + 198);
	// lis r3,-2
	ctx.r3.s64 = -131072;
	// std r9,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, ctx.r9.u64);
	// lfd f0,104(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// addi r8,r11,-25768
	ctx.r8.s64 = r11.s64 + -25768;
	// mr r9,r31
	ctx.r9.u64 = r31.u64;
	// li r7,3
	ctx.r7.s64 = 3;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,255
	ctx.r4.s64 = 255;
	// ori r3,r3,2001
	ctx.r3.u64 = ctx.r3.u64 | 2001;
	// frsp f13,f0
	ctx.f13.f64 = double(float(f0.f64));
	// lfs f0,25440(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 25440);
	f0.f64 = double(temp.f32);
	// li r10,0
	ctx.r10.s64 = 0;
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f0,184(r28)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r28.u32 + 184, temp.u32);
	// bl 0x831f0cfc
	__imp__XamUserReadProfileSettings(ctx, base);
	// cmplwi cr6,r3,122
	cr6.compare<uint32_t>(ctx.r3.u32, 122, xer);
	// beq cr6,0x82703a8c
	if (cr6.eq) goto loc_82703A8C;
	// lis r21,-32768
	r21.s64 = -2147483648;
	// ori r21,r21,16389
	r21.u64 = r21.u64 | 16389;
	// b 0x82703d24
	goto loc_82703D24;
loc_82703A8C:
	// lis r4,24714
	ctx.r4.s64 = 1619656704;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// ori r4,r4,8194
	ctx.r4.u64 = ctx.r4.u64 | 8194;
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// stw r3,176(r28)
	REX_STORE_U32(r28.u32 + 176, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82703a00
	if (cr0.eq) goto loc_82703A00;
	// addi r31,r28,48
	r31.s64 = r28.s64 + 48;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// li r5,5
	ctx.r5.s64 = 5;
	// li r4,32
	ctx.r4.s64 = 32;
	// li r3,256
	ctx.r3.s64 = 256;
	// bl 0x82701e78
	sub_82701E78(ctx, base);
	// mr. r21,r3
	r21.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r21.s32, 0, xer);
	// blt 0x82703d24
	if (cr0.lt) goto loc_82703D24;
	// li r11,5
	r11.s64 = 5;
	// addi r9,r28,52
	ctx.r9.s64 = r28.s64 + 52;
	// mr r8,r20
	ctx.r8.u64 = r20.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_82703ADC:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mullw r10,r10,r8
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r8.s32);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// addi r11,r10,24
	r11.s64 = ctx.r10.s64 + 24;
	// stw r10,24(r10)
	REX_STORE_U32(ctx.r10.u32 + 24, ctx.r10.u32);
	// stw r20,28(r10)
	REX_STORE_U32(ctx.r10.u32 + 28, r20.u32);
	// lwz r10,4(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82703b10
	if (cr6.eq) goto loc_82703B10;
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r11.u32);
	// b 0x82703b14
	goto loc_82703B14;
loc_82703B10:
	// stw r11,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, r11.u32);
loc_82703B14:
	// stw r11,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, r11.u32);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// bdnz 0x82703adc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82703ADC;
	// li r5,24
	ctx.r5.s64 = 24;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82ab0040
	sub_82AB0040(ctx, base);
	// li r5,12
	ctx.r5.s64 = 12;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82ab0040
	sub_82AB0040(ctx, base);
	// mr r30,r20
	r30.u64 = r20.u64;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82703bd4
	if (cr6.eq) goto loc_82703BD4;
	// addi r31,r28,12
	r31.s64 = r28.s64 + 12;
loc_82703B50:
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(r30.u32, 2, xer);
	// bge cr6,0x82703bd4
	if (!cr6.lt) goto loc_82703BD4;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r19
	ctx.r3.u64 = r19.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r21,r3
	r21.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r21.s32, 0, xer);
	// blt 0x82703bd4
	if (cr0.lt) goto loc_82703BD4;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// stwx r11,r7,r9
	REX_STORE_U32(ctx.r7.u32 + ctx.r9.u32, r11.u32);
	// rlwinm r11,r10,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(r30.u32, r27.u32, xer);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// stwx r10,r11,r8
	REX_STORE_U32(r11.u32 + ctx.r8.u32, ctx.r10.u32);
	// blt cr6,0x82703b50
	if (cr6.lt) goto loc_82703B50;
loc_82703BD4:
	// addi r11,r28,32
	r11.s64 = r28.s64 + 32;
	// stw r30,32(r28)
	REX_STORE_U32(r28.u32 + 32, r30.u32);
	// cmpwi cr6,r21,0
	cr6.compare<int32_t>(r21.s32, 0, xer);
	// blt cr6,0x82703d24
	if (cr6.lt) goto loc_82703D24;
	// mr r25,r20
	r25.u64 = r20.u64;
	// mr r22,r20
	r22.u64 = r20.u64;
	// addi r31,r1,128
	r31.s64 = ctx.r1.s64 + 128;
	// addi r23,r1,112
	r23.s64 = ctx.r1.s64 + 112;
	// mr r26,r11
	r26.u64 = r11.u64;
loc_82703BF8:
	// li r5,8
	ctx.r5.s64 = 8;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// mr r30,r20
	r30.u64 = r20.u64;
	// bl 0x82ab0040
	sub_82AB0040(ctx, base);
	// addi r11,r1,104
	r11.s64 = ctx.r1.s64 + 104;
	// mr r24,r31
	r24.u64 = r31.u64;
	// addi r29,r11,-4
	r29.s64 = r11.s64 + -4;
	// li r27,2
	r27.s64 = 2;
loc_82703C1C:
	// lwz r3,0(r24)
	ctx.r3.u64 = REX_LOAD_U32(r24.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82703c48
	if (cr6.eq) goto loc_82703C48;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// stwu r11,4(r29)
	ea = 4 + r29.u32;
	REX_STORE_U32(ea, r11.u32);
	r29.u32 = ea;
loc_82703C48:
	// addic. r27,r27,-1
	xer.ca = r27.u32 > 0;
	r27.s64 = r27.s64 + -1;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// addi r24,r24,4
	r24.s64 = r24.s64 + 4;
	// bne 0x82703c1c
	if (!cr0.eq) goto loc_82703C1C;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82703cd0
	if (cr6.eq) goto loc_82703CD0;
	// addi r7,r26,4
	ctx.r7.s64 = r26.s64 + 4;
	// lwz r4,0(r23)
	ctx.r4.u64 = REX_LOAD_U32(r23.u32 + 0);
	// addi r6,r1,104
	ctx.r6.s64 = ctx.r1.s64 + 104;
	// li r5,10
	ctx.r5.s64 = 10;
	// mr r3,r19
	ctx.r3.u64 = r19.u64;
	// bl 0x82700540
	sub_82700540(ctx, base);
	// mr. r21,r3
	r21.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r21.s32, 0, xer);
	// blt 0x82703ce4
	if (cr0.lt) goto loc_82703CE4;
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// addi r26,r26,4
	r26.s64 = r26.s64 + 4;
	// mr r30,r20
	r30.u64 = r20.u64;
	// mr r29,r20
	r29.u64 = r20.u64;
loc_82703C8C:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82703cc0
	if (cr6.eq) goto loc_82703CC0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r4,r19
	ctx.r4.u64 = r19.u64;
	// lwz r5,0(r26)
	ctx.r5.u64 = REX_LOAD_U32(r26.u32 + 0);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r21,r3
	r21.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r21.s32, 0, xer);
	// blt 0x82703ce4
	if (cr0.lt) goto loc_82703CE4;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
loc_82703CC0:
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(r29.u32, 2, xer);
	// blt cr6,0x82703c8c
	if (cr6.lt) goto loc_82703C8C;
loc_82703CD0:
	// addi r22,r22,1
	r22.s64 = r22.s64 + 1;
	// addi r23,r23,4
	r23.s64 = r23.s64 + 4;
	// mr r31,r24
	r31.u64 = r24.u64;
	// cmplwi cr6,r22,3
	cr6.compare<uint32_t>(r22.u32, 3, xer);
	// blt cr6,0x82703bf8
	if (cr6.lt) goto loc_82703BF8;
loc_82703CE4:
	// stw r25,44(r28)
	REX_STORE_U32(r28.u32 + 44, r25.u32);
	// cmpwi cr6,r21,0
	cr6.compare<int32_t>(r21.s32, 0, xer);
	// blt cr6,0x82703d24
	if (cr6.lt) goto loc_82703D24;
	// addi r8,r28,4
	ctx.r8.s64 = r28.s64 + 4;
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
	// addi r6,r28,36
	ctx.r6.s64 = r28.s64 + 36;
	// li r5,10
	ctx.r5.s64 = 10;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r19
	ctx.r3.u64 = r19.u64;
	// bl 0x82706780
	sub_82706780(ctx, base);
	// li r11,4
	r11.s64 = 4;
	// li r10,1
	ctx.r10.s64 = 1;
	// mr. r21,r3
	r21.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r21.s32, 0, xer);
	// stw r11,0(r28)
	REX_STORE_U32(r28.u32 + 0, r11.u32);
	// stw r10,140(r28)
	REX_STORE_U32(r28.u32 + 140, ctx.r10.u32);
	// bge 0x82703d30
	if (!cr0.lt) goto loc_82703D30;
loc_82703D24:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82703820
	sub_82703820(ctx, base);
	// mr r28,r20
	r28.u64 = r20.u64;
loc_82703D30:
	// stw r28,0(r18)
	REX_STORE_U32(r18.u32 + 0, r28.u32);
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a90f40
	return;
}

DEFINE_REX_FUNC(sub_82733D98) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lwz r11,132(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82733e9c
	if (cr6.eq) goto loc_82733E9C;
	// lwz r9,132(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r7,28(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 28);
	// stw r7,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r7.u32);
	// lwz r6,88(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmpwi cr6,r6,3
	cr6.compare<int32_t>(ctx.r6.s32, 3, xer);
	// beq cr6,0x82733dec
	if (cr6.eq) goto loc_82733DEC;
	// lwz r5,88(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmpwi cr6,r5,5
	cr6.compare<int32_t>(ctx.r5.s32, 5, xer);
	// beq cr6,0x82733dec
	if (cr6.eq) goto loc_82733DEC;
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// bne cr6,0x82733df8
	if (!cr6.eq) goto loc_82733DF8;
loc_82733DEC:
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r3,92(r1)
	REX_STORE_U8(ctx.r1.u32 + 92, ctx.r3.u8);
	// b 0x82733e00
	goto loc_82733E00;
loc_82733DF8:
	// li r11,1
	r11.s64 = 1;
	// stb r11,92(r1)
	REX_STORE_U8(ctx.r1.u32 + 92, r11.u8);
loc_82733E00:
	// lbz r10,92(r1)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r1.u32 + 92);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82733e9c
	if (!cr6.eq) goto loc_82733E9C;
	// lwz r9,132(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r7,132(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r3,0(r7)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r6,0(r8)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r5,20(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 20);
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r4,132(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r3,0(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82733e94
	if (cr6.eq) goto loc_82733E94;
	// lwz r11,132(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// stw r9,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// lwz r8,80(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82733e80
	if (cr6.eq) goto loc_82733E80;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r7,80(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r5,0(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// b 0x82733e88
	goto loc_82733E88;
loc_82733E80:
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r4,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r4.u32);
loc_82733E88:
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
loc_82733E94:
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x8273bc68
	sub_8273BC68(ctx, base);
loc_82733E9C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827499A4) {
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
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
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

DEFINE_REX_FUNC(sub_8274C678) {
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
	// addi r10,r11,8
	ctx.r10.s64 = r11.s64 + 8;
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r8,8(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x8274c6b0
	if (cr6.eq) goto loc_8274C6B0;
	// lwz r7,84(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r3,8(r7)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// bl 0x82726420
	sub_82726420(ctx, base);
loc_8274C6B0:
	// lwz r6,84(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r5,8(r6)
	REX_STORE_U32(ctx.r6.u32 + 8, ctx.r5.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8274c6d0
	if (cr6.eq) goto loc_8274C6D0;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8274C6D0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82758358) {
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
	// b 0x8275837c
	goto loc_8275837C;
loc_8275837C:
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r4,r10,-15052
	ctx.r4.s64 = ctx.r10.s64 + -15052;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x827583ac
	if (!cr6.eq) goto loc_827583AC;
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
	// b 0x827583d8
	goto loc_827583D8;
loc_827583AC:
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r4,r6,-15028
	ctx.r4.s64 = ctx.r6.s64 + -15028;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x827583d8
	if (!cr6.eq) goto loc_827583D8;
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
loc_827583D8:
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

DEFINE_REX_FUNC(sub_82762810) {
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
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f0,16(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	f0.f64 = double(temp.f32);
	// lwz r10,124(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// stfs f0,0(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r8,124(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lfs f13,20(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r8)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r6,124(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lfs f12,24(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 24);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r6)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + 8, temp.u32);
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lfs f11,28(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 28);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,12(r4)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r4.u32 + 12, temp.u32);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lfs f10,32(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 32);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,16(r11)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 16, temp.u32);
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r9,124(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r8,36(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 36);
	// stw r8,36(r9)
	REX_STORE_U32(ctx.r9.u32 + 36, ctx.r8.u32);
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r6,124(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r5,40(r7)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r7.u32 + 40);
	// stw r5,40(r6)
	REX_STORE_U32(ctx.r6.u32 + 40, ctx.r5.u32);
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r4,r4,44
	ctx.r4.s64 = ctx.r4.s64 + 44;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// addi r3,r3,20
	ctx.r3.s64 = ctx.r3.s64 + 20;
	// bl 0x822778d8
	sub_822778D8(ctx, base);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r10,124(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r9,56(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 56);
	// stw r9,32(r10)
	REX_STORE_U32(ctx.r10.u32 + 32, ctx.r9.u32);
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x827b4ec8
	sub_827B4EC8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82770ED8) {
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
	// addi r31,r1,-224
	r31.s64 = ctx.r1.s64 + -224;
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,244(r31)
	REX_STORE_U32(r31.u32 + 244, ctx.r3.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,244(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 244);
	// addi r3,r11,12
	ctx.r3.s64 = r11.s64 + 12;
	// bl 0x822606c0
	sub_822606C0(ctx, base);
	// lwz r10,244(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 244);
	// addi r3,r10,88
	ctx.r3.s64 = ctx.r10.s64 + 88;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x82783ea0
	sub_82783EA0(ctx, base);
	// lwz r9,244(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 244);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// lwz r7,244(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 244);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r6,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r6.u32);
	// lwz r5,244(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 244);
	// lwz r4,192(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 192);
	// stw r4,8(r5)
	REX_STORE_U32(ctx.r5.u32 + 8, ctx.r4.u32);
	// addi r4,r31,80
	ctx.r4.s64 = r31.s64 + 80;
	// lwz r3,244(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 244);
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// bl 0x82272f40
	sub_82272F40(ctx, base);
	// lwz r11,244(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 244);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,60(r11)
	REX_STORE_U32(r11.u32 + 60, ctx.r10.u32);
	// lwz r9,244(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 244);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,64(r9)
	REX_STORE_U32(ctx.r9.u32 + 64, ctx.r8.u32);
	// lwz r7,244(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 244);
	// li r6,1
	ctx.r6.s64 = 1;
	// stw r6,68(r7)
	REX_STORE_U32(ctx.r7.u32 + 68, ctx.r6.u32);
	// lwz r5,244(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 244);
	// lwz r4,136(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 136);
	// stw r4,72(r5)
	REX_STORE_U32(ctx.r5.u32 + 72, ctx.r4.u32);
	// lwz r3,244(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 244);
	// lwz r11,140(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 140);
	// stw r11,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, r11.u32);
	// lwz r10,244(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 244);
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 144);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 80, temp.u32);
	// lwz r9,244(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 244);
	// lfs f13,148(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 148);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,84(r9)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r9.u32 + 84, temp.u32);
	// addi r4,r31,152
	ctx.r4.s64 = r31.s64 + 152;
	// lwz r8,244(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 244);
	// addi r3,r8,88
	ctx.r3.s64 = ctx.r8.s64 + 88;
	// bl 0x822778d8
	sub_822778D8(ctx, base);
	// lwz r7,244(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 244);
	// lfs f12,164(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 164);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,100(r7)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r7.u32 + 100, temp.u32);
	// lwz r6,244(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 244);
	// lfs f11,168(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 168);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,104(r6)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r6.u32 + 104, temp.u32);
	// lwz r5,244(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 244);
	// lfs f10,172(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 172);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,108(r5)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r5.u32 + 108, temp.u32);
	// lwz r4,244(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 244);
	// lfs f9,176(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 176);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,112(r4)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r4.u32 + 112, temp.u32);
	// lwz r3,244(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 244);
	// lfs f8,180(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 180);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,116(r3)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r3.u32 + 116, temp.u32);
	// lwz r11,244(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 244);
	// lwz r10,184(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 184);
	// stw r10,120(r11)
	REX_STORE_U32(r11.u32 + 120, ctx.r10.u32);
	// lwz r9,244(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 244);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,124(r9)
	REX_STORE_U32(ctx.r9.u32 + 124, ctx.r8.u32);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x82783f18
	sub_82783F18(ctx, base);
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

DEFINE_REX_FUNC(sub_8278BBD0) {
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
	// lbz r10,529(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 529);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x8278bc04
	if (cr6.eq) goto loc_8278BC04;
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// stw r8,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8278BC04:
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x8278bc20
	if (cr6.eq) goto loc_8278BC20;
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r3,0(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// bl 0x82a933c0
	sub_82A933C0(ctx, base);
loc_8278BC20:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82791A08) {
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
	// addi r31,r1,-144
	r31.s64 = ctx.r1.s64 + -144;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,164(r31)
	REX_STORE_U32(r31.u32 + 164, ctx.r3.u32);
	// stw r4,172(r31)
	REX_STORE_U32(r31.u32 + 172, ctx.r4.u32);
	// stw r5,180(r31)
	REX_STORE_U32(r31.u32 + 180, ctx.r5.u32);
	// stw r6,188(r31)
	REX_STORE_U32(r31.u32 + 188, ctx.r6.u32);
	// stw r7,196(r31)
	REX_STORE_U32(r31.u32 + 196, ctx.r7.u32);
	// lwz r11,164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 164);
	// addi r3,r11,448
	ctx.r3.s64 = r11.s64 + 448;
	// bl 0x82786750
	sub_82786750(ctx, base);
	// lwz r10,164(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r9,196(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 196);
	// stw r9,724(r10)
	REX_STORE_U32(ctx.r10.u32 + 724, ctx.r9.u32);
	// li r3,72
	ctx.r3.s64 = 72;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,88(r31)
	REX_STORE_U32(r31.u32 + 88, ctx.r3.u32);
	// lwz r8,88(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 88);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82791a6c
	if (cr6.eq) goto loc_82791A6C;
	// lwz r3,88(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 88);
	// bl 0x827bc288
	sub_827BC288(ctx, base);
	// stw r3,100(r31)
	REX_STORE_U32(r31.u32 + 100, ctx.r3.u32);
	// b 0x82791a74
	goto loc_82791A74;
loc_82791A6C:
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,100(r31)
	REX_STORE_U32(r31.u32 + 100, ctx.r7.u32);
loc_82791A74:
	// lwz r6,100(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 100);
	// stw r6,84(r31)
	REX_STORE_U32(r31.u32 + 84, ctx.r6.u32);
	// lwz r5,84(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lwz r4,164(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 164);
	// stw r5,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r5.u32);
	// lwz r3,164(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 164);
	// li r11,0
	r11.s64 = 0;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// lwz r10,164(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 164);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,12(r10)
	REX_STORE_U8(ctx.r10.u32 + 12, ctx.r9.u8);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r8.u32);
	// b 0x82791ab8
	goto loc_82791AB8;
loc_82791AAC:
	// lwz r7,80(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r6,r7,1
	ctx.r6.s64 = ctx.r7.s64 + 1;
	// stw r6,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r6.u32);
loc_82791AB8:
	// lwz r5,80(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmpwi cr6,r5,108
	cr6.compare<int32_t>(ctx.r5.s32, 108, xer);
	// bge cr6,0x82791ae0
	if (!cr6.lt) goto loc_82791AE0;
	// lwz r4,164(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 164);
	// addi r3,r4,16
	ctx.r3.s64 = ctx.r4.s64 + 16;
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,0
	ctx.r9.s64 = 0;
	// stwx r9,r3,r10
	REX_STORE_U32(ctx.r3.u32 + ctx.r10.u32, ctx.r9.u32);
	// b 0x82791aac
	goto loc_82791AAC;
loc_82791AE0:
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r6,188(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 188);
	// lwz r5,180(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 180);
	// lwz r4,172(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 172);
	// lwz r8,164(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r3,0(r8)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// bl 0x827bc6f0
	sub_827BC6F0(ctx, base);
	// clrlwi r7,r3,24
	ctx.r7.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq cr6,0x82791b2c
	if (cr6.eq) goto loc_82791B2C;
	// lwz r6,164(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r5,164(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r4,0(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// stw r4,4(r6)
	REX_STORE_U32(ctx.r6.u32 + 4, ctx.r4.u32);
	// lwz r3,164(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r4,4(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r3,164(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 164);
	// bl 0x82791ce8
	sub_82791CE8(ctx, base);
	// b 0x82791c00
	goto loc_82791C00;
loc_82791B2C:
	// lwz r4,172(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 172);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r11,-27592
	ctx.r3.s64 = r11.s64 + -27592;
	// bl 0x82786e40
	sub_82786E40(ctx, base);
	// lwz r10,164(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r3,0(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82791cc8
	sub_82791CC8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r9,164(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r3,0(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// bl 0x82791cb0
	sub_82791CB0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r8,164(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r3,0(r8)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// bl 0x82791ca0
	sub_82791CA0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// addi r3,r7,-27636
	ctx.r3.s64 = ctx.r7.s64 + -27636;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// bl 0x82786e40
	sub_82786E40(ctx, base);
	// lwz r6,164(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r3,0(r6)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x82791c70
	sub_82791C70(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// addi r3,r5,-27664
	ctx.r3.s64 = ctx.r5.s64 + -27664;
	// bl 0x82786e40
	sub_82786E40(ctx, base);
	// lwz r4,164(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r3,0(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// stw r3,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r3.u32);
	// lwz r11,96(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 96);
	// stw r11,92(r31)
	REX_STORE_U32(r31.u32 + 92, r11.u32);
	// lwz r10,92(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 92);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82791be0
	if (cr6.eq) goto loc_82791BE0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r9,92(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 92);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r3,92(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 92);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,104(r31)
	REX_STORE_U32(r31.u32 + 104, ctx.r3.u32);
	// b 0x82791be8
	goto loc_82791BE8;
loc_82791BE0:
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r6,104(r31)
	REX_STORE_U32(r31.u32 + 104, ctx.r6.u32);
loc_82791BE8:
	// lwz r5,164(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 164);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r4,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r4.u32);
	// lwz r3,164(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 164);
	// li r11,0
	r11.s64 = 0;
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
loc_82791C00:
	// lwz r10,164(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 164);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r9,720(r10)
	REX_STORE_U32(ctx.r10.u32 + 720, ctx.r9.u32);
	// lwz r3,164(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 164);
	// addi r1,r31,144
	ctx.r1.s64 = r31.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_827AFF18) {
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
	// addi r31,r1,-160
	r31.s64 = ctx.r1.s64 + -160;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,180(r31)
	REX_STORE_U32(r31.u32 + 180, ctx.r3.u32);
	// stw r4,188(r31)
	REX_STORE_U32(r31.u32 + 188, ctx.r4.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r11,96(r31)
	REX_STORE_U32(r31.u32 + 96, r11.u32);
	// lwz r3,180(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 180);
	// bl 0x827b2390
	sub_827B2390(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// lwz r5,80(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 80);
	// lwz r10,180(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 180);
	// lwz r4,0(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r3,r31,88
	ctx.r3.s64 = r31.s64 + 88;
	// bl 0x82752c10
	sub_82752C10(ctx, base);
	// lwz r9,188(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 188);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x827b007c
	if (cr6.eq) goto loc_827B007C;
	// lwz r8,188(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 188);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r3,188(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 188);
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,108(r31)
	REX_STORE_U32(r31.u32 + 108, ctx.r3.u32);
	// lwz r4,108(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 108);
	// lwz r3,180(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 180);
	// bl 0x827b24b0
	sub_827B24B0(ctx, base);
	// lwz r5,108(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 108);
	// lwz r4,0(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r3,108(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 108);
	// lwz r11,76(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 76);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,100(r31)
	REX_STORE_U32(r31.u32 + 100, ctx.r3.u32);
	// lwz r10,108(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 108);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r3,108(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 108);
	// lwz r8,80(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 80);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,104(r31)
	REX_STORE_U32(r31.u32 + 104, ctx.r3.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,112(r31)
	REX_STORE_U32(r31.u32 + 112, ctx.r7.u32);
	// b 0x827affe0
	goto loc_827AFFE0;
loc_827AFFD4:
	// lwz r6,112(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 112);
	// addi r5,r6,1
	ctx.r5.s64 = ctx.r6.s64 + 1;
	// stw r5,112(r31)
	REX_STORE_U32(r31.u32 + 112, ctx.r5.u32);
loc_827AFFE0:
	// lwz r4,112(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 112);
	// lwz r3,100(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 100);
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, xer);
	// bge cr6,0x827b007c
	if (!cr6.lt) goto loc_827B007C;
	// lwz r11,112(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 112);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,104(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 104);
	// lwzx r8,r9,r10
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// stw r8,116(r31)
	REX_STORE_U32(r31.u32 + 116, ctx.r8.u32);
	// lwz r7,116(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 116);
	// lwz r6,188(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 188);
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, xer);
	// bne cr6,0x827b0078
	if (!cr6.eq) goto loc_827B0078;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,124(r31)
	REX_STORE_U32(r31.u32 + 124, ctx.r3.u32);
	// lwz r5,124(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 124);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x827b003c
	if (cr6.eq) goto loc_827B003C;
	// lwz r3,124(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 124);
	// bl 0x8275ffb8
	sub_8275FFB8(ctx, base);
	// stw r3,128(r31)
	REX_STORE_U32(r31.u32 + 128, ctx.r3.u32);
	// b 0x827b0044
	goto loc_827B0044;
loc_827B003C:
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r4,128(r31)
	REX_STORE_U32(r31.u32 + 128, ctx.r4.u32);
loc_827B0044:
	// lwz r3,128(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 128);
	// stw r3,120(r31)
	REX_STORE_U32(r31.u32 + 120, ctx.r3.u32);
	// lwz r11,120(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 120);
	// stw r11,96(r31)
	REX_STORE_U32(r31.u32 + 96, r11.u32);
	// lwz r4,108(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 108);
	// addi r3,r31,88
	ctx.r3.s64 = r31.s64 + 88;
	// bl 0x827b5748
	sub_827B5748(ctx, base);
	// lwz r10,96(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 96);
	// stw r3,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r3.u32);
	// lwz r9,96(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 96);
	// lwz r8,112(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 112);
	// stw r8,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r8.u32);
	// b 0x827b007c
	goto loc_827B007C;
loc_827B0078:
	// b 0x827affd4
	goto loc_827AFFD4;
loc_827B007C:
	// lwz r3,96(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 96);
	// addi r1,r31,160
	ctx.r1.s64 = r31.s64 + 160;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827BF530) {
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
	// bl 0x827ba048
	sub_827BA048(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827C2918) {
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
	// bne cr6,0x827c298c
	if (!cr6.eq) goto loc_827C298C;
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
	// bne cr6,0x827c298c
	if (!cr6.eq) goto loc_827C298C;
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
	// bne cr6,0x827c298c
	if (!cr6.eq) goto loc_827C298C;
	// lwz r5,20(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lwz r4,28(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// lfs f8,12(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,12(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// fcmpu cr6,f8,f7
	cr6.compare(ctx.f8.f64, ctx.f7.f64);
	// bne cr6,0x827c298c
	if (!cr6.eq) goto loc_827C298C;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r3,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r3.u32);
	// b 0x827c2994
	goto loc_827C2994;
loc_827C298C:
	// li r11,0
	r11.s64 = 0;
	// stw r11,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, r11.u32);
loc_827C2994:
	// lwz r3,-16(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827D1D38) {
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
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r10,r11,-3016
	ctx.r10.s64 = r11.s64 + -3016;
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x822719f8
	sub_822719F8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827D4AE4) {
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
	// lwz r3,120(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 120);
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

DEFINE_REX_FUNC(sub_827DDEA8) {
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
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// lwz r4,0(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x8236c660
	sub_8236C660(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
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

DEFINE_REX_FUNC(sub_827E7228) {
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
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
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
	// beq cr6,0x827e730c
	if (cr6.eq) goto loc_827E730C;
	// cmpwi cr6,r3,1006
	cr6.compare<int32_t>(ctx.r3.s32, 1006, xer);
	// beq cr6,0x827e72d0
	if (cr6.eq) goto loc_827E72D0;
	// cmpwi cr6,r3,1007
	cr6.compare<int32_t>(ctx.r3.s32, 1007, xer);
	// bne cr6,0x827e7320
	if (!cr6.eq) goto loc_827E7320;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82a0f708
	sub_82A0F708(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// li r5,36
	ctx.r5.s64 = 36;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r31,160(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 160);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,102
	ctx.r3.s64 = 102;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lfs f1,-26688(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -26688);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a596d0
	sub_82A596D0(ctx, base);
	// b 0x827e7320
	goto loc_827E7320;
loc_827E72D0:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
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
loc_827E72EC:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	r11.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x827e72ec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_827E72EC;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,96(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x824adce0
	sub_824ADCE0(ctx, base);
	// b 0x827e7320
	goto loc_827E7320;
loc_827E730C:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a0c170
	sub_82A0C170(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a46ef0
	sub_82A46EF0(ctx, base);
loc_827E7320:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82813F60) {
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
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// std r3,304(r1)
	REX_STORE_U64(ctx.r1.u32 + 304, ctx.r3.u64);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// std r4,312(r1)
	REX_STORE_U64(ctx.r1.u32 + 312, ctx.r4.u64);
	// std r5,320(r1)
	REX_STORE_U64(ctx.r1.u32 + 320, ctx.r5.u64);
	// std r6,328(r1)
	REX_STORE_U64(ctx.r1.u32 + 328, ctx.r6.u64);
	// std r7,336(r1)
	REX_STORE_U64(ctx.r1.u32 + 336, ctx.r7.u64);
	// bl 0x824b8d50
	sub_824B8D50(ctx, base);
	// lwz r31,308(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 308);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82813fac
	if (!cr6.eq) goto loc_82813FAC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
loc_82813FAC:
	// lwz r11,316(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 316);
	// cmpwi cr6,r11,3009
	cr6.compare<int32_t>(r11.s32, 3009, xer);
	// bgt cr6,0x828150b8
	if (cr6.gt) goto loc_828150B8;
	// beq cr6,0x82814fa8
	if (cr6.eq) goto loc_82814FA8;
	// cmpwi cr6,r11,38
	cr6.compare<int32_t>(r11.s32, 38, xer);
	// bgt cr6,0x82814948
	if (cr6.gt) goto loc_82814948;
	// beq cr6,0x828148ac
	if (cr6.eq) goto loc_828148AC;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// beq cr6,0x82814764
	if (cr6.eq) goto loc_82814764;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// beq cr6,0x82814660
	if (cr6.eq) goto loc_82814660;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// beq cr6,0x82814550
	if (cr6.eq) goto loc_82814550;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(r11.s32, 7, xer);
	// beq cr6,0x82814370
	if (cr6.eq) goto loc_82814370;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(r11.s32, 9, xer);
	// beq cr6,0x828141bc
	if (cr6.eq) goto loc_828141BC;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(r11.s32, 10, xer);
	// beq cr6,0x82814068
	if (cr6.eq) goto loc_82814068;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(r11.s32, 20, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// lwz r30,304(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,20
	ctx.r5.s64 = 20;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r29,r10,-29040
	r29.s64 = ctx.r10.s64 + -29040;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r3,9
	ctx.r3.s64 = 9;
	// lfs f3,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// lfs f1,-20(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + -20);
	ctx.f1.f64 = double(temp.f32);
	// fmr f2,f3
	ctx.f2.f64 = ctx.f3.f64;
	// bl 0x824b6d18
	sub_824B6D18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r8,20
	ctx.r8.s64 = 20;
	// lfs f1,-140(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + -140);
	ctx.f1.f64 = double(temp.f32);
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// li r3,20
	ctx.r3.s64 = 20;
loc_8281405C:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82a3a1f8
	sub_82A3A1F8(ctx, base);
	// b 0x82814c5c
	goto loc_82814C5C;
loc_82814068:
	// lwz r30,304(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r27,r11,-29040
	r27.s64 = r11.s64 + -29040;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r7,10
	ctx.r7.s64 = 10;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f1,-88(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -88);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// bne cr6,0x828140bc
	if (!cr6.eq) goto loc_828140BC;
	// li r29,2
	r29.s64 = 2;
loc_828140BC:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,10
	ctx.r6.s64 = 10;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x824b6f88
	sub_824B6F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a77c38
	sub_82A77C38(ctx, base);
	// li r6,33
	ctx.r6.s64 = 33;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a4b8a0
	sub_82A4B8A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82814c5c
	if (!cr0.eq) goto loc_82814C5C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,-108(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -108);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a16720
	sub_82A16720(ctx, base);
	// li r5,10
	ctx.r5.s64 = 10;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lfs f2,-116(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -116);
	ctx.f2.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f3,f31
	ctx.f3.f64 = f31.f64;
	// li r5,10
	ctx.r5.s64 = 10;
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// li r3,9
	ctx.r3.s64 = 9;
	// bl 0x82a0cfd0
	sub_82A0CFD0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r8,10
	ctx.r8.s64 = 10;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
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
	// lfs f1,0(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0af48
	sub_82A0AF48(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r8,10
	ctx.r8.s64 = 10;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x82a2b428
	sub_82A2B428(ctx, base);
	// bl 0x82a0c5f8
	sub_82A0C5F8(ctx, base);
	// li r8,10
	ctx.r8.s64 = 10;
loc_828141B4:
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// b 0x82815d74
	goto loc_82815D74;
loc_828141BC:
	// lwz r11,328(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 328);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x828142a4
	if (!cr6.eq) goto loc_828142A4;
	// lwz r30,304(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r7,9
	ctx.r7.s64 = 9;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,9
	ctx.r6.s64 = 9;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x824b6f88
	sub_824B6F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a77c38
	sub_82A77C38(ctx, base);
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
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82814c5c
	if (!cr0.eq) goto loc_82814C5C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r11,r11,-29040
	r11.s64 = r11.s64 + -29040;
	// lfs f1,-44(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -44);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a16720
	sub_82A16720(ctx, base);
	// li r5,9
	ctx.r5.s64 = 9;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// bl 0x82a0da28
	sub_82A0DA28(ctx, base);
	// li r8,9
	ctx.r8.s64 = 9;
	// b 0x82815d70
	goto loc_82815D70;
loc_828142A4:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// lwz r29,304(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r7,9
	ctx.r7.s64 = 9;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// bne cr6,0x82814328
	if (!cr6.eq) goto loc_82814328;
	// li r5,9
	ctx.r5.s64 = 9;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a5b930
	sub_82A5B930(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82814320
	if (!cr0.gt) goto loc_82814320;
	// li r30,2
	r30.s64 = 2;
loc_82814320:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
loc_82814328:
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// li r6,9
	ctx.r6.s64 = 9;
loc_82814348:
	// li r5,0
	ctx.r5.s64 = 0;
loc_8281434C:
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x824b6f88
	sub_824B6F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
loc_82814364:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82a77c38
	sub_82A77C38(ctx, base);
	// b 0x82814c5c
	goto loc_82814C5C;
loc_82814370:
	// lwz r27,328(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 328);
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(r27.s32, 2, xer);
	// beq cr6,0x82814388
	if (cr6.eq) goto loc_82814388;
	// cmpwi cr6,r27,4
	cr6.compare<int32_t>(r27.s32, 4, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne cr6,0x8281438c
	if (!cr6.eq) goto loc_8281438C;
loc_82814388:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8281438C:
	// lwz r30,304(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,-1
	ctx.r5.s64 = -1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r7,7
	ctx.r7.s64 = 7;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(r27.s32, 2, xer);
	// ble cr6,0x828143e4
	if (!cr6.gt) goto loc_828143E4;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// bne cr6,0x828143e4
	if (!cr6.eq) goto loc_828143E4;
	// li r29,2
	r29.s64 = 2;
loc_828143E4:
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,7
	ctx.r6.s64 = 7;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x824b6f88
	sub_824B6F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a77c38
	sub_82A77C38(ctx, base);
	// li r6,33
	ctx.r6.s64 = 33;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a4b8a0
	sub_82A4B8A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82814514
	if (!cr0.eq) goto loc_82814514;
	// li r5,7
	ctx.r5.s64 = 7;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = f31.f64;
	// addi r29,r11,-29040
	r29.s64 = r11.s64 + -29040;
	// li r5,10
	ctx.r5.s64 = 10;
	// li r3,9
	ctx.r3.s64 = 9;
	// lfs f2,-116(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + -116);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// bl 0x82a0cfd0
	sub_82A0CFD0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82a2b428
	sub_82A2B428(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x824b1a50
	sub_824B1A50(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r8,7
	ctx.r8.s64 = 7;
	// lfs f1,-112(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + -112);
	ctx.f1.f64 = double(temp.f32);
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// cmpwi cr6,r27,4
	cr6.compare<int32_t>(r27.s32, 4, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a0d388
	sub_82A0D388(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b5ff0
	sub_824B5FF0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bne cr6,0x828144f4
	if (!cr6.eq) goto loc_828144F4;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// li r4,2
	ctx.r4.s64 = 2;
	// lfs f1,-28980(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -28980);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b1a90
	sub_824B1A90(ctx, base);
	// b 0x82814500
	goto loc_82814500;
loc_828144F4:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x824b1a50
	sub_824B1A50(ctx, base);
loc_82814500:
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x824a0c18
	sub_824A0C18(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r8,7
	ctx.r8.s64 = 7;
	// b 0x82815d78
	goto loc_82815D78;
loc_82814514:
	// cmpwi cr6,r27,4
	cr6.compare<int32_t>(r27.s32, 4, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// li r3,1057
	ctx.r3.s64 = 1057;
	// bl 0x824b1188
	sub_824B1188(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r11,r11,-29040
	r11.s64 = r11.s64 + -29040;
	// lfs f1,-128(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -128);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b1a90
	sub_824B1A90(ctx, base);
	// li r8,7
	ctx.r8.s64 = 7;
loc_8281453C:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
loc_82814540:
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
loc_82814544:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82815d80
	goto loc_82815D80;
loc_82814550:
	// lwz r30,304(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r7,4
	ctx.r7.s64 = 4;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x824b6f88
	sub_824B6F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a77c38
	sub_82A77C38(ctx, base);
	// lwz r11,328(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 328);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// li r6,33
	ctx.r6.s64 = 33;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a4b8a0
	sub_82A4B8A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82814c5c
	if (!cr0.eq) goto loc_82814C5C;
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = f31.f64;
	// addi r29,r11,-29040
	r29.s64 = r11.s64 + -29040;
	// fmr f2,f31
	ctx.f2.f64 = f31.f64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r3,11
	ctx.r3.s64 = 11;
	// lfs f1,-72(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + -72);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0cfd0
	sub_82A0CFD0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82a2b428
	sub_82A2B428(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x824b1a50
	sub_824B1A50(ctx, base);
	// lfs f1,-108(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + -108);
	ctx.f1.f64 = double(temp.f32);
	// li r8,4
	ctx.r8.s64 = 4;
	// b 0x82815d74
	goto loc_82815D74;
loc_82814660:
	// lwz r29,304(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r27,r11,-29040
	r27.s64 = r11.s64 + -29040;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r7,3
	ctx.r7.s64 = 3;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lfs f1,-88(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -88);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// bne cr6,0x828146b4
	if (!cr6.eq) goto loc_828146B4;
	// li r30,2
	r30.s64 = 2;
loc_828146B4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824adf28
	sub_824ADF28(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0bc60
	sub_82A0BC60(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// bl 0x82a0b050
	sub_82A0B050(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x82a0e020
	sub_82A0E020(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82814704
	if (!cr0.eq) goto loc_82814704;
	// fdivs f13,f31,f30
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(f31.f64 / f30.f64));
	// lfs f0,-96(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + -96);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bgt cr6,0x82814704
	if (cr6.gt) goto loc_82814704;
	// lfs f0,-80(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + -80);
	f0.f64 = double(temp.f32);
	// li r30,4
	r30.s64 = 4;
	// fadds f31,f31,f0
	f31.f64 = double(float(f31.f64 + f0.f64));
	// b 0x82814728
	goto loc_82814728;
loc_82814704:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
loc_82814728:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a83f0
	sub_824A83F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0c288
	sub_82A0C288(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82814750
	if (cr0.eq) goto loc_82814750;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82a2b428
	sub_82A2B428(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// b 0x82814758
	goto loc_82814758;
loc_82814750:
	// lis r5,1
	ctx.r5.s64 = 65536;
	// ori r5,r5,24469
	ctx.r5.u64 = ctx.r5.u64 | 24469;
loc_82814758:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r6,3
	ctx.r6.s64 = 3;
	// b 0x8281434c
	goto loc_8281434C;
loc_82814764:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lwz r26,328(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 328);
	// lwz r30,304(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,-1
	ctx.r5.s64 = -1;
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(r26.s32, 1, xer);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// bne cr6,0x82814790
	if (!cr6.eq) goto loc_82814790;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// b 0x828147a0
	goto loc_828147A0;
loc_82814790:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f31,26148(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 26148);
	f31.f64 = double(temp.f32);
loc_828147A0:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r27,r11,-29040
	r27.s64 = r11.s64 + -29040;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f1,-108(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -108);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x828147dc
	if (cr6.eq) goto loc_828147DC;
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(r26.s32, 1, xer);
	// ble cr6,0x82814c5c
	if (!cr6.gt) goto loc_82814C5C;
loc_828147DC:
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(r26.s32, 1, xer);
	// ble cr6,0x82814830
	if (!cr6.gt) goto loc_82814830;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a7360
	sub_824A7360(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82814830
	if (!cr6.eq) goto loc_82814830;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a109d0
	sub_82A109D0(ctx, base);
	// fadds f31,f1,f31
	ctx.fpscr.disableFlushMode();
	f31.f64 = double(float(ctx.f1.f64 + f31.f64));
loc_82814830:
	// li r7,1
	ctx.r7.s64 = 1;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x824b6f88
	sub_824B6F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a77c38
	sub_82A77C38(ctx, base);
	// cmpwi cr6,r26,3
	cr6.compare<int32_t>(r26.s32, 3, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// li r6,33
	ctx.r6.s64 = 33;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a4b8a0
	sub_82A4B8A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82814c5c
	if (!cr0.eq) goto loc_82814C5C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,-44(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -44);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a16720
	sub_82A16720(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// bl 0x82a0da28
	sub_82A0DA28(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// b 0x82815d70
	goto loc_82815D70;
loc_828148AC:
	// lwz r30,304(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r28,r11,-29040
	r28.s64 = r11.s64 + -29040;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r7,38
	ctx.r7.s64 = 38;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f1,-108(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + -108);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a7360
	sub_824A7360(ctx, base);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// lfs f1,-88(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + -88);
	ctx.f1.f64 = double(temp.f32);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// lfs f0,-60(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + -60);
	f0.f64 = double(temp.f32);
	// li r7,1
	ctx.r7.s64 = 1;
	// fmuls f1,f1,f0
	ctx.f1.f64 = double(float(ctx.f1.f64 * f0.f64));
	// li r6,38
	ctx.r6.s64 = 38;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x824b6f88
	sub_824B6F88(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
loc_8281493C:
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// b 0x82814364
	goto loc_82814364;
loc_82814948:
	// cmpwi cr6,r11,603
	cr6.compare<int32_t>(r11.s32, 603, xer);
	// beq cr6,0x82814f70
	if (cr6.eq) goto loc_82814F70;
	// cmpwi cr6,r11,617
	cr6.compare<int32_t>(r11.s32, 617, xer);
	// beq cr6,0x82814dac
	if (cr6.eq) goto loc_82814DAC;
	// cmpwi cr6,r11,701
	cr6.compare<int32_t>(r11.s32, 701, xer);
	// beq cr6,0x82814cf4
	if (cr6.eq) goto loc_82814CF4;
	// cmpwi cr6,r11,708
	cr6.compare<int32_t>(r11.s32, 708, xer);
	// beq cr6,0x82814c74
	if (cr6.eq) goto loc_82814C74;
	// cmpwi cr6,r11,803
	cr6.compare<int32_t>(r11.s32, 803, xer);
	// beq cr6,0x82814b20
	if (cr6.eq) goto loc_82814B20;
	// cmpwi cr6,r11,804
	cr6.compare<int32_t>(r11.s32, 804, xer);
	// beq cr6,0x82814a78
	if (cr6.eq) goto loc_82814A78;
	// cmpwi cr6,r11,805
	cr6.compare<int32_t>(r11.s32, 805, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// lwz r30,304(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r27,r11,-29040
	r27.s64 = r11.s64 + -29040;
	// li r4,35
	ctx.r4.s64 = 35;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f31,-88(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -88);
	f31.f64 = double(temp.f32);
	// bl 0x824a7360
	sub_824A7360(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x828149bc
	if (!cr6.eq) goto loc_828149BC;
	// lfs f31,-112(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -112);
	f31.f64 = double(temp.f32);
loc_828149BC:
	// li r7,805
	ctx.r7.s64 = 805;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// li r3,805
	ctx.r3.s64 = 805;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// bl 0x82a2b428
	sub_82A2B428(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// li r6,805
	ctx.r6.s64 = 805;
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x824b6f88
	sub_824B6F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a77c38
	sub_82A77C38(ctx, base);
	// li r5,805
	ctx.r5.s64 = 805;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lfs f2,-116(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -116);
	ctx.f2.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f3,f31
	ctx.f3.f64 = f31.f64;
	// li r5,10
	ctx.r5.s64 = 10;
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// li r3,9
	ctx.r3.s64 = 9;
	// bl 0x824b6e50
	sub_824B6E50(ctx, base);
	// lfs f1,-112(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -112);
	ctx.f1.f64 = double(temp.f32);
	// li r8,805
	ctx.r8.s64 = 805;
	// b 0x82815d74
	goto loc_82815D74;
loc_82814A78:
	// lwz r29,304(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r27,r11,-29040
	r27.s64 = r11.s64 + -29040;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r7,804
	ctx.r7.s64 = 804;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lfs f1,-108(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -108);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// bne cr6,0x82814acc
	if (!cr6.eq) goto loc_82814ACC;
	// li r30,2
	r30.s64 = 2;
loc_82814ACC:
	// li r4,35
	ctx.r4.s64 = 35;
	// lfs f31,-108(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -108);
	f31.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a7360
	sub_824A7360(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82814ae8
	if (!cr6.eq) goto loc_82814AE8;
	// lfs f31,-112(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -112);
	f31.f64 = double(temp.f32);
loc_82814AE8:
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// li r3,804
	ctx.r3.s64 = 804;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x82a2b428
	sub_82A2B428(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r6,804
	ctx.r6.s64 = 804;
	// b 0x8281434c
	goto loc_8281434C;
loc_82814B20:
	// lwz r30,304(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r7,803
	ctx.r7.s64 = 803;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lfs f30,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f30.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fmr f1,f30
	ctx.f1.f64 = f30.f64;
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// li r3,803
	ctx.r3.s64 = 803;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x82a2b428
	sub_82A2B428(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,803
	ctx.r6.s64 = 803;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x824b6f88
	sub_824B6F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a77c38
	sub_82A77C38(ctx, base);
	// li r5,803
	ctx.r5.s64 = 803;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r29,r11,-29040
	r29.s64 = r11.s64 + -29040;
	// lfs f1,-124(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + -124);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a16720
	sub_82A16720(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x82a0ae08
	sub_82A0AE08(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82814c14
	if (cr0.eq) goto loc_82814C14;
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
	// cntlzw r11,r3
	r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm. r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82814c1c
	if (cr0.eq) goto loc_82814C1C;
loc_82814C14:
	// bl 0x82a0b408
	sub_82A0B408(ctx, base);
	// b 0x82814c28
	goto loc_82814C28;
loc_82814C1C:
	// li r4,1
	ctx.r4.s64 = 1;
	// lfs f1,-128(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + -128);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0af48
	sub_82A0AF48(ctx, base);
loc_82814C28:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r8,803
	ctx.r8.s64 = 803;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,803
	ctx.r5.s64 = 803;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0d8b0
	sub_82A0D8B0(ctx, base);
loc_82814C5C:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// lfd f30,-72(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f31,-64(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a90f60
	return;
loc_82814C74:
	// lwz r30,304(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r27,r11,-29040
	r27.s64 = r11.s64 + -29040;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r7,708
	ctx.r7.s64 = 708;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f1,-108(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -108);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// li r8,1
	ctx.r8.s64 = 1;
	// lfs f1,-108(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -108);
	ctx.f1.f64 = double(temp.f32);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,708
	ctx.r6.s64 = 708;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x824b6f88
	sub_824B6F88(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// b 0x8281493c
	goto loc_8281493C;
loc_82814CF4:
	// lwz r30,304(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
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
	// bne 0x82814c5c
	if (!cr0.eq) goto loc_82814C5C;
	// li r5,701
	ctx.r5.s64 = 701;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// bl 0x82a0d358
	sub_82A0D358(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r29,r11,-29040
	r29.s64 = r11.s64 + -29040;
	// li r8,701
	ctx.r8.s64 = 701;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// lfs f1,-88(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + -88);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a6cb0
	sub_824A6CB0(ctx, base);
	// mr. r28,r3
	r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// li r30,0
	r30.s64 = 0;
	// ble 0x82814c5c
	if (!cr0.gt) goto loc_82814C5C;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f31,22524(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 22524);
	f31.f64 = double(temp.f32);
loc_82814D68:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a6d00
	sub_824A6D00(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a6d78
	sub_824A6D78(ctx, base);
	// lfs f0,-80(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + -80);
	f0.f64 = double(temp.f32);
	// fsubs f0,f1,f0
	f0.f64 = double(float(ctx.f1.f64 - f0.f64));
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmuls f1,f0,f31
	ctx.f1.f64 = double(float(f0.f64 * f31.f64));
	// bl 0x82a47e80
	sub_82A47E80(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r30,r28
	cr6.compare<int32_t>(r30.s32, r28.s32, xer);
	// blt cr6,0x82814d68
	if (cr6.lt) goto loc_82814D68;
	// b 0x82814c5c
	goto loc_82814C5C;
loc_82814DAC:
	// lwz r30,304(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r26,r11,-29040
	r26.s64 = r11.s64 + -29040;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r7,617
	ctx.r7.s64 = 617;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f1,-108(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r26.u32 + -108);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lfs f30,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f30.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fmr f1,f30
	ctx.f1.f64 = f30.f64;
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r27,-4
	r27.s64 = -4;
	// lfd f0,1968(r11)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(r11.u32 + 1968);
	// fmul f0,f1,f0
	f0.f64 = ctx.f1.f64 * f0.f64;
	// frsp f31,f0
	f31.f64 = double(float(f0.f64));
	// bl 0x824a7360
	sub_824A7360(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82814e5c
	if (!cr6.eq) goto loc_82814E5C;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a109d0
	sub_82A109D0(ctx, base);
	// fadds f31,f1,f31
	ctx.fpscr.disableFlushMode();
	f31.f64 = double(float(ctx.f1.f64 + f31.f64));
	// li r27,1
	r27.s64 = 1;
loc_82814E5C:
	// li r7,1
	ctx.r7.s64 = 1;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r6,617
	ctx.r6.s64 = 617;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x824b6f88
	sub_824B6F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a77c38
	sub_82A77C38(ctx, base);
	// li r6,33
	ctx.r6.s64 = 33;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a4b8a0
	sub_82A4B8A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82814f1c
	if (!cr0.eq) goto loc_82814F1C;
	// li r5,617
	ctx.r5.s64 = 617;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a0d388
	sub_82A0D388(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b5ff0
	sub_824B5FF0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bne cr6,0x82814ee0
	if (!cr6.eq) goto loc_82814EE0;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// li r4,2
	ctx.r4.s64 = 2;
	// lfs f1,-28980(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -28980);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b1a90
	sub_824B1A90(ctx, base);
	// b 0x82814eec
	goto loc_82814EEC;
loc_82814EE0:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x824b1a50
	sub_824B1A50(ctx, base);
loc_82814EEC:
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// li r8,617
	ctx.r8.s64 = 617;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1014
	ctx.r5.s64 = 1014;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
	// bl 0x824a0c18
	sub_824A0C18(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82814f3c
	goto loc_82814F3C;
loc_82814F1C:
	// li r3,1057
	ctx.r3.s64 = 1057;
	// bl 0x824b1188
	sub_824B1188(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lfs f1,-128(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r26.u32 + -128);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b1a90
	sub_824B1A90(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82814F3C:
	// li r8,617
	ctx.r8.s64 = 617;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// bl 0x824ad9b8
	sub_824AD9B8(ctx, base);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(r30.u32, ctx.r3.u32, xer);
	// beq cr6,0x82814f60
	if (cr6.eq) goto loc_82814F60;
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(r31.u32, ctx.r3.u32, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
loc_82814F60:
	// li r4,617
	ctx.r4.s64 = 617;
loc_82814F64:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a34698
	sub_82A34698(ctx, base);
	// b 0x82814c5c
	goto loc_82814C5C;
loc_82814F70:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r11,r11,-29040
	r11.s64 = r11.s64 + -29040;
	// lfs f1,-44(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -44);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a16720
	sub_82A16720(ctx, base);
	// lwz r30,304(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,603
	ctx.r5.s64 = 603;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// bl 0x82a0da28
	sub_82A0DA28(ctx, base);
	// li r8,603
	ctx.r8.s64 = 603;
	// b 0x82815d70
	goto loc_82815D70;
loc_82814FA8:
	// lwz r30,304(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r7,3009
	ctx.r7.s64 = 3009;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82815090
	if (!cr6.eq) goto loc_82815090;
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,8
	ctx.r4.s64 = 8;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a70a8
	sub_824A70A8(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r11,r11,-29040
	r11.s64 = r11.s64 + -29040;
	// lfs f13,29892(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 29892);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-128(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -128);
	f0.f64 = double(temp.f32);
	// fmadds f30,f1,f0,f30
	f30.f64 = double(float(std::fma(ctx.f1.f64, f0.f64, f30.f64)));
	// fmr f1,f13
	ctx.f1.f64 = ctx.f13.f64;
	// bl 0x82a0b970
	sub_82A0B970(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r8,3009
	ctx.r8.s64 = 3009;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// li r3,3009
	ctx.r3.s64 = 3009;
	// bl 0x82a2b428
	sub_82A2B428(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// li r6,3009
	ctx.r6.s64 = 3009;
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x824b6f88
	sub_824B6F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a77c38
	sub_82A77C38(ctx, base);
loc_82815090:
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,24485
	ctx.r3.u64 = ctx.r3.u64 | 24485;
	// bl 0x82a0c5f8
	sub_82A0C5F8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r8,3009
	ctx.r8.s64 = 3009;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82815d84
	goto loc_82815D84;
loc_828150B8:
	// cmpwi cr6,r11,3060
	cr6.compare<int32_t>(r11.s32, 3060, xer);
	// bgt cr6,0x82815728
	if (cr6.gt) goto loc_82815728;
	// beq cr6,0x828156c4
	if (cr6.eq) goto loc_828156C4;
	// cmpwi cr6,r11,3024
	cr6.compare<int32_t>(r11.s32, 3024, xer);
	// beq cr6,0x828155f4
	if (cr6.eq) goto loc_828155F4;
	// cmpwi cr6,r11,3025
	cr6.compare<int32_t>(r11.s32, 3025, xer);
	// beq cr6,0x828154e4
	if (cr6.eq) goto loc_828154E4;
	// cmpwi cr6,r11,3026
	cr6.compare<int32_t>(r11.s32, 3026, xer);
	// beq cr6,0x82815334
	if (cr6.eq) goto loc_82815334;
	// cmpwi cr6,r11,3028
	cr6.compare<int32_t>(r11.s32, 3028, xer);
	// beq cr6,0x8281526c
	if (cr6.eq) goto loc_8281526C;
	// cmpwi cr6,r11,3035
	cr6.compare<int32_t>(r11.s32, 3035, xer);
	// beq cr6,0x828151e8
	if (cr6.eq) goto loc_828151E8;
	// cmpwi cr6,r11,3050
	cr6.compare<int32_t>(r11.s32, 3050, xer);
	// beq cr6,0x82815134
	if (cr6.eq) goto loc_82815134;
	// cmpwi cr6,r11,3051
	cr6.compare<int32_t>(r11.s32, 3051, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// li r3,1071
	ctx.r3.s64 = 1071;
	// bl 0x824b1188
	sub_824B1188(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// lwz r31,304(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r11,r11,-29040
	r11.s64 = r11.s64 + -29040;
	// li r8,3051
	ctx.r8.s64 = 3051;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// lfs f1,-140(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -140);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// li r3,3051
	ctx.r3.s64 = 3051;
	// b 0x8281405c
	goto loc_8281405C;
loc_82815134:
	// lwz r30,304(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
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
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82814c5c
	if (!cr0.eq) goto loc_82814C5C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r29,r11,-29040
	r29.s64 = r11.s64 + -29040;
	// lfs f1,-108(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + -108);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a16720
	sub_82A16720(ctx, base);
	// li r5,3050
	ctx.r5.s64 = 3050;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f1,-72(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + -72);
	ctx.f1.f64 = double(temp.f32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r3,10
	ctx.r3.s64 = 10;
	// lfs f3,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// fmr f2,f3
	ctx.f2.f64 = ctx.f3.f64;
	// bl 0x82a0cfd0
	sub_82A0CFD0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r3,3050
	ctx.r3.s64 = 3050;
	// bl 0x82a2b428
	sub_82A2B428(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x824b1a50
	sub_824B1A50(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r8,3050
	ctx.r8.s64 = 3050;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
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
	// lfs f1,-60(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + -60);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0af48
	sub_82A0AF48(ctx, base);
	// li r8,3050
	ctx.r8.s64 = 3050;
	// b 0x82815d70
	goto loc_82815D70;
loc_828151E8:
	// lwz r11,328(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 328);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// beq cr6,0x82815200
	if (cr6.eq) goto loc_82815200;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne cr6,0x82815204
	if (!cr6.eq) goto loc_82815204;
loc_82815200:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82815204:
	// lwz r29,304(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,-1
	ctx.r5.s64 = -1;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r7,3035
	ctx.r7.s64 = 3035;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// li r6,3035
	ctx.r6.s64 = 3035;
	// b 0x82814348
	goto loc_82814348;
loc_8281526C:
	// lwz r29,304(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r11,r11,-29040
	r11.s64 = r11.s64 + -29040;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r7,3028
	ctx.r7.s64 = 3028;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lfs f1,-108(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -108);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// bne cr6,0x828152c0
	if (!cr6.eq) goto loc_828152C0;
	// li r30,2
	r30.s64 = 2;
loc_828152C0:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,3028
	ctx.r6.s64 = 3028;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x824b6f88
	sub_824B6F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a77c38
	sub_82A77C38(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0ae08
	sub_82A0AE08(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82814c5c
	if (!cr0.eq) goto loc_82814C5C;
	// li r3,1032
	ctx.r3.s64 = 1032;
	// bl 0x824b1188
	sub_824B1188(ctx, base);
	// li r8,3028
	ctx.r8.s64 = 3028;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// b 0x82814544
	goto loc_82814544;
loc_82815334:
	// lwz r30,304(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r27,r11,-29040
	r27.s64 = r11.s64 + -29040;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r7,3026
	ctx.r7.s64 = 3026;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f1,-88(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -88);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1052
	ctx.r4.s64 = 1052;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1f18
	sub_824B1F18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8281540c
	if (!cr0.eq) goto loc_8281540C;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1f18
	sub_824B1F18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8281540c
	if (!cr0.eq) goto loc_8281540C;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1027
	ctx.r4.s64 = 1027;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1f18
	sub_824B1F18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8281540c
	if (!cr0.eq) goto loc_8281540C;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1014
	ctx.r4.s64 = 1014;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1f18
	sub_824B1F18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8281540c
	if (!cr0.eq) goto loc_8281540C;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1033
	ctx.r4.s64 = 1033;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1f18
	sub_824B1F18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8281540c
	if (!cr0.eq) goto loc_8281540C;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1003
	ctx.r4.s64 = 1003;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1f18
	sub_824B1F18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82815410
	if (cr0.eq) goto loc_82815410;
loc_8281540C:
	// li r29,2
	r29.s64 = 2;
loc_82815410:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,3026
	ctx.r6.s64 = 3026;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x824b6f88
	sub_824B6F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a77c38
	sub_82A77C38(ctx, base);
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
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82814c5c
	if (!cr0.eq) goto loc_82814C5C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,-108(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -108);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a16720
	sub_82A16720(ctx, base);
	// li r5,3026
	ctx.r5.s64 = 3026;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lfs f1,-128(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -128);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0af48
	sub_82A0AF48(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r8,3026
	ctx.r8.s64 = 3026;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lfs f1,-36(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -36);
	ctx.f1.f64 = double(temp.f32);
	// li r3,10
	ctx.r3.s64 = 10;
	// fmr f3,f31
	ctx.f3.f64 = f31.f64;
	// fmr f2,f31
	ctx.f2.f64 = f31.f64;
	// bl 0x82a0cfd0
	sub_82A0CFD0(ctx, base);
	// li r8,3026
	ctx.r8.s64 = 3026;
	// b 0x828141b4
	goto loc_828141B4;
loc_828154E4:
	// lwz r30,304(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r7,3025
	ctx.r7.s64 = 3025;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,3025
	ctx.r6.s64 = 3025;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x824b6f88
	sub_824B6F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a77c38
	sub_82A77C38(ctx, base);
	// lwz r11,328(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 328);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// li r6,33
	ctx.r6.s64 = 33;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a4b8a0
	sub_82A4B8A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82814c5c
	if (!cr0.eq) goto loc_82814C5C;
	// li r5,3025
	ctx.r5.s64 = 3025;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = f31.f64;
	// addi r29,r11,-29040
	r29.s64 = r11.s64 + -29040;
	// fmr f2,f31
	ctx.f2.f64 = f31.f64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r3,9
	ctx.r3.s64 = 9;
	// lfs f1,-116(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + -116);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0cfd0
	sub_82A0CFD0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r3,3025
	ctx.r3.s64 = 3025;
	// bl 0x82a2b428
	sub_82A2B428(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x824b1a50
	sub_824B1A50(ctx, base);
	// lfs f1,-108(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + -108);
	ctx.f1.f64 = double(temp.f32);
	// li r8,3025
	ctx.r8.s64 = 3025;
	// b 0x82815d74
	goto loc_82815D74;
loc_828155F4:
	// lwz r30,304(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r6,33
	ctx.r6.s64 = 33;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a4b8a0
	sub_82A4B8A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82815698
	if (!cr0.eq) goto loc_82815698;
	// li r5,3024
	ctx.r5.s64 = 3024;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a0d388
	sub_82A0D388(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b5ff0
	sub_824B5FF0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bne cr6,0x82815650
	if (!cr6.eq) goto loc_82815650;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// li r4,2
	ctx.r4.s64 = 2;
	// lfs f1,-28980(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -28980);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b1a90
	sub_824B1A90(ctx, base);
	// b 0x8281565c
	goto loc_8281565C;
loc_82815650:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x824b1a50
	sub_824B1A50(ctx, base);
loc_8281565C:
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x824a0c18
	sub_824A0C18(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r8,3024
	ctx.r8.s64 = 3024;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// bl 0x824ad9b8
	sub_824AD9B8(ctx, base);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(r30.u32, ctx.r3.u32, xer);
	// beq cr6,0x82815690
	if (cr6.eq) goto loc_82815690;
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(r31.u32, ctx.r3.u32, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
loc_82815690:
	// li r4,3024
	ctx.r4.s64 = 3024;
	// b 0x82814f64
	goto loc_82814F64;
loc_82815698:
	// li r3,1057
	ctx.r3.s64 = 1057;
	// bl 0x824b1188
	sub_824B1188(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r11,r11,-29040
	r11.s64 = r11.s64 + -29040;
	// lfs f1,-128(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -128);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b1a90
	sub_824B1A90(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r8,3024
	ctx.r8.s64 = 3024;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82814540
	goto loc_82814540;
loc_828156C4:
	// lwz r30,304(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,3060
	ctx.r5.s64 = 3060;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r29,r10,-29040
	r29.s64 = ctx.r10.s64 + -29040;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r3,12
	ctx.r3.s64 = 12;
	// lfs f3,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// lfs f1,-96(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + -96);
	ctx.f1.f64 = double(temp.f32);
	// fmr f2,f3
	ctx.f2.f64 = ctx.f3.f64;
	// bl 0x82a0cfd0
	sub_82A0CFD0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r3,3060
	ctx.r3.s64 = 3060;
	// bl 0x82a2b428
	sub_82A2B428(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x824b1a50
	sub_824B1A50(ctx, base);
	// lfs f1,-112(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + -112);
	ctx.f1.f64 = double(temp.f32);
	// li r8,3060
	ctx.r8.s64 = 3060;
	// b 0x82815d74
	goto loc_82815D74;
loc_82815728:
	// cmplwi cr6,r11,3066
	cr6.compare<uint32_t>(r11.u32, 3066, xer);
	// beq cr6,0x82815d00
	if (cr6.eq) goto loc_82815D00;
	// cmplwi cr6,r11,3072
	cr6.compare<uint32_t>(r11.u32, 3072, xer);
	// beq cr6,0x82815bc0
	if (cr6.eq) goto loc_82815BC0;
	// cmplwi cr6,r11,3073
	cr6.compare<uint32_t>(r11.u32, 3073, xer);
	// beq cr6,0x82815a40
	if (cr6.eq) goto loc_82815A40;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r29,r10,24480
	r29.u64 = ctx.r10.u64 | 24480;
	// subf. r11,r29,r11
	r11.u64 = r11.u64 - r29.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82815918
	if (cr0.eq) goto loc_82815918;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// beq cr6,0x82815888
	if (cr6.eq) goto loc_82815888;
	// cmplwi cr6,r11,31
	cr6.compare<uint32_t>(r11.u32, 31, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// lwz r30,304(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r26,r11,-29040
	r26.s64 = r11.s64 + -29040;
	// ori r27,r10,24511
	r27.u64 = ctx.r10.u64 | 24511;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lfs f1,-112(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r26.u32 + -112);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// bne cr6,0x828157bc
	if (!cr6.eq) goto loc_828157BC;
	// li r29,2
	r29.s64 = 2;
loc_828157BC:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x824b6f88
	sub_824B6F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a77c38
	sub_82A77C38(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a83f0
	sub_824A83F0(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,30024
	ctx.r4.s64 = r11.s64 + 30024;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8249f860
	sub_8249F860(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82814c5c
	if (!cr0.gt) goto loc_82814C5C;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// lfs f2,-88(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r26.u32 + -88);
	ctx.f2.f64 = double(temp.f32);
	// li r8,1
	ctx.r8.s64 = 1;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a51568
	sub_82A51568(ctx, base);
	// b 0x82814c5c
	goto loc_82814C5C;
loc_82815888:
	// lwz r29,304(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r6,32
	ctx.r6.s64 = 32;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a4b8a0
	sub_82A4B8A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82814c5c
	if (!cr0.eq) goto loc_82814C5C;
	// lis r11,1
	r11.s64 = 65536;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r30,r11,24481
	r30.u64 = r11.u64 | 24481;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r28,r10,-29040
	r28.s64 = ctx.r10.s64 + -29040;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r3,10
	ctx.r3.s64 = 10;
	// lfs f3,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// lfs f1,-72(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + -72);
	ctx.f1.f64 = double(temp.f32);
	// fmr f2,f3
	ctx.f2.f64 = ctx.f3.f64;
	// bl 0x82a0cfd0
	sub_82A0CFD0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a2b428
	sub_82A2B428(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x824b1a50
	sub_824B1A50(ctx, base);
	// lfs f1,-68(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + -68);
	ctx.f1.f64 = double(temp.f32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// b 0x82815d7c
	goto loc_82815D7C;
loc_82815918:
	// lwz r30,304(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x824b6f88
	sub_824B6F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a77c38
	sub_82A77C38(ctx, base);
	// li r6,33
	ctx.r6.s64 = 33;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a4b8a0
	sub_82A4B8A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82815a1c
	if (!cr0.eq) goto loc_82815A1C;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a0d388
	sub_82A0D388(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b5ff0
	sub_824B5FF0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bne cr6,0x828159fc
	if (!cr6.eq) goto loc_828159FC;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// li r4,2
	ctx.r4.s64 = 2;
	// lfs f1,-28980(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -28980);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b1a90
	sub_824B1A90(ctx, base);
	// b 0x82815a08
	goto loc_82815A08;
loc_828159FC:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x824b1a50
	sub_824B1A50(ctx, base);
loc_82815A08:
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x824a0c18
	sub_824A0C18(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// b 0x82815d78
	goto loc_82815D78;
loc_82815A1C:
	// li r3,1057
	ctx.r3.s64 = 1057;
	// bl 0x824b1188
	sub_824B1188(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r11,r11,-29040
	r11.s64 = r11.s64 + -29040;
	// lfs f1,-128(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -128);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b1a90
	sub_824B1A90(ctx, base);
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// b 0x8281453c
	goto loc_8281453C;
loc_82815A40:
	// lwz r30,304(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r7,3073
	ctx.r7.s64 = 3073;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// bne cr6,0x82815a94
	if (!cr6.eq) goto loc_82815A94;
	// li r29,2
	r29.s64 = 2;
loc_82815A94:
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a7360
	sub_824A7360(ctx, base);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,3073
	ctx.r6.s64 = 3073;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x824b6f88
	sub_824B6F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a77c38
	sub_82A77C38(ctx, base);
	// lwz r11,328(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 328);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// li r6,33
	ctx.r6.s64 = 33;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a4b8a0
	sub_82A4B8A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82815b9c
	if (!cr0.eq) goto loc_82815B9C;
	// li r5,3073
	ctx.r5.s64 = 3073;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// li r5,3073
	ctx.r5.s64 = 3073;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a0d388
	sub_82A0D388(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b5ff0
	sub_824B5FF0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bne cr6,0x82815b58
	if (!cr6.eq) goto loc_82815B58;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// li r4,2
	ctx.r4.s64 = 2;
	// lfs f1,-28980(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -28980);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b1a90
	sub_824B1A90(ctx, base);
	// b 0x82815b64
	goto loc_82815B64;
loc_82815B58:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x824b1a50
	sub_824B1A50(ctx, base);
loc_82815B64:
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x824a0c18
	sub_824A0C18(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r8,3073
	ctx.r8.s64 = 3073;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// bl 0x82a0d358
	sub_82A0D358(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// li r8,3073
	ctx.r8.s64 = 3073;
	// addi r11,r11,-29040
	r11.s64 = r11.s64 + -29040;
	// lfs f1,-108(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -108);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82815d74
	goto loc_82815D74;
loc_82815B9C:
	// li r3,1057
	ctx.r3.s64 = 1057;
	// bl 0x824b1188
	sub_824B1188(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r11,r11,-29040
	r11.s64 = r11.s64 + -29040;
	// lfs f1,-128(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -128);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b1a90
	sub_824B1A90(ctx, base);
	// li r8,3073
	ctx.r8.s64 = 3073;
	// b 0x8281453c
	goto loc_8281453C;
loc_82815BC0:
	// lwz r30,304(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r27,r11,-29040
	r27.s64 = r11.s64 + -29040;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r7,3072
	ctx.r7.s64 = 3072;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f1,-108(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -108);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82814c5c
	if (!cr6.eq) goto loc_82814C5C;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// li r3,3072
	ctx.r3.s64 = 3072;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// bl 0x82a2b428
	sub_82A2B428(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// li r6,3072
	ctx.r6.s64 = 3072;
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x824b6f88
	sub_824B6F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a77c38
	sub_82A77C38(ctx, base);
	// li r4,35
	ctx.r4.s64 = 35;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f30,-116(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -116);
	f30.f64 = double(temp.f32);
	// bl 0x824a7360
	sub_824A7360(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82815c80
	if (!cr6.eq) goto loc_82815C80;
	// lfs f30,-72(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -72);
	f30.f64 = double(temp.f32);
loc_82815C80:
	// li r5,3072
	ctx.r5.s64 = 3072;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = f31.f64;
	// li r3,11
	ctx.r3.s64 = 11;
	// fmr f2,f31
	ctx.f2.f64 = f31.f64;
	// fmr f1,f30
	ctx.f1.f64 = f30.f64;
	// bl 0x82a0cfd0
	sub_82A0CFD0(ctx, base);
	// lis r5,1
	ctx.r5.s64 = 65536;
	// li r4,2
	ctx.r4.s64 = 2;
	// ori r5,r5,24473
	ctx.r5.u64 = ctx.r5.u64 | 24473;
	// bl 0x824b1a50
	sub_824B1A50(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r8,3072
	ctx.r8.s64 = 3072;
	// lfs f1,-112(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -112);
	ctx.f1.f64 = double(temp.f32);
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0ae08
	sub_82A0AE08(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82814c5c
	if (!cr0.eq) goto loc_82814C5C;
	// li r5,3072
	ctx.r5.s64 = 3072;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a0d388
	sub_82A0D388(ctx, base);
	// li r8,3072
	ctx.r8.s64 = 3072;
	// b 0x8281453c
	goto loc_8281453C;
loc_82815D00:
	// lwz r30,304(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// li r6,32
	ctx.r6.s64 = 32;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a4b8a0
	sub_82A4B8A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82814c5c
	if (!cr0.eq) goto loc_82814C5C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r11,r11,-29040
	r11.s64 = r11.s64 + -29040;
	// lfs f1,-108(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -108);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a16720
	sub_82A16720(ctx, base);
	// li r5,3066
	ctx.r5.s64 = 3066;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// li r3,1036
	ctx.r3.s64 = 1036;
	// bl 0x824b1188
	sub_824B1188(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r3,3066
	ctx.r3.s64 = 3066;
	// bl 0x82a2b428
	sub_82A2B428(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x824b1a50
	sub_824B1A50(ctx, base);
	// li r8,3066
	ctx.r8.s64 = 3066;
loc_82815D70:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
loc_82815D74:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82815D78:
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
loc_82815D7C:
	// li r3,2
	ctx.r3.s64 = 2;
loc_82815D80:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
loc_82815D84:
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// b 0x82814c5c
	goto loc_82814C5C;
}

DEFINE_REX_FUNC(sub_829ED658) {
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
	// stwu r1,-2832(r1)
	ea = -2832 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,2480
	ctx.r3.s64 = ctx.r1.s64 + 2480;
	// bl 0x824a3f68
	sub_824A3F68(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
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
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-15516
	ctx.r4.s64 = r11.s64 + -15516;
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a6b170
	sub_82A6B170(ctx, base);
	// cmpwi cr6,r27,27
	cr6.compare<int32_t>(r27.s32, 27, xer);
	// bne cr6,0x829ee220
	if (!cr6.eq) goto loc_829EE220;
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
	// cmplwi cr6,r29,33
	cr6.compare<uint32_t>(r29.u32, 33, xer);
	// bgt cr6,0x829ee220
	if (cr6.gt) goto loc_829EE220;
	// lis r12,-32247
	r12.s64 = -2113339392;
	// rlwinm r0,r29,1,0,30
	r0.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,8912
	r12.s64 = r12.s64 + 8912;
	// lhzx r0,r12,r0
	r0.u64 = REX_LOAD_U16(r12.u32 + r0.u32);
	// lis r12,-32097
	r12.s64 = -2103508992;
	// addi r12,r12,-10452
	r12.s64 = r12.s64 + -10452;
	// nop 
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (r29.u32) {
	case 0:
		goto loc_829EDD04;
	case 1:
		goto loc_829EE220;
	case 2:
		goto loc_829ED72C;
	case 3:
		goto loc_829EDFAC;
	case 4:
		goto loc_829EE020;
	case 5:
		goto loc_829ED778;
	case 6:
		goto loc_829ED834;
	case 7:
		goto loc_829EDC80;
	case 8:
		goto loc_829EDCC0;
	case 9:
		goto loc_829EE220;
	case 10:
		goto loc_829EE220;
	case 11:
		goto loc_829ED80C;
	case 12:
		goto loc_829EE220;
	case 13:
		goto loc_829EDD48;
	case 14:
		goto loc_829EE060;
	case 15:
		goto loc_829EDDD8;
	case 16:
		goto loc_829EDE24;
	case 17:
		goto loc_829EDEFC;
	case 18:
		goto loc_829EE220;
	case 19:
		goto loc_829EE220;
	case 20:
		goto loc_829EE220;
	case 21:
		goto loc_829EE220;
	case 22:
		goto loc_829EDF3C;
	case 23:
		goto loc_829EE220;
	case 24:
		goto loc_829EE220;
	case 25:
		goto loc_829EE220;
	case 26:
		goto loc_829EE220;
	case 27:
		goto loc_829EE220;
	case 28:
		goto loc_829EE220;
	case 29:
		goto loc_829EE220;
	case 30:
		goto loc_829EE220;
	case 31:
		goto loc_829EE07C;
	case 32:
		goto loc_829EE0A0;
	case 33:
		goto loc_829EE128;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_829ED72C:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,4080
	ctx.r4.s64 = r11.s64 + 4080;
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
	// lis r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r4,r4,40001
	ctx.r4.u64 = ctx.r4.u64 | 40001;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
loc_829ED760:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a1e450
	sub_82A1E450(ctx, base);
	// b 0x829ee220
	goto loc_829EE220;
loc_829ED778:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,1424
	ctx.r3.s64 = ctx.r1.s64 + 1424;
	// addi r4,r11,4080
	ctx.r4.s64 = r11.s64 + 4080;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1424
	ctx.r3.s64 = ctx.r1.s64 + 1424;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,9576
	ctx.r4.s64 = r11.s64 + 9576;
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
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,1552
	ctx.r3.s64 = ctx.r1.s64 + 1552;
	// addi r4,r11,-8360
	ctx.r4.s64 = r11.s64 + -8360;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,272
	ctx.r4.s64 = 272;
	// addi r3,r1,1552
	ctx.r3.s64 = ctx.r1.s64 + 1552;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829ed80c
	if (!cr6.eq) goto loc_829ED80C;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r4,r11,16664
	ctx.r4.s64 = r11.s64 + 16664;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
loc_829ED7FC:
	// li r4,3
	ctx.r4.s64 = 3;
	// li r5,1
	ctx.r5.s64 = 1;
loc_829ED804:
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_829ED80C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a5cc8
	sub_824A5CC8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829ee220
	if (!cr6.eq) goto loc_829EE220;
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
	// b 0x829ee220
	goto loc_829EE220;
loc_829ED834:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,2448
	ctx.r3.s64 = ctx.r1.s64 + 2448;
	// addi r4,r11,9504
	ctx.r4.s64 = r11.s64 + 9504;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,2448
	ctx.r3.s64 = ctx.r1.s64 + 2448;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// addi r4,r11,-8360
	ctx.r4.s64 = r11.s64 + -8360;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,272
	ctx.r4.s64 = 272;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829ed8a4
	if (!cr6.eq) goto loc_829ED8A4;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,1616
	ctx.r3.s64 = ctx.r1.s64 + 1616;
	// addi r4,r11,16664
	ctx.r4.s64 = r11.s64 + 16664;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,1616
	ctx.r3.s64 = ctx.r1.s64 + 1616;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_829ED8A4:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// addi r29,r11,-18984
	r29.s64 = r11.s64 + -18984;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,14
	ctx.r4.s64 = 14;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// bne cr6,0x829edc5c
	if (!cr6.eq) goto loc_829EDC5C;
	// addi r27,r11,-18000
	r27.s64 = r11.s64 + -18000;
	// addi r3,r1,2192
	ctx.r3.s64 = ctx.r1.s64 + 2192;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,2192
	ctx.r3.s64 = ctx.r1.s64 + 2192;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,10
	ctx.r7.s64 = 10;
	// li r6,11
	ctx.r6.s64 = 11;
	// addi r5,r1,592
	ctx.r5.s64 = ctx.r1.s64 + 592;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a551c0
	sub_82A551C0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,1680
	ctx.r3.s64 = ctx.r1.s64 + 1680;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,1680
	ctx.r3.s64 = ctx.r1.s64 + 1680;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,34
	ctx.r4.s64 = 34;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x829ee220
	if (!cr0.eq) goto loc_829EE220;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,2544
	ctx.r3.s64 = ctx.r1.s64 + 2544;
	// addi r4,r11,9456
	ctx.r4.s64 = r11.s64 + 9456;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,2544
	ctx.r4.s64 = ctx.r1.s64 + 2544;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824b5a98
	sub_824B5A98(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829ed9a0
	if (!cr6.eq) goto loc_829ED9A0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
loc_829ED9A0:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// addi r29,r11,21744
	r29.s64 = r11.s64 + 21744;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,1744
	ctx.r3.s64 = ctx.r1.s64 + 1744;
	// addi r4,r11,25084
	ctx.r4.s64 = r11.s64 + 25084;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,720
	ctx.r6.s64 = ctx.r1.s64 + 720;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1744
	ctx.r3.s64 = ctx.r1.s64 + 1744;
	// bl 0x824a56e8
	sub_824A56E8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,9424
	ctx.r4.s64 = r11.s64 + 9424;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// addi r27,r11,9372
	r27.s64 = r11.s64 + 9372;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,2256
	ctx.r3.s64 = ctx.r1.s64 + 2256;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,2640
	ctx.r3.s64 = ctx.r1.s64 + 2640;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// li r31,-1
	r31.s64 = -1;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r4,r1,784
	ctx.r4.s64 = ctx.r1.s64 + 784;
	// li r3,300
	ctx.r3.s64 = 300;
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
	// addi r3,r1,2256
	ctx.r3.s64 = ctx.r1.s64 + 2256;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,1808
	ctx.r3.s64 = ctx.r1.s64 + 1808;
	// addi r4,r11,9324
	ctx.r4.s64 = r11.s64 + 9324;
	// bl 0x82252218
	ctx.lr = 0x829EDA7C;
	sub_82252218(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,848
	ctx.r6.s64 = ctx.r1.s64 + 848;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1808
	ctx.r3.s64 = ctx.r1.s64 + 1808;
	// bl 0x824a56e8
	sub_824A56E8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r4,r11,9292
	ctx.r4.s64 = r11.s64 + 9292;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,2512
	ctx.r3.s64 = ctx.r1.s64 + 2512;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r1,2704
	ctx.r3.s64 = ctx.r1.s64 + 2704;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,912
	ctx.r4.s64 = ctx.r1.s64 + 912;
	// li r3,300
	ctx.r3.s64 = 300;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x82a11d60
	sub_82A11D60(ctx, base);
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
	// addi r3,r1,2512
	ctx.r3.s64 = ctx.r1.s64 + 2512;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,1872
	ctx.r3.s64 = ctx.r1.s64 + 1872;
	// addi r4,r11,9236
	ctx.r4.s64 = r11.s64 + 9236;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,976
	ctx.r6.s64 = ctx.r1.s64 + 976;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1872
	ctx.r3.s64 = ctx.r1.s64 + 1872;
	// bl 0x824a56e8
	sub_824A56E8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r4,r11,9204
	ctx.r4.s64 = r11.s64 + 9204;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,2320
	ctx.r3.s64 = ctx.r1.s64 + 2320;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,2672
	ctx.r3.s64 = ctx.r1.s64 + 2672;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,1040
	ctx.r4.s64 = ctx.r1.s64 + 1040;
	// li r3,300
	ctx.r3.s64 = 300;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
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
	// addi r3,r1,2320
	ctx.r3.s64 = ctx.r1.s64 + 2320;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,1936
	ctx.r3.s64 = ctx.r1.s64 + 1936;
	// addi r4,r11,9148
	ctx.r4.s64 = r11.s64 + 9148;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,1104
	ctx.r6.s64 = ctx.r1.s64 + 1104;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1936
	ctx.r3.s64 = ctx.r1.s64 + 1936;
	// bl 0x824a56e8
	sub_824A56E8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,9116
	ctx.r4.s64 = r11.s64 + 9116;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,1168
	ctx.r3.s64 = ctx.r1.s64 + 1168;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,2608
	ctx.r3.s64 = ctx.r1.s64 + 2608;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,2736
	ctx.r3.s64 = ctx.r1.s64 + 2736;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,1168
	ctx.r4.s64 = ctx.r1.s64 + 1168;
	// li r3,300
	ctx.r3.s64 = 300;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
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
	// addi r3,r1,2608
	ctx.r3.s64 = ctx.r1.s64 + 2608;
	// b 0x829edf9c
	goto loc_829EDF9C;
loc_829EDC5C:
	// addi r3,r1,1232
	ctx.r3.s64 = ctx.r1.s64 + 1232;
	// addi r4,r11,-18000
	ctx.r4.s64 = r11.s64 + -18000;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,1232
	ctx.r3.s64 = ctx.r1.s64 + 1232;
loc_829EDC70:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
loc_829EDC78:
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// b 0x829ee220
	goto loc_829EE220;
loc_829EDC80:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,2000
	ctx.r3.s64 = ctx.r1.s64 + 2000;
	// addi r4,r11,-8360
	ctx.r4.s64 = r11.s64 + -8360;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,272
	ctx.r4.s64 = 272;
	// addi r3,r1,2000
	ctx.r3.s64 = ctx.r1.s64 + 2000;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829ed80c
	if (!cr6.eq) goto loc_829ED80C;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,1296
	ctx.r3.s64 = ctx.r1.s64 + 1296;
	// addi r4,r11,16664
	ctx.r4.s64 = r11.s64 + 16664;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,1296
	ctx.r3.s64 = ctx.r1.s64 + 1296;
	// b 0x829ed7fc
	goto loc_829ED7FC;
loc_829EDCC0:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,2384
	ctx.r3.s64 = ctx.r1.s64 + 2384;
	// addi r4,r11,14508
	ctx.r4.s64 = r11.s64 + 14508;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,2384
	ctx.r4.s64 = ctx.r1.s64 + 2384;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824b3020
	sub_824B3020(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,1360
	ctx.r3.s64 = ctx.r1.s64 + 1360;
	// addi r4,r11,9576
	ctx.r4.s64 = r11.s64 + 9576;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1360
	ctx.r3.s64 = ctx.r1.s64 + 1360;
	// b 0x829edc70
	goto loc_829EDC70;
loc_829EDD04:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,2064
	ctx.r3.s64 = ctx.r1.s64 + 2064;
	// addi r4,r11,4080
	ctx.r4.s64 = r11.s64 + 4080;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,13
	ctx.r4.s64 = 13;
	// addi r3,r1,2064
	ctx.r3.s64 = ctx.r1.s64 + 2064;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,-18000
	ctx.r4.s64 = r11.s64 + -18000;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// b 0x829ed804
	goto loc_829ED804;
loc_829EDD48:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,2576
	ctx.r3.s64 = ctx.r1.s64 + 2576;
	// addi r29,r11,-18000
	r29.s64 = r11.s64 + -18000;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,2576
	ctx.r3.s64 = ctx.r1.s64 + 2576;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,1488
	ctx.r3.s64 = ctx.r1.s64 + 1488;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,11
	ctx.r4.s64 = 11;
	// addi r3,r1,1488
	ctx.r3.s64 = ctx.r1.s64 + 1488;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,2128
	ctx.r3.s64 = ctx.r1.s64 + 2128;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r1,2128
	ctx.r3.s64 = ctx.r1.s64 + 2128;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a4db98
	sub_82A4DB98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a4cd10
	sub_82A4CD10(ctx, base);
	// b 0x829ed760
	goto loc_829ED760;
loc_829EDDD8:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,4080
	ctx.r4.s64 = r11.s64 + 4080;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// addi r4,r11,13572
	ctx.r4.s64 = r11.s64 + 13572;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x829ed80c
	goto loc_829ED80C;
loc_829EDE24:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// addi r4,r11,4080
	ctx.r4.s64 = r11.s64 + 4080;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// addi r4,r11,-19040
	ctx.r4.s64 = r11.s64 + -19040;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x824a5cc8
	sub_824A5CC8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829ede8c
	if (!cr6.eq) goto loc_829EDE8C;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
loc_829EDE8C:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// addi r29,r11,-15584
	r29.s64 = r11.s64 + -15584;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,11
	ctx.r4.s64 = 11;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,688
	ctx.r5.s64 = ctx.r1.s64 + 688;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a5fff8
	sub_82A5FFF8(ctx, base);
	// b 0x829ee220
	goto loc_829EE220;
loc_829EDEFC:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// addi r4,r11,4080
	ctx.r4.s64 = r11.s64 + 4080;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// addi r4,r11,-15392
	ctx.r4.s64 = r11.s64 + -15392;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,22
	ctx.r4.s64 = 22;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// b 0x829edc70
	goto loc_829EDC70;
loc_829EDF3C:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,9056
	ctx.r4.s64 = r11.s64 + 9056;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,880
	ctx.r6.s64 = ctx.r1.s64 + 880;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// bl 0x824a56e8
	sub_824A56E8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824aa340
	sub_824AA340(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
loc_829EDF9C:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// b 0x829ee220
	goto loc_829EE220;
loc_829EDFAC:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
	// addi r4,r11,4080
	ctx.r4.s64 = r11.s64 + 4080;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,1072
	ctx.r3.s64 = ctx.r1.s64 + 1072;
	// addi r4,r11,9576
	ctx.r4.s64 = r11.s64 + 9576;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,1072
	ctx.r3.s64 = ctx.r1.s64 + 1072;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,1136
	ctx.r3.s64 = ctx.r1.s64 + 1136;
	// addi r4,r11,9456
	ctx.r4.s64 = r11.s64 + 9456;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,1136
	ctx.r4.s64 = ctx.r1.s64 + 1136;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// b 0x829ee220
	goto loc_829EE220;
loc_829EE020:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// addi r4,r11,4080
	ctx.r4.s64 = r11.s64 + 4080;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,1264
	ctx.r3.s64 = ctx.r1.s64 + 1264;
	// addi r4,r11,9576
	ctx.r4.s64 = r11.s64 + 9576;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1264
	ctx.r3.s64 = ctx.r1.s64 + 1264;
	// b 0x829edc70
	goto loc_829EDC70;
loc_829EE060:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,1328
	ctx.r3.s64 = ctx.r1.s64 + 1328;
	// addi r4,r11,9576
	ctx.r4.s64 = r11.s64 + 9576;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,1328
	ctx.r3.s64 = ctx.r1.s64 + 1328;
	// b 0x829edc70
	goto loc_829EDC70;
loc_829EE07C:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,1392
	ctx.r3.s64 = ctx.r1.s64 + 1392;
	// addi r4,r11,-18984
	ctx.r4.s64 = r11.s64 + -18984;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,30
	ctx.r4.s64 = 30;
	// addi r3,r1,1392
	ctx.r3.s64 = ctx.r1.s64 + 1392;
	// b 0x829edc78
	goto loc_829EDC78;
loc_829EE0A0:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,1456
	ctx.r3.s64 = ctx.r1.s64 + 1456;
	// addi r31,r11,21744
	r31.s64 = r11.s64 + 21744;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1520
	ctx.r3.s64 = ctx.r1.s64 + 1520;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1584
	ctx.r3.s64 = ctx.r1.s64 + 1584;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1648
	ctx.r3.s64 = ctx.r1.s64 + 1648;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1712
	ctx.r3.s64 = ctx.r1.s64 + 1712;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,1776
	ctx.r3.s64 = ctx.r1.s64 + 1776;
	// addi r4,r11,9020
	ctx.r4.s64 = r11.s64 + 9020;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,1840
	ctx.r3.s64 = ctx.r1.s64 + 1840;
	// addi r4,r11,4292
	ctx.r4.s64 = r11.s64 + 4292;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r9,r1,1456
	ctx.r9.s64 = ctx.r1.s64 + 1456;
	// addi r8,r1,1520
	ctx.r8.s64 = ctx.r1.s64 + 1520;
	// addi r7,r1,1584
	ctx.r7.s64 = ctx.r1.s64 + 1584;
	// addi r6,r1,1648
	ctx.r6.s64 = ctx.r1.s64 + 1648;
	// addi r5,r1,1712
	ctx.r5.s64 = ctx.r1.s64 + 1712;
	// addi r4,r1,1776
	ctx.r4.s64 = ctx.r1.s64 + 1776;
	// addi r3,r1,1840
	ctx.r3.s64 = ctx.r1.s64 + 1840;
	// bl 0x82a598f8
	sub_82A598F8(ctx, base);
	// b 0x829ee220
	goto loc_829EE220;
loc_829EE128:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,1904
	ctx.r3.s64 = ctx.r1.s64 + 1904;
	// addi r30,r11,21744
	r30.s64 = r11.s64 + 21744;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,1968
	ctx.r3.s64 = ctx.r1.s64 + 1968;
	// addi r4,r11,25084
	ctx.r4.s64 = r11.s64 + 25084;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,1904
	ctx.r6.s64 = ctx.r1.s64 + 1904;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1968
	ctx.r3.s64 = ctx.r1.s64 + 1968;
	// bl 0x82a2db80
	sub_82A2DB80(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,2032
	ctx.r3.s64 = ctx.r1.s64 + 2032;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,2096
	ctx.r3.s64 = ctx.r1.s64 + 2096;
	// addi r4,r11,9236
	ctx.r4.s64 = r11.s64 + 9236;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,2032
	ctx.r6.s64 = ctx.r1.s64 + 2032;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2096
	ctx.r3.s64 = ctx.r1.s64 + 2096;
	// bl 0x82a2db80
	sub_82A2DB80(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,2160
	ctx.r3.s64 = ctx.r1.s64 + 2160;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,2224
	ctx.r3.s64 = ctx.r1.s64 + 2224;
	// addi r4,r11,9324
	ctx.r4.s64 = r11.s64 + 9324;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,2160
	ctx.r6.s64 = ctx.r1.s64 + 2160;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2224
	ctx.r3.s64 = ctx.r1.s64 + 2224;
	// bl 0x82a2db80
	sub_82A2DB80(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,2288
	ctx.r3.s64 = ctx.r1.s64 + 2288;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,2352
	ctx.r3.s64 = ctx.r1.s64 + 2352;
	// addi r4,r11,9148
	ctx.r4.s64 = r11.s64 + 9148;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,2288
	ctx.r6.s64 = ctx.r1.s64 + 2288;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2352
	ctx.r3.s64 = ctx.r1.s64 + 2352;
	// bl 0x82a2db80
	sub_82A2DB80(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,2416
	ctx.r3.s64 = ctx.r1.s64 + 2416;
	// addi r4,r11,8980
	ctx.r4.s64 = r11.s64 + 8980;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,2416
	ctx.r4.s64 = ctx.r1.s64 + 2416;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824aa200
	sub_824AA200(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824aa340
	sub_824AA340(ctx, base);
loc_829EE220:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a2a6f0
	sub_82A2A6F0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2480
	ctx.r3.s64 = ctx.r1.s64 + 2480;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,2832
	ctx.r1.s64 = ctx.r1.s64 + 2832;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82A7E0B0) {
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
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// bl 0x824b8d50
	sub_824B8D50(ctx, base);
	// lis r31,-31954
	r31.s64 = -2094137344;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824b38b0
	sub_824B38B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a7e144
	if (cr0.eq) goto loc_82A7E144;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(r30.s32, 3, xer);
	// bne cr6,0x82a7e144
	if (!cr6.eq) goto loc_82A7E144;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824ada80
	sub_824ADA80(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82a12f40
	sub_82A12F40(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a7e12c
	if (cr0.eq) goto loc_82A7E12C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0e330
	sub_82A0E330(ctx, base);
	// cmpw cr6,r3,r27
	cr6.compare<int32_t>(ctx.r3.s32, r27.s32, xer);
	// bne cr6,0x82a7e12c
	if (!cr6.eq) goto loc_82A7E12C;
loc_82A7E118:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f64
	return;
loc_82A7E12C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12f40
	sub_82A12F40(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a7e154
	if (cr0.eq) goto loc_82A7E154;
loc_82A7E13C:
	// li r31,-1
	r31.s64 = -1;
	// b 0x82a7e118
	goto loc_82A7E118;
loc_82A7E144:
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(r30.s32, 2, xer);
	// beq cr6,0x82a7e180
	if (cr6.eq) goto loc_82A7E180;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(r30.s32, 3, xer);
	// bne cr6,0x82a7e1a8
	if (!cr6.eq) goto loc_82A7E1A8;
loc_82A7E154:
	// li r6,-1
	ctx.r6.s64 = -1;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82a6ae78
	sub_82A6AE78(ctx, base);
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
	// b 0x82a7e1a4
	goto loc_82A7E1A4;
loc_82A7E180:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82a73670
	sub_82A73670(ctx, base);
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
loc_82A7E1A4:
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
loc_82A7E1A8:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// li r31,0
	r31.s64 = 0;
	// ble 0x82a7e13c
	if (!cr0.gt) goto loc_82A7E13C;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_82A7E1C4:
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r30,0(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a0e330
	sub_82A0E330(ctx, base);
	// cmpw cr6,r3,r27
	cr6.compare<int32_t>(ctx.r3.s32, r27.s32, xer);
	// beq cr6,0x82a7e1f4
	if (cr6.eq) goto loc_82A7E1F4;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(r31.s32, r29.s32, xer);
	// blt cr6,0x82a7e1c4
	if (cr6.lt) goto loc_82A7E1C4;
	// b 0x82a7e13c
	goto loc_82A7E13C;
loc_82A7E1F4:
	// mr r31,r30
	r31.u64 = r30.u64;
	// b 0x82a7e118
	goto loc_82A7E118;
}

DEFINE_REX_FUNC(sub_82A90DD0) {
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
	// bl 0x82a9bb08
	sub_82A9BB08(ctx, base);
	// rlwinm r11,r31,1,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r3,r11
	r11.u64 = REX_LOAD_U16(ctx.r3.u32 + r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82a90e00
	if (cr0.eq) goto loc_82A90E00;
	// bl 0x82a9b350
	sub_82A9B350(ctx, base);
loc_82A90E00:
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

DEFINE_REX_FUNC(sub_82A92CF4) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// std r31,-8(r1)
	REX_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-112
	ctx.r31.s64 = ctx.r12.s64 + -112;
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
	// lwz r30,132(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 132);
	// b 0x82a92d2c
	goto loc_82A92D2C;
loc_82A92D2C:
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

DEFINE_REX_FUNC(__savefpr_20) {
	REX_FUNC_PROLOGUE();
	// stfd f20,-96(r12)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r12.u32 + -96, ctx.f20.u64);
	// stfd f21,-88(r12)
	REX_STORE_U64(ctx.r12.u32 + -88, ctx.f21.u64);
	// stfd f22,-80(r12)
	REX_STORE_U64(ctx.r12.u32 + -80, ctx.f22.u64);
	// stfd f23,-72(r12)
	REX_STORE_U64(ctx.r12.u32 + -72, ctx.f23.u64);
	// stfd f24,-64(r12)
	REX_STORE_U64(ctx.r12.u32 + -64, ctx.f24.u64);
	// stfd f25,-56(r12)
	REX_STORE_U64(ctx.r12.u32 + -56, ctx.f25.u64);
	// stfd f26,-48(r12)
	REX_STORE_U64(ctx.r12.u32 + -48, ctx.f26.u64);
	// stfd f27,-40(r12)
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

DEFINE_REX_FUNC(sub_82A97DB8) {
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
	// lwz r11,12(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// rlwinm. r11,r11,0,25,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82a97eb0
	if (!cr0.eq) goto loc_82A97EB0;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82a9f5d0
	sub_82A9F5D0(ctx, base);
	// lis r11,-31953
	r11.s64 = -2094071808;
	// lis r10,-31966
	ctx.r10.s64 = -2094923776;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// addi r11,r11,14816
	r11.s64 = r11.s64 + 14816;
	// addi r8,r10,-11400
	ctx.r8.s64 = ctx.r10.s64 + -11400;
	// beq cr6,0x82a97e24
	if (cr6.eq) goto loc_82A97E24;
	// cmpwi cr6,r3,-2
	cr6.compare<int32_t>(ctx.r3.s32, -2, xer);
	// beq cr6,0x82a97e24
	if (cr6.eq) goto loc_82A97E24;
	// srawi r10,r3,5
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1F) != 0);
	ctx.r10.s64 = ctx.r3.s32 >> 5;
	// clrlwi r9,r3,27
	ctx.r9.u64 = ctx.r3.u32 & 0x1F;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// mulli r9,r9,72
	ctx.r9.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(72));
	// lwzx r10,r10,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x82a97e28
	goto loc_82A97E28;
loc_82A97E24:
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
loc_82A97E28:
	// lbz r10,40(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 40);
	// rlwinm. r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82a97e70
	if (!cr0.eq) goto loc_82A97E70;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82a97e60
	if (cr6.eq) goto loc_82A97E60;
	// cmpwi cr6,r3,-2
	cr6.compare<int32_t>(ctx.r3.s32, -2, xer);
	// beq cr6,0x82a97e60
	if (cr6.eq) goto loc_82A97E60;
	// srawi r10,r3,5
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1F) != 0);
	ctx.r10.s64 = ctx.r3.s32 >> 5;
	// clrlwi r9,r3,27
	ctx.r9.u64 = ctx.r3.u32 & 0x1F;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// mulli r10,r9,72
	ctx.r10.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(72));
	// lwzx r11,r8,r11
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + r11.u32);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// b 0x82a97e64
	goto loc_82A97E64;
loc_82A97E60:
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
loc_82A97E64:
	// lbz r11,40(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 40);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82a97eb0
	if (cr0.eq) goto loc_82A97EB0;
loc_82A97E70:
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
loc_82A97E94:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82A97E98:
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
loc_82A97EB0:
	// cmpwi cr6,r30,-1
	cr6.compare<int32_t>(r30.s32, -1, xer);
	// beq cr6,0x82a97e94
	if (cr6.eq) goto loc_82A97E94;
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82a97ed4
	if (!cr0.eq) goto loc_82A97ED4;
	// rlwinm. r10,r11,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82a97e94
	if (cr0.eq) goto loc_82A97E94;
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82a97e94
	if (!cr0.eq) goto loc_82A97E94;
loc_82A97ED4:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82a97ee8
	if (!cr6.eq) goto loc_82A97EE8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82aa7868
	sub_82AA7868(ctx, base);
loc_82A97EE8:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82a97f0c
	if (!cr6.eq) goto loc_82A97F0C;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82a97e94
	if (!cr6.eq) goto loc_82A97E94;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_82A97F0C:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// rlwinm. r11,r11,0,25,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// beq 0x82a97f44
	if (cr0.eq) goto loc_82A97F44;
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// extsb r10,r30
	ctx.r10.s64 = r30.s8;
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// beq cr6,0x82a97f48
	if (cr6.eq) goto loc_82A97F48;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// b 0x82a97e94
	goto loc_82A97E94;
loc_82A97F44:
	// stb r30,0(r11)
	REX_STORE_U8(r11.u32 + 0, r30.u8);
loc_82A97F48:
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// clrlwi r3,r30,24
	ctx.r3.u64 = r30.u32 & 0xFF;
	// rlwimi r10,r9,0,31,31
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x1) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFFE);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwimi r10,r9,0,27,27
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x10) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFEF);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r10,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r10.u32);
	// b 0x82a97e98
	goto loc_82A97E98;
}

DEFINE_REX_FUNC(sub_82AB5858) {
	REX_FUNC_PROLOGUE();
	// lhz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r3.u32 + 0);
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82ab7210
	sub_82AB7210(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82AB7220) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,180(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 180);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ab7234
	if (cr6.eq) goto loc_82AB7234;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82ab7238
	goto loc_82AB7238;
loc_82AB7234:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82AB7238:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82ab725c
	if (cr6.eq) goto loc_82AB725C;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ab7250
	if (cr6.eq) goto loc_82AB7250;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82ab7254
	goto loc_82AB7254;
loc_82AB7250:
	// li r11,0
	r11.s64 = 0;
loc_82AB7254:
	// lwz r11,176(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 176);
	// b 0x82ab7268
	goto loc_82AB7268;
loc_82AB725C:
	// lwz r11,176(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 176);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ab7270
	if (cr6.eq) goto loc_82AB7270;
loc_82AB7268:
	// lwz r3,12(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 12);
	// blr 
	return;
loc_82AB7270:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82ABC040) {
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
	// bne 0x82abc088
	if (!cr0.eq) goto loc_82ABC088;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82ABC088:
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

DEFINE_REX_FUNC(sub_82AC1060) {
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
	// lbz r11,0(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r31,0
	r31.s64 = 0;
	// b 0x82ac1094
	goto loc_82AC1094;
loc_82AC107C:
	// cmpwi cr6,r11,92
	cr6.compare<int32_t>(r11.s32, 92, xer);
	// beq cr6,0x82ac10e4
	if (cr6.eq) goto loc_82AC10E4;
	// cmpwi cr6,r11,47
	cr6.compare<int32_t>(r11.s32, 47, xer);
	// beq cr6,0x82ac10e4
	if (cr6.eq) goto loc_82AC10E4;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lbzx r11,r31,r30
	r11.u64 = REX_LOAD_U8(r31.u32 + r30.u32);
loc_82AC1094:
	// extsb. r11,r11
	r11.s64 = r11.s8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82ac107c
	if (!cr0.eq) goto loc_82AC107C;
	// b 0x82ac10e4
	goto loc_82AC10E4;
loc_82AC10A0:
	// lbzx r11,r31,r30
	r11.u64 = REX_LOAD_U8(r31.u32 + r30.u32);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,92
	cr6.compare<int32_t>(r11.s32, 92, xer);
	// beq cr6,0x82ac10c8
	if (cr6.eq) goto loc_82AC10C8;
	// cmpwi cr6,r11,47
	cr6.compare<int32_t>(r11.s32, 47, xer);
	// beq cr6,0x82ac10c8
	if (cr6.eq) goto loc_82AC10C8;
loc_82AC10B8:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lbzx r11,r31,r30
	r11.u64 = REX_LOAD_U8(r31.u32 + r30.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82ac10a0
	if (!cr0.eq) goto loc_82AC10A0;
loc_82AC10C8:
	// li r11,0
	r11.s64 = 0;
	// lbzx r29,r31,r30
	r29.u64 = REX_LOAD_U8(r31.u32 + r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stbx r11,r31,r30
	REX_STORE_U8(r31.u32 + r30.u32, r11.u8);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82ab1230
	sub_82AB1230(ctx, base);
	// stbx r29,r31,r30
	REX_STORE_U8(r31.u32 + r30.u32, r29.u8);
loc_82AC10E4:
	// lbzx r11,r31,r30
	r11.u64 = REX_LOAD_U8(r31.u32 + r30.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82ac10b8
	if (!cr0.eq) goto loc_82AC10B8;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82ACB5A8) {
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
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r30,12(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// stw r9,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82acb61c
	if (cr6.eq) goto loc_82ACB61C;
	// lwz r8,16(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
loc_82ACB5D8:
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// subfc r7,r10,r11
	xer.ca = r11.u32 >= ctx.r10.u32;
	ctx.r7.u64 = r11.u64 - ctx.r10.u64;
	// subfe r7,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r30,r7,r11
	r30.u64 = ctx.r7.u64 & r11.u64;
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r8.u32);
	// lhz r7,140(r11)
	ctx.r7.u64 = REX_LOAD_U16(r11.u32 + 140);
	// rlwinm. r7,r7,0,24,24
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x82acb610
	if (cr0.eq) goto loc_82ACB610;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// blt cr6,0x82acb5d8
	if (cr6.lt) goto loc_82ACB5D8;
	// b 0x82acb61c
	goto loc_82ACB61C;
loc_82ACB610:
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82acb634
	if (!cr0.eq) goto loc_82ACB634;
loc_82ACB61C:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,40(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 40);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x82ac89b0
	sub_82AC89B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82acb644
	if (!cr0.eq) goto loc_82ACB644;
loc_82ACB634:
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r30,12(r31)
	REX_STORE_U32(r31.u32 + 12, r30.u32);
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
loc_82ACB644:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82AD3E88) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AD5D10) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AD5EE0) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82afb3a8
	sub_82AFB3A8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ad5f70
	if (!cr0.eq) goto loc_82AD5F70;
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82afb3a8
	sub_82AFB3A8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ad5f70
	if (!cr0.eq) goto loc_82AD5F70;
	// lis r11,48
	r11.s64 = 3145728;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// bge cr6,0x82ad5f6c
	if (!cr6.lt) goto loc_82AD5F6C;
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
loc_82AD5F6C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82AD5F70:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82ADE310) {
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
	// lwz r31,16(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// lwz r11,36(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 36);
	// rlwinm. r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ade3fc
	if (!cr0.eq) goto loc_82ADE3FC;
	// rlwinm. r11,r11,0,27,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82ade3fc
	if (!cr0.eq) goto loc_82ADE3FC;
	// lwz r30,128(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 128);
	// addi r29,r31,128
	r29.s64 = r31.s64 + 128;
	// b 0x82ade3f0
	goto loc_82ADE3F0;
loc_82ADE344:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// addi r31,r30,-4
	r31.s64 = r30.s64 + -4;
	// bne cr6,0x82ade354
	if (!cr6.eq) goto loc_82ADE354;
	// li r31,0
	r31.s64 = 0;
loc_82ADE354:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,52(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 52);
	// bl 0x82aee518
	sub_82AEE518(ctx, base);
	// cmpwi cr6,r3,36
	cr6.compare<int32_t>(ctx.r3.s32, 36, xer);
	// beq cr6,0x82ade37c
	if (cr6.eq) goto loc_82ADE37C;
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// beq cr6,0x82ade37c
	if (cr6.eq) goto loc_82ADE37C;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82ade4a4
	if (!cr6.eq) goto loc_82ADE4A4;
	// b 0x82ade384
	goto loc_82ADE384;
loc_82ADE37C:
	// li r11,0
	r11.s64 = 0;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
loc_82ADE384:
	// lwz r3,40(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 40);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ade3e0
	if (cr6.eq) goto loc_82ADE3E0;
	// addi r6,r1,81
	ctx.r6.s64 = ctx.r1.s64 + 81;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// bl 0x82aec390
	sub_82AEC390(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ade4a4
	if (!cr0.eq) goto loc_82ADE4A4;
	// lbz r11,81(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 81);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82ade3c0
	if (cr0.eq) goto loc_82ADE3C0;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// ori r11,r11,64
	r11.u64 = r11.u64 | 64;
	// stw r11,0(r28)
	REX_STORE_U32(r28.u32 + 0, r11.u32);
loc_82ADE3C0:
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82ade3e0
	if (cr6.eq) goto loc_82ADE3E0;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(r11.s32, 6, xer);
	// beq cr6,0x82ade3e0
	if (cr6.eq) goto loc_82ADE3E0;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// ori r11,r11,2
	r11.u64 = r11.u64 | 2;
	// stw r11,0(r28)
	REX_STORE_U32(r28.u32 + 0, r11.u32);
loc_82ADE3E0:
	// lbz r11,80(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82ade494
	if (!cr0.eq) goto loc_82ADE494;
	// lwz r30,0(r30)
	r30.u64 = REX_LOAD_U32(r30.u32 + 0);
loc_82ADE3F0:
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// bne cr6,0x82ade344
	if (!cr6.eq) goto loc_82ADE344;
	// b 0x82ade4a0
	goto loc_82ADE4A0;
loc_82ADE3FC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,52(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 52);
	// bl 0x82aee518
	sub_82AEE518(ctx, base);
	// cmpwi cr6,r3,36
	cr6.compare<int32_t>(ctx.r3.s32, 36, xer);
	// beq cr6,0x82ade424
	if (cr6.eq) goto loc_82ADE424;
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// beq cr6,0x82ade424
	if (cr6.eq) goto loc_82ADE424;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82ade42c
	if (cr6.eq) goto loc_82ADE42C;
	// b 0x82ade4a4
	goto loc_82ADE4A4;
loc_82ADE424:
	// li r11,0
	r11.s64 = 0;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
loc_82ADE42C:
	// lwz r3,40(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 40);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ade488
	if (cr6.eq) goto loc_82ADE488;
	// addi r6,r1,81
	ctx.r6.s64 = ctx.r1.s64 + 81;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// bl 0x82aec390
	sub_82AEC390(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ade4a4
	if (!cr0.eq) goto loc_82ADE4A4;
	// lbz r11,81(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 81);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82ade468
	if (cr0.eq) goto loc_82ADE468;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// ori r11,r11,64
	r11.u64 = r11.u64 | 64;
	// stw r11,0(r28)
	REX_STORE_U32(r28.u32 + 0, r11.u32);
loc_82ADE468:
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82ade488
	if (cr6.eq) goto loc_82ADE488;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(r11.s32, 6, xer);
	// beq cr6,0x82ade488
	if (cr6.eq) goto loc_82ADE488;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// ori r11,r11,2
	r11.u64 = r11.u64 | 2;
	// stw r11,0(r28)
	REX_STORE_U32(r28.u32 + 0, r11.u32);
loc_82ADE488:
	// lbz r11,80(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82ade4a0
	if (cr0.eq) goto loc_82ADE4A0;
loc_82ADE494:
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// ori r11,r11,16
	r11.u64 = r11.u64 | 16;
	// stw r11,0(r28)
	REX_STORE_U32(r28.u32 + 0, r11.u32);
loc_82ADE4A0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82ADE4A4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82AFBB10) {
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
	// lbz r11,308(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 308);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82afbbac
	if (cr6.eq) goto loc_82AFBBAC;
	// lwz r3,332(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 332);
	// bl 0x82afa6e0
	sub_82AFA6E0(ctx, base);
	// lwz r11,312(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 312);
	// addi r29,r31,312
	r29.s64 = r31.s64 + 312;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, xer);
	// stw r11,324(r31)
	REX_STORE_U32(r31.u32 + 324, r11.u32);
	// beq cr6,0x82afbba4
	if (cr6.eq) goto loc_82AFBBA4;
loc_82AFBB48:
	// lwz r11,324(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r30,r11,-4
	r30.s64 = r11.s64 + -4;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r10,328(r31)
	REX_STORE_U32(r31.u32 + 328, ctx.r10.u32);
	// bne cr6,0x82afbb64
	if (!cr6.eq) goto loc_82AFBB64;
	// li r30,0
	r30.s64 = 0;
loc_82AFBB64:
	// lwz r11,392(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 392);
	// rlwinm r10,r11,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82afbb90
	if (cr6.eq) goto loc_82AFBB90;
	// lwz r3,332(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 332);
	// bl 0x82afa720
	sub_82AFA720(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82afadc8
	sub_82AFADC8(ctx, base);
	// lwz r3,332(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 332);
	// bl 0x82afa6e0
	sub_82AFA6E0(ctx, base);
loc_82AFBB90:
	// lwz r11,328(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 328);
	// rotlwi r10,r11,0
	ctx.r10.u64 = __builtin_rotateleft32(r11.u32, 0);
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, r29.u32, xer);
	// stw r11,324(r31)
	REX_STORE_U32(r31.u32 + 324, r11.u32);
	// bne cr6,0x82afbb48
	if (!cr6.eq) goto loc_82AFBB48;
loc_82AFBBA4:
	// lwz r3,332(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 332);
	// bl 0x82afa720
	sub_82AFA720(ctx, base);
loc_82AFBBAC:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82B08D48) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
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
	// lwz r10,60(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r11,r6
	r11.u64 = ctx.r6.u64;
	// addi r31,r3,60
	r31.s64 = ctx.r3.s64 + 60;
	// li r26,0
	r26.s64 = 0;
	// li r28,0
	r28.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82b08d80
	if (!cr6.eq) goto loc_82B08D80;
	// li r3,36
	ctx.r3.s64 = 36;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
loc_82B08D80:
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// beq cr6,0x82b08d98
	if (cr6.eq) goto loc_82B08D98;
	// cmplwi cr6,r5,2
	cr6.compare<uint32_t>(ctx.r5.u32, 2, xer);
	// beq cr6,0x82b08d98
	if (cr6.eq) goto loc_82B08D98;
	// cmplwi cr6,r5,4
	cr6.compare<uint32_t>(ctx.r5.u32, 4, xer);
	// bne cr6,0x82b08db0
	if (!cr6.eq) goto loc_82B08DB0;
loc_82B08D98:
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// beq cr6,0x82b08dbc
	if (cr6.eq) goto loc_82B08DBC;
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// beq cr6,0x82b08dbc
	if (cr6.eq) goto loc_82B08DBC;
	// cmplwi cr6,r7,4
	cr6.compare<uint32_t>(ctx.r7.u32, 4, xer);
	// beq cr6,0x82b08dbc
	if (cr6.eq) goto loc_82B08DBC;
loc_82B08DB0:
	// li r3,25
	ctx.r3.s64 = 25;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
loc_82B08DBC:
	// lwz r10,24(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 24);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82b08dd4
	if (!cr6.eq) goto loc_82B08DD4;
loc_82B08DC8:
	// li r3,37
	ctx.r3.s64 = 37;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
loc_82B08DD4:
	// lis r8,-32230
	ctx.r8.s64 = -2112225280;
	// lwz r9,164(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 164);
	// li r3,36
	ctx.r3.s64 = 36;
	// cmplwi cr6,r5,2
	cr6.compare<uint32_t>(ctx.r5.u32, 2, xer);
	// lfs f0,30764(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 30764);
	f0.f64 = double(temp.f32);
	// bne cr6,0x82b08df4
	if (!cr6.eq) goto loc_82B08DF4;
loc_82B08DEC:
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// b 0x82b08f5c
	goto loc_82B08F5C;
loc_82B08DF4:
	// cmplwi cr6,r5,4
	cr6.compare<uint32_t>(ctx.r5.u32, 4, xer);
	// bne cr6,0x82b08f28
	if (!cr6.eq) goto loc_82B08F28;
	// lwz r8,68(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 68);
	// lwz r10,24(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 24);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82b08f5c
	if (cr6.eq) goto loc_82B08F5C;
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, xer);
	// bgt cr6,0x82b08f5c
	if (cr6.gt) goto loc_82B08F5C;
	// lis r12,-32079
	r12.s64 = -2102329344;
	// rlwinm r0,r10,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,-29140
	r12.s64 = r12.s64 + -29140;
	// lwzx r0,r12,r0
	r0.u64 = REX_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_82B08E98;
	case 1:
		goto loc_82B08E58;
	case 2:
		goto loc_82B08E60;
	case 3:
		goto loc_82B08E68;
	case 4:
		goto loc_82B08E70;
	case 5:
		goto loc_82B08E70;
	case 6:
		goto loc_82B08E98;
	case 7:
		goto loc_82B08E98;
	case 8:
		goto loc_82B08E98;
	case 9:
		goto loc_82B08E98;
	case 10:
		goto loc_82B08E98;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82B08E58:
	// li r10,8
	ctx.r10.s64 = 8;
	// b 0x82b08e74
	goto loc_82B08E74;
loc_82B08E60:
	// li r10,16
	ctx.r10.s64 = 16;
	// b 0x82b08e74
	goto loc_82B08E74;
loc_82B08E68:
	// li r10,24
	ctx.r10.s64 = 24;
	// b 0x82b08e74
	goto loc_82B08E74;
loc_82B08E70:
	// li r10,32
	ctx.r10.s64 = 32;
loc_82B08E74:
	// li r6,0
	ctx.r6.s64 = 0;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// rldimi r6,r4,3,29
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r4.u64, 3) & 0x7FFFFFFF8) | (ctx.r6.u64 & 0xFFFFFFF800000007);
	// tdllei r10,0
	if (ctx.r10.s64 == 0ll || ctx.r10.u64 < 0ull) ppc_trap(ctx, base, 0);
	// divdu r5,r6,r10
	ctx.r5.u64 = ctx.r10.u64 ? ctx.r6.u64 / ctx.r10.u64 : 0;
	// twllei r8,0
	if (ctx.r8.s32 == 0 || ctx.r8.u32 < 0u) ppc_trap(ctx, base, 0);
	// rotlwi r10,r5,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r5.u32, 0);
	// divwu r28,r10,r8
	r28.u64 = uint32_t(ctx.r8.u32 ? ctx.r10.u32 / ctx.r8.u32 : 0);
	// b 0x82b08f5c
	goto loc_82B08F5C;
loc_82B08E98:
	// lis r12,-32079
	r12.s64 = -2102329344;
	// rlwinm r0,r10,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,-29008
	r12.s64 = r12.s64 + -29008;
	// lwzx r0,r12,r0
	r0.u64 = REX_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_82B08F18;
	case 1:
		goto loc_82B08F5C;
	case 2:
		goto loc_82B08F5C;
	case 3:
		goto loc_82B08F5C;
	case 4:
		goto loc_82B08F5C;
	case 5:
		goto loc_82B08F5C;
	case 6:
		goto loc_82B08EDC;
	case 7:
		goto loc_82B08EF0;
	case 8:
		goto loc_82B08F04;
	case 9:
		goto loc_82B08DEC;
	case 10:
		goto loc_82B08DEC;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82B08EDC:
	// mulli r10,r4,14
	ctx.r10.s64 = static_cast<int64_t>(ctx.r4.u64 * static_cast<uint64_t>(14));
	// rlwinm r10,r10,29,3,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1FFFFFFF;
	// twllei r8,0
	if (ctx.r8.s32 == 0 || ctx.r8.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r28,r10,r8
	r28.u64 = uint32_t(ctx.r8.u32 ? ctx.r10.u32 / ctx.r8.u32 : 0);
	// b 0x82b08f5c
	goto loc_82B08F5C;
loc_82B08EF0:
	// rlwinm r10,r4,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 6) & 0xFFFFFFC0;
	// twllei r8,0
	if (ctx.r8.s32 == 0 || ctx.r8.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r10,r10,r3
	ctx.r10.u64 = uint32_t(ctx.r3.u32 ? ctx.r10.u32 / ctx.r3.u32 : 0);
	// divwu r28,r10,r8
	r28.u64 = uint32_t(ctx.r8.u32 ? ctx.r10.u32 / ctx.r8.u32 : 0);
	// b 0x82b08f5c
	goto loc_82B08F5C;
loc_82B08F04:
	// mulli r10,r4,28
	ctx.r10.s64 = static_cast<int64_t>(ctx.r4.u64 * static_cast<uint64_t>(28));
	// rlwinm r10,r10,28,4,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFF;
	// twllei r8,0
	if (ctx.r8.s32 == 0 || ctx.r8.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r28,r10,r8
	r28.u64 = uint32_t(ctx.r8.u32 ? ctx.r10.u32 / ctx.r8.u32 : 0);
	// b 0x82b08f5c
	goto loc_82B08F5C;
loc_82B08F18:
	// li r10,0
	ctx.r10.s64 = 0;
	// twllei r8,0
	if (ctx.r8.s32 == 0 || ctx.r8.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r28,r10,r8
	r28.u64 = uint32_t(ctx.r8.u32 ? ctx.r10.u32 / ctx.r8.u32 : 0);
	// b 0x82b08f5c
	goto loc_82B08F5C;
loc_82B08F28:
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// bne cr6,0x82b08f5c
	if (!cr6.eq) goto loc_82B08F5C;
	// clrldi r10,r4,32
	ctx.r10.u64 = ctx.r4.u64 & 0xFFFFFFFF;
	// lfs f13,76(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 76);
	ctx.f13.f64 = double(temp.f32);
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// frsp f10,f11
	ctx.f10.f64 = double(float(ctx.f11.f64));
	// fmuls f9,f13,f10
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// fmuls f8,f9,f0
	ctx.f8.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fctidz f7,f8
	ctx.f7.s64 = rex::ppc::fctidz(ctx.f8.f64);
	// stfd f7,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.f7.u64);
	// lwz r28,84(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
loc_82B08F5C:
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// beq cr6,0x82b090cc
	if (cr6.eq) goto loc_82B090CC;
	// cmplwi cr6,r7,4
	cr6.compare<uint32_t>(ctx.r7.u32, 4, xer);
	// bne cr6,0x82b09098
	if (!cr6.eq) goto loc_82B09098;
	// lwz r8,68(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 68);
	// lwz r10,24(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 24);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82b08dc8
	if (cr6.eq) goto loc_82B08DC8;
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, xer);
	// bgt cr6,0x82b08dc8
	if (cr6.gt) goto loc_82B08DC8;
	// lis r12,-32079
	r12.s64 = -2102329344;
	// rlwinm r0,r10,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,-28772
	r12.s64 = r12.s64 + -28772;
	// lwzx r0,r12,r0
	r0.u64 = REX_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_82B09008;
	case 1:
		goto loc_82B08FC8;
	case 2:
		goto loc_82B08FD0;
	case 3:
		goto loc_82B08FD8;
	case 4:
		goto loc_82B08FE0;
	case 5:
		goto loc_82B08FE0;
	case 6:
		goto loc_82B09008;
	case 7:
		goto loc_82B09008;
	case 8:
		goto loc_82B09008;
	case 9:
		goto loc_82B09008;
	case 10:
		goto loc_82B09008;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82B08FC8:
	// li r10,8
	ctx.r10.s64 = 8;
	// b 0x82b08fe4
	goto loc_82B08FE4;
loc_82B08FD0:
	// li r10,16
	ctx.r10.s64 = 16;
	// b 0x82b08fe4
	goto loc_82B08FE4;
loc_82B08FD8:
	// li r10,24
	ctx.r10.s64 = 24;
	// b 0x82b08fe4
	goto loc_82B08FE4;
loc_82B08FE0:
	// li r10,32
	ctx.r10.s64 = 32;
loc_82B08FE4:
	// rldicl r11,r11,3,29
	r11.u64 = __builtin_rotateleft64(r11.u64, 3) & 0x7FFFFFFFF;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// rldicr r11,r11,0,60
	r11.u64 = __builtin_rotateleft64(r11.u64, 0) & 0xFFFFFFFFFFFFFFF8;
	// tdllei r10,0
	if (ctx.r10.s64 == 0ll || ctx.r10.u64 < 0ull) ppc_trap(ctx, base, 0);
	// divdu r9,r11,r10
	ctx.r9.u64 = ctx.r10.u64 ? r11.u64 / ctx.r10.u64 : 0;
	// twllei r8,0
	if (ctx.r8.s32 == 0 || ctx.r8.u32 < 0u) ppc_trap(ctx, base, 0);
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// divwu r11,r11,r8
	r11.u64 = uint32_t(ctx.r8.u32 ? r11.u32 / ctx.r8.u32 : 0);
	// b 0x82b090cc
	goto loc_82B090CC;
loc_82B09008:
	// lis r12,-32079
	r12.s64 = -2102329344;
	// rlwinm r0,r10,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,-28640
	r12.s64 = r12.s64 + -28640;
	// lwzx r0,r12,r0
	r0.u64 = REX_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_82B09088;
	case 1:
		goto loc_82B08DC8;
	case 2:
		goto loc_82B08DC8;
	case 3:
		goto loc_82B08DC8;
	case 4:
		goto loc_82B08DC8;
	case 5:
		goto loc_82B08DC8;
	case 6:
		goto loc_82B0904C;
	case 7:
		goto loc_82B09060;
	case 8:
		goto loc_82B09074;
	case 9:
		goto loc_82B090CC;
	case 10:
		goto loc_82B090CC;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82B0904C:
	// mulli r11,r11,14
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(14));
	// rlwinm r11,r11,29,3,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// twllei r8,0
	if (ctx.r8.s32 == 0 || ctx.r8.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r11,r11,r8
	r11.u64 = uint32_t(ctx.r8.u32 ? r11.u32 / ctx.r8.u32 : 0);
	// b 0x82b090cc
	goto loc_82B090CC;
loc_82B09060:
	// rlwinm r11,r11,6,0,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 6) & 0xFFFFFFC0;
	// twllei r8,0
	if (ctx.r8.s32 == 0 || ctx.r8.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r11,r11,r3
	r11.u64 = uint32_t(ctx.r3.u32 ? r11.u32 / ctx.r3.u32 : 0);
	// divwu r11,r11,r8
	r11.u64 = uint32_t(ctx.r8.u32 ? r11.u32 / ctx.r8.u32 : 0);
	// b 0x82b090cc
	goto loc_82B090CC;
loc_82B09074:
	// mulli r11,r11,28
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(28));
	// rlwinm r11,r11,28,4,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFF;
	// twllei r8,0
	if (ctx.r8.s32 == 0 || ctx.r8.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r11,r11,r8
	r11.u64 = uint32_t(ctx.r8.u32 ? r11.u32 / ctx.r8.u32 : 0);
	// b 0x82b090cc
	goto loc_82B090CC;
loc_82B09088:
	// li r11,0
	r11.s64 = 0;
	// twllei r8,0
	if (ctx.r8.s32 == 0 || ctx.r8.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r11,r11,r8
	r11.u64 = uint32_t(ctx.r8.u32 ? r11.u32 / ctx.r8.u32 : 0);
	// b 0x82b090cc
	goto loc_82B090CC;
loc_82B09098:
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// bne cr6,0x82b08dc8
	if (!cr6.eq) goto loc_82B08DC8;
	// clrldi r11,r11,32
	r11.u64 = r11.u64 & 0xFFFFFFFF;
	// lfs f13,76(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 76);
	ctx.f13.f64 = double(temp.f32);
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// frsp f10,f11
	ctx.f10.f64 = double(float(ctx.f11.f64));
	// fmuls f9,f13,f10
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// fmuls f8,f9,f0
	ctx.f8.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fctidz f7,f8
	ctx.f7.s64 = rex::ppc::fctidz(ctx.f8.f64);
	// stfd f7,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.f7.u64);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
loc_82B090CC:
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// bge cr6,0x82b08dc8
	if (!cr6.lt) goto loc_82B08DC8;
	// lwz r10,56(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 56);
	// subf r11,r28,r11
	r11.u64 = r11.u64 - r28.u64;
	// li r30,0
	r30.s64 = 0;
	// addi r29,r11,1
	r29.s64 = r11.s64 + 1;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82b09128
	if (!cr6.gt) goto loc_82B09128;
loc_82B090EC:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,92(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 92);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// bne cr6,0x82b09114
	if (!cr6.eq) goto loc_82B09114;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
loc_82B09114:
	// lwz r11,56(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 56);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, xer);
	// blt cr6,0x82b090ec
	if (cr6.lt) goto loc_82B090EC;
loc_82B09128:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82B55D60) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31961
	r11.s64 = -2094596096;
	// addi r3,r11,12792
	ctx.r3.s64 = r11.s64 + 12792;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B55E48) {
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
	// lis r11,-31961
	r11.s64 = -2094596096;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// lwz r11,13452(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 13452);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b55fd0
	if (cr6.eq) goto loc_82B55FD0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bge cr6,0x82b55e80
	if (!cr6.lt) goto loc_82B55E80;
	// li r11,0
	r11.s64 = 0;
	// b 0x82b55f50
	goto loc_82B55F50;
loc_82B55E80:
	// lwz r8,20(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 20);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82b55eb4
	if (!cr6.eq) goto loc_82B55EB4;
	// lis r10,-21846
	ctx.r10.s64 = -1431699456;
	// ori r9,r10,43691
	ctx.r9.u64 = ctx.r10.u64 | 43691;
	// mulhwu r7,r11,r9
	ctx.r7.u64 = (uint64_t(r11.u32) * uint64_t(ctx.r9.u32)) >> 32;
	// rlwinm r10,r7,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7FFFFFFF;
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r6,r10,r9
	ctx.r6.u64 = ctx.r10.u64 + ctx.r9.u64;
	// subf. r5,r6,r11
	ctx.r5.u64 = r11.u64 - ctx.r6.u64;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq 0x82b55eb4
	if (cr0.eq) goto loc_82B55EB4;
	// li r11,0
	r11.s64 = 0;
	// b 0x82b55f50
	goto loc_82B55F50;
loc_82B55EB4:
	// lwz r10,32(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82b55ed4
	if (cr6.eq) goto loc_82B55ED4;
	// lwz r10,28(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 28);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bge cr6,0x82b55ed4
	if (!cr6.lt) goto loc_82B55ED4;
	// li r11,0
	r11.s64 = 0;
	// b 0x82b55f50
	goto loc_82B55F50;
loc_82B55ED4:
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(r11.u32, 65535, xer);
	// ble cr6,0x82b55ef4
	if (!cr6.gt) goto loc_82B55EF4;
	// lwz r11,24(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 24);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82b55ef4
	if (cr6.eq) goto loc_82B55EF4;
	// li r11,0
	r11.s64 = 0;
	// b 0x82b55f50
	goto loc_82B55F50;
loc_82B55EF4:
	// lwz r11,16(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b55f50
	if (cr6.eq) goto loc_82B55F50;
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(r11.u32, 12, xer);
	// bge cr6,0x82b55f14
	if (!cr6.lt) goto loc_82B55F14;
	// li r11,0
	r11.s64 = 0;
	// b 0x82b55f50
	goto loc_82B55F50;
loc_82B55F14:
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82b55f4c
	if (cr6.eq) goto loc_82B55F4C;
	// lwz r11,24(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 24);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// lwz r11,12(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82b55f40
	if (cr6.eq) goto loc_82B55F40;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(r11.u32, 6, xer);
	// bge cr6,0x82b55f4c
	if (!cr6.lt) goto loc_82B55F4C;
	// li r11,0
	r11.s64 = 0;
	// b 0x82b55f50
	goto loc_82B55F50;
loc_82B55F40:
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(r11.u32, 12, xer);
	// li r11,0
	r11.s64 = 0;
	// blt cr6,0x82b55f50
	if (cr6.lt) goto loc_82B55F50;
loc_82B55F4C:
	// li r11,1
	r11.s64 = 1;
loc_82B55F50:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b55fd0
	if (cr6.eq) goto loc_82B55FD0;
	// lis r30,-31961
	r30.s64 = -2094596096;
	// li r5,49
	ctx.r5.s64 = 49;
	// li r4,264
	ctx.r4.s64 = 264;
	// lwz r3,13460(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 13460);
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
	// beq cr6,0x82b55fd0
	if (cr6.eq) goto loc_82B55FD0;
	// bl 0x82b57e20
	sub_82B57E20(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r10,r11,-6040
	ctx.r10.s64 = r11.s64 + -6040;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// bl 0x82b5ff80
	sub_82B5FF80(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82b55fdc
	if (!cr6.eq) goto loc_82B55FDC;
	// bl 0x82b57d70
	sub_82B57D70(ctx, base);
	// lwz r3,13460(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 13460);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82B55FD0:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
loc_82B55FDC:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82b604f8
	sub_82B604F8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b57d70
	sub_82B57D70(ctx, base);
	// lwz r3,13460(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 13460);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82B6D850) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-36
	ctx.r3.s64 = ctx.r3.s64 + -36;
	// b 0x82b6dd80
	sub_82B6DD80(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82B6DA70) {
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
	// clrlwi r11,r4,24
	r11.u64 = ctx.r4.u32 & 0xFF;
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// subfe r8,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r7,12(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// stb r8,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r8.u8);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r6,r3,-1
	ctx.r6.s64 = ctx.r3.s64 + -1;
	// cntlzw r5,r6
	ctx.r5.u64 = ctx.r6.u32 == 0 ? 32 : __builtin_clz(ctx.r6.u32);
	// rlwinm r3,r5,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 27) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B702A0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,32767
	ctx.r8.s64 = 2147418112;
	// li r11,1
	r11.s64 = 1;
	// ori r7,r8,65535
	ctx.r7.u64 = ctx.r8.u64 | 65535;
	// li r6,-1
	ctx.r6.s64 = -1;
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// lfs f0,3844(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3844);
	f0.f64 = double(temp.f32);
	// li r5,34
	ctx.r5.s64 = 34;
	// stfs f0,12(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// stfs f0,20(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// stw r7,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r7.u32);
	// stw r6,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r6.u32);
	// addi r9,r3,4
	ctx.r9.s64 = ctx.r3.s64 + 4;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stw r5,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r5.u32);
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// stb r11,24(r3)
	REX_STORE_U8(ctx.r3.u32 + 24, r11.u8);
	// stb r11,25(r3)
	REX_STORE_U8(ctx.r3.u32 + 25, r11.u8);
	// stb r10,26(r3)
	REX_STORE_U8(ctx.r3.u32 + 26, ctx.r10.u8);
	// stb r10,27(r3)
	REX_STORE_U8(ctx.r3.u32 + 27, ctx.r10.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B767C8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister f0{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-464(r1)
	ea = -464 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// stfd f1,136(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + 136, ctx.f1.u64);
	// li r9,7
	ctx.r9.s64 = 7;
	// addi r10,r1,140
	ctx.r10.s64 = ctx.r1.s64 + 140;
	// addi r11,r3,-4
	r11.s64 = ctx.r3.s64 + -4;
	// lfd f0,4056(r8)
	f0.u64 = REX_LOAD_U64(ctx.r8.u32 + 4056);
	// stfd f0,128(r1)
	REX_STORE_U64(ctx.r1.u32 + 128, f0.u64);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82B767F4:
	// lwzu r9,4(r11)
	ea = 4 + r11.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82b767f4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B767F4;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82b76318
	sub_82B76318(ctx, base);
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B7F830) {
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
	// bl 0x82a95b38
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// ori r10,r11,16
	ctx.r10.u64 = r11.u64 | 16;
	// stw r30,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r30.u32);
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// stw r10,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// beq cr6,0x82b7f87c
	if (cr6.eq) goto loc_82B7F87C;
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addic r9,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// subfe. r11,r9,r10
	temp.u8 = (~ctx.r9.u32 + ctx.r10.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r10,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// bne 0x82b7f890
	if (!cr0.eq) goto loc_82B7F890;
loc_82B7F87C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-72
	r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a95b84
	// b 0x82a90f58
	return;
loc_82B7F890:
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b7e518
	sub_82B7E518(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82b7fe78
	if (!cr6.eq) goto loc_82B7FE78;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b7fc90
	if (cr6.eq) goto loc_82B7FC90;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82b7fc90
	if (cr6.eq) goto loc_82B7FC90;
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// li r26,0
	r26.s64 = 0;
	// lwz r25,8(r11)
	r25.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82b7fe78
	if (cr6.eq) goto loc_82B7FE78;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32243
	ctx.r9.s64 = -2113077248;
	// addi r30,r31,28
	r30.s64 = r31.s64 + 28;
	// li r27,0
	r27.s64 = 0;
	// lfs f28,-2952(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -2952);
	f28.f64 = double(temp.f32);
	// lis r24,16256
	r24.s64 = 1065353216;
	// lfs f30,3840(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	f30.f64 = double(temp.f32);
	// lfs f29,-28780(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -28780);
	f29.f64 = double(temp.f32);
loc_82B7F8F8:
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r11,100(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 100);
	// lbz r9,141(r31)
	ctx.r9.u64 = REX_LOAD_U8(r31.u32 + 141);
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// lwz r11,16(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// lwz r9,20(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm r6,r7,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r11,r10,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r5,100(r31)
	REX_STORE_U32(r31.u32 + 100, ctx.r5.u32);
	// add r4,r7,r6
	ctx.r4.u64 = ctx.r7.u64 + ctx.r6.u64;
	// lfs f13,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// lfs f12,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// rlwinm r10,r8,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f11,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// rlwinm r11,r4,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r3,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// add r10,r7,r9
	ctx.r10.u64 = ctx.r7.u64 + ctx.r9.u64;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lfs f10,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// lfs f3,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// lfs f0,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f4,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f2,f4,f0
	ctx.f2.f64 = double(float(ctx.f4.f64 - f0.f64));
	// fsubs f1,f9,f10
	ctx.f1.f64 = double(float(ctx.f9.f64 - ctx.f10.f64));
	// fmuls f9,f13,f2
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f2.f64));
	// fsubs f31,f7,f8
	f31.f64 = double(float(ctx.f7.f64 - ctx.f8.f64));
	// fsubs f7,f6,f8
	ctx.f7.f64 = double(float(ctx.f6.f64 - ctx.f8.f64));
	// fsubs f6,f5,f0
	ctx.f6.f64 = double(float(ctx.f5.f64 - f0.f64));
	// fsubs f5,f3,f10
	ctx.f5.f64 = double(float(ctx.f3.f64 - ctx.f10.f64));
	// fmuls f8,f12,f1
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// fmsubs f10,f11,f1,f9
	ctx.f10.f64 = double(float(std::fma(ctx.f11.f64, ctx.f1.f64, -ctx.f9.f64)));
	// fmuls f4,f11,f31
	ctx.f4.f64 = double(float(ctx.f11.f64 * f31.f64));
	// fmsubs f9,f13,f31,f8
	ctx.f9.f64 = double(float(std::fma(ctx.f13.f64, f31.f64, -ctx.f8.f64)));
	// fmuls f3,f10,f7
	ctx.f3.f64 = double(float(ctx.f10.f64 * ctx.f7.f64));
	// fmsubs f8,f12,f2,f4
	ctx.f8.f64 = double(float(std::fma(ctx.f12.f64, ctx.f2.f64, -ctx.f4.f64)));
	// fmadds f13,f9,f6,f3
	ctx.f13.f64 = double(float(std::fma(ctx.f9.f64, ctx.f6.f64, ctx.f3.f64)));
	// fmadds f3,f8,f5,f13
	ctx.f3.f64 = double(float(std::fma(ctx.f8.f64, ctx.f5.f64, ctx.f13.f64)));
	// beq cr6,0x82b7faa8
	if (cr6.eq) goto loc_82B7FAA8;
	// fcmpu cr6,f3,f29
	cr6.compare(ctx.f3.f64, f29.f64);
	// blt cr6,0x82b7fc58
	if (cr6.lt) goto loc_82B7FC58;
	// lfs f12,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,24(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 24);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// lfs f11,16(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f0,f11,f0
	f0.f64 = double(float(ctx.f11.f64 - f0.f64));
	// lfs f4,20(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 20);
	ctx.f4.f64 = double(temp.f32);
	// lfs f12,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f12,f4,f12
	ctx.f12.f64 = double(float(ctx.f4.f64 - ctx.f12.f64));
	// lfs f4,136(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 136);
	ctx.f4.f64 = double(temp.f32);
	// fneg f11,f4
	ctx.f11.u64 = ctx.f4.u64 ^ 0x8000000000000000;
	// fmuls f10,f13,f10
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// fmadds f9,f0,f9,f10
	ctx.f9.f64 = double(float(std::fma(f0.f64, ctx.f9.f64, ctx.f10.f64)));
	// fmadds f9,f12,f8,f9
	ctx.f9.f64 = double(float(std::fma(ctx.f12.f64, ctx.f8.f64, ctx.f9.f64)));
	// stfs f9,84(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 84, temp.u32);
	// fcmpu cr6,f9,f11
	cr6.compare(ctx.f9.f64, ctx.f11.f64);
	// blt cr6,0x82b7fc58
	if (cr6.lt) goto loc_82B7FC58;
	// fadds f8,f4,f3
	ctx.f8.f64 = double(float(ctx.f4.f64 + ctx.f3.f64));
	// fcmpu cr6,f9,f8
	cr6.compare(ctx.f9.f64, ctx.f8.f64);
	// bgt cr6,0x82b7fc58
	if (cr6.gt) goto loc_82B7FC58;
	// fmuls f10,f7,f0
	ctx.f10.f64 = double(float(ctx.f7.f64 * f0.f64));
	// lfs f4,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f27,f13,f5
	f27.f64 = double(float(ctx.f13.f64 * ctx.f5.f64));
	// lfs f26,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	f26.f64 = double(temp.f32);
	// fmuls f25,f12,f6
	f25.f64 = double(float(ctx.f12.f64 * ctx.f6.f64));
	// lfs f24,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	f24.f64 = double(temp.f32);
	// fmsubs f13,f13,f6,f10
	ctx.f13.f64 = double(float(std::fma(ctx.f13.f64, ctx.f6.f64, -ctx.f10.f64)));
	// fmsubs f12,f12,f7,f27
	ctx.f12.f64 = double(float(std::fma(ctx.f12.f64, ctx.f7.f64, -f27.f64)));
	// fmsubs f10,f5,f0,f25
	ctx.f10.f64 = double(float(std::fma(ctx.f5.f64, f0.f64, -f25.f64)));
	// fmuls f0,f4,f13
	f0.f64 = double(float(ctx.f4.f64 * ctx.f13.f64));
	// fmadds f7,f26,f10,f0
	ctx.f7.f64 = double(float(std::fma(f26.f64, ctx.f10.f64, f0.f64)));
	// fmadds f0,f24,f12,f7
	f0.f64 = double(float(std::fma(f24.f64, ctx.f12.f64, ctx.f7.f64)));
	// stfs f0,88(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 88, temp.u32);
	// fcmpu cr6,f0,f11
	cr6.compare(f0.f64, ctx.f11.f64);
	// blt cr6,0x82b7fc58
	if (cr6.lt) goto loc_82B7FC58;
	// fadds f0,f0,f9
	f0.f64 = double(float(f0.f64 + ctx.f9.f64));
	// fcmpu cr6,f0,f8
	cr6.compare(f0.f64, ctx.f8.f64);
	// bgt cr6,0x82b7fc58
	if (cr6.gt) goto loc_82B7FC58;
	// fmuls f0,f10,f31
	f0.f64 = double(float(ctx.f10.f64 * f31.f64));
	// fmadds f12,f12,f2,f0
	ctx.f12.f64 = double(float(std::fma(ctx.f12.f64, ctx.f2.f64, f0.f64)));
	// fmadds f0,f13,f1,f12
	f0.f64 = double(float(std::fma(ctx.f13.f64, ctx.f1.f64, ctx.f12.f64)));
	// stfs f0,80(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 80, temp.u32);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82b7fc58
	if (!cr6.eq) goto loc_82B7FC58;
	// fdivs f13,f30,f3
	ctx.f13.f64 = double(float(f30.f64 / ctx.f3.f64));
	// lfs f12,88(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f10,f9,f13
	ctx.f10.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// stfs f10,84(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 84, temp.u32);
	// fmuls f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 * ctx.f13.f64));
	// stfs f11,80(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 80, temp.u32);
	// fmuls f9,f12,f13
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// stfs f9,88(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 88, temp.u32);
	// b 0x82b7fb80
	goto loc_82B7FB80;
loc_82B7FAA8:
	// fcmpu cr6,f3,f28
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f3.f64, f28.f64);
	// ble cr6,0x82b7fab8
	if (!cr6.gt) goto loc_82B7FAB8;
	// fcmpu cr6,f3,f29
	cr6.compare(ctx.f3.f64, f29.f64);
	// blt cr6,0x82b7fc58
	if (cr6.lt) goto loc_82B7FC58;
loc_82B7FAB8:
	// lfs f13,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f11,f30,f3
	ctx.f11.f64 = double(float(f30.f64 / ctx.f3.f64));
	// lfs f12,24(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 24);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// lfs f4,16(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 16);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f0,f4,f0
	f0.f64 = double(float(ctx.f4.f64 - f0.f64));
	// lfs f3,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// lfs f12,20(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f12,f12,f3
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f3.f64));
	// fmuls f10,f13,f10
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// fmadds f9,f0,f9,f10
	ctx.f9.f64 = double(float(std::fma(f0.f64, ctx.f9.f64, ctx.f10.f64)));
	// fmadds f8,f12,f8,f9
	ctx.f8.f64 = double(float(std::fma(ctx.f12.f64, ctx.f8.f64, ctx.f9.f64)));
	// fmuls f9,f8,f11
	ctx.f9.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// stfs f9,84(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 84, temp.u32);
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82b7fc58
	if (!cr6.eq) goto loc_82B7FC58;
	// cmplw cr6,r11,r24
	cr6.compare<uint32_t>(r11.u32, r24.u32, xer);
	// bgt cr6,0x82b7fc58
	if (cr6.gt) goto loc_82B7FC58;
	// fmuls f10,f7,f0
	ctx.f10.f64 = double(float(ctx.f7.f64 * f0.f64));
	// lfs f8,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f4,f13,f5
	ctx.f4.f64 = double(float(ctx.f13.f64 * ctx.f5.f64));
	// lfs f3,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f27,f12,f6
	f27.f64 = double(float(ctx.f12.f64 * ctx.f6.f64));
	// lfs f26,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	f26.f64 = double(temp.f32);
	// fmsubs f13,f13,f6,f10
	ctx.f13.f64 = double(float(std::fma(ctx.f13.f64, ctx.f6.f64, -ctx.f10.f64)));
	// fmsubs f12,f12,f7,f4
	ctx.f12.f64 = double(float(std::fma(ctx.f12.f64, ctx.f7.f64, -ctx.f4.f64)));
	// fmsubs f0,f5,f0,f27
	f0.f64 = double(float(std::fma(ctx.f5.f64, f0.f64, -f27.f64)));
	// fmuls f10,f8,f13
	ctx.f10.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// fmadds f8,f3,f0,f10
	ctx.f8.f64 = double(float(std::fma(ctx.f3.f64, f0.f64, ctx.f10.f64)));
	// fmadds f7,f26,f12,f8
	ctx.f7.f64 = double(float(std::fma(f26.f64, ctx.f12.f64, ctx.f8.f64)));
	// fmuls f10,f7,f11
	ctx.f10.f64 = double(float(ctx.f7.f64 * ctx.f11.f64));
	// stfs f10,88(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 88, temp.u32);
	// lwz r11,88(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 88);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82b7fc58
	if (!cr6.eq) goto loc_82B7FC58;
	// fadds f10,f9,f10
	ctx.f10.f64 = double(float(ctx.f9.f64 + ctx.f10.f64));
	// fcmpu cr6,f10,f30
	cr6.compare(ctx.f10.f64, f30.f64);
	// bgt cr6,0x82b7fc58
	if (cr6.gt) goto loc_82B7FC58;
	// fmuls f0,f0,f31
	f0.f64 = double(float(f0.f64 * f31.f64));
	// fmadds f12,f12,f2,f0
	ctx.f12.f64 = double(float(std::fma(ctx.f12.f64, ctx.f2.f64, f0.f64)));
	// fmadds f10,f13,f1,f12
	ctx.f10.f64 = double(float(std::fma(ctx.f13.f64, ctx.f1.f64, ctx.f12.f64)));
	// fmuls f9,f10,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// stfs f9,80(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 80, temp.u32);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82b7fc58
	if (!cr6.eq) goto loc_82B7FC58;
loc_82B7FB80:
	// lwz r11,104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 104);
	// addi r28,r31,76
	r28.s64 = r31.s64 + 76;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r29,92(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 92);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// ori r8,r10,4
	ctx.r8.u64 = ctx.r10.u64 | 4;
	// stw r26,76(r31)
	REX_STORE_U32(r31.u32 + 76, r26.u32);
	// stw r9,104(r31)
	REX_STORE_U32(r31.u32 + 104, ctx.r9.u32);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// stw r8,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r8.u32);
	// beq cr6,0x82b7fc58
	if (cr6.eq) goto loc_82B7FC58;
	// lbz r11,140(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 140);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b7fc08
	if (cr6.eq) goto loc_82B7FC08;
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// rlwinm r10,r11,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82b7fc08
	if (cr6.eq) goto loc_82B7FC08;
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b7fc58
	if (cr6.eq) goto loc_82B7FC58;
	// lfs f0,80(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82b7fc58
	if (!cr6.lt) goto loc_82B7FC58;
	// lwz r10,0(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 0);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r9,4(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 4);
	// stw r9,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r9.u32);
	// lwz r8,8(r28)
	ctx.r8.u64 = REX_LOAD_U32(r28.u32 + 8);
	// stw r8,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r8.u32);
	// lwz r7,12(r28)
	ctx.r7.u64 = REX_LOAD_U32(r28.u32 + 12);
	// stw r7,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r7.u32);
	// b 0x82b7fc58
	goto loc_82B7FC58;
loc_82B7FC08:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82b7fc58
	if (cr6.eq) goto loc_82B7FC58;
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// addi r9,r11,4
	ctx.r9.s64 = r11.s64 + 4;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// ble cr6,0x82b7fc30
	if (!cr6.gt) goto loc_82B7FC30;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82b7ad70
	sub_82B7AD70(ctx, base);
loc_82B7FC30:
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 8);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stw r10,4(r29)
	REX_STORE_U32(r29.u32 + 4, ctx.r10.u32);
loc_82B7FC58:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// clrlwi r10,r11,29
	ctx.r10.u64 = r11.u32 & 0x7;
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// beq cr6,0x82b7fe78
	if (cr6.eq) goto loc_82B7FE78;
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// addi r27,r27,12
	r27.s64 = r27.s64 + 12;
	// cmplw cr6,r26,r25
	cr6.compare<uint32_t>(r26.u32, r25.u32, xer);
	// blt cr6,0x82b7f8f8
	if (cr6.lt) goto loc_82B7F8F8;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-72
	r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a95b84
	// b 0x82a90f58
	return;
loc_82B7FC90:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// not r10,r11
	ctx.r10.u64 = ~r11.u64;
	// clrlwi r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	// rlwinm r9,r10,31,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x1;
	// lis r10,32639
	ctx.r10.s64 = 2139029504;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x82b7fd98
	if (!cr6.eq) goto loc_82B7FD98;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// beq cr6,0x82b7fd44
	if (cr6.eq) goto loc_82B7FD44;
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// ori r9,r10,65535
	ctx.r9.u64 = ctx.r10.u64 | 65535;
	// stfs f0,108(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 108, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f13,16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,112(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 112, temp.u32);
	// lfs f12,20(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,116(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 116, temp.u32);
	// lfs f11,24(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 24);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,120(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 120, temp.u32);
	// lfs f10,28(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 28);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,124(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 124, temp.u32);
	// lfs f9,32(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 32);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,128(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 128, temp.u32);
	// lwz r8,132(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 132);
	// lwz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm r11,r10,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r5,r11,r4
	ctx.r5.u64 = r11.u64 + ctx.r4.u64;
	// beq cr6,0x82b7fd2c
	if (cr6.eq) goto loc_82B7FD2C;
	// bl 0x82b7dd50
	sub_82B7DD50(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-72
	r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a95b84
	// b 0x82a90f58
	return;
loc_82B7FD2C:
	// bl 0x82b7df98
	sub_82B7DF98(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-72
	r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a95b84
	// b 0x82a90f58
	return;
loc_82B7FD44:
	// ori r8,r10,65535
	ctx.r8.u64 = ctx.r10.u64 | 65535;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r9,132(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 132);
	// rlwinm r11,r10,5,0,26
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// add r5,r11,r4
	ctx.r5.u64 = r11.u64 + ctx.r4.u64;
	// beq cr6,0x82b7fd80
	if (cr6.eq) goto loc_82B7FD80;
	// bl 0x82b7dbc0
	sub_82B7DBC0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-72
	r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a95b84
	// b 0x82a90f58
	return;
loc_82B7FD80:
	// bl 0x82b7f2a0
	sub_82B7F2A0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-72
	r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a95b84
	// b 0x82a90f58
	return;
loc_82B7FD98:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// beq cr6,0x82b7fe30
	if (cr6.eq) goto loc_82B7FE30;
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// ori r9,r10,65535
	ctx.r9.u64 = ctx.r10.u64 | 65535;
	// stfs f0,108(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 108, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f13,16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,112(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 112, temp.u32);
	// lfs f12,20(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,116(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 116, temp.u32);
	// lfs f11,24(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 24);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,120(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 120, temp.u32);
	// lfs f10,28(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 28);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,124(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 124, temp.u32);
	// lfs f9,32(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 32);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,128(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 128, temp.u32);
	// lwz r8,132(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 132);
	// lwz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm r11,r10,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r5,r11,r4
	ctx.r5.u64 = r11.u64 + ctx.r4.u64;
	// beq cr6,0x82b7fe18
	if (cr6.eq) goto loc_82B7FE18;
	// bl 0x82b7e2f8
	sub_82B7E2F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-72
	r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a95b84
	// b 0x82a90f58
	return;
loc_82B7FE18:
	// bl 0x82b7f5d0
	sub_82B7F5D0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-72
	r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a95b84
	// b 0x82a90f58
	return;
loc_82B7FE30:
	// ori r8,r10,65535
	ctx.r8.u64 = ctx.r10.u64 | 65535;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r11,r10,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r9,132(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 132);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r5,r11,r4
	ctx.r5.u64 = r11.u64 + ctx.r4.u64;
	// beq cr6,0x82b7fe74
	if (cr6.eq) goto loc_82B7FE74;
	// bl 0x82b7e188
	sub_82B7E188(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-72
	r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a95b84
	// b 0x82a90f58
	return;
loc_82B7FE74:
	// bl 0x82b7f448
	sub_82B7F448(ctx, base);
loc_82B7FE78:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-72
	r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a95b84
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82BDA530) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r9
	r26.u64 = ctx.r9.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r28,r8
	r28.u64 = ctx.r8.u64;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// li r30,0
	r30.s64 = 0;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// lfs f0,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// stw r30,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r30.u32);
	// addi r7,r8,14832
	ctx.r7.s64 = ctx.r8.s64 + 14832;
	// stw r30,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r30.u32);
	// li r6,10
	ctx.r6.s64 = 10;
	// stw r30,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r30.u32);
	// li r5,2
	ctx.r5.s64 = 2;
	// lfs f13,32508(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 32508);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,36(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// stw r29,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r29.u32);
	// stfs f13,48(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// stb r10,28(r3)
	REX_STORE_U8(ctx.r3.u32 + 28, ctx.r10.u8);
	// stfs f0,60(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 60, temp.u32);
	// stw r7,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r7.u32);
	// stw r30,40(r3)
	REX_STORE_U32(ctx.r3.u32 + 40, r30.u32);
	// stw r6,52(r3)
	REX_STORE_U32(ctx.r3.u32 + 52, ctx.r6.u32);
	// addi r3,r3,64
	ctx.r3.s64 = ctx.r3.s64 + 64;
	// stw r5,56(r31)
	REX_STORE_U32(r31.u32 + 56, ctx.r5.u32);
	// stw r4,32(r31)
	REX_STORE_U32(r31.u32 + 32, ctx.r4.u32);
	// bl 0x82bdca90
	sub_82BDCA90(ctx, base);
	// addi r3,r31,68
	ctx.r3.s64 = r31.s64 + 68;
	// bl 0x82bdca90
	sub_82BDCA90(ctx, base);
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// lwz r11,228(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 228);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r27,76(r31)
	REX_STORE_U32(r31.u32 + 76, r27.u32);
	// stw r30,72(r31)
	REX_STORE_U32(r31.u32 + 72, r30.u32);
	// stb r30,88(r31)
	REX_STORE_U8(r31.u32 + 88, r30.u8);
	// lfs f0,3840(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 3840);
	f0.f64 = double(temp.f32);
	// stw r30,96(r31)
	REX_STORE_U32(r31.u32 + 96, r30.u32);
	// stfs f0,100(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 100, temp.u32);
	// stw r11,92(r31)
	REX_STORE_U32(r31.u32 + 92, r11.u32);
	// stw r30,80(r31)
	REX_STORE_U32(r31.u32 + 80, r30.u32);
	// stw r26,84(r31)
	REX_STORE_U32(r31.u32 + 84, r26.u32);
	// lwz r4,236(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 236);
	// bl 0x82bd5208
	sub_82BD5208(ctx, base);
	// lwz r3,32(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,36(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 36);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,32(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 32);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r7,20(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 20);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// bne cr6,0x82bda6d0
	if (!cr6.eq) goto loc_82BDA6D0;
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// li r5,112
	ctx.r5.s64 = 112;
	// li r4,32
	ctx.r4.s64 = 32;
	// lwz r10,300(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 300);
	// lis r11,-31961
	r11.s64 = -2094596096;
	// lwz r3,13460(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 13460);
	// lwz r9,1384(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 1384);
	// rlwinm r8,r9,0,23,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x100;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bne cr6,0x82bda694
	if (!cr6.eq) goto loc_82BDA694;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82bda6c8
	if (cr6.eq) goto loc_82BDA6C8;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// lwz r4,32(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 32);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x82bd8e68
	sub_82BD8E68(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a90f60
	return;
loc_82BDA694:
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82bda6c8
	if (cr6.eq) goto loc_82BDA6C8;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// lwz r4,32(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 32);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x82bd8e68
	sub_82BD8E68(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a90f60
	return;
loc_82BDA6C8:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r30,80(r31)
	REX_STORE_U32(r31.u32 + 80, r30.u32);
loc_82BDA6D0:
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

DEFINE_REX_FUNC(sub_82BED960) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,20(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,304(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 304);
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

DEFINE_REX_FUNC(sub_82BF32A8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r11.u32);
	// stw r11,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r11.u32);
	// stw r11,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r11.u32);
	// stw r11,40(r3)
	REX_STORE_U32(ctx.r3.u32 + 40, r11.u32);
	// stw r11,44(r3)
	REX_STORE_U32(ctx.r3.u32 + 44, r11.u32);
	// stw r11,48(r3)
	REX_STORE_U32(ctx.r3.u32 + 48, r11.u32);
	// stw r11,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, r11.u32);
	// stw r11,64(r3)
	REX_STORE_U32(ctx.r3.u32 + 64, r11.u32);
	// stw r11,68(r3)
	REX_STORE_U32(ctx.r3.u32 + 68, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82BFAC58) {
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
	// lwz r3,32(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82bfaca4
	if (!cr6.eq) goto loc_82BFACA4;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r7,r11,30348
	ctx.r7.s64 = r11.s64 + 30348;
	// addi r4,r10,29472
	ctx.r4.s64 = ctx.r10.s64 + 29472;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,314
	ctx.r5.s64 = 314;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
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
loc_82BFACA4:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,152(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 152);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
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

DEFINE_REX_FUNC(sub_82C00768) {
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
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,32(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82c00ac0
	if (cr6.eq) goto loc_82C00AC0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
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
	// bne cr6,0x82c00ac0
	if (!cr6.eq) goto loc_82C00AC0;
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 12);
	// bl 0x82b6c398
	sub_82B6C398(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c00a8c
	if (cr6.eq) goto loc_82C00A8C;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stfs f0,116(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// lfs f13,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// lfs f12,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// addi r30,r31,20
	r30.s64 = r31.s64 + 20;
	// stfs f13,120(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// lwz r28,12(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lfs f31,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f31.f64 = double(temp.f32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lfs f0,3844(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	f0.f64 = double(temp.f32);
	// stfs f31,80(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f12,124(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f0,92(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f31,96(r1)
	temp.f32 = float(f31.f64);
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
	// stfs f31,112(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// bl 0x82bf70d0
	sub_82BF70D0(ctx, base);
	// li r11,9
	r11.s64 = 9;
	// addi r10,r1,76
	ctx.r10.s64 = ctx.r1.s64 + 76;
	// addi r9,r3,-4
	ctx.r9.s64 = ctx.r3.s64 + -4;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_82C0082C:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	r11.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82c0082c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C0082C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82bf5950
	sub_82BF5950(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82bf7f98
	sub_82BF7F98(ctx, base);
	// lis r30,-31961
	r30.s64 = -2094596096;
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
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
	// beq cr6,0x82c00a70
	if (cr6.eq) goto loc_82C00A70;
	// lwz r29,32(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 32);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x82c00a70
	if (cr6.eq) goto loc_82C00A70;
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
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
	// lwz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// lwz r8,68(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 68);
	// lwz r29,0(r27)
	r29.u64 = REX_LOAD_U32(r27.u32 + 0);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82bf5d78
	sub_82BF5D78(ctx, base);
	// lwz r6,64(r29)
	ctx.r6.u64 = REX_LOAD_U32(r29.u32 + 64);
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r7,r5,-31608
	ctx.r7.s64 = ctx.r5.s64 + -31608;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r8,4
	ctx.r8.s64 = 4;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// addi r3,r11,24
	ctx.r3.s64 = r11.s64 + 24;
	// lwz r4,24(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 24);
	// lwz r11,24(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// lwz r29,32(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 32);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lwz r9,80(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 80);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f13,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfs f12,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f13,f13
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// lfs f10,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f13,f12
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// lfs f8,12(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f10,f12
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// fmuls f6,f10,f8
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f8.f64));
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// fmuls f5,f13,f8
	ctx.f5.f64 = double(float(ctx.f13.f64 * ctx.f8.f64));
	// lfs f0,26148(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 26148);
	f0.f64 = double(temp.f32);
	// fmuls f4,f10,f10
	ctx.f4.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// li r8,4
	ctx.r8.s64 = 4;
	// fmuls f3,f12,f12
	ctx.f3.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// addi r7,r5,-31632
	ctx.r7.s64 = ctx.r5.s64 + -31632;
	// fmuls f2,f10,f13
	ctx.f2.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f1,f12,f8
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
	// fmuls f13,f11,f0
	ctx.f13.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fmuls f12,f9,f0
	ctx.f12.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmuls f11,f7,f0
	ctx.f11.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fmuls f10,f6,f0
	ctx.f10.f64 = double(float(ctx.f6.f64 * f0.f64));
	// fmuls f9,f5,f0
	ctx.f9.f64 = double(float(ctx.f5.f64 * f0.f64));
	// fmuls f8,f4,f0
	ctx.f8.f64 = double(float(ctx.f4.f64 * f0.f64));
	// fnmsubs f7,f3,f0,f31
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f3.f64, f0.f64, f31.f64)));
	// fmuls f6,f2,f0
	ctx.f6.f64 = double(float(ctx.f2.f64 * f0.f64));
	// fmuls f5,f1,f0
	ctx.f5.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fsubs f4,f31,f13
	ctx.f4.f64 = double(float(f31.f64 - ctx.f13.f64));
	// fsubs f3,f12,f10
	ctx.f3.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// stfs f3,132(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fadds f2,f10,f12
	ctx.f2.f64 = double(float(ctx.f10.f64 + ctx.f12.f64));
	// stfs f2,140(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// fadds f1,f9,f11
	ctx.f1.f64 = double(float(ctx.f9.f64 + ctx.f11.f64));
	// stfs f1,136(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fsubs f12,f11,f9
	ctx.f12.f64 = double(float(ctx.f11.f64 - ctx.f9.f64));
	// stfs f12,152(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// fsubs f0,f7,f8
	f0.f64 = double(float(ctx.f7.f64 - ctx.f8.f64));
	// stfs f0,144(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fsubs f11,f6,f5
	ctx.f11.f64 = double(float(ctx.f6.f64 - ctx.f5.f64));
	// fadds f10,f5,f6
	ctx.f10.f64 = double(float(ctx.f5.f64 + ctx.f6.f64));
	// fsubs f9,f4,f8
	ctx.f9.f64 = double(float(ctx.f4.f64 - ctx.f8.f64));
	// stfs f11,148(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fsubs f8,f7,f13
	ctx.f8.f64 = double(float(ctx.f7.f64 - ctx.f13.f64));
	// stfs f10,156(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stfs f9,128(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stfs f8,160(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r10,52(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 52);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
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
	// lwz r30,32(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 32);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lwz r6,76(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 76);
	// lwz r30,0(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,64(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 64);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r7,r10,-31648
	ctx.r7.s64 = ctx.r10.s64 + -31648;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// mtctr r11
	ctr.u64 = r11.u64;
	// li r8,4
	ctx.r8.s64 = 4;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C00A70:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82c00ae0
	if (cr6.eq) goto loc_82C00AE0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
loc_82C00A8C:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r8,r11,-29864
	ctx.r8.s64 = r11.s64 + -29864;
	// addi r7,r10,704
	ctx.r7.s64 = ctx.r10.s64 + 704;
	// addi r4,r9,29472
	ctx.r4.s64 = ctx.r9.s64 + 29472;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,954
	ctx.r5.s64 = 954;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
loc_82C00AC0:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r7,r11,-29936
	ctx.r7.s64 = r11.s64 + -29936;
	// addi r4,r10,29472
	ctx.r4.s64 = ctx.r10.s64 + 29472;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,952
	ctx.r5.s64 = 952;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
loc_82C00AE0:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82C32F50) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,8(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// and r9,r11,r10
	ctx.r9.u64 = r11.u64 & ctx.r10.u64;
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// lwz r8,4(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r7,12(r5)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r5.u32 + 12);
	// and r6,r8,r7
	ctx.r6.u64 = ctx.r8.u64 & ctx.r7.u64;
	// stw r6,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r6.u32);
	// lwz r11,8(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r10,0(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// and r9,r11,r10
	ctx.r9.u64 = r11.u64 & ctx.r10.u64;
	// stw r9,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// lwz r8,12(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// lwz r7,4(r5)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// and r6,r8,r7
	ctx.r6.u64 = ctx.r8.u64 & ctx.r7.u64;
	// stw r6,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r6.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C3B128) {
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
	// bl 0x82a90ee4
	// addi r12,r1,-144
	r12.s64 = ctx.r1.s64 + -144;
	// bl 0x82a95b10
	// stwu r1,-480(r1)
	ea = -480 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,68(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 68);
	// li r21,132
	r21.s64 = 132;
	// lwz r10,64(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 64);
	// li r16,48
	r16.s64 = 48;
	// lwz r9,88(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 88);
	// mr r17,r3
	r17.u64 = ctx.r3.u64;
	// lwz r8,84(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 84);
	// subf r7,r10,r11
	ctx.r7.u64 = r11.u64 - ctx.r10.u64;
	// addi r26,r3,64
	r26.s64 = ctx.r3.s64 + 64;
	// subf r6,r8,r9
	ctx.r6.u64 = ctx.r9.u64 - ctx.r8.u64;
	// divw r5,r7,r21
	ctx.r5.u64 = uint32_t((r21.s32 && !(ctx.r7.s32 == INT32_MIN && r21.s32 == -1)) ? ctx.r7.s32 / r21.s32 : 0);
	// divw r4,r6,r16
	ctx.r4.u64 = uint32_t((r16.s32 && !(ctx.r6.s32 == INT32_MIN && r16.s32 == -1)) ? ctx.r6.s32 / r16.s32 : 0);
	// addi r23,r3,84
	r23.s64 = ctx.r3.s64 + 84;
	// cmpw cr6,r5,r4
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r4.s32, xer);
	// bne cr6,0x82c3b858
	if (!cr6.eq) goto loc_82C3B858;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82c33718
	sub_82C33718(ctx, base);
	// mr r4,r17
	ctx.r4.u64 = r17.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82c337c0
	sub_82C337C0(ctx, base);
	// lwz r11,4(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 4);
	// lwz r10,0(r23)
	ctx.r10.u64 = REX_LOAD_U32(r23.u32 + 0);
	// li r19,0
	r19.s64 = 0;
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// divw. r8,r9,r16
	ctx.r8.u64 = uint32_t((r16.s32 && !(ctx.r9.s32 == INT32_MIN && r16.s32 == -1)) ? ctx.r9.s32 / r16.s32 : 0);
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82c3b868
	if (cr0.eq) goto loc_82C3B868;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,152(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 152);
	f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,148(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f13.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f12,144(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f11,140(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f11.f64 = double(temp.f32);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lfs f10,184(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 184);
	ctx.f10.f64 = double(temp.f32);
	// lfs f5,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f5.f64 = double(temp.f32);
	// li r20,0
	r20.s64 = 0;
	// lfs f4,3840(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	ctx.f4.f64 = double(temp.f32);
	// li r18,1
	r18.s64 = 1;
	// lfs f3,32532(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 32532);
	ctx.f3.f64 = double(temp.f32);
	// lis r15,-32244
	r15.s64 = -2113142784;
	// lfs f6,26152(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 26152);
	ctx.f6.f64 = double(temp.f32);
	// lfs f9,180(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 180);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,176(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,172(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 172);
	ctx.f7.f64 = double(temp.f32);
	// lfs f31,26148(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 26148);
	f31.f64 = double(temp.f32);
	// stfs f5,96(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f4,92(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f3,88(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f6,80(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
loc_82C3B20C:
	// lwz r11,0(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 0);
	// lfs f5,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,132(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f4.f64 = double(temp.f32);
	// fmsubs f3,f0,f0,f6
	ctx.f3.f64 = double(float(std::fma(f0.f64, f0.f64, -ctx.f6.f64)));
	// add r30,r20,r11
	r30.u64 = r20.u64 + r11.u64;
	// lfs f2,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,160(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f1.f64 = double(temp.f32);
	// fmsubs f6,f10,f10,f6
	ctx.f6.f64 = double(float(std::fma(ctx.f10.f64, ctx.f10.f64, -ctx.f6.f64)));
	// lfs f30,164(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 164);
	f30.f64 = double(temp.f32);
	// addi r29,r30,8
	r29.s64 = r30.s64 + 8;
	// lfs f29,168(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 168);
	f29.f64 = double(temp.f32);
	// addi r11,r30,20
	r11.s64 = r30.s64 + 20;
	// lfs f28,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	f28.f64 = double(temp.f32);
	// lfs f27,12(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	f27.f64 = double(temp.f32);
	// fsubs f5,f28,f5
	ctx.f5.f64 = double(float(f28.f64 - ctx.f5.f64));
	// fsubs f4,f27,f4
	ctx.f4.f64 = double(float(f27.f64 - ctx.f4.f64));
	// lfs f28,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	f28.f64 = double(temp.f32);
	// lfs f27,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	f27.f64 = double(temp.f32);
	// fsubs f2,f28,f2
	ctx.f2.f64 = double(float(f28.f64 - ctx.f2.f64));
	// fsubs f1,f27,f1
	ctx.f1.f64 = double(float(f27.f64 - ctx.f1.f64));
	// lfs f28,12(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	f28.f64 = double(temp.f32);
	// lfs f27,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	f27.f64 = double(temp.f32);
	// fsubs f30,f28,f30
	f30.f64 = double(float(f28.f64 - f30.f64));
	// fsubs f29,f27,f29
	f29.f64 = double(float(f27.f64 - f29.f64));
	// lfs f28,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	f28.f64 = double(temp.f32);
	// lfs f27,24(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 24);
	f27.f64 = double(temp.f32);
	// fmuls f26,f28,f12
	f26.f64 = double(float(f28.f64 * ctx.f12.f64));
	// lfs f25,28(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 28);
	f25.f64 = double(temp.f32);
	// fmr f24,f27
	f24.f64 = f27.f64;
	// fmuls f23,f12,f5
	f23.f64 = double(float(ctx.f12.f64 * ctx.f5.f64));
	// fmuls f22,f13,f4
	f22.f64 = double(float(ctx.f13.f64 * ctx.f4.f64));
	// fmuls f21,f2,f11
	f21.f64 = double(float(ctx.f2.f64 * ctx.f11.f64));
	// fmuls f20,f8,f1
	f20.f64 = double(float(ctx.f8.f64 * ctx.f1.f64));
	// fmuls f19,f9,f30
	f19.f64 = double(float(ctx.f9.f64 * f30.f64));
	// fmuls f18,f29,f7
	f18.f64 = double(float(f29.f64 * ctx.f7.f64));
	// fmuls f17,f12,f4
	f17.f64 = double(float(ctx.f12.f64 * ctx.f4.f64));
	// fmuls f16,f9,f29
	f16.f64 = double(float(ctx.f9.f64 * f29.f64));
	// fmuls f14,f4,f3
	f14.f64 = double(float(ctx.f4.f64 * ctx.f3.f64));
	// fmuls f15,f3,f5
	f15.f64 = double(float(ctx.f3.f64 * ctx.f5.f64));
	// fmsubs f4,f4,f11,f23
	ctx.f4.f64 = double(float(std::fma(ctx.f4.f64, ctx.f11.f64, -f23.f64)));
	// fmsubs f23,f12,f2,f22
	f23.f64 = double(float(std::fma(ctx.f12.f64, ctx.f2.f64, -f22.f64)));
	// fmsubs f22,f13,f5,f21
	f22.f64 = double(float(std::fma(ctx.f13.f64, ctx.f5.f64, -f21.f64)));
	// fmsubs f21,f30,f7,f20
	f21.f64 = double(float(std::fma(f30.f64, ctx.f7.f64, -f20.f64)));
	// fmsubs f20,f8,f29,f19
	f20.f64 = double(float(std::fma(ctx.f8.f64, f29.f64, -f19.f64)));
	// fmsubs f19,f9,f1,f18
	f19.f64 = double(float(std::fma(ctx.f9.f64, ctx.f1.f64, -f18.f64)));
	// fmadds f18,f13,f2,f17
	f18.f64 = double(float(std::fma(ctx.f13.f64, ctx.f2.f64, f17.f64)));
	// fmadds f17,f7,f1,f16
	f17.f64 = double(float(std::fma(ctx.f7.f64, ctx.f1.f64, f16.f64)));
	// fmuls f2,f2,f3
	ctx.f2.f64 = double(float(ctx.f2.f64 * ctx.f3.f64));
	// fmuls f29,f29,f6
	f29.f64 = double(float(f29.f64 * ctx.f6.f64));
	// fmuls f4,f0,f4
	ctx.f4.f64 = double(float(f0.f64 * ctx.f4.f64));
	// fmuls f23,f0,f23
	f23.f64 = double(float(f0.f64 * f23.f64));
	// fmuls f22,f0,f22
	f22.f64 = double(float(f0.f64 * f22.f64));
	// fmuls f21,f10,f21
	f21.f64 = double(float(ctx.f10.f64 * f21.f64));
	// fmuls f16,f30,f6
	f16.f64 = double(float(f30.f64 * ctx.f6.f64));
	// fmuls f20,f10,f20
	f20.f64 = double(float(ctx.f10.f64 * f20.f64));
	// fmadds f5,f11,f5,f18
	ctx.f5.f64 = double(float(std::fma(ctx.f11.f64, ctx.f5.f64, f18.f64)));
	// fmadds f30,f8,f30,f17
	f30.f64 = double(float(std::fma(ctx.f8.f64, f30.f64, f17.f64)));
	// fmuls f1,f6,f1
	ctx.f1.f64 = double(float(ctx.f6.f64 * ctx.f1.f64));
	// fmuls f19,f10,f19
	f19.f64 = double(float(ctx.f10.f64 * f19.f64));
	// fsubs f4,f2,f4
	ctx.f4.f64 = double(float(ctx.f2.f64 - ctx.f4.f64));
	// fsubs f2,f15,f23
	ctx.f2.f64 = double(float(f15.f64 - f23.f64));
	// fsubs f23,f14,f22
	f23.f64 = double(float(f14.f64 - f22.f64));
	// fsubs f29,f29,f21
	f29.f64 = double(float(f29.f64 - f21.f64));
	// fmuls f22,f5,f11
	f22.f64 = double(float(ctx.f5.f64 * ctx.f11.f64));
	// fmuls f21,f12,f5
	f21.f64 = double(float(ctx.f12.f64 * ctx.f5.f64));
	// fmuls f18,f30,f7
	f18.f64 = double(float(f30.f64 * ctx.f7.f64));
	// fmuls f17,f8,f30
	f17.f64 = double(float(ctx.f8.f64 * f30.f64));
	// fmuls f5,f13,f5
	ctx.f5.f64 = double(float(ctx.f13.f64 * ctx.f5.f64));
	// fsubs f1,f1,f20
	ctx.f1.f64 = double(float(ctx.f1.f64 - f20.f64));
	// fmuls f30,f9,f30
	f30.f64 = double(float(ctx.f9.f64 * f30.f64));
	// fsubs f20,f16,f19
	f20.f64 = double(float(f16.f64 - f19.f64));
	// fadds f2,f2,f22
	ctx.f2.f64 = double(float(ctx.f2.f64 + f22.f64));
	// fadds f23,f23,f21
	f23.f64 = double(float(f23.f64 + f21.f64));
	// fmuls f22,f25,f7
	f22.f64 = double(float(f25.f64 * ctx.f7.f64));
	// fmr f21,f25
	f21.f64 = f25.f64;
	// fadds f5,f4,f5
	ctx.f5.f64 = double(float(ctx.f4.f64 + ctx.f5.f64));
	// fadds f1,f1,f18
	ctx.f1.f64 = double(float(ctx.f1.f64 + f18.f64));
	// fadds f4,f29,f30
	ctx.f4.f64 = double(float(f29.f64 + f30.f64));
	// fadds f30,f20,f17
	f30.f64 = double(float(f20.f64 + f17.f64));
	// fmr f29,f28
	f29.f64 = f28.f64;
	// fmuls f20,f27,f9
	f20.f64 = double(float(f27.f64 * ctx.f9.f64));
	// fmr f19,f27
	f19.f64 = f27.f64;
	// stfs f1,84(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f15,f27,f13
	f15.f64 = double(float(f27.f64 * ctx.f13.f64));
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// fmuls f17,f25,f11
	f17.f64 = double(float(f25.f64 * ctx.f11.f64));
	// lwz r10,0(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 0);
	// fmuls f27,f27,f12
	f27.f64 = double(float(f27.f64 * ctx.f12.f64));
	// li r22,0
	r22.s64 = 0;
	// fmuls f18,f28,f8
	f18.f64 = double(float(f28.f64 * ctx.f8.f64));
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// fmuls f1,f28,f3
	ctx.f1.f64 = double(float(f28.f64 * ctx.f3.f64));
	// li r24,0
	r24.s64 = 0;
	// fmsubs f22,f28,f9,f22
	f22.f64 = double(float(std::fma(f28.f64, ctx.f9.f64, -f22.f64)));
	// divw. r8,r9,r21
	ctx.r8.u64 = uint32_t((r21.s32 && !(ctx.r9.s32 == INT32_MIN && r21.s32 == -1)) ? ctx.r9.s32 / r21.s32 : 0);
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// fmuls f14,f19,f8
	f14.f64 = double(float(f19.f64 * ctx.f8.f64));
	// fmsubs f17,f28,f13,f17
	f17.f64 = double(float(std::fma(f28.f64, ctx.f13.f64, -f17.f64)));
	// fmadds f28,f28,f11,f27
	f28.f64 = double(float(std::fma(f28.f64, ctx.f11.f64, f27.f64)));
	// fmsubs f20,f25,f8,f20
	f20.f64 = double(float(std::fma(f25.f64, ctx.f8.f64, -f20.f64)));
	// fmsubs f18,f24,f7,f18
	f18.f64 = double(float(std::fma(f24.f64, ctx.f7.f64, -f18.f64)));
	// fmsubs f26,f19,f11,f26
	f26.f64 = double(float(std::fma(f19.f64, ctx.f11.f64, -f26.f64)));
	// fmsubs f15,f25,f12,f15
	f15.f64 = double(float(std::fma(f25.f64, ctx.f12.f64, -f15.f64)));
	// fmuls f21,f29,f6
	f21.f64 = double(float(f29.f64 * ctx.f6.f64));
	// fmuls f24,f24,f6
	f24.f64 = double(float(f24.f64 * ctx.f6.f64));
	// fmuls f19,f19,f3
	f19.f64 = double(float(f19.f64 * ctx.f3.f64));
	// fmadds f27,f29,f7,f14
	f27.f64 = double(float(std::fma(f29.f64, ctx.f7.f64, f14.f64)));
	// fmuls f22,f22,f10
	f22.f64 = double(float(f22.f64 * ctx.f10.f64));
	// fmadds f28,f25,f13,f28
	f28.f64 = double(float(std::fma(f25.f64, ctx.f13.f64, f28.f64)));
	// fmuls f3,f25,f3
	ctx.f3.f64 = double(float(f25.f64 * ctx.f3.f64));
	// fmuls f6,f25,f6
	ctx.f6.f64 = double(float(f25.f64 * ctx.f6.f64));
	// fmr f16,f25
	f16.f64 = f25.f64;
	// fmuls f20,f10,f20
	f20.f64 = double(float(ctx.f10.f64 * f20.f64));
	// fmuls f26,f26,f0
	f26.f64 = double(float(f26.f64 * f0.f64));
	// fmuls f18,f18,f10
	f18.f64 = double(float(f18.f64 * ctx.f10.f64));
	// fmuls f29,f2,f31
	f29.f64 = double(float(ctx.f2.f64 * f31.f64));
	// fmadds f27,f25,f9,f27
	f27.f64 = double(float(std::fma(f25.f64, ctx.f9.f64, f27.f64)));
	// fmuls f25,f17,f0
	f25.f64 = double(float(f17.f64 * f0.f64));
	// fmuls f17,f0,f15
	f17.f64 = double(float(f0.f64 * f15.f64));
	// fsubs f2,f24,f22
	ctx.f2.f64 = double(float(f24.f64 - f22.f64));
	// fmuls f22,f28,f11
	f22.f64 = double(float(f28.f64 * ctx.f11.f64));
	// fmuls f30,f30,f31
	f30.f64 = double(float(f30.f64 * f31.f64));
	// stfs f30,108(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fsubs f24,f21,f20
	f24.f64 = double(float(f21.f64 - f20.f64));
	// fsubs f3,f3,f26
	ctx.f3.f64 = double(float(ctx.f3.f64 - f26.f64));
	// fmuls f20,f13,f28
	f20.f64 = double(float(ctx.f13.f64 * f28.f64));
	// fsubs f6,f6,f18
	ctx.f6.f64 = double(float(ctx.f6.f64 - f18.f64));
	// fmuls f21,f12,f28
	f21.f64 = double(float(ctx.f12.f64 * f28.f64));
	// fmuls f18,f27,f7
	f18.f64 = double(float(f27.f64 * ctx.f7.f64));
	// fmuls f16,f8,f27
	f16.f64 = double(float(ctx.f8.f64 * f27.f64));
	// fmuls f15,f9,f27
	f15.f64 = double(float(ctx.f9.f64 * f27.f64));
	// fsubs f25,f19,f25
	f25.f64 = double(float(f19.f64 - f25.f64));
	// fsubs f1,f1,f17
	ctx.f1.f64 = double(float(ctx.f1.f64 - f17.f64));
	// fmuls f30,f5,f31
	f30.f64 = double(float(ctx.f5.f64 * f31.f64));
	// lfs f5,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f27,f4,f31
	f27.f64 = double(float(ctx.f4.f64 * f31.f64));
	// fadds f4,f3,f20
	ctx.f4.f64 = double(float(ctx.f3.f64 + f20.f64));
	// fmuls f26,f5,f31
	f26.f64 = double(float(ctx.f5.f64 * f31.f64));
	// fmuls f28,f23,f31
	f28.f64 = double(float(f23.f64 * f31.f64));
	// fadds f3,f24,f18
	ctx.f3.f64 = double(float(f24.f64 + f18.f64));
	// fadds f2,f2,f16
	ctx.f2.f64 = double(float(ctx.f2.f64 + f16.f64));
	// fadds f6,f6,f15
	ctx.f6.f64 = double(float(ctx.f6.f64 + f15.f64));
	// fadds f5,f25,f21
	ctx.f5.f64 = double(float(f25.f64 + f21.f64));
	// fadds f1,f1,f22
	ctx.f1.f64 = double(float(ctx.f1.f64 + f22.f64));
	// fmuls f25,f4,f31
	f25.f64 = double(float(ctx.f4.f64 * f31.f64));
	// fmuls f23,f3,f31
	f23.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fmuls f24,f2,f31
	f24.f64 = double(float(ctx.f2.f64 * f31.f64));
	// fmuls f22,f6,f31
	f22.f64 = double(float(ctx.f6.f64 * f31.f64));
	// fmuls f21,f5,f31
	f21.f64 = double(float(ctx.f5.f64 * f31.f64));
	// fmuls f20,f1,f31
	f20.f64 = double(float(ctx.f1.f64 * f31.f64));
	// beq 0x82c3b5a4
	if (cr0.eq) goto loc_82C3B5A4;
	// lfs f19,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	f19.f64 = double(temp.f32);
	// li r25,0
	r25.s64 = 0;
	// lfs f18,108(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 108);
	f18.f64 = double(temp.f32);
loc_82C3B470:
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// add r31,r25,r11
	r31.u64 = r25.u64 + r11.u64;
	// lbz r11,128(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82c3b564
	if (!cr6.eq) goto loc_82C3B564;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r28,4(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,92(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 92);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// fmr f17,f1
	ctx.fpscr.disableFlushMode();
	f17.f64 = ctx.f1.f64;
	// lwz r8,92(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 92);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 24);
	f0.f64 = double(temp.f32);
	// fadds f13,f17,f1
	ctx.f13.f64 = double(float(f17.f64 + ctx.f1.f64));
	// fsubs f12,f0,f28
	ctx.f12.f64 = double(float(f0.f64 - f28.f64));
	// lfs f11,28(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f11,f30
	ctx.f10.f64 = double(float(ctx.f11.f64 - f30.f64));
	// lfs f9,20(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f9,f29
	ctx.f8.f64 = double(float(ctx.f9.f64 - f29.f64));
	// addi r27,r31,20
	r27.s64 = r31.s64 + 20;
	// fmuls f7,f13,f19
	ctx.f7.f64 = double(float(ctx.f13.f64 * f19.f64));
	// fmuls f6,f12,f12
	ctx.f6.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fmuls f0,f7,f7
	f0.f64 = double(float(ctx.f7.f64 * ctx.f7.f64));
	// fmadds f5,f10,f10,f6
	ctx.f5.f64 = double(float(std::fma(ctx.f10.f64, ctx.f10.f64, ctx.f6.f64)));
	// fmadds f4,f8,f8,f5
	ctx.f4.f64 = double(float(std::fma(ctx.f8.f64, ctx.f8.f64, ctx.f5.f64)));
	// fcmpu cr6,f4,f0
	cr6.compare(ctx.f4.f64, f0.f64);
	// bge cr6,0x82c3b564
	if (!cr6.lt) goto loc_82C3B564;
	// lfs f13,36(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// addi r28,r31,32
	r28.s64 = r31.s64 + 32;
	// fsubs f12,f13,f18
	ctx.f12.f64 = double(float(ctx.f13.f64 - f18.f64));
	// lfs f11,40(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 40);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f11,f27
	ctx.f10.f64 = double(float(ctx.f11.f64 - f27.f64));
	// lfs f9,32(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f9,f26
	ctx.f8.f64 = double(float(ctx.f9.f64 - f26.f64));
	// fmuls f7,f12,f12
	ctx.f7.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fmadds f6,f10,f10,f7
	ctx.f6.f64 = double(float(std::fma(ctx.f10.f64, ctx.f10.f64, ctx.f7.f64)));
	// fmadds f5,f8,f8,f6
	ctx.f5.f64 = double(float(std::fma(ctx.f8.f64, ctx.f8.f64, ctx.f6.f64)));
	// fcmpu cr6,f5,f0
	cr6.compare(ctx.f5.f64, f0.f64);
	// bge cr6,0x82c3b564
	if (!cr6.lt) goto loc_82C3B564;
	// lfs f0,48(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 48);
	f0.f64 = double(temp.f32);
	// fmuls f13,f0,f21
	ctx.f13.f64 = double(float(f0.f64 * f21.f64));
	// lfs f12,52(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 52);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,44(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 44);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,-5644(r15)
	temp.u32 = REX_LOAD_U32(r15.u32 + -5644);
	f0.f64 = double(temp.f32);
	// fmadds f10,f12,f25,f13
	ctx.f10.f64 = double(float(std::fma(ctx.f12.f64, f25.f64, ctx.f13.f64)));
	// fmadds f9,f20,f11,f10
	ctx.f9.f64 = double(float(std::fma(f20.f64, ctx.f11.f64, ctx.f10.f64)));
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, f0.f64);
	// ble cr6,0x82c3b564
	if (!cr6.gt) goto loc_82C3B564;
	// lfs f13,60(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 60);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f24
	ctx.f12.f64 = double(float(ctx.f13.f64 * f24.f64));
	// lfs f11,64(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 64);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,56(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 56);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f9,f11,f22,f12
	ctx.f9.f64 = double(float(std::fma(ctx.f11.f64, f22.f64, ctx.f12.f64)));
	// fmadds f8,f10,f23,f9
	ctx.f8.f64 = double(float(std::fma(ctx.f10.f64, f23.f64, ctx.f9.f64)));
	// fcmpu cr6,f8,f0
	cr6.compare(ctx.f8.f64, f0.f64);
	// bgt cr6,0x82c3b5e4
	if (cr6.gt) goto loc_82C3B5E4;
loc_82C3B564:
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// lwz r10,0(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 0);
	// addi r25,r25,132
	r25.s64 = r25.s64 + 132;
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// divw r8,r9,r21
	ctx.r8.u64 = uint32_t((r21.s32 && !(ctx.r9.s32 == INT32_MIN && r21.s32 == -1)) ? ctx.r9.s32 / r21.s32 : 0);
	// cmplw cr6,r24,r8
	cr6.compare<uint32_t>(r24.u32, ctx.r8.u32, xer);
	// blt cr6,0x82c3b470
	if (cr6.lt) goto loc_82C3B470;
	// lfs f0,152(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 152);
	f0.f64 = double(temp.f32);
	// lfs f13,148(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,144(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,140(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,184(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 184);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,180(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 180);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,176(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,172(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 172);
	ctx.f7.f64 = double(temp.f32);
loc_82C3B5A4:
	// lfs f6,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f6.f64 = double(temp.f32);
loc_82C3B5A8:
	// clrlwi r11,r22,24
	r11.u64 = r22.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c3b858
	if (cr6.eq) goto loc_82C3B858;
	// lwz r11,4(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 4);
	// addi r19,r19,1
	r19.s64 = r19.s64 + 1;
	// lwz r10,0(r23)
	ctx.r10.u64 = REX_LOAD_U32(r23.u32 + 0);
	// addi r20,r20,48
	r20.s64 = r20.s64 + 48;
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// divw r8,r9,r16
	ctx.r8.u64 = uint32_t((r16.s32 && !(ctx.r9.s32 == INT32_MIN && r16.s32 == -1)) ? ctx.r9.s32 / r16.s32 : 0);
	// cmplw cr6,r19,r8
	cr6.compare<uint32_t>(r19.u32, ctx.r8.u32, xer);
	// blt cr6,0x82c3b20c
	if (cr6.lt) goto loc_82C3B20C;
	// addi r1,r1,480
	ctx.r1.s64 = ctx.r1.s64 + 480;
	// addi r12,r1,-144
	r12.s64 = ctx.r1.s64 + -144;
	// bl 0x82a95b5c
	// b 0x82a90f34
	return;
loc_82C3B5E4:
	// stb r18,128(r31)
	REX_STORE_U8(r31.u32 + 128, r18.u8);
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,8(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// lfs f13,4(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,12(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 12, temp.u32);
	// lfs f12,8(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,16(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 16, temp.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r29,4(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,92(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 92);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// lwz r8,92(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 92);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// fadds f11,f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(f30.f64 + ctx.f1.f64));
	// lfs f10,32(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 32);
	ctx.f10.f64 = double(temp.f32);
	// lfs f6,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f6.f64 = double(temp.f32);
	// fadds f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 + ctx.f10.f64));
	// stfs f9,68(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 68, temp.u32);
	// lfs f11,140(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f11.f64 = double(temp.f32);
	// lfs f30,4(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + 4);
	f30.f64 = double(temp.f32);
	// lfs f4,0(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// lfs f10,144(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,176(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f9.f64 = double(temp.f32);
	// lfs f3,4(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// lfs f0,152(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 152);
	f0.f64 = double(temp.f32);
	// lfs f1,0(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// lfs f7,172(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 172);
	ctx.f7.f64 = double(temp.f32);
	// lfs f8,180(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 180);
	ctx.f8.f64 = double(temp.f32);
	// lfs f2,8(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// lfs f13,184(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 184);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,148(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f12.f64 = double(temp.f32);
	// lfs f5,8(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f27,f5,f12
	f27.f64 = double(float(ctx.f5.f64 * ctx.f12.f64));
	// fmuls f28,f5,f11
	f28.f64 = double(float(ctx.f5.f64 * ctx.f11.f64));
	// fmuls f29,f30,f12
	f29.f64 = double(float(f30.f64 * ctx.f12.f64));
	// fmuls f25,f4,f10
	f25.f64 = double(float(ctx.f4.f64 * ctx.f10.f64));
	// fmuls f24,f3,f9
	f24.f64 = double(float(ctx.f3.f64 * ctx.f9.f64));
	// fmsubs f26,f0,f0,f6
	f26.f64 = double(float(std::fma(f0.f64, f0.f64, -ctx.f6.f64)));
	// fmadds f27,f30,f10,f27
	f27.f64 = double(float(std::fma(f30.f64, ctx.f10.f64, f27.f64)));
	// fmuls f21,f1,f9
	f21.f64 = double(float(ctx.f1.f64 * ctx.f9.f64));
	// fmuls f23,f3,f8
	f23.f64 = double(float(ctx.f3.f64 * ctx.f8.f64));
	// fmuls f22,f2,f7
	f22.f64 = double(float(ctx.f2.f64 * ctx.f7.f64));
	// fmsubs f28,f4,f12,f28
	f28.f64 = double(float(std::fma(ctx.f4.f64, ctx.f12.f64, -f28.f64)));
	// fmsubs f29,f5,f10,f29
	f29.f64 = double(float(std::fma(ctx.f5.f64, ctx.f10.f64, -f29.f64)));
	// fmsubs f25,f30,f11,f25
	f25.f64 = double(float(std::fma(f30.f64, ctx.f11.f64, -f25.f64)));
	// fmadds f24,f1,f7,f24
	f24.f64 = double(float(std::fma(ctx.f1.f64, ctx.f7.f64, f24.f64)));
	// fmuls f20,f4,f26
	f20.f64 = double(float(ctx.f4.f64 * f26.f64));
	// fmadds f4,f4,f11,f27
	ctx.f4.f64 = double(float(std::fma(ctx.f4.f64, ctx.f11.f64, f27.f64)));
	// fmsubs f27,f3,f7,f21
	f27.f64 = double(float(std::fma(ctx.f3.f64, ctx.f7.f64, -f21.f64)));
	// fmuls f30,f30,f26
	f30.f64 = double(float(f30.f64 * f26.f64));
	// fmuls f5,f5,f26
	ctx.f5.f64 = double(float(ctx.f5.f64 * f26.f64));
	// fmsubs f26,f2,f9,f23
	f26.f64 = double(float(std::fma(ctx.f2.f64, ctx.f9.f64, -f23.f64)));
	// fmuls f28,f28,f0
	f28.f64 = double(float(f28.f64 * f0.f64));
	// fmuls f29,f0,f29
	f29.f64 = double(float(f0.f64 * f29.f64));
	// fmuls f0,f25,f0
	f0.f64 = double(float(f25.f64 * f0.f64));
	// fmadds f25,f2,f8,f24
	f25.f64 = double(float(std::fma(ctx.f2.f64, ctx.f8.f64, f24.f64)));
	// fmsubs f23,f1,f8,f22
	f23.f64 = double(float(std::fma(ctx.f1.f64, ctx.f8.f64, -f22.f64)));
	// fmuls f11,f4,f11
	ctx.f11.f64 = double(float(ctx.f4.f64 * ctx.f11.f64));
	// fmuls f10,f10,f4
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f4.f64));
	// fmuls f4,f12,f4
	ctx.f4.f64 = double(float(ctx.f12.f64 * ctx.f4.f64));
	// fmuls f12,f27,f13
	ctx.f12.f64 = double(float(f27.f64 * ctx.f13.f64));
	// fmuls f26,f13,f26
	f26.f64 = double(float(ctx.f13.f64 * f26.f64));
	// fadds f30,f30,f28
	f30.f64 = double(float(f30.f64 + f28.f64));
	// fadds f29,f20,f29
	f29.f64 = double(float(f20.f64 + f29.f64));
	// fmuls f27,f8,f25
	f27.f64 = double(float(ctx.f8.f64 * f25.f64));
	// fadds f8,f5,f0
	ctx.f8.f64 = double(float(ctx.f5.f64 + f0.f64));
	// fmuls f28,f23,f13
	f28.f64 = double(float(f23.f64 * ctx.f13.f64));
	// fmuls f7,f25,f7
	ctx.f7.f64 = double(float(f25.f64 * ctx.f7.f64));
	// fmuls f9,f9,f25
	ctx.f9.f64 = double(float(ctx.f9.f64 * f25.f64));
	// fmsubs f13,f13,f13,f6
	ctx.f13.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, -ctx.f6.f64)));
	// fadds f0,f30,f10
	f0.f64 = double(float(f30.f64 + ctx.f10.f64));
	// fadds f5,f29,f11
	ctx.f5.f64 = double(float(f29.f64 + ctx.f11.f64));
	// lfs f11,80(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f11.f64 = double(temp.f32);
	// fadds f10,f8,f4
	ctx.f10.f64 = double(float(ctx.f8.f64 + ctx.f4.f64));
	// lfs f8,84(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	ctx.f8.f64 = double(temp.f32);
	// lfs f4,88(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 88);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f29,f11,f11
	f29.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fmuls f24,f4,f8
	f24.f64 = double(float(ctx.f4.f64 * ctx.f8.f64));
	// lfs f15,92(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 92);
	f15.f64 = double(temp.f32);
	// fmuls f0,f0,f31
	f0.f64 = double(float(f0.f64 * f31.f64));
	// lfs f30,92(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 92);
	f30.f64 = double(temp.f32);
	// fmuls f1,f1,f13
	ctx.f1.f64 = double(float(ctx.f1.f64 * ctx.f13.f64));
	// lfs f23,132(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	f23.f64 = double(temp.f32);
	// fmuls f3,f3,f13
	ctx.f3.f64 = double(float(ctx.f3.f64 * ctx.f13.f64));
	// lfs f21,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	f21.f64 = double(temp.f32);
	// fmuls f2,f2,f13
	ctx.f2.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// lfs f25,128(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 128);
	f25.f64 = double(temp.f32);
	// fmuls f13,f10,f31
	ctx.f13.f64 = double(float(ctx.f10.f64 * f31.f64));
	// lfs f19,160(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 160);
	f19.f64 = double(temp.f32);
	// fmuls f20,f8,f30
	f20.f64 = double(float(ctx.f8.f64 * f30.f64));
	// lfs f18,164(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 164);
	f18.f64 = double(temp.f32);
	// fmuls f22,f4,f30
	f22.f64 = double(float(ctx.f4.f64 * f30.f64));
	// lfs f17,168(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 168);
	f17.f64 = double(temp.f32);
	// fmuls f30,f11,f30
	f30.f64 = double(float(ctx.f11.f64 * f30.f64));
	// lbz r7,130(r31)
	ctx.r7.u64 = REX_LOAD_U8(r31.u32 + 130);
	// fnmsubs f10,f29,f31,f15
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(f29.f64, f31.f64, f15.f64)));
	// fmuls f29,f24,f31
	f29.f64 = double(float(f24.f64 * f31.f64));
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// fadds f24,f0,f23
	f24.f64 = double(float(f0.f64 + f23.f64));
	// fmuls f0,f4,f4
	f0.f64 = double(float(ctx.f4.f64 * ctx.f4.f64));
	// fadds f1,f1,f26
	ctx.f1.f64 = double(float(ctx.f1.f64 + f26.f64));
	// fadds f3,f3,f28
	ctx.f3.f64 = double(float(ctx.f3.f64 + f28.f64));
	// fadds f2,f2,f12
	ctx.f2.f64 = double(float(ctx.f2.f64 + ctx.f12.f64));
	// fmuls f16,f8,f11
	f16.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// fmadds f4,f4,f11,f20
	ctx.f4.f64 = double(float(std::fma(ctx.f4.f64, ctx.f11.f64, f20.f64)));
	// fadds f12,f13,f21
	ctx.f12.f64 = double(float(ctx.f13.f64 + f21.f64));
	// fmuls f5,f5,f31
	ctx.f5.f64 = double(float(ctx.f5.f64 * f31.f64));
	// fmuls f13,f8,f8
	ctx.f13.f64 = double(float(ctx.f8.f64 * ctx.f8.f64));
	// fnmsubs f11,f0,f31,f10
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(f0.f64, f31.f64, ctx.f10.f64)));
	// fadds f1,f1,f7
	ctx.f1.f64 = double(float(ctx.f1.f64 + ctx.f7.f64));
	// fadds f0,f3,f9
	f0.f64 = double(float(ctx.f3.f64 + ctx.f9.f64));
	// fadds f3,f2,f27
	ctx.f3.f64 = double(float(ctx.f2.f64 + f27.f64));
	// fmuls f7,f4,f31
	ctx.f7.f64 = double(float(ctx.f4.f64 * f31.f64));
	// fadds f25,f5,f25
	f25.f64 = double(float(ctx.f5.f64 + f25.f64));
	// fnmsubs f10,f13,f31,f10
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, f31.f64, ctx.f10.f64)));
	// fmuls f5,f30,f31
	ctx.f5.f64 = double(float(f30.f64 * f31.f64));
	// fmuls f30,f22,f31
	f30.f64 = double(float(f22.f64 * f31.f64));
	// fmuls f2,f1,f31
	ctx.f2.f64 = double(float(ctx.f1.f64 * f31.f64));
	// fmuls f1,f0,f31
	ctx.f1.f64 = double(float(f0.f64 * f31.f64));
	// fmuls f0,f3,f31
	f0.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fsubs f8,f29,f5
	ctx.f8.f64 = double(float(f29.f64 - ctx.f5.f64));
	// fadds f5,f5,f29
	ctx.f5.f64 = double(float(ctx.f5.f64 + f29.f64));
	// fadds f13,f2,f19
	ctx.f13.f64 = double(float(ctx.f2.f64 + f19.f64));
	// fadds f4,f1,f18
	ctx.f4.f64 = double(float(ctx.f1.f64 + f18.f64));
	// fadds f3,f0,f17
	ctx.f3.f64 = double(float(f0.f64 + f17.f64));
	// fmsubs f9,f16,f31,f30
	ctx.f9.f64 = double(float(std::fma(f16.f64, f31.f64, -f30.f64)));
	// fsubs f0,f25,f13
	f0.f64 = double(float(f25.f64 - ctx.f13.f64));
	// fsubs f13,f24,f4
	ctx.f13.f64 = double(float(f24.f64 - ctx.f4.f64));
	// fsubs f12,f12,f3
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f3.f64));
	// beq cr6,0x82c3b810
	if (cr6.eq) goto loc_82C3B810;
	// lfs f0,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f0.f64 = double(temp.f32);
	// stfs f0,72(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 72, temp.u32);
	// b 0x82c3b82c
	goto loc_82C3B82C;
loc_82C3B810:
	// fmuls f5,f5,f12
	ctx.fpscr.disableFlushMode();
	ctx.f5.f64 = double(float(ctx.f5.f64 * ctx.f12.f64));
	// fmuls f4,f10,f12
	ctx.f4.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// fmadds f3,f9,f0,f5
	ctx.f3.f64 = double(float(std::fma(ctx.f9.f64, f0.f64, ctx.f5.f64)));
	// fmadds f2,f7,f0,f4
	ctx.f2.f64 = double(float(std::fma(ctx.f7.f64, f0.f64, ctx.f4.f64)));
	// fmadds f1,f11,f13,f3
	ctx.f1.f64 = double(float(std::fma(ctx.f11.f64, ctx.f13.f64, ctx.f3.f64)));
	// stfs f1,72(r31)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 72, temp.u32);
	// fmadds f0,f8,f13,f2
	f0.f64 = double(float(std::fma(ctx.f8.f64, ctx.f13.f64, ctx.f2.f64)));
loc_82C3B82C:
	// stfs f0,76(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 76, temp.u32);
	// mr r22,r18
	r22.u64 = r18.u64;
	// lfs f13,148(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,140(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,184(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 184);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,180(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 180);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,176(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f8.f64 = double(temp.f32);
	// lfs f0,152(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 152);
	f0.f64 = double(temp.f32);
	// lfs f12,144(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// lfs f7,172(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 172);
	ctx.f7.f64 = double(temp.f32);
	// b 0x82c3b5a8
	goto loc_82C3B5A8;
loc_82C3B858:
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// bl 0x82c39238
	sub_82C39238(ctx, base);
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// bl 0x82c3a958
	sub_82C3A958(ctx, base);
loc_82C3B868:
	// addi r1,r1,480
	ctx.r1.s64 = ctx.r1.s64 + 480;
	// addi r12,r1,-144
	r12.s64 = ctx.r1.s64 + -144;
	// bl 0x82a95b5c
	// b 0x82a90f34
	return;
}

DEFINE_REX_FUNC(sub_82CD77F0) {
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
	// bl 0x82a90efc
	// addi r12,r1,-96
	r12.s64 = ctx.r1.s64 + -96;
	// bl 0x82a95b10
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mr r24,r7
	r24.u64 = ctx.r7.u64;
	// mr r23,r8
	r23.u64 = ctx.r8.u64;
	// bl 0x82c43b70
	sub_82C43B70(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// li r22,0
	r22.s64 = 0;
	// lwz r9,88(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r8,4(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mulli r27,r9,28
	r27.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(28));
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// subf r7,r4,r8
	ctx.r7.u64 = ctx.r8.u64 - ctx.r4.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mulli r25,r10,44
	r25.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(44));
	// add r11,r11,r25
	r11.u64 = r11.u64 + r25.u64;
	// add r26,r11,r27
	r26.u64 = r11.u64 + r27.u64;
	// cmplw cr6,r7,r26
	cr6.compare<uint32_t>(ctx.r7.u32, r26.u32, xer);
	// bge cr6,0x82cd78bc
	if (!cr6.lt) goto loc_82CD78BC;
	// lis r21,-31961
	r21.s64 = -2094596096;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cd7894
	if (cr6.eq) goto loc_82CD7894;
	// lwz r3,13460(r21)
	ctx.r3.u64 = REX_LOAD_U32(r21.u32 + 13460);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r22,0(r31)
	REX_STORE_U32(r31.u32 + 0, r22.u32);
loc_82CD7894:
	// lwz r3,13460(r21)
	ctx.r3.u64 = REX_LOAD_U32(r21.u32 + 13460);
	// li r5,266
	ctx.r5.s64 = 266;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// add r9,r3,r26
	ctx.r9.u64 = ctx.r3.u64 + r26.u64;
	// stw r3,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// stw r9,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r9.u32);
loc_82CD78BC:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, xer);
	// stw r22,32(r31)
	REX_STORE_U32(r31.u32 + 32, r22.u32);
	// add r9,r11,r25
	ctx.r9.u64 = r11.u64 + r25.u64;
	// stw r22,36(r31)
	REX_STORE_U32(r31.u32 + 36, r22.u32);
	// add r10,r11,r27
	ctx.r10.u64 = r11.u64 + r27.u64;
	// add r9,r9,r27
	ctx.r9.u64 = ctx.r9.u64 + r27.u64;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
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
	// beq cr6,0x82cd7908
	if (cr6.eq) goto loc_82CD7908;
	// lwz r3,312(r23)
	ctx.r3.u64 = REX_LOAD_U32(r23.u32 + 312);
	// b 0x82cd790c
	goto loc_82CD790C;
loc_82CD7908:
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
loc_82CD790C:
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, xer);
	// beq cr6,0x82cd7c8c
	if (cr6.eq) goto loc_82CD7C8C;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82c32b28
	sub_82C32B28(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82cd7c8c
	if (cr6.eq) goto loc_82CD7C8C;
	// lfs f0,12(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 12);
	f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f7,8(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fneg f12,f0
	ctx.f12.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f13,16(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// fneg f4,f7
	ctx.f4.u64 = ctx.f7.u64 ^ 0x8000000000000000;
	// lfs f8,0(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// fneg f11,f13
	ctx.f11.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fneg f6,f8
	ctx.f6.u64 = ctx.f8.u64 ^ 0x8000000000000000;
	// lfs f5,4(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// fmr f7,f13
	ctx.f7.f64 = ctx.f13.f64;
	// lfs f3,20(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 20);
	ctx.f3.f64 = double(temp.f32);
	// fmr f8,f0
	ctx.f8.f64 = f0.f64;
	// lfs f10,172(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 172);
	ctx.f10.f64 = double(temp.f32);
	// fneg f2,f5
	ctx.f2.u64 = ctx.f5.u64 ^ 0x8000000000000000;
	// lfs f9,168(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 168);
	ctx.f9.f64 = double(temp.f32);
	// fmr f5,f3
	ctx.f5.f64 = ctx.f3.f64;
	// lfs f29,164(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 164);
	f29.f64 = double(temp.f32);
	// fneg f1,f3
	ctx.f1.u64 = ctx.f3.u64 ^ 0x8000000000000000;
	// lfs f31,24(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 24);
	f31.f64 = double(temp.f32);
	// lfs f13,26152(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26152);
	ctx.f13.f64 = double(temp.f32);
	// fmr f26,f31
	f26.f64 = f31.f64;
	// fmuls f3,f10,f12
	ctx.f3.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// fmsubs f27,f31,f31,f13
	f27.f64 = double(float(std::fma(f31.f64, f31.f64, -ctx.f13.f64)));
	// addi r11,r29,12
	r11.s64 = r29.s64 + 12;
	// fmuls f30,f11,f9
	f30.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f28,f11,f29
	f28.f64 = double(float(ctx.f11.f64 * f29.f64));
	// addi r11,r28,164
	r11.s64 = r28.s64 + 164;
	// fmuls f25,f7,f6
	f25.f64 = double(float(ctx.f7.f64 * ctx.f6.f64));
	// fmuls f24,f8,f4
	f24.f64 = double(float(ctx.f8.f64 * ctx.f4.f64));
	// lfs f0,26148(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26148);
	f0.f64 = double(temp.f32);
	// fmuls f23,f8,f6
	f23.f64 = double(float(ctx.f8.f64 * ctx.f6.f64));
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fmuls f22,f5,f2
	f22.f64 = double(float(ctx.f5.f64 * ctx.f2.f64));
	// fmuls f21,f1,f9
	f21.f64 = double(float(ctx.f1.f64 * ctx.f9.f64));
	// fmsubs f20,f31,f31,f13
	f20.f64 = double(float(std::fma(f31.f64, f31.f64, -ctx.f13.f64)));
	// fmsubs f3,f1,f29,f3
	ctx.f3.f64 = double(float(std::fma(ctx.f1.f64, f29.f64, -ctx.f3.f64)));
	// fmadds f30,f29,f12,f30
	f30.f64 = double(float(std::fma(f29.f64, ctx.f12.f64, f30.f64)));
	// fmsubs f28,f9,f12,f28
	f28.f64 = double(float(std::fma(ctx.f9.f64, ctx.f12.f64, -f28.f64)));
	// fmsubs f25,f8,f2,f25
	f25.f64 = double(float(std::fma(ctx.f8.f64, ctx.f2.f64, -f25.f64)));
	// fmsubs f24,f5,f6,f24
	f24.f64 = double(float(std::fma(ctx.f5.f64, ctx.f6.f64, -f24.f64)));
	// fmadds f23,f5,f4,f23
	f23.f64 = double(float(std::fma(ctx.f5.f64, ctx.f4.f64, f23.f64)));
	// fmsubs f22,f7,f4,f22
	f22.f64 = double(float(std::fma(ctx.f7.f64, ctx.f4.f64, -f22.f64)));
	// fmuls f9,f9,f27
	ctx.f9.f64 = double(float(ctx.f9.f64 * f27.f64));
	// fmsubs f21,f11,f10,f21
	f21.f64 = double(float(std::fma(ctx.f11.f64, ctx.f10.f64, -f21.f64)));
	// fmuls f3,f3,f31
	ctx.f3.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fmuls f19,f20,f2
	f19.f64 = double(float(f20.f64 * ctx.f2.f64));
	// fmadds f30,f1,f10,f30
	f30.f64 = double(float(std::fma(ctx.f1.f64, ctx.f10.f64, f30.f64)));
	// fmuls f4,f20,f4
	ctx.f4.f64 = double(float(f20.f64 * ctx.f4.f64));
	// fmuls f25,f25,f31
	f25.f64 = double(float(f25.f64 * f31.f64));
	// fmuls f24,f24,f31
	f24.f64 = double(float(f24.f64 * f31.f64));
	// fmadds f2,f7,f2,f23
	ctx.f2.f64 = double(float(std::fma(ctx.f7.f64, ctx.f2.f64, f23.f64)));
	// fmuls f10,f10,f27
	ctx.f10.f64 = double(float(ctx.f10.f64 * f27.f64));
	// fmuls f29,f29,f27
	f29.f64 = double(float(f29.f64 * f27.f64));
	// fmuls f6,f20,f6
	ctx.f6.f64 = double(float(f20.f64 * ctx.f6.f64));
	// fmuls f27,f22,f31
	f27.f64 = double(float(f22.f64 * f31.f64));
	// fadds f9,f9,f3
	ctx.f9.f64 = double(float(ctx.f9.f64 + ctx.f3.f64));
	// fmuls f28,f28,f31
	f28.f64 = double(float(f28.f64 * f31.f64));
	// fmuls f3,f11,f30
	ctx.f3.f64 = double(float(ctx.f11.f64 * f30.f64));
	// fsubs f4,f4,f25
	ctx.f4.f64 = double(float(ctx.f4.f64 - f25.f64));
	// fmuls f26,f31,f21
	f26.f64 = double(float(f31.f64 * f21.f64));
	// fmuls f7,f7,f2
	ctx.f7.f64 = double(float(ctx.f7.f64 * ctx.f2.f64));
	// fsubs f25,f19,f24
	f25.f64 = double(float(f19.f64 - f24.f64));
	// fmuls f5,f5,f2
	ctx.f5.f64 = double(float(ctx.f5.f64 * ctx.f2.f64));
	// fmuls f2,f2,f8
	ctx.f2.f64 = double(float(ctx.f2.f64 * ctx.f8.f64));
	// fmuls f8,f30,f12
	ctx.f8.f64 = double(float(f30.f64 * ctx.f12.f64));
	// fsubs f6,f6,f27
	ctx.f6.f64 = double(float(ctx.f6.f64 - f27.f64));
	// fadds f10,f10,f28
	ctx.f10.f64 = double(float(ctx.f10.f64 + f28.f64));
	// fmuls f30,f1,f30
	f30.f64 = double(float(ctx.f1.f64 * f30.f64));
	// fadds f9,f9,f3
	ctx.f9.f64 = double(float(ctx.f9.f64 + ctx.f3.f64));
	// fadds f29,f29,f26
	f29.f64 = double(float(f29.f64 + f26.f64));
	// fadds f7,f25,f7
	ctx.f7.f64 = double(float(f25.f64 + ctx.f7.f64));
	// fadds f5,f4,f5
	ctx.f5.f64 = double(float(ctx.f4.f64 + ctx.f5.f64));
	// fadds f4,f6,f2
	ctx.f4.f64 = double(float(ctx.f6.f64 + ctx.f2.f64));
	// fadds f2,f10,f30
	ctx.f2.f64 = double(float(ctx.f10.f64 + f30.f64));
	// fmuls f10,f9,f0
	ctx.f10.f64 = double(float(ctx.f9.f64 * f0.f64));
	// lfs f9,176(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 176);
	ctx.f9.f64 = double(temp.f32);
	// fadds f3,f29,f8
	ctx.f3.f64 = double(float(f29.f64 + ctx.f8.f64));
	// fmuls f8,f7,f0
	ctx.f8.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fmuls f7,f5,f0
	ctx.f7.f64 = double(float(ctx.f5.f64 * f0.f64));
	// lfs f6,188(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 188);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f2,f2,f0
	ctx.f2.f64 = double(float(ctx.f2.f64 * f0.f64));
	// lfs f27,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	f27.f64 = double(temp.f32);
	// fmuls f5,f4,f0
	ctx.f5.f64 = double(float(ctx.f4.f64 * f0.f64));
	// lfs f4,180(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 180);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f3,f0
	ctx.f3.f64 = double(float(ctx.f3.f64 * f0.f64));
	// lfs f25,24(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 24);
	f25.f64 = double(temp.f32);
	// fmuls f28,f1,f9
	f28.f64 = double(float(ctx.f1.f64 * ctx.f9.f64));
	// lfs f30,12(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	f30.f64 = double(temp.f32);
	// fmuls f26,f9,f12
	f26.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// lfs f29,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	f29.f64 = double(temp.f32);
	// fmuls f24,f31,f9
	f24.f64 = double(float(f31.f64 * ctx.f9.f64));
	// lfs f18,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	f18.f64 = double(temp.f32);
	// fadds f10,f10,f8
	ctx.f10.f64 = double(float(ctx.f10.f64 + ctx.f8.f64));
	// stfs f18,88(r1)
	temp.f32 = float(f18.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fmuls f22,f1,f6
	f22.f64 = double(float(ctx.f1.f64 * ctx.f6.f64));
	// lfs f23,184(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 184);
	f23.f64 = double(temp.f32);
	// fmsubs f13,f25,f25,f13
	ctx.f13.f64 = double(float(std::fma(f25.f64, f25.f64, -ctx.f13.f64)));
	// addi r11,r30,12
	r11.s64 = r30.s64 + 12;
	// fmr f20,f30
	f20.f64 = f30.f64;
	// fadds f2,f2,f7
	ctx.f2.f64 = double(float(ctx.f2.f64 + ctx.f7.f64));
	// lfs f7,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fmr f19,f29
	f19.f64 = f29.f64;
	// fadds f5,f3,f5
	ctx.f5.f64 = double(float(ctx.f3.f64 + ctx.f5.f64));
	// lfs f3,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f28,f31,f4,f28
	f28.f64 = double(float(std::fma(f31.f64, ctx.f4.f64, f28.f64)));
	// fmsubs f26,f31,f6,f26
	f26.f64 = double(float(std::fma(f31.f64, ctx.f6.f64, -f26.f64)));
	// fmadds f24,f6,f12,f24
	f24.f64 = double(float(std::fma(ctx.f6.f64, ctx.f12.f64, f24.f64)));
	// fmuls f17,f27,f10
	f17.f64 = double(float(f27.f64 * ctx.f10.f64));
	// fmadds f22,f4,f12,f22
	f22.f64 = double(float(std::fma(ctx.f4.f64, ctx.f12.f64, f22.f64)));
	// fmuls f16,f10,f13
	f16.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmr f21,f25
	f21.f64 = f25.f64;
	// fmuls f14,f2,f30
	f14.f64 = double(float(ctx.f2.f64 * f30.f64));
	// fmuls f18,f27,f2
	f18.f64 = double(float(f27.f64 * ctx.f2.f64));
	// fmuls f15,f29,f5
	f15.f64 = double(float(f29.f64 * ctx.f5.f64));
	// fmadds f6,f11,f6,f28
	ctx.f6.f64 = double(float(std::fma(ctx.f11.f64, ctx.f6.f64, f28.f64)));
	// fnmsubs f28,f11,f4,f26
	f28.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, ctx.f4.f64, f26.f64)));
	// fmadds f26,f11,f23,f24
	f26.f64 = double(float(std::fma(ctx.f11.f64, f23.f64, f24.f64)));
	// fmsubs f17,f29,f2,f17
	f17.f64 = double(float(std::fma(f29.f64, ctx.f2.f64, -f17.f64)));
	// fmuls f24,f13,f5
	f24.f64 = double(float(ctx.f13.f64 * ctx.f5.f64));
	// fmuls f2,f2,f13
	ctx.f2.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// fmadds f13,f31,f23,f22
	ctx.f13.f64 = double(float(std::fma(f31.f64, f23.f64, f22.f64)));
	// fmsubs f22,f27,f5,f14
	f22.f64 = double(float(std::fma(f27.f64, ctx.f5.f64, -f14.f64)));
	// fmadds f5,f30,f5,f18
	ctx.f5.f64 = double(float(std::fma(f30.f64, ctx.f5.f64, f18.f64)));
	// fmsubs f31,f10,f30,f15
	f31.f64 = double(float(std::fma(ctx.f10.f64, f30.f64, -f15.f64)));
	// fnmsubs f12,f23,f12,f6
	ctx.f12.f64 = double(float(rex::ppc::fnmsub(f23.f64, ctx.f12.f64, ctx.f6.f64)));
	// fnmsubs f6,f1,f23,f28
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f1.f64, f23.f64, f28.f64)));
	// fnmsubs f4,f1,f4,f26
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f1.f64, ctx.f4.f64, f26.f64)));
	// fmuls f1,f17,f25
	ctx.f1.f64 = double(float(f17.f64 * f25.f64));
	// fmr f8,f27
	ctx.f8.f64 = f27.f64;
	// fnmsubs f13,f11,f9,f13
	ctx.f13.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, ctx.f9.f64, ctx.f13.f64)));
	// fmuls f9,f22,f25
	ctx.f9.f64 = double(float(f22.f64 * f25.f64));
	// fmadds f5,f29,f10,f5
	ctx.f5.f64 = double(float(std::fma(f29.f64, ctx.f10.f64, ctx.f5.f64)));
	// fmuls f11,f31,f25
	ctx.f11.f64 = double(float(f31.f64 * f25.f64));
	// fmuls f10,f12,f25
	ctx.f10.f64 = double(float(ctx.f12.f64 * f25.f64));
	// fmuls f31,f6,f30
	f31.f64 = double(float(ctx.f6.f64 * f30.f64));
	// fadds f1,f24,f1
	ctx.f1.f64 = double(float(f24.f64 + ctx.f1.f64));
	// fmuls f28,f13,f25
	f28.f64 = double(float(ctx.f13.f64 * f25.f64));
	// fadds f9,f16,f9
	ctx.f9.f64 = double(float(f16.f64 + ctx.f9.f64));
	// fadds f11,f2,f11
	ctx.f11.f64 = double(float(ctx.f2.f64 + ctx.f11.f64));
	// fmuls f2,f5,f30
	ctx.f2.f64 = double(float(ctx.f5.f64 * f30.f64));
	// fmuls f30,f29,f5
	f30.f64 = double(float(f29.f64 * ctx.f5.f64));
	// fmuls f5,f27,f5
	ctx.f5.f64 = double(float(f27.f64 * ctx.f5.f64));
	// fmadds f10,f27,f4,f10
	ctx.f10.f64 = double(float(std::fma(f27.f64, ctx.f4.f64, ctx.f10.f64)));
	// fmadds f31,f25,f4,f31
	f31.f64 = double(float(std::fma(f25.f64, ctx.f4.f64, f31.f64)));
	// fmadds f29,f6,f27,f28
	f29.f64 = double(float(std::fma(ctx.f6.f64, f27.f64, f28.f64)));
	// fadds f2,f1,f2
	ctx.f2.f64 = double(float(ctx.f1.f64 + ctx.f2.f64));
	// fadds f1,f9,f30
	ctx.f1.f64 = double(float(ctx.f9.f64 + f30.f64));
	// fadds f11,f11,f5
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f5.f64));
	// fmadds f10,f6,f19,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f6.f64, f19.f64, ctx.f10.f64)));
	// fmadds f9,f13,f19,f31
	ctx.f9.f64 = double(float(std::fma(ctx.f13.f64, f19.f64, f31.f64)));
	// lfs f31,8(r24)
	temp.u32 = REX_LOAD_U32(r24.u32 + 8);
	f31.f64 = double(temp.f32);
	// fmadds f30,f12,f20,f29
	f30.f64 = double(float(std::fma(ctx.f12.f64, f20.f64, f29.f64)));
	// lfs f29,4(r24)
	temp.u32 = REX_LOAD_U32(r24.u32 + 4);
	f29.f64 = double(temp.f32);
	// fmuls f5,f2,f0
	ctx.f5.f64 = double(float(ctx.f2.f64 * f0.f64));
	// fmuls f2,f1,f0
	ctx.f2.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fmuls f1,f11,f0
	ctx.f1.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fnmsubs f11,f13,f20,f10
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, f20.f64, ctx.f10.f64)));
	// fnmsubs f10,f12,f27,f9
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, f27.f64, ctx.f9.f64)));
	// fmuls f9,f20,f4
	ctx.f9.f64 = double(float(f20.f64 * ctx.f4.f64));
	// fmsubs f9,f6,f21,f9
	ctx.f9.f64 = double(float(std::fma(ctx.f6.f64, f21.f64, -ctx.f9.f64)));
	// lfs f28,0(r24)
	temp.u32 = REX_LOAD_U32(r24.u32 + 0);
	f28.f64 = double(temp.f32);
	// fadds f5,f3,f5
	ctx.f5.f64 = double(float(ctx.f3.f64 + ctx.f5.f64));
	// stfs f5,112(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fadds f3,f7,f2
	ctx.f3.f64 = double(float(ctx.f7.f64 + ctx.f2.f64));
	// lfs f2,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f2.f64 = double(temp.f32);
	// fnmsubs f7,f19,f4,f30
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(f19.f64, ctx.f4.f64, f30.f64)));
	// stfs f3,116(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fadds f1,f2,f1
	ctx.f1.f64 = double(float(ctx.f2.f64 + ctx.f1.f64));
	// stfs f1,120(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmuls f26,f11,f28
	f26.f64 = double(float(ctx.f11.f64 * f28.f64));
	// lfs f25,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	f25.f64 = double(temp.f32);
	// fmuls f27,f31,f10
	f27.f64 = double(float(f31.f64 * ctx.f10.f64));
	// stfs f10,124(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f11,128(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// mr r7,r24
	ctx.r7.u64 = r24.u64;
	// stfs f7,132(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// fnmsubs f5,f12,f19,f9
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, f19.f64, ctx.f9.f64)));
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// fmuls f4,f7,f29
	ctx.f4.f64 = double(float(ctx.f7.f64 * f29.f64));
	// fmuls f3,f7,f31
	ctx.f3.f64 = double(float(ctx.f7.f64 * f31.f64));
	// fmsubs f6,f29,f10,f26
	ctx.f6.f64 = double(float(std::fma(f29.f64, ctx.f10.f64, -f26.f64)));
	// fmsubs f2,f7,f28,f27
	ctx.f2.f64 = double(float(std::fma(ctx.f7.f64, f28.f64, -f27.f64)));
	// fnmsubs f1,f13,f8,f5
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, ctx.f8.f64, ctx.f5.f64)));
	// stfs f1,136(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fmsubs f13,f11,f31,f4
	ctx.f13.f64 = double(float(std::fma(ctx.f11.f64, f31.f64, -ctx.f4.f64)));
	// fmadds f12,f11,f29,f3
	ctx.f12.f64 = double(float(std::fma(ctx.f11.f64, f29.f64, ctx.f3.f64)));
	// fmsubs f9,f1,f1,f25
	ctx.f9.f64 = double(float(std::fma(ctx.f1.f64, ctx.f1.f64, -f25.f64)));
	// fmuls f8,f6,f1
	ctx.f8.f64 = double(float(ctx.f6.f64 * ctx.f1.f64));
	// fmuls f5,f2,f1
	ctx.f5.f64 = double(float(ctx.f2.f64 * ctx.f1.f64));
	// fmuls f4,f1,f13
	ctx.f4.f64 = double(float(ctx.f1.f64 * ctx.f13.f64));
	// fmadds f6,f28,f10,f12
	ctx.f6.f64 = double(float(std::fma(f28.f64, ctx.f10.f64, ctx.f12.f64)));
	// fmuls f3,f28,f9
	ctx.f3.f64 = double(float(f28.f64 * ctx.f9.f64));
	// fmuls f2,f29,f9
	ctx.f2.f64 = double(float(f29.f64 * ctx.f9.f64));
	// fmuls f1,f31,f9
	ctx.f1.f64 = double(float(f31.f64 * ctx.f9.f64));
	// fmuls f13,f6,f10
	ctx.f13.f64 = double(float(ctx.f6.f64 * ctx.f10.f64));
	// fmuls f12,f11,f6
	ctx.f12.f64 = double(float(ctx.f11.f64 * ctx.f6.f64));
	// fmuls f11,f7,f6
	ctx.f11.f64 = double(float(ctx.f7.f64 * ctx.f6.f64));
	// fsubs f10,f3,f4
	ctx.f10.f64 = double(float(ctx.f3.f64 - ctx.f4.f64));
	// fsubs f9,f2,f5
	ctx.f9.f64 = double(float(ctx.f2.f64 - ctx.f5.f64));
	// fsubs f8,f1,f8
	ctx.f8.f64 = double(float(ctx.f1.f64 - ctx.f8.f64));
	// fadds f7,f10,f13
	ctx.f7.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// fadds f6,f9,f12
	ctx.f6.f64 = double(float(ctx.f9.f64 + ctx.f12.f64));
	// fadds f5,f8,f11
	ctx.f5.f64 = double(float(ctx.f8.f64 + ctx.f11.f64));
	// fmuls f4,f7,f0
	ctx.f4.f64 = double(float(ctx.f7.f64 * f0.f64));
	// stfs f4,96(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f3,f6,f0
	ctx.f3.f64 = double(float(ctx.f6.f64 * f0.f64));
	// stfs f3,100(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmuls f2,f5,f0
	ctx.f2.f64 = double(float(ctx.f5.f64 * f0.f64));
	// stfs f2,104(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x82c44a28
	sub_82C44A28(ctx, base);
loc_82CD7C8C:
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// addi r12,r1,-96
	r12.s64 = ctx.r1.s64 + -96;
	// bl 0x82a95b5c
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_82D1D940) {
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
	// addi r3,r31,184
	ctx.r3.s64 = r31.s64 + 184;
	// bl 0x82d2a5c8
	sub_82D2A5C8(ctx, base);
	// addi r11,r31,132
	r11.s64 = r31.s64 + 132;
	// addi r3,r11,32
	ctx.r3.s64 = r11.s64 + 32;
	// lwz r29,8(r30)
	r29.u64 = REX_LOAD_U32(r30.u32 + 8);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82d29a08
	sub_82D29A08(ctx, base);
	// lwz r11,164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 164);
	// rlwinm r10,r29,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r9,r29,27
	ctx.r9.u64 = r29.u32 & 0x1F;
	// li r8,1
	ctx.r8.s64 = 1;
	// slw r7,r8,r9
	ctx.r7.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r6,r10,r11
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// andc r5,r6,r7
	ctx.r5.u64 = ctx.r6.u64 & ~ctx.r7.u64;
	// stwx r5,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r5.u32);
	// lwz r4,148(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 148);
	// lwz r3,152(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 152);
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r11,r4
	REX_STORE_U32(r11.u32 + ctx.r4.u32, r30.u32);
	// lwz r11,152(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 152);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// stw r10,152(r31)
	REX_STORE_U32(r31.u32 + 152, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82D1EFE0) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// li r30,0
	r30.s64 = 0;
	// addi r10,r11,29152
	ctx.r10.s64 = r11.s64 + 29152;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r30,4(r31)
	REX_STORE_U32(r31.u32 + 4, r30.u32);
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
	// mr r24,r6
	r24.u64 = ctx.r6.u64;
	// stw r30,40(r31)
	REX_STORE_U32(r31.u32 + 40, r30.u32);
	// mr r25,r7
	r25.u64 = ctx.r7.u64;
	// addi r29,r31,8
	r29.s64 = r31.s64 + 8;
	// bl 0x82aafea0
	sub_82AAFEA0(ctx, base);
	// lis r9,15
	ctx.r9.s64 = 983040;
	// lis r8,-31961
	ctx.r8.s64 = -2094596096;
	// ori r7,r9,16960
	ctx.r7.u64 = ctx.r9.u64 | 16960;
	// lis r6,-32046
	ctx.r6.s64 = -2100166656;
	// lis r4,-32244
	ctx.r4.s64 = -2113142784;
	// addi r10,r6,-15704
	ctx.r10.s64 = ctx.r6.s64 + -15704;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r4,r4,28360
	ctx.r4.s64 = ctx.r4.s64 + 28360;
	// li r3,28
	ctx.r3.s64 = 28;
	// ld r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// divd r11,r9,r7
	r11.s64 = (ctx.r7.s64 && !(ctx.r9.s64 == INT64_MIN && ctx.r7.s64 == -1)) ? ctx.r9.s64 / ctx.r7.s64 : 0;
	// std r11,28920(r8)
	REX_STORE_U64(ctx.r8.u32 + 28920, r11.u64);
	// stw r27,48(r31)
	REX_STORE_U32(r31.u32 + 48, r27.u32);
	// stw r10,60(r31)
	REX_STORE_U32(r31.u32 + 60, ctx.r10.u32);
	// stw r30,64(r31)
	REX_STORE_U32(r31.u32 + 64, r30.u32);
	// stw r30,52(r31)
	REX_STORE_U32(r31.u32 + 52, r30.u32);
	// stw r30,56(r31)
	REX_STORE_U32(r31.u32 + 56, r30.u32);
	// std r30,72(r31)
	REX_STORE_U64(r31.u32 + 72, r30.u64);
	// std r30,80(r31)
	REX_STORE_U64(r31.u32 + 80, r30.u64);
	// bl 0x82bc3070
	sub_82BC3070(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r11,r10,20
	r11.s64 = ctx.r10.s64 + 20;
	// addi r3,r31,92
	ctx.r3.s64 = r31.s64 + 92;
	// clrlwi r8,r11,28
	ctx.r8.u64 = r11.u32 & 0xF;
	// li r6,2048
	ctx.r6.s64 = 2048;
	// subf r11,r8,r11
	r11.u64 = r11.u64 - ctx.r8.u64;
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// addi r9,r11,4
	ctx.r9.s64 = r11.s64 + 4;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// stw r9,88(r31)
	REX_STORE_U32(r31.u32 + 88, ctx.r9.u32);
	// std r30,4(r11)
	REX_STORE_U64(r11.u32 + 4, r30.u64);
	// bl 0x82d1c790
	sub_82D1C790(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r31,132
	ctx.r3.s64 = r31.s64 + 132;
	// li r6,2048
	ctx.r6.s64 = 2048;
	// li r5,256
	ctx.r5.s64 = 256;
	// bl 0x82d1c790
	sub_82D1C790(ctx, base);
	// addi r3,r31,172
	ctx.r3.s64 = r31.s64 + 172;
	// bl 0x831d3a70
	sub_831D3A70(ctx, base);
	// stb r30,180(r31)
	REX_STORE_U8(r31.u32 + 180, r30.u8);
	// addi r3,r31,184
	ctx.r3.s64 = r31.s64 + 184;
	// bl 0x82d2a7b0
	sub_82D2A7B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r31,4304
	ctx.r3.s64 = r31.s64 + 4304;
	// li r6,1024
	ctx.r6.s64 = 1024;
	// li r5,256
	ctx.r5.s64 = 256;
	// bl 0x82d1c790
	sub_82D1C790(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r31,4344
	ctx.r3.s64 = r31.s64 + 4344;
	// li r6,64
	ctx.r6.s64 = 64;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82d1c790
	sub_82D1C790(ctx, base);
	// stw r30,4384(r31)
	REX_STORE_U32(r31.u32 + 4384, r30.u32);
	// stw r30,4388(r31)
	REX_STORE_U32(r31.u32 + 4388, r30.u32);
	// li r6,4096
	ctx.r6.s64 = 4096;
	// li r5,256
	ctx.r5.s64 = 256;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r31,4392
	ctx.r3.s64 = r31.s64 + 4392;
	// bl 0x82d1c790
	sub_82D1C790(ctx, base);
	// addi r3,r31,4432
	ctx.r3.s64 = r31.s64 + 4432;
	// bl 0x831d3a70
	sub_831D3A70(ctx, base);
	// addi r3,r31,4440
	ctx.r3.s64 = r31.s64 + 4440;
	// bl 0x831d3a70
	sub_831D3A70(ctx, base);
	// li r6,4096
	ctx.r6.s64 = 4096;
	// li r5,256
	ctx.r5.s64 = 256;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r31,4456
	ctx.r3.s64 = r31.s64 + 4456;
	// bl 0x82d1c790
	sub_82D1C790(ctx, base);
	// li r26,4
	r26.s64 = 4;
	// stw r30,4496(r31)
	REX_STORE_U32(r31.u32 + 4496, r30.u32);
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// stw r26,4500(r31)
	REX_STORE_U32(r31.u32 + 4500, r26.u32);
	// li r5,35
	ctx.r5.s64 = 35;
	// stw r30,4504(r31)
	REX_STORE_U32(r31.u32 + 4504, r30.u32);
	// addi r23,r7,-6816
	r23.s64 = ctx.r7.s64 + -6816;
	// li r3,16
	ctx.r3.s64 = 16;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// bl 0x82bc3070
	sub_82BC3070(ctx, base);
	// li r6,2432
	ctx.r6.s64 = 2432;
	// li r27,32
	r27.s64 = 32;
	// stw r3,4496(r31)
	REX_STORE_U32(r31.u32 + 4496, ctx.r3.u32);
	// stw r6,4512(r31)
	REX_STORE_U32(r31.u32 + 4512, ctx.r6.u32);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// stw r27,4508(r31)
	REX_STORE_U32(r31.u32 + 4508, r27.u32);
	// li r5,35
	ctx.r5.s64 = 35;
	// stw r30,4516(r31)
	REX_STORE_U32(r31.u32 + 4516, r30.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// stw r30,4520(r31)
	REX_STORE_U32(r31.u32 + 4520, r30.u32);
	// stw r26,4524(r31)
	REX_STORE_U32(r31.u32 + 4524, r26.u32);
	// stw r30,4528(r31)
	REX_STORE_U32(r31.u32 + 4528, r30.u32);
	// bl 0x82bc3070
	sub_82BC3070(ctx, base);
	// li r5,2688
	ctx.r5.s64 = 2688;
	// stw r3,4520(r31)
	REX_STORE_U32(r31.u32 + 4520, ctx.r3.u32);
	// addi r3,r31,4544
	ctx.r3.s64 = r31.s64 + 4544;
	// stw r27,4532(r31)
	REX_STORE_U32(r31.u32 + 4532, r27.u32);
	// stw r5,4536(r31)
	REX_STORE_U32(r31.u32 + 4536, ctx.r5.u32);
	// stw r30,4540(r31)
	REX_STORE_U32(r31.u32 + 4540, r30.u32);
	// bl 0x831d3a70
	sub_831D3A70(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stw r30,4552(r31)
	REX_STORE_U32(r31.u32 + 4552, r30.u32);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// stw r30,4556(r31)
	REX_STORE_U32(r31.u32 + 4556, r30.u32);
	// stw r30,4560(r31)
	REX_STORE_U32(r31.u32 + 4560, r30.u32);
	// stw r11,4564(r31)
	REX_STORE_U32(r31.u32 + 4564, r11.u32);
	// stw r11,4568(r31)
	REX_STORE_U32(r31.u32 + 4568, r11.u32);
	// stb r24,4576(r31)
	REX_STORE_U8(r31.u32 + 4576, r24.u8);
	// bne cr6,0x82d1f1ec
	if (!cr6.eq) goto loc_82D1F1EC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82d39690
	sub_82D39690(ctx, base);
	// stw r3,52(r31)
	REX_STORE_U32(r31.u32 + 52, ctx.r3.u32);
	// b 0x82d1f208
	goto loc_82D1F208;
loc_82D1F1EC:
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, xer);
	// bne cr6,0x82d1f204
	if (!cr6.eq) goto loc_82D1F204;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82d35dd8
	sub_82D35DD8(ctx, base);
	// stw r3,52(r31)
	REX_STORE_U32(r31.u32 + 52, ctx.r3.u32);
	// b 0x82d1f208
	goto loc_82D1F208;
loc_82D1F204:
	// stw r30,52(r31)
	REX_STORE_U32(r31.u32 + 52, r30.u32);
loc_82D1F208:
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82d2d548
	sub_82D2D548(ctx, base);
	// stw r3,56(r31)
	REX_STORE_U32(r31.u32 + 56, ctx.r3.u32);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// li r5,113
	ctx.r5.s64 = 113;
	// addi r4,r11,28632
	ctx.r4.s64 = r11.s64 + 28632;
	// li r3,60
	ctx.r3.s64 = 60;
	// bl 0x82bc3070
	sub_82BC3070(ctx, base);
	// stw r3,4572(r31)
	REX_STORE_U32(r31.u32 + 4572, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1f240
	if (cr6.eq) goto loc_82D1F240;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82d2b390
	sub_82D2B390(ctx, base);
loc_82D1F240:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// li r5,31
	ctx.r5.s64 = 31;
	// addi r30,r11,28584
	r30.s64 = r11.s64 + 28584;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82bc3080
	sub_82BC3080(ctx, base);
	// li r10,7
	ctx.r10.s64 = 7;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stw r10,32(r29)
	REX_STORE_U32(r29.u32 + 32, ctx.r10.u32);
	// li r5,34
	ctx.r5.s64 = 34;
	// li r3,168
	ctx.r3.s64 = 168;
	// bl 0x82bc3070
	sub_82BC3070(ctx, base);
	// stw r3,0(r29)
	REX_STORE_U32(r29.u32 + 0, ctx.r3.u32);
	// lwz r11,32(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 32);
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r11,r10
	ctx.r9.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r5,r9,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x82ab0040
	sub_82AB0040(ctx, base);
	// lwz r8,32(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 32);
	// li r11,-1
	r11.s64 = -1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// ble cr6,0x82d1f2bc
	if (!cr6.gt) goto loc_82D1F2BC;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r8,r9,29132
	ctx.r8.s64 = ctx.r9.s64 + 29132;
	// stw r8,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r8.u32);
	// lwz r7,0(r29)
	ctx.r7.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stw r11,16(r7)
	REX_STORE_U32(ctx.r7.u32 + 16, r11.u32);
	// lwz r6,0(r29)
	ctx.r6.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stw r29,20(r6)
	REX_STORE_U32(ctx.r6.u32 + 20, r29.u32);
loc_82D1F2BC:
	// lwz r10,32(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 32);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// ble cr6,0x82d1f2e8
	if (!cr6.gt) goto loc_82D1F2E8;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r8,r9,29112
	ctx.r8.s64 = ctx.r9.s64 + 29112;
	// stw r8,32(r10)
	REX_STORE_U32(ctx.r10.u32 + 32, ctx.r8.u32);
	// lwz r7,0(r29)
	ctx.r7.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stw r11,40(r7)
	REX_STORE_U32(ctx.r7.u32 + 40, r11.u32);
	// lwz r6,0(r29)
	ctx.r6.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stw r29,44(r6)
	REX_STORE_U32(ctx.r6.u32 + 44, r29.u32);
loc_82D1F2E8:
	// lwz r10,32(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 32);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// ble cr6,0x82d1f314
	if (!cr6.gt) goto loc_82D1F314;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r8,r9,29084
	ctx.r8.s64 = ctx.r9.s64 + 29084;
	// stw r8,56(r10)
	REX_STORE_U32(ctx.r10.u32 + 56, ctx.r8.u32);
	// lwz r7,0(r29)
	ctx.r7.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stw r11,64(r7)
	REX_STORE_U32(ctx.r7.u32 + 64, r11.u32);
	// lwz r6,0(r29)
	ctx.r6.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stw r29,68(r6)
	REX_STORE_U32(ctx.r6.u32 + 68, r29.u32);
loc_82D1F314:
	// lwz r10,32(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 32);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// ble cr6,0x82d1f344
	if (!cr6.gt) goto loc_82D1F344;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// li r8,2
	ctx.r8.s64 = 2;
	// addi r7,r9,29056
	ctx.r7.s64 = ctx.r9.s64 + 29056;
	// stw r7,80(r10)
	REX_STORE_U32(ctx.r10.u32 + 80, ctx.r7.u32);
	// lwz r6,0(r29)
	ctx.r6.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stw r8,88(r6)
	REX_STORE_U32(ctx.r6.u32 + 88, ctx.r8.u32);
	// lwz r5,0(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stw r29,92(r5)
	REX_STORE_U32(ctx.r5.u32 + 92, r29.u32);
loc_82D1F344:
	// lwz r10,32(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 32);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// ble cr6,0x82d1f370
	if (!cr6.gt) goto loc_82D1F370;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r8,r9,29032
	ctx.r8.s64 = ctx.r9.s64 + 29032;
	// stw r8,104(r10)
	REX_STORE_U32(ctx.r10.u32 + 104, ctx.r8.u32);
	// lwz r7,0(r29)
	ctx.r7.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stw r11,112(r7)
	REX_STORE_U32(ctx.r7.u32 + 112, r11.u32);
	// lwz r6,0(r29)
	ctx.r6.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stw r29,116(r6)
	REX_STORE_U32(ctx.r6.u32 + 116, r29.u32);
loc_82D1F370:
	// lwz r10,32(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 32);
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// ble cr6,0x82d1f39c
	if (!cr6.gt) goto loc_82D1F39C;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r8,r9,29008
	ctx.r8.s64 = ctx.r9.s64 + 29008;
	// stw r8,128(r10)
	REX_STORE_U32(ctx.r10.u32 + 128, ctx.r8.u32);
	// lwz r7,0(r29)
	ctx.r7.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stw r11,136(r7)
	REX_STORE_U32(ctx.r7.u32 + 136, r11.u32);
	// lwz r6,0(r29)
	ctx.r6.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stw r29,140(r6)
	REX_STORE_U32(ctx.r6.u32 + 140, r29.u32);
loc_82D1F39C:
	// lwz r10,32(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, xer);
	// ble cr6,0x82d1f3cc
	if (!cr6.gt) goto loc_82D1F3CC;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r8,r9,28980
	ctx.r8.s64 = ctx.r9.s64 + 28980;
	// stw r8,152(r10)
	REX_STORE_U32(ctx.r10.u32 + 152, ctx.r8.u32);
	// lwz r7,0(r29)
	ctx.r7.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stw r11,160(r7)
	REX_STORE_U32(ctx.r7.u32 + 160, r11.u32);
	// lwz r6,0(r29)
	ctx.r6.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stw r29,164(r6)
	REX_STORE_U32(ctx.r6.u32 + 164, r29.u32);
loc_82D1F3CC:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_82D4F518) {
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
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82d4bde0
	sub_82D4BDE0(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lfs f31,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	f31.f64 = double(temp.f32);
	// lfs f30,3840(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3840);
	f30.f64 = double(temp.f32);
	// stfs f31,0(r30)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// stfs f31,8(r30)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r30.u32 + 8, temp.u32);
	// stfs f31,4(r30)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r30.u32 + 4, temp.u32);
	// beq cr6,0x82d4f7a0
	if (cr6.eq) goto loc_82D4F7A0;
	// addi r28,r1,128
	r28.s64 = ctx.r1.s64 + 128;
	// mr r27,r11
	r27.u64 = r11.u64;
loc_82D4F57C:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lwz r4,0(r28)
	ctx.r4.u64 = REX_LOAD_U32(r28.u32 + 0);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82d4c1f8
	sub_82D4C1F8(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// beq cr6,0x82d4f664
	if (cr6.eq) goto loc_82D4F664;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, xer);
	// bne cr6,0x82d4f724
	if (!cr6.eq) goto loc_82D4F724;
	// lwz r5,92(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// not r11,r5
	r11.u64 = ~ctx.r5.u64;
	// rlwinm r9,r5,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 31) & 0x7FFFFFFF;
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r10,44(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 44);
	// mullw r10,r9,r10
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + r11.u64;
	// beq cr6,0x82d4f5d4
	if (cr6.eq) goto loc_82D4F5D4;
	// lbz r7,2(r8)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r8.u32 + 2);
	// b 0x82d4f5d8
	goto loc_82D4F5D8;
loc_82D4F5D4:
	// lbz r7,3(r8)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r8.u32 + 3);
loc_82D4F5D8:
	// rlwinm r11,r7,31,1,31
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7FFFFFFF;
	// lhz r10,18(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 18);
	// clrlwi r9,r11,16
	ctx.r9.u64 = r11.u32 & 0xFFFF;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x82d4f664
	if (cr6.eq) goto loc_82D4F664;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82d4c978
	sub_82D4C978(ctx, base);
	// lfs f0,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	f0.f64 = double(temp.f32);
	// fmuls f11,f0,f0
	ctx.f11.f64 = double(float(f0.f64 * f0.f64));
	// lfs f13,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f10,f13,f13,f11
	ctx.f10.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, ctx.f11.f64)));
	// fmadds f11,f12,f12,f10
	ctx.f11.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f10.f64)));
	// fcmpu cr6,f11,f31
	cr6.compare(ctx.f11.f64, f31.f64);
	// ble cr6,0x82d4f630
	if (!cr6.gt) goto loc_82D4F630;
	// fsqrts f11,f11
	ctx.f11.f64 = double(float(sqrt(ctx.f11.f64)));
	// fdivs f10,f30,f11
	ctx.f10.f64 = double(float(f30.f64 / ctx.f11.f64));
	// fmuls f12,f10,f12
	ctx.f12.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// fmuls f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// fmuls f0,f10,f0
	f0.f64 = double(float(ctx.f10.f64 * f0.f64));
	// b 0x82d4f63c
	goto loc_82D4F63C;
loc_82D4F630:
	// fmr f12,f31
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = f31.f64;
	// fmr f13,f31
	ctx.f13.f64 = f31.f64;
	// fmr f0,f31
	f0.f64 = f31.f64;
loc_82D4F63C:
	// lfs f11,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// lfs f10,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f11,f12
	ctx.f9.f64 = double(float(ctx.f11.f64 + ctx.f12.f64));
	// lfs f8,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fadds f7,f10,f13
	ctx.f7.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// fadds f6,f0,f8
	ctx.f6.f64 = double(float(f0.f64 + ctx.f8.f64));
	// stfs f9,0(r30)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// stfs f7,4(r30)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r30.u32 + 4, temp.u32);
	// stfs f6,8(r30)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r30.u32 + 8, temp.u32);
loc_82D4F664:
	// lwz r5,88(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// not r11,r5
	r11.u64 = ~ctx.r5.u64;
	// rlwinm r9,r5,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 31) & 0x7FFFFFFF;
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r10,44(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 44);
	// mullw r10,r9,r10
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + r11.u64;
	// beq cr6,0x82d4f694
	if (cr6.eq) goto loc_82D4F694;
	// lbz r7,2(r8)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r8.u32 + 2);
	// b 0x82d4f698
	goto loc_82D4F698;
loc_82D4F694:
	// lbz r7,3(r8)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r8.u32 + 3);
loc_82D4F698:
	// rlwinm r11,r7,31,1,31
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7FFFFFFF;
	// lhz r10,18(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 18);
	// clrlwi r9,r11,16
	ctx.r9.u64 = r11.u32 & 0xFFFF;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x82d4f724
	if (cr6.eq) goto loc_82D4F724;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82d4c978
	sub_82D4C978(ctx, base);
	// lfs f0,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	f0.f64 = double(temp.f32);
	// fmuls f11,f0,f0
	ctx.f11.f64 = double(float(f0.f64 * f0.f64));
	// lfs f13,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f10,f13,f13,f11
	ctx.f10.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, ctx.f11.f64)));
	// fmadds f11,f12,f12,f10
	ctx.f11.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f10.f64)));
	// fcmpu cr6,f11,f31
	cr6.compare(ctx.f11.f64, f31.f64);
	// ble cr6,0x82d4f6f0
	if (!cr6.gt) goto loc_82D4F6F0;
	// fsqrts f11,f11
	ctx.f11.f64 = double(float(sqrt(ctx.f11.f64)));
	// fdivs f10,f30,f11
	ctx.f10.f64 = double(float(f30.f64 / ctx.f11.f64));
	// fmuls f12,f10,f12
	ctx.f12.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// fmuls f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// fmuls f0,f10,f0
	f0.f64 = double(float(ctx.f10.f64 * f0.f64));
	// b 0x82d4f6fc
	goto loc_82D4F6FC;
loc_82D4F6F0:
	// fmr f12,f31
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = f31.f64;
	// fmr f13,f31
	ctx.f13.f64 = f31.f64;
	// fmr f0,f31
	f0.f64 = f31.f64;
loc_82D4F6FC:
	// lfs f11,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// lfs f10,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f11,f12
	ctx.f9.f64 = double(float(ctx.f11.f64 + ctx.f12.f64));
	// lfs f8,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fadds f7,f10,f13
	ctx.f7.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// fadds f6,f0,f8
	ctx.f6.f64 = double(float(f0.f64 + ctx.f8.f64));
	// stfs f9,0(r30)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// stfs f7,4(r30)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r30.u32 + 4, temp.u32);
	// stfs f6,8(r30)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r30.u32 + 8, temp.u32);
loc_82D4F724:
	// addic. r27,r27,-1
	xer.ca = r27.u32 > 0;
	r27.s64 = r27.s64 + -1;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// bne 0x82d4f57c
	if (!cr0.eq) goto loc_82D4F57C;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82d4f7a0
	if (cr6.eq) goto loc_82D4F7A0;
	// clrldi r11,r29,32
	r11.u64 = r29.u64 & 0xFFFFFFFF;
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// lfs f10,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// lfs f8,20(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 20);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,28(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,24(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 24);
	ctx.f6.f64 = double(temp.f32);
	// fdivs f5,f30,f9
	ctx.f5.f64 = double(float(f30.f64 / ctx.f9.f64));
	// fmuls f4,f0,f5
	ctx.f4.f64 = double(float(f0.f64 * ctx.f5.f64));
	// fmuls f3,f13,f5
	ctx.f3.f64 = double(float(ctx.f13.f64 * ctx.f5.f64));
	// fmuls f2,f5,f10
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f10.f64));
	// fmuls f1,f8,f4
	ctx.f1.f64 = double(float(ctx.f8.f64 * ctx.f4.f64));
	// stfs f1,0(r30)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// fmuls f0,f7,f3
	f0.f64 = double(float(ctx.f7.f64 * ctx.f3.f64));
	// stfs f0,4(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 4, temp.u32);
	// fmuls f13,f6,f2
	ctx.f13.f64 = double(float(ctx.f6.f64 * ctx.f2.f64));
	// stfs f13,8(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 8, temp.u32);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f30,-64(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
loc_82D4F7A0:
	// stfs f30,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r30.u32 + 4, temp.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f30,-64(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82D86360) {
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
	// rlwinm r4,r4,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r5,r5,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r31,r1,-32
	r31.s64 = ctx.r1.s64 + -32;
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r30,r1,-32
	r30.s64 = ctx.r1.s64 + -32;
	// lfsx f0,r6,r4
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + ctx.r4.u32);
	f0.f64 = double(temp.f32);
	// lfsx f5,r8,r4
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r4.u32);
	ctx.f5.f64 = double(temp.f32);
	// lfsx f13,r5,r6
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + ctx.r6.u32);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f0,f5
	ctx.f12.f64 = double(float(f0.f64 + ctx.f5.f64));
	// lfsx f4,r5,r8
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + ctx.r8.u32);
	ctx.f4.f64 = double(temp.f32);
	// stfsx f12,r31,r4
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + ctx.r4.u32, temp.u32);
	// fadds f0,f4,f13
	f0.f64 = double(float(ctx.f4.f64 + ctx.f13.f64));
	// lfsx f11,r11,r7
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r7.u32);
	ctx.f11.f64 = double(temp.f32);
	// lfsx f12,r11,r9
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
	// lfsx f9,r7,r4
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + ctx.r4.u32);
	ctx.f9.f64 = double(temp.f32);
	// stfsx f0,r5,r30
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r5.u32 + r30.u32, temp.u32);
	// fmuls f10,f12,f9
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f9.f64));
	// lfsx f13,r31,r4
	temp.u32 = REX_LOAD_U32(r31.u32 + ctx.r4.u32);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f8,f13,f11
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// lfsx f7,r5,r7
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
	ctx.f7.f64 = double(temp.f32);
	// fcmpu cr6,f8,f10
	cr6.compare(ctx.f8.f64, ctx.f10.f64);
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fmuls f8,f7,f12
	ctx.f8.f64 = double(float(ctx.f7.f64 * ctx.f12.f64));
	// blt cr6,0x82d8655c
	if (cr6.lt) goto loc_82D8655C;
	// fcmpu cr6,f10,f8
	cr6.compare(ctx.f10.f64, ctx.f8.f64);
	// blt cr6,0x82d8643c
	if (cr6.lt) goto loc_82D8643C;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82d86910
	if (cr6.eq) goto loc_82D86910;
	// lfsx f0,r11,r8
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r8.u32);
	f0.f64 = double(temp.f32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// stfsx f0,r11,r6
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + ctx.r6.u32, temp.u32);
	// lfsx f10,r11,r7
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r7.u32);
	ctx.f10.f64 = double(temp.f32);
	// lfsx f11,r6,r4
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + ctx.r4.u32);
	ctx.f11.f64 = double(temp.f32);
	// lfsx f13,r7,r4
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + ctx.r4.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,3840(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3840);
	f0.f64 = double(temp.f32);
	// lfsx f12,r11,r9
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f8,f13,f12
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fdivs f9,f0,f10
	ctx.f9.f64 = double(float(f0.f64 / ctx.f10.f64));
	// fnmsubs f7,f8,f9,f11
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f8.f64, ctx.f9.f64, ctx.f11.f64)));
	// stfsx f7,r6,r4
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r6.u32 + ctx.r4.u32, temp.u32);
	// lfsx f6,r5,r6
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + ctx.r6.u32);
	ctx.f6.f64 = double(temp.f32);
	// lfsx f5,r5,r7
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
	ctx.f5.f64 = double(temp.f32);
	// lfsx f4,r11,r9
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f5,f4
	ctx.f3.f64 = double(float(ctx.f5.f64 * ctx.f4.f64));
	// fnmsubs f2,f3,f9,f6
	ctx.f2.f64 = double(float(rex::ppc::fnmsub(ctx.f3.f64, ctx.f9.f64, ctx.f6.f64)));
	// stfsx f2,r5,r6
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r5.u32 + ctx.r6.u32, temp.u32);
	// lfsx f1,r11,r9
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f0,f1,f9
	f0.f64 = double(float(ctx.f1.f64 * ctx.f9.f64));
	// fneg f13,f0
	ctx.f13.u64 = f0.u64 ^ 0x8000000000000000;
	// stfs f13,0(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// ld r30,-16(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82D8643C:
	// lfsx f6,r11,r7
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r7.u32);
	ctx.f6.f64 = double(temp.f32);
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// lfsx f4,r5,r7
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f6,f6
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f6.f64));
	// fmuls f2,f4,f0
	ctx.f2.f64 = double(float(ctx.f4.f64 * f0.f64));
	// lfs f8,26148(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 26148);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f10,f4,f4,f3
	ctx.f10.f64 = double(float(std::fma(ctx.f4.f64, ctx.f4.f64, ctx.f3.f64)));
	// fmadds f1,f6,f12,f2
	ctx.f1.f64 = double(float(std::fma(ctx.f6.f64, ctx.f12.f64, ctx.f2.f64)));
	// fmuls f12,f10,f5
	ctx.f12.f64 = double(float(ctx.f10.f64 * ctx.f5.f64));
	// fmuls f9,f1,f9
	ctx.f9.f64 = double(float(ctx.f1.f64 * ctx.f9.f64));
	// fmuls f8,f12,f8
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
	// fmsubs f12,f13,f10,f9
	ctx.f12.f64 = double(float(std::fma(ctx.f13.f64, ctx.f10.f64, -ctx.f9.f64)));
	// lfsx f9,r7,r4
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + ctx.r4.u32);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f6,f9,f9,f10
	ctx.f6.f64 = double(float(std::fma(ctx.f9.f64, ctx.f9.f64, ctx.f10.f64)));
	// fcmpu cr6,f12,f8
	cr6.compare(ctx.f12.f64, ctx.f8.f64);
	// bgt cr6,0x82d864e4
	if (cr6.gt) goto loc_82D864E4;
	// fdivs f12,f12,f10
	ctx.f12.f64 = double(float(ctx.f12.f64 / ctx.f10.f64));
	// lfsx f8,r11,r9
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	ctx.f8.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// fmuls f5,f0,f0
	ctx.f5.f64 = double(float(f0.f64 * f0.f64));
	// lwz r7,84(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lfs f10,22524(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 22524);
	ctx.f10.f64 = double(temp.f32);
	// fdivs f2,f10,f6
	ctx.f2.f64 = double(float(ctx.f10.f64 / ctx.f6.f64));
	// lfs f4,0(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f3,f13,f12
	ctx.f3.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fmadds f1,f8,f8,f5
	ctx.f1.f64 = double(float(std::fma(ctx.f8.f64, ctx.f8.f64, ctx.f5.f64)));
	// fmuls f13,f9,f3
	ctx.f13.f64 = double(float(ctx.f9.f64 * ctx.f3.f64));
	// fmadds f11,f8,f11,f13
	ctx.f11.f64 = double(float(std::fma(ctx.f8.f64, ctx.f11.f64, ctx.f13.f64)));
	// fmadds f10,f7,f0,f11
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, f0.f64, ctx.f11.f64)));
	// fmuls f0,f2,f10
	f0.f64 = double(float(ctx.f2.f64 * ctx.f10.f64));
	// fmadds f9,f0,f10,f1
	ctx.f9.f64 = double(float(std::fma(f0.f64, ctx.f10.f64, ctx.f1.f64)));
	// fmadds f8,f3,f3,f9
	ctx.f8.f64 = double(float(std::fma(ctx.f3.f64, ctx.f3.f64, ctx.f9.f64)));
	// fadds f7,f8,f4
	ctx.f7.f64 = double(float(ctx.f8.f64 + ctx.f4.f64));
	// stfs f7,0(r7)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// beq cr6,0x82d86910
	if (cr6.eq) goto loc_82D86910;
	// stfs f0,0(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfsx f0,r11,r8
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r8.u32);
	f0.f64 = double(temp.f32);
	// stfsx f0,r11,r6
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + ctx.r6.u32, temp.u32);
	// lfsx f13,r8,r4
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r4.u32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f12,f13
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// b 0x82d86900
	goto loc_82D86900;
loc_82D864E4:
	// lfsx f13,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	ctx.f13.f64 = double(temp.f32);
	// lis r31,-32256
	r31.s64 = -2113929216;
	// fmuls f12,f13,f11
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// lfsx f11,r9,r4
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r4.u32);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f8,f13,f13
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lfs f13,22524(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 22524);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f2,f13,f6
	ctx.f2.f64 = double(float(ctx.f13.f64 / ctx.f6.f64));
	// lfs f5,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f4,f11,f9,f12
	ctx.f4.f64 = double(float(std::fma(ctx.f11.f64, ctx.f9.f64, ctx.f12.f64)));
	// fmadds f3,f11,f11,f8
	ctx.f3.f64 = double(float(std::fma(ctx.f11.f64, ctx.f11.f64, ctx.f8.f64)));
	// fmadds f1,f7,f0,f4
	ctx.f1.f64 = double(float(std::fma(ctx.f7.f64, f0.f64, ctx.f4.f64)));
	// fmadds f13,f0,f0,f3
	ctx.f13.f64 = double(float(std::fma(f0.f64, f0.f64, ctx.f3.f64)));
	// fmuls f0,f2,f1
	f0.f64 = double(float(ctx.f2.f64 * ctx.f1.f64));
	// fmadds f12,f0,f1,f13
	ctx.f12.f64 = double(float(std::fma(f0.f64, ctx.f1.f64, ctx.f13.f64)));
	// fadds f11,f12,f5
	ctx.f11.f64 = double(float(ctx.f12.f64 + ctx.f5.f64));
	// stfs f11,0(r3)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// beq cr6,0x82d86910
	if (cr6.eq) goto loc_82D86910;
	// stfs f0,0(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfsx f0,r11,r8
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r8.u32);
	f0.f64 = double(temp.f32);
	// stfsx f0,r11,r6
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + ctx.r6.u32, temp.u32);
	// lfsx f13,r8,r4
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r4.u32);
	ctx.f13.f64 = double(temp.f32);
	// stfsx f13,r6,r4
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r6.u32 + ctx.r4.u32, temp.u32);
	// lfsx f12,r5,r8
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + ctx.r8.u32);
	ctx.f12.f64 = double(temp.f32);
	// fneg f11,f12
	ctx.f11.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// stfsx f11,r5,r6
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r5.u32 + ctx.r6.u32, temp.u32);
	// ld r30,-16(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82D8655C:
	// fcmpu cr6,f10,f8
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, ctx.f8.f64);
	// blt cr6,0x82d866a4
	if (cr6.lt) goto loc_82D866A4;
	// lfsx f6,r11,r7
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r7.u32);
	ctx.f6.f64 = double(temp.f32);
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// lfsx f5,r7,r4
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + ctx.r4.u32);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f3,f6,f6
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f6.f64));
	// fmuls f2,f5,f13
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f13.f64));
	// lfs f8,26148(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 26148);
	ctx.f8.f64 = double(temp.f32);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// fmadds f10,f5,f5,f3
	ctx.f10.f64 = double(float(std::fma(ctx.f5.f64, ctx.f5.f64, ctx.f3.f64)));
	// fmadds f1,f6,f12,f2
	ctx.f1.f64 = double(float(std::fma(ctx.f6.f64, ctx.f12.f64, ctx.f2.f64)));
	// fmuls f12,f4,f10
	ctx.f12.f64 = double(float(ctx.f4.f64 * ctx.f10.f64));
	// fmuls f7,f1,f7
	ctx.f7.f64 = double(float(ctx.f1.f64 * ctx.f7.f64));
	// fmuls f6,f12,f8
	ctx.f6.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
	// fmsubs f0,f0,f10,f7
	f0.f64 = double(float(std::fma(f0.f64, ctx.f10.f64, -ctx.f7.f64)));
	// fcmpu cr6,f0,f6
	cr6.compare(f0.f64, ctx.f6.f64);
	// bgt cr6,0x82d86628
	if (cr6.gt) goto loc_82D86628;
	// fdivs f0,f0,f10
	f0.f64 = double(float(f0.f64 / ctx.f10.f64));
	// lfsx f8,r5,r30
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + r30.u32);
	ctx.f8.f64 = double(temp.f32);
	// lfsx f7,r5,r7
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
	ctx.f7.f64 = double(temp.f32);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// fmadds f5,f7,f7,f10
	ctx.f5.f64 = double(float(std::fma(ctx.f7.f64, ctx.f7.f64, ctx.f10.f64)));
	// lfsx f6,r11,r9
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f4,f13,f13
	ctx.f4.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// lfs f3,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lfs f12,22524(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 22524);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f2,f8,f0
	ctx.f2.f64 = double(float(ctx.f8.f64 - f0.f64));
	// fdivs f1,f12,f5
	ctx.f1.f64 = double(float(ctx.f12.f64 / ctx.f5.f64));
	// fmadds f12,f6,f6,f4
	ctx.f12.f64 = double(float(std::fma(ctx.f6.f64, ctx.f6.f64, ctx.f4.f64)));
	// fmuls f10,f7,f2
	ctx.f10.f64 = double(float(ctx.f7.f64 * ctx.f2.f64));
	// fmadds f8,f6,f11,f10
	ctx.f8.f64 = double(float(std::fma(ctx.f6.f64, ctx.f11.f64, ctx.f10.f64)));
	// fmadds f7,f9,f13,f8
	ctx.f7.f64 = double(float(std::fma(ctx.f9.f64, ctx.f13.f64, ctx.f8.f64)));
	// fmuls f13,f1,f7
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f7.f64));
	// fmadds f6,f13,f7,f12
	ctx.f6.f64 = double(float(std::fma(ctx.f13.f64, ctx.f7.f64, ctx.f12.f64)));
	// fmadds f5,f2,f2,f6
	ctx.f5.f64 = double(float(std::fma(ctx.f2.f64, ctx.f2.f64, ctx.f6.f64)));
	// fadds f4,f5,f3
	ctx.f4.f64 = double(float(ctx.f5.f64 + ctx.f3.f64));
	// stfs f4,0(r3)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// beq cr6,0x82d86910
	if (cr6.eq) goto loc_82D86910;
	// stfs f13,0(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfsx f13,r11,r8
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
	// stfsx f13,r11,r6
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + ctx.r6.u32, temp.u32);
	// lfsx f12,r8,r4
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r4.u32);
	ctx.f12.f64 = double(temp.f32);
	// fneg f11,f12
	ctx.f11.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// stfsx f11,r6,r4
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r6.u32 + ctx.r4.u32, temp.u32);
	// lfsx f10,r5,r8
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + ctx.r8.u32);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f0,f10
	ctx.f9.f64 = double(float(f0.f64 - ctx.f10.f64));
	// stfsx f9,r5,r6
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r5.u32 + ctx.r6.u32, temp.u32);
	// ld r30,-16(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82D86628:
	// lfsx f0,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// lis r31,-32256
	r31.s64 = -2113929216;
	// fmuls f12,f0,f11
	ctx.f12.f64 = double(float(f0.f64 * ctx.f11.f64));
	// lfsx f11,r5,r9
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + ctx.r9.u32);
	ctx.f11.f64 = double(temp.f32);
	// lfsx f8,r5,r7
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f0,f0
	ctx.f7.f64 = double(float(f0.f64 * f0.f64));
	// fmadds f6,f8,f8,f10
	ctx.f6.f64 = double(float(std::fma(ctx.f8.f64, ctx.f8.f64, ctx.f10.f64)));
	// lfs f5,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lfs f0,22524(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 22524);
	f0.f64 = double(temp.f32);
	// fmadds f4,f11,f8,f12
	ctx.f4.f64 = double(float(std::fma(ctx.f11.f64, ctx.f8.f64, ctx.f12.f64)));
	// fmadds f3,f11,f11,f7
	ctx.f3.f64 = double(float(std::fma(ctx.f11.f64, ctx.f11.f64, ctx.f7.f64)));
	// fdivs f2,f0,f6
	ctx.f2.f64 = double(float(f0.f64 / ctx.f6.f64));
	// fmadds f1,f9,f13,f4
	ctx.f1.f64 = double(float(std::fma(ctx.f9.f64, ctx.f13.f64, ctx.f4.f64)));
	// fmadds f13,f13,f13,f3
	ctx.f13.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, ctx.f3.f64)));
	// fmuls f0,f2,f1
	f0.f64 = double(float(ctx.f2.f64 * ctx.f1.f64));
	// fmadds f12,f0,f1,f13
	ctx.f12.f64 = double(float(std::fma(f0.f64, ctx.f1.f64, ctx.f13.f64)));
	// fadds f11,f12,f5
	ctx.f11.f64 = double(float(ctx.f12.f64 + ctx.f5.f64));
	// stfs f11,0(r3)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// beq cr6,0x82d86910
	if (cr6.eq) goto loc_82D86910;
	// stfs f0,0(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfsx f0,r11,r8
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r8.u32);
	f0.f64 = double(temp.f32);
	// stfsx f0,r11,r6
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + ctx.r6.u32, temp.u32);
	// lfsx f13,r8,r4
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r4.u32);
	ctx.f13.f64 = double(temp.f32);
	// fneg f12,f13
	ctx.f12.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// stfsx f12,r6,r4
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + ctx.r4.u32, temp.u32);
	// lfsx f11,r5,r8
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + ctx.r8.u32);
	ctx.f11.f64 = double(temp.f32);
	// stfsx f11,r5,r6
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r5.u32 + ctx.r6.u32, temp.u32);
	// ld r30,-16(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82D866A4:
	// lfsx f10,r5,r7
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
	ctx.f10.f64 = double(temp.f32);
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// fmuls f8,f10,f0
	ctx.f8.f64 = double(float(ctx.f10.f64 * f0.f64));
	// lfsx f3,r11,r7
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r7.u32);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f2,f3,f3
	ctx.f2.f64 = double(float(ctx.f3.f64 * ctx.f3.f64));
	// lfs f6,3844(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 3844);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f1,f3,f12,f8
	ctx.f1.f64 = double(float(std::fma(ctx.f3.f64, ctx.f12.f64, ctx.f8.f64)));
	// fmadds f10,f10,f10,f2
	ctx.f10.f64 = double(float(std::fma(ctx.f10.f64, ctx.f10.f64, ctx.f2.f64)));
	// fmuls f8,f1,f9
	ctx.f8.f64 = double(float(ctx.f1.f64 * ctx.f9.f64));
	// fmsubs f8,f13,f10,f8
	ctx.f8.f64 = double(float(std::fma(ctx.f13.f64, ctx.f10.f64, -ctx.f8.f64)));
	// fcmpu cr6,f8,f6
	cr6.compare(ctx.f8.f64, ctx.f6.f64);
	// blt cr6,0x82d8675c
	if (cr6.lt) goto loc_82D8675C;
	// fmuls f9,f10,f5
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f5.f64));
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// lfs f12,26148(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 26148);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f6,f9,f12
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// lfsx f9,r7,r4
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + ctx.r4.u32);
	ctx.f9.f64 = double(temp.f32);
	// fcmpu cr6,f8,f6
	cr6.compare(ctx.f8.f64, ctx.f6.f64);
	// fmadds f6,f9,f9,f10
	ctx.f6.f64 = double(float(std::fma(ctx.f9.f64, ctx.f9.f64, ctx.f10.f64)));
	// bgt cr6,0x82d864e4
	if (cr6.gt) goto loc_82D864E4;
	// fdivs f12,f8,f10
	ctx.f12.f64 = double(float(ctx.f8.f64 / ctx.f10.f64));
	// lfsx f8,r11,r9
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	ctx.f8.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// fmuls f5,f0,f0
	ctx.f5.f64 = double(float(f0.f64 * f0.f64));
	// lwz r7,84(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lfs f10,22524(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 22524);
	ctx.f10.f64 = double(temp.f32);
	// fdivs f2,f10,f6
	ctx.f2.f64 = double(float(ctx.f10.f64 / ctx.f6.f64));
	// lfs f4,0(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f3,f13,f12
	ctx.f3.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fmadds f1,f8,f8,f5
	ctx.f1.f64 = double(float(std::fma(ctx.f8.f64, ctx.f8.f64, ctx.f5.f64)));
	// fmuls f13,f9,f3
	ctx.f13.f64 = double(float(ctx.f9.f64 * ctx.f3.f64));
	// fmadds f11,f8,f11,f13
	ctx.f11.f64 = double(float(std::fma(ctx.f8.f64, ctx.f11.f64, ctx.f13.f64)));
	// fmadds f10,f7,f0,f11
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, f0.f64, ctx.f11.f64)));
	// fmuls f0,f2,f10
	f0.f64 = double(float(ctx.f2.f64 * ctx.f10.f64));
	// fmadds f9,f0,f10,f1
	ctx.f9.f64 = double(float(std::fma(f0.f64, ctx.f10.f64, ctx.f1.f64)));
	// fmadds f8,f3,f3,f9
	ctx.f8.f64 = double(float(std::fma(ctx.f3.f64, ctx.f3.f64, ctx.f9.f64)));
	// fadds f7,f8,f4
	ctx.f7.f64 = double(float(ctx.f8.f64 + ctx.f4.f64));
	// stfs f7,0(r7)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// beq cr6,0x82d86910
	if (cr6.eq) goto loc_82D86910;
	// stfs f0,0(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfsx f0,r11,r8
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r8.u32);
	f0.f64 = double(temp.f32);
	// stfsx f0,r11,r6
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + ctx.r6.u32, temp.u32);
	// lfsx f13,r8,r4
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r4.u32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f12,f13
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// b 0x82d86900
	goto loc_82D86900;
loc_82D8675C:
	// lfsx f10,r7,r4
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + ctx.r4.u32);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f8,f10,f13
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfsx f5,r11,r7
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r7.u32);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f3,f5,f5
	ctx.f3.f64 = double(float(ctx.f5.f64 * ctx.f5.f64));
	// fmadds f2,f5,f12,f8
	ctx.f2.f64 = double(float(std::fma(ctx.f5.f64, ctx.f12.f64, ctx.f8.f64)));
	// fmadds f12,f10,f10,f3
	ctx.f12.f64 = double(float(std::fma(ctx.f10.f64, ctx.f10.f64, ctx.f3.f64)));
	// fmuls f1,f2,f7
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f7.f64));
	// fmsubs f10,f0,f12,f1
	ctx.f10.f64 = double(float(std::fma(f0.f64, ctx.f12.f64, -ctx.f1.f64)));
	// fcmpu cr6,f10,f6
	cr6.compare(ctx.f10.f64, ctx.f6.f64);
	// blt cr6,0x82d8689c
	if (cr6.lt) goto loc_82D8689C;
	// fmuls f8,f4,f12
	ctx.f8.f64 = double(float(ctx.f4.f64 * ctx.f12.f64));
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// lfs f0,26148(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 26148);
	f0.f64 = double(temp.f32);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// fmuls f7,f8,f0
	ctx.f7.f64 = double(float(ctx.f8.f64 * f0.f64));
	// lfsx f8,r5,r7
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f6,f8,f8,f12
	ctx.f6.f64 = double(float(std::fma(ctx.f8.f64, ctx.f8.f64, ctx.f12.f64)));
	// fcmpu cr6,f10,f7
	cr6.compare(ctx.f10.f64, ctx.f7.f64);
	// bgt cr6,0x82d86828
	if (cr6.gt) goto loc_82D86828;
	// fdivs f0,f10,f12
	f0.f64 = double(float(ctx.f10.f64 / ctx.f12.f64));
	// lfsx f10,r5,r30
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + r30.u32);
	ctx.f10.f64 = double(temp.f32);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lfsx f7,r11,r9
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f5,f13,f13
	ctx.f5.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// lfs f4,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lfs f12,22524(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 22524);
	ctx.f12.f64 = double(temp.f32);
	// fdivs f2,f12,f6
	ctx.f2.f64 = double(float(ctx.f12.f64 / ctx.f6.f64));
	// fsubs f3,f10,f0
	ctx.f3.f64 = double(float(ctx.f10.f64 - f0.f64));
	// fmadds f1,f7,f7,f5
	ctx.f1.f64 = double(float(std::fma(ctx.f7.f64, ctx.f7.f64, ctx.f5.f64)));
	// fmuls f12,f8,f3
	ctx.f12.f64 = double(float(ctx.f8.f64 * ctx.f3.f64));
	// fmadds f11,f7,f11,f12
	ctx.f11.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f12.f64)));
	// fmadds f10,f9,f13,f11
	ctx.f10.f64 = double(float(std::fma(ctx.f9.f64, ctx.f13.f64, ctx.f11.f64)));
	// fmuls f13,f2,f10
	ctx.f13.f64 = double(float(ctx.f2.f64 * ctx.f10.f64));
	// fmadds f9,f13,f10,f1
	ctx.f9.f64 = double(float(std::fma(ctx.f13.f64, ctx.f10.f64, ctx.f1.f64)));
	// fmadds f8,f3,f3,f9
	ctx.f8.f64 = double(float(std::fma(ctx.f3.f64, ctx.f3.f64, ctx.f9.f64)));
	// fadds f7,f8,f4
	ctx.f7.f64 = double(float(ctx.f8.f64 + ctx.f4.f64));
	// stfs f7,0(r3)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// beq cr6,0x82d86910
	if (cr6.eq) goto loc_82D86910;
	// stfs f13,0(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfsx f13,r11,r8
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
	// stfsx f13,r11,r6
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + ctx.r6.u32, temp.u32);
	// lfsx f12,r8,r4
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r4.u32);
	ctx.f12.f64 = double(temp.f32);
	// fneg f11,f12
	ctx.f11.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// stfsx f11,r6,r4
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r6.u32 + ctx.r4.u32, temp.u32);
	// lfsx f10,r5,r8
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + ctx.r8.u32);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f0,f10
	ctx.f9.f64 = double(float(f0.f64 - ctx.f10.f64));
	// stfsx f9,r5,r6
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r5.u32 + ctx.r6.u32, temp.u32);
	// ld r30,-16(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82D86828:
	// lfsx f0,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// lis r31,-32256
	r31.s64 = -2113929216;
	// fmuls f11,f0,f11
	ctx.f11.f64 = double(float(f0.f64 * ctx.f11.f64));
	// lfsx f10,r5,r9
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + ctx.r9.u32);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f7,f0,f0
	ctx.f7.f64 = double(float(f0.f64 * f0.f64));
	// lfs f5,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lfs f0,22524(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 22524);
	f0.f64 = double(temp.f32);
	// fdivs f2,f0,f6
	ctx.f2.f64 = double(float(f0.f64 / ctx.f6.f64));
	// fmadds f4,f10,f8,f11
	ctx.f4.f64 = double(float(std::fma(ctx.f10.f64, ctx.f8.f64, ctx.f11.f64)));
	// fmadds f3,f10,f10,f7
	ctx.f3.f64 = double(float(std::fma(ctx.f10.f64, ctx.f10.f64, ctx.f7.f64)));
	// fmadds f1,f9,f13,f4
	ctx.f1.f64 = double(float(std::fma(ctx.f9.f64, ctx.f13.f64, ctx.f4.f64)));
	// fmadds f13,f13,f13,f3
	ctx.f13.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, ctx.f3.f64)));
	// fmuls f0,f2,f1
	f0.f64 = double(float(ctx.f2.f64 * ctx.f1.f64));
	// fmadds f12,f0,f1,f13
	ctx.f12.f64 = double(float(std::fma(f0.f64, ctx.f1.f64, ctx.f13.f64)));
	// fadds f11,f12,f5
	ctx.f11.f64 = double(float(ctx.f12.f64 + ctx.f5.f64));
	// stfs f11,0(r3)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// beq cr6,0x82d86910
	if (cr6.eq) goto loc_82D86910;
	// stfs f0,0(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfsx f0,r11,r8
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r8.u32);
	f0.f64 = double(temp.f32);
	// stfsx f0,r11,r6
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + ctx.r6.u32, temp.u32);
	// lfsx f13,r8,r4
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r4.u32);
	ctx.f13.f64 = double(temp.f32);
	// fneg f12,f13
	ctx.f12.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// stfsx f12,r6,r4
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + ctx.r4.u32, temp.u32);
	// lfsx f11,r5,r8
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + ctx.r8.u32);
	ctx.f11.f64 = double(temp.f32);
	// stfsx f11,r5,r6
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r5.u32 + ctx.r6.u32, temp.u32);
	// ld r30,-16(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82D8689C:
	// lfsx f10,r5,r7
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f8,f13,f13
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmuls f7,f10,f0
	ctx.f7.f64 = double(float(ctx.f10.f64 * f0.f64));
	// lfsx f6,r11,r9
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f10,f10,f12
	ctx.f5.f64 = double(float(std::fma(ctx.f10.f64, ctx.f10.f64, ctx.f12.f64)));
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lwz r7,84(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lfs f12,22524(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 22524);
	ctx.f12.f64 = double(temp.f32);
	// lfs f4,0(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f3,f6,f6,f8
	ctx.f3.f64 = double(float(std::fma(ctx.f6.f64, ctx.f6.f64, ctx.f8.f64)));
	// fmadds f2,f6,f11,f7
	ctx.f2.f64 = double(float(std::fma(ctx.f6.f64, ctx.f11.f64, ctx.f7.f64)));
	// fdivs f1,f12,f5
	ctx.f1.f64 = double(float(ctx.f12.f64 / ctx.f5.f64));
	// fmadds f12,f0,f0,f3
	ctx.f12.f64 = double(float(std::fma(f0.f64, f0.f64, ctx.f3.f64)));
	// fmadds f11,f9,f13,f2
	ctx.f11.f64 = double(float(std::fma(ctx.f9.f64, ctx.f13.f64, ctx.f2.f64)));
	// fmuls f0,f1,f11
	f0.f64 = double(float(ctx.f1.f64 * ctx.f11.f64));
	// fmadds f10,f0,f11,f12
	ctx.f10.f64 = double(float(std::fma(f0.f64, ctx.f11.f64, ctx.f12.f64)));
	// fadds f9,f10,f4
	ctx.f9.f64 = double(float(ctx.f10.f64 + ctx.f4.f64));
	// stfs f9,0(r7)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// beq cr6,0x82d86910
	if (cr6.eq) goto loc_82D86910;
	// stfs f0,0(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfsx f0,r11,r8
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r8.u32);
	f0.f64 = double(temp.f32);
	// stfsx f0,r11,r6
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + ctx.r6.u32, temp.u32);
	// lfsx f13,r8,r4
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r4.u32);
	ctx.f13.f64 = double(temp.f32);
	// fneg f12,f13
	ctx.f12.u64 = ctx.f13.u64 ^ 0x8000000000000000;
loc_82D86900:
	// stfsx f12,r6,r4
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + ctx.r4.u32, temp.u32);
	// lfsx f11,r5,r8
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + ctx.r8.u32);
	ctx.f11.f64 = double(temp.f32);
	// fneg f10,f11
	ctx.f10.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfsx f10,r5,r6
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r5.u32 + ctx.r6.u32, temp.u32);
loc_82D86910:
	// ld r30,-16(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82DD3F00) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,80(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 80);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82dd4548
	if (!cr6.eq) goto loc_82DD4548;
	// li r28,0
	r28.s64 = 0;
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// mr r31,r28
	r31.u64 = r28.u64;
	// beq cr6,0x82dd3f68
	if (cr6.eq) goto loc_82DD3F68;
	// rlwinm r10,r5,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
loc_82DD3F3C:
	// lwz r11,52(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 52);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82dd3f9c
	if (cr6.eq) goto loc_82DD3F9C;
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r8,8(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 8);
	// stw r9,52(r30)
	REX_STORE_U32(r30.u32 + 52, ctx.r9.u32);
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// stw r28,8(r11)
	REX_STORE_U32(r11.u32 + 8, r28.u32);
	// stw r28,12(r11)
	REX_STORE_U32(r11.u32 + 12, r28.u32);
	// bdnz 0x82dd3f3c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DD3F3C;
loc_82DD3F68:
	// li r29,1
	r29.s64 = 1;
	// cmplwi cr6,r4,63
	cr6.compare<uint32_t>(ctx.r4.u32, 63, xer);
	// bgt cr6,0x82dd44e0
	if (cr6.gt) goto loc_82DD44E0;
	// lis r12,-32243
	r12.s64 = -2113077248;
	// rlwinm r0,r4,1,0,30
	r0.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,23032
	r12.s64 = r12.s64 + 23032;
	// lhzx r0,r12,r0
	r0.u64 = REX_LOAD_U16(r12.u32 + r0.u32);
	// lis r12,-32035
	r12.s64 = -2099445760;
	// addi r12,r12,16284
	r12.s64 = r12.s64 + 16284;
	// nop 
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_82DD3FF4;
	case 1:
		goto loc_82DD3FC0;
	case 2:
		goto loc_82DD3FC0;
	case 3:
		goto loc_82DD3FC8;
	case 4:
		goto loc_82DD3FC0;
	case 5:
		goto loc_82DD3FC0;
	case 6:
		goto loc_82DD3FF4;
	case 7:
		goto loc_82DD3FDC;
	case 8:
		goto loc_82DD3FFC;
	case 9:
		goto loc_82DD4010;
	case 10:
		goto loc_82DD3FC0;
	case 11:
		goto loc_82DD4054;
	case 12:
		goto loc_82DD409C;
	case 13:
		goto loc_82DD409C;
	case 14:
		goto loc_82DD409C;
	case 15:
		goto loc_82DD409C;
	case 16:
		goto loc_82DD409C;
	case 17:
		goto loc_82DD409C;
	case 18:
		goto loc_82DD409C;
	case 19:
		goto loc_82DD409C;
	case 20:
		goto loc_82DD409C;
	case 21:
		goto loc_82DD40E4;
	case 22:
		goto loc_82DD40E4;
	case 23:
		goto loc_82DD3FC0;
	case 24:
		goto loc_82DD4118;
	case 25:
		goto loc_82DD3FC0;
	case 26:
		goto loc_82DD4168;
	case 27:
		goto loc_82DD4194;
	case 28:
		goto loc_82DD4224;
	case 29:
		goto loc_82DD3FC0;
	case 30:
		goto loc_82DD4294;
	case 31:
		goto loc_82DD44E0;
	case 32:
		goto loc_82DD44E0;
	case 33:
		goto loc_82DD42E4;
	case 34:
		goto loc_82DD42FC;
	case 35:
		goto loc_82DD3FC0;
	case 36:
		goto loc_82DD4304;
	case 37:
		goto loc_82DD4354;
	case 38:
		goto loc_82DD4380;
	case 39:
		goto loc_82DD43A0;
	case 40:
		goto loc_82DD43E0;
	case 41:
		goto loc_82DD3FC0;
	case 42:
		goto loc_82DD3FC0;
	case 43:
		goto loc_82DD4418;
	case 44:
		goto loc_82DD442C;
	case 45:
		goto loc_82DD442C;
	case 46:
		goto loc_82DD4454;
	case 47:
		goto loc_82DD3FC0;
	case 48:
		goto loc_82DD3FC0;
	case 49:
		goto loc_82DD447C;
	case 50:
		goto loc_82DD4488;
	case 51:
		goto loc_82DD4488;
	case 52:
		goto loc_82DD4488;
	case 53:
		goto loc_82DD4488;
	case 54:
		goto loc_82DD4488;
	case 55:
		goto loc_82DD4488;
	case 56:
		goto loc_82DD4488;
	case 57:
		goto loc_82DD4488;
	case 58:
		goto loc_82DD4488;
	case 59:
		goto loc_82DD4488;
	case 60:
		goto loc_82DD4488;
	case 61:
		goto loc_82DD44B0;
	case 62:
		goto loc_82DD44B0;
	case 63:
		goto loc_82DD44B0;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82DD3F9C:
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r6,r11,11156
	ctx.r6.s64 = r11.s64 + 11156;
	// addi r4,r30,16
	ctx.r4.s64 = r30.s64 + 16;
	// bl 0x82dcf518
	sub_82DCF518(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stw r11,76(r30)
	REX_STORE_U32(r30.u32 + 76, r11.u32);
	// b 0x82dd4548
	goto loc_82DD4548;
loc_82DD3FC0:
	// lwz r31,96(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// b 0x82dd44e0
	goto loc_82DD44E0;
loc_82DD3FC8:
	// lwz r4,96(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r3,100(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// bl 0x82e25008
	sub_82E25008(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x82dd44e0
	goto loc_82DD44E0;
loc_82DD3FDC:
	// lwz r11,120(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 120);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82dd3ff4
	if (!cr6.eq) goto loc_82DD3FF4;
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// stw r11,120(r30)
	REX_STORE_U32(r30.u32 + 120, r11.u32);
loc_82DD3FF4:
	// mr r31,r28
	r31.u64 = r28.u64;
	// b 0x82dd44e0
	goto loc_82DD44E0;
loc_82DD3FFC:
	// lwz r4,96(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
loc_82DD4004:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd2bc0
	sub_82DD2BC0(ctx, base);
	// b 0x82dd44e0
	goto loc_82DD44E0;
loc_82DD4010:
	// lwz r11,56(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 56);
	// lwz r4,96(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(r11.s32, 6, xer);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// blt cr6,0x82dd4034
	if (cr6.lt) goto loc_82DD4034;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(r11.s32, 9, xer);
	// bgt cr6,0x82dd4034
	if (cr6.gt) goto loc_82DD4034;
	// stw r29,84(r4)
	REX_STORE_U32(ctx.r4.u32 + 84, r29.u32);
	// b 0x82dd4004
	goto loc_82DD4004;
loc_82DD4034:
	// lis r11,-32243
	r11.s64 = -2113077248;
	// li r5,2027
	ctx.r5.s64 = 2027;
	// addi r6,r11,25792
	ctx.r6.s64 = r11.s64 + 25792;
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
loc_82DD4044:
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x82dcf518
	sub_82DCF518(ctx, base);
	// stw r29,76(r30)
	REX_STORE_U32(r30.u32 + 76, r29.u32);
	// b 0x82dd44e0
	goto loc_82DD44E0;
loc_82DD4054:
	// lwz r11,56(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 56);
	// lwz r31,100(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// blt cr6,0x82dd406c
	if (cr6.lt) goto loc_82DD406C;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(r11.s32, 5, xer);
	// ble cr6,0x82dd407c
	if (!cr6.gt) goto loc_82DD407C;
loc_82DD406C:
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(r11.s32, 12, xer);
	// blt cr6,0x82dd4088
	if (cr6.lt) goto loc_82DD4088;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(r11.s32, 15, xer);
	// bgt cr6,0x82dd4088
	if (cr6.gt) goto loc_82DD4088;
loc_82DD407C:
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// stw r11,64(r31)
	REX_STORE_U32(r31.u32 + 64, r11.u32);
	// b 0x82dd44e0
	goto loc_82DD44E0;
loc_82DD4088:
	// lis r11,-32243
	r11.s64 = -2113077248;
	// li r5,2028
	ctx.r5.s64 = 2028;
	// addi r6,r11,25728
	ctx.r6.s64 = r11.s64 + 25728;
	// addi r4,r31,16
	ctx.r4.s64 = r31.s64 + 16;
	// b 0x82dd4044
	goto loc_82DD4044;
loc_82DD409C:
	// lwz r31,96(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// stw r28,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r28.u32);
	// ble cr6,0x82dd40b8
	if (!cr6.gt) goto loc_82DD40B8;
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// stw r28,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r28.u32);
	// stw r11,60(r31)
	REX_STORE_U32(r31.u32 + 60, r11.u32);
loc_82DD40B8:
	// cmplwi cr6,r5,2
	cr6.compare<uint32_t>(ctx.r5.u32, 2, xer);
	// ble cr6,0x82dd44e0
	if (!cr6.gt) goto loc_82DD44E0;
	// addi r9,r5,-2
	ctx.r9.s64 = ctx.r5.s64 + -2;
	// addi r11,r1,100
	r11.s64 = ctx.r1.s64 + 100;
	// addi r10,r31,64
	ctx.r10.s64 = r31.s64 + 64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82DD40D0:
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stwu r28,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, r28.u32);
	r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82dd40d0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DD40D0;
	// b 0x82dd44e0
	goto loc_82DD44E0;
loc_82DD40E4:
	// lwz r31,96(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// stw r28,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r28.u32);
	// ble cr6,0x82dd44e0
	if (!cr6.gt) goto loc_82DD44E0;
	// addi r9,r5,-1
	ctx.r9.s64 = ctx.r5.s64 + -1;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// addi r10,r31,64
	ctx.r10.s64 = r31.s64 + 64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82DD4104:
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stwu r28,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, r28.u32);
	r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82dd4104
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DD4104;
	// b 0x82dd44e0
	goto loc_82DD44E0;
loc_82DD4118:
	// lwz r31,96(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82dd4150
	if (cr6.eq) goto loc_82DD4150;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r5,2022
	ctx.r5.s64 = 2022;
	// addi r6,r11,25688
	ctx.r6.s64 = r11.s64 + 25688;
	// addi r4,r30,16
	ctx.r4.s64 = r30.s64 + 16;
	// bl 0x82dcf518
	sub_82DCF518(ctx, base);
	// lis r11,15
	r11.s64 = 983040;
	// stw r29,76(r30)
	REX_STORE_U32(r30.u32 + 76, r29.u32);
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// b 0x82dd44e0
	goto loc_82DD44E0;
loc_82DD4150:
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r4,r11,16
	ctx.r4.s64 = r11.s64 + 16;
	// bl 0x82dd11f8
	sub_82DD11F8(ctx, base);
	// stw r3,32(r31)
	REX_STORE_U32(r31.u32 + 32, ctx.r3.u32);
	// b 0x82dd44e0
	goto loc_82DD44E0;
loc_82DD4168:
	// lwz r31,96(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82dd4188
	if (cr6.eq) goto loc_82DD4188;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// li r5,2018
	ctx.r5.s64 = 2018;
	// addi r6,r11,25648
	ctx.r6.s64 = r11.s64 + 25648;
	// b 0x82dd428c
	goto loc_82DD428C;
loc_82DD4188:
	// lis r11,3328
	r11.s64 = 218103808;
loc_82DD418C:
	// stw r11,20(r31)
	REX_STORE_U32(r31.u32 + 20, r11.u32);
	// b 0x82dd44e0
	goto loc_82DD44E0;
loc_82DD4194:
	// lwz r31,96(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82dd421c
	if (cr6.eq) goto loc_82DD421C;
	// lis r10,512
	ctx.r10.s64 = 33554432;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd4214
	if (cr6.eq) goto loc_82DD4214;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd420c
	if (cr6.eq) goto loc_82DD420C;
	// lis r10,1792
	ctx.r10.s64 = 117440512;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd4204
	if (cr6.eq) goto loc_82DD4204;
	// lis r10,2304
	ctx.r10.s64 = 150994944;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd41f4
	if (cr6.eq) goto loc_82DD41F4;
	// lis r10,2560
	ctx.r10.s64 = 167772160;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd41f4
	if (cr6.eq) goto loc_82DD41F4;
	// lis r10,2816
	ctx.r10.s64 = 184549376;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82dd44e0
	if (!cr6.eq) goto loc_82DD44E0;
	// lis r11,3072
	r11.s64 = 201326592;
	// b 0x82dd418c
	goto loc_82DD418C;
loc_82DD41F4:
	// lis r11,-32243
	r11.s64 = -2113077248;
	// li r5,2011
	ctx.r5.s64 = 2011;
	// addi r6,r11,25600
	ctx.r6.s64 = r11.s64 + 25600;
	// b 0x82dd428c
	goto loc_82DD428C;
loc_82DD4204:
	// lis r11,2048
	r11.s64 = 134217728;
	// b 0x82dd418c
	goto loc_82DD418C;
loc_82DD420C:
	// lis r11,1280
	r11.s64 = 83886080;
	// b 0x82dd418c
	goto loc_82DD418C;
loc_82DD4214:
	// lis r11,768
	r11.s64 = 50331648;
	// b 0x82dd418c
	goto loc_82DD418C;
loc_82DD421C:
	// lis r11,256
	r11.s64 = 16777216;
	// b 0x82dd418c
	goto loc_82DD418C;
loc_82DD4224:
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r31,100(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// beq cr6,0x82dd4248
	if (cr6.eq) goto loc_82DD4248;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// li r5,2010
	ctx.r5.s64 = 2010;
	// addi r6,r11,25568
	ctx.r6.s64 = r11.s64 + 25568;
	// b 0x82dd428c
	goto loc_82DD428C;
loc_82DD4248:
	// lwz r11,56(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 56);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(r11.s32, 6, xer);
	// blt cr6,0x82dd4280
	if (cr6.lt) goto loc_82DD4280;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(r11.s32, 9, xer);
	// bgt cr6,0x82dd4280
	if (cr6.gt) goto loc_82DD4280;
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82dd4278
	if (cr6.eq) goto loc_82DD4278;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// li r5,2012
	ctx.r5.s64 = 2012;
	// addi r6,r11,25520
	ctx.r6.s64 = r11.s64 + 25520;
	// b 0x82dd428c
	goto loc_82DD428C;
loc_82DD4278:
	// lis r11,1536
	r11.s64 = 100663296;
	// b 0x82dd418c
	goto loc_82DD418C;
loc_82DD4280:
	// lis r11,-32243
	r11.s64 = -2113077248;
	// li r5,2029
	ctx.r5.s64 = 2029;
	// addi r6,r11,25468
	ctx.r6.s64 = r11.s64 + 25468;
loc_82DD428C:
	// addi r4,r30,16
	ctx.r4.s64 = r30.s64 + 16;
	// b 0x82dd4044
	goto loc_82DD4044;
loc_82DD4294:
	// lwz r31,96(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82dd42cc
	if (cr6.eq) goto loc_82DD42CC;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r5,2022
	ctx.r5.s64 = 2022;
	// addi r6,r11,25432
	ctx.r6.s64 = r11.s64 + 25432;
	// addi r4,r30,16
	ctx.r4.s64 = r30.s64 + 16;
	// bl 0x82dcf518
	sub_82DCF518(ctx, base);
	// lis r11,228
	r11.s64 = 14942208;
	// stw r29,76(r30)
	REX_STORE_U32(r30.u32 + 76, r29.u32);
	// stw r11,36(r31)
	REX_STORE_U32(r31.u32 + 36, r11.u32);
	// b 0x82dd44e0
	goto loc_82DD44E0;
loc_82DD42CC:
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r4,r11,16
	ctx.r4.s64 = r11.s64 + 16;
	// bl 0x82dd1308
	sub_82DD1308(ctx, base);
	// stw r3,36(r31)
	REX_STORE_U32(r31.u32 + 36, ctx.r3.u32);
	// b 0x82dd44e0
	goto loc_82DD44E0;
loc_82DD42E4:
	// li r5,0
	ctx.r5.s64 = 0;
loc_82DD42E8:
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r4,r11,16
	ctx.r4.s64 = r11.s64 + 16;
	// bl 0x82dd22b8
	sub_82DD22B8(ctx, base);
	// b 0x82dd44c8
	goto loc_82DD44C8;
loc_82DD42FC:
	// lwz r5,100(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// b 0x82dd42e8
	goto loc_82DD42E8;
loc_82DD4304:
	// lwz r31,96(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lwz r9,24(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 24);
	// lwz r8,40(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 40);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// stw r10,24(r31)
	REX_STORE_U32(r31.u32 + 24, ctx.r10.u32);
	// bne cr6,0x82dd4338
	if (!cr6.eq) goto loc_82DD4338;
	// lwz r10,40(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 40);
	// stw r10,40(r31)
	REX_STORE_U32(r31.u32 + 40, ctx.r10.u32);
	// stw r28,40(r11)
	REX_STORE_U32(r11.u32 + 40, r28.u32);
	// b 0x82dd44e0
	goto loc_82DD44E0;
loc_82DD4338:
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82dd44e0
	if (cr6.eq) goto loc_82DD44E0;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// li r5,2009
	ctx.r5.s64 = 2009;
	// addi r6,r11,25352
	ctx.r6.s64 = r11.s64 + 25352;
	// b 0x82dd428c
	goto loc_82DD428C;
loc_82DD4354:
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x82e24ea8
	sub_82E24EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82dd44d0
	if (cr0.eq) goto loc_82DD44D0;
	// lwz r8,96(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// li r6,0
	ctx.r6.s64 = 0;
loc_82DD436C:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x82e29c78
	sub_82E29C78(ctx, base);
	// b 0x82dd44c8
	goto loc_82DD44C8;
loc_82DD4380:
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x82e24ea8
	sub_82E24EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82dd44d0
	if (cr0.eq) goto loc_82DD44D0;
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r6,24(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 24);
	// b 0x82dd436c
	goto loc_82DD436C;
loc_82DD43A0:
	// li r3,48
	ctx.r3.s64 = 48;
	// bl 0x82e24ea8
	sub_82E24EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82dd43c0
	if (cr0.eq) goto loc_82DD43C0;
	// addi r4,r30,16
	ctx.r4.s64 = r30.s64 + 16;
	// bl 0x82e254d8
	sub_82E254D8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x82dd43c4
	goto loc_82DD43C4;
loc_82DD43C0:
	// mr r31,r28
	r31.u64 = r28.u64;
loc_82DD43C4:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd1180
	sub_82DD1180(ctx, base);
	// stw r29,24(r31)
	REX_STORE_U32(r31.u32 + 24, r29.u32);
loc_82DD43D4:
	// li r11,2
	r11.s64 = 2;
	// stw r11,16(r31)
	REX_STORE_U32(r31.u32 + 16, r11.u32);
	// b 0x82dd44e0
	goto loc_82DD44E0;
loc_82DD43E0:
	// li r3,48
	ctx.r3.s64 = 48;
	// bl 0x82e24ea8
	sub_82E24EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82dd4400
	if (cr0.eq) goto loc_82DD4400;
	// addi r4,r30,16
	ctx.r4.s64 = r30.s64 + 16;
	// bl 0x82e254d8
	sub_82E254D8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x82dd4404
	goto loc_82DD4404;
loc_82DD4400:
	// mr r31,r28
	r31.u64 = r28.u64;
loc_82DD4404:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd1180
	sub_82DD1180(ctx, base);
	// stw r28,24(r31)
	REX_STORE_U32(r31.u32 + 24, r28.u32);
	// b 0x82dd43d4
	goto loc_82DD43D4;
loc_82DD4418:
	// lwz r31,96(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// neg r11,r11
	r11.s64 = static_cast<int64_t>(-r11.u64);
	// stw r11,24(r31)
	REX_STORE_U32(r31.u32 + 24, r11.u32);
	// b 0x82dd44e0
	goto loc_82DD44E0;
loc_82DD442C:
	// lwz r31,96(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// li r11,5
	r11.s64 = 5;
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 24);
	// stw r11,16(r31)
	REX_STORE_U32(r31.u32 + 16, r11.u32);
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
loc_82DD444C:
	// stfd f0,24(r31)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(r31.u32 + 24, f0.u64);
	// b 0x82dd44e0
	goto loc_82DD44E0;
loc_82DD4454:
	// lwz r31,96(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// li r11,5
	r11.s64 = 5;
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 24);
	// stw r11,16(r31)
	REX_STORE_U32(r31.u32 + 16, r11.u32);
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
loc_82DD4474:
	// fneg f0,f0
	ctx.fpscr.disableFlushMode();
	f0.u64 = f0.u64 ^ 0x8000000000000000;
	// b 0x82dd444c
	goto loc_82DD444C;
loc_82DD447C:
	// lwz r31,96(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lfd f0,24(r31)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(r31.u32 + 24);
	// b 0x82dd4474
	goto loc_82DD4474;
loc_82DD4488:
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x82e24ea8
	sub_82E24EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82dd44d0
	if (cr0.eq) goto loc_82DD44D0;
	// addi r4,r30,16
	ctx.r4.s64 = r30.s64 + 16;
	// lwz r7,72(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 72);
	// lwz r6,68(r30)
	ctx.r6.u64 = REX_LOAD_U32(r30.u32 + 68);
	// lwz r5,64(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 64);
	// bl 0x82e29a40
	sub_82E29A40(ctx, base);
	// b 0x82dd44c8
	goto loc_82DD44C8;
loc_82DD44B0:
	// li r3,48
	ctx.r3.s64 = 48;
	// bl 0x82e24ea8
	sub_82E24EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82dd44d0
	if (cr0.eq) goto loc_82DD44D0;
	// addi r4,r30,16
	ctx.r4.s64 = r30.s64 + 16;
	// bl 0x82e254d8
	sub_82E254D8(ctx, base);
loc_82DD44C8:
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x82dd44d4
	goto loc_82DD44D4;
loc_82DD44D0:
	// mr r31,r28
	r31.u64 = r28.u64;
loc_82DD44D4:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd1180
	sub_82DD1180(ctx, base);
loc_82DD44E0:
	// lwz r11,80(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82dd4548
	if (!cr6.eq) goto loc_82DD4548;
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x82e24ea8
	sub_82E24EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82dd4514
	if (cr0.eq) goto loc_82DD4514;
	// lis r11,-32229
	r11.s64 = -2112159744;
	// lwz r5,52(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 52);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r6,r11,-21132
	ctx.r6.s64 = r11.s64 + -21132;
	// bl 0x82e25070
	sub_82E25070(ctx, base);
	// b 0x82dd4518
	goto loc_82DD4518;
loc_82DD4514:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
loc_82DD4518:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82dd4544
	if (!cr6.eq) goto loc_82DD4544;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r6,r11,11080
	ctx.r6.s64 = r11.s64 + 11080;
	// addi r4,r30,16
	ctx.r4.s64 = r30.s64 + 16;
	// bl 0x82dcf518
	sub_82DCF518(ctx, base);
	// stw r29,80(r30)
	REX_STORE_U32(r30.u32 + 80, r29.u32);
	// stw r29,76(r30)
	REX_STORE_U32(r30.u32 + 76, r29.u32);
	// b 0x82dd4548
	goto loc_82DD4548;
loc_82DD4544:
	// stw r3,52(r30)
	REX_STORE_U32(r30.u32 + 52, ctx.r3.u32);
loc_82DD4548:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82E38720) {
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
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// addi r4,r10,-16728
	ctx.r4.s64 = ctx.r10.s64 + -16728;
	// mr r5,r11
	ctx.r5.u64 = r11.u64;
	// bl 0x82e359c8
	sub_82E359C8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82E38DE0) {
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
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1816(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1816);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r21,r5
	r21.u64 = ctx.r5.u64;
	// mr r23,r6
	r23.u64 = ctx.r6.u64;
	// mr r22,r7
	r22.u64 = ctx.r7.u64;
	// lis r20,29760
	r20.s64 = 1950351360;
	// lis r19,29616
	r19.s64 = 1940914176;
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e38f28
	if (cr6.eq) goto loc_82E38F28;
	// lis r7,-32240
	ctx.r7.s64 = -2112880640;
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// addi r28,r7,-15808
	r28.s64 = ctx.r7.s64 + -15808;
	// addi r27,r8,-15820
	r27.s64 = ctx.r8.s64 + -15820;
	// addi r26,r9,-15832
	r26.s64 = ctx.r9.s64 + -15832;
	// addi r25,r10,-15844
	r25.s64 = ctx.r10.s64 + -15844;
	// addi r24,r11,-17116
	r24.s64 = r11.s64 + -17116;
loc_82E38E40:
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e35a98
	sub_82E35A98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e38fa8
	if (cr0.lt) goto loc_82E38FA8;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e359c8
	sub_82E359C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e38fa8
	if (cr0.lt) goto loc_82E38FA8;
	// cmplw cr6,r29,r20
	cr6.compare<uint32_t>(r29.u32, r20.u32, xer);
	// bgt cr6,0x82e38fb0
	if (cr6.gt) goto loc_82E38FB0;
	// beq cr6,0x82e38ee8
	if (cr6.eq) goto loc_82E38EE8;
	// lis r11,29584
	r11.s64 = 1938817024;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// beq cr6,0x82e38fd4
	if (cr6.eq) goto loc_82E38FD4;
	// lis r11,29600
	r11.s64 = 1939865600;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// beq cr6,0x82e38fdc
	if (cr6.eq) goto loc_82E38FDC;
	// cmplw cr6,r29,r19
	cr6.compare<uint32_t>(r29.u32, r19.u32, xer);
	// beq cr6,0x82e38ee8
	if (cr6.eq) goto loc_82E38EE8;
	// lis r11,29632
	r11.s64 = 1941962752;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// bne cr6,0x82e38fe4
	if (!cr6.eq) goto loc_82E38FE4;
loc_82E38EE8:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
loc_82E38EEC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e359c8
	sub_82E359C8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82e38fa8
	if (cr6.lt) goto loc_82E38FA8;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r6,r1,160
	ctx.r6.s64 = ctx.r1.s64 + 160;
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e359c8
	sub_82E359C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e38fa8
	if (cr0.lt) goto loc_82E38FA8;
	// lwz r11,1816(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1816);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// blt cr6,0x82e38e40
	if (cr6.lt) goto loc_82E38E40;
loc_82E38F28:
	// cmplw cr6,r29,r19
	cr6.compare<uint32_t>(r29.u32, r19.u32, xer);
	// beq cr6,0x82e38f38
	if (cr6.eq) goto loc_82E38F38;
	// cmplw cr6,r29,r20
	cr6.compare<uint32_t>(r29.u32, r20.u32, xer);
	// bne cr6,0x82e38fa4
	if (!cr6.eq) goto loc_82E38FA4;
loc_82E38F38:
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e38fa4
	if (cr6.eq) goto loc_82E38FA4;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// addi r29,r11,-15868
	r29.s64 = r11.s64 + -15868;
loc_82E38F4C:
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e35a98
	sub_82E35A98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e38fa8
	if (cr0.lt) goto loc_82E38FA8;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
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
	// blt 0x82e38fa8
	if (cr0.lt) goto loc_82E38FA8;
	// lwz r11,1816(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1816);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// blt cr6,0x82e38f4c
	if (cr6.lt) goto loc_82E38F4C;
loc_82E38FA4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E38FA8:
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x82a90f44
	return;
loc_82E38FB0:
	// lis r11,29776
	r11.s64 = 1951399936;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// beq cr6,0x82e38ee8
	if (cr6.eq) goto loc_82E38EE8;
	// lis r11,29792
	r11.s64 = 1952448512;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// beq cr6,0x82e38fdc
	if (cr6.eq) goto loc_82E38FDC;
	// lis r11,29808
	r11.s64 = 1953497088;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// bne cr6,0x82e38fe4
	if (!cr6.eq) goto loc_82E38FE4;
loc_82E38FD4:
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// b 0x82e38eec
	goto loc_82E38EEC;
loc_82E38FDC:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// b 0x82e38eec
	goto loc_82E38EEC;
loc_82E38FE4:
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
	// b 0x82e38fa8
	goto loc_82E38FA8;
}

DEFINE_REX_FUNC(sub_82E57738) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// lwz r4,108(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 108);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// lwz r11,112(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 112);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,108(r26)
	ctx.r4.u64 = REX_LOAD_U32(r26.u32 + 108);
	// lwz r11,116(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 116);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,348(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 348);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82e57920
	if (cr6.eq) goto loc_82E57920;
	// lwz r11,108(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 108);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x82e577a4
	if (!cr6.eq) goto loc_82E577A4;
loc_82E5779C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e57a58
	goto loc_82E57A58;
loc_82E577A4:
	// cmplwi cr6,r30,65535
	cr6.compare<uint32_t>(r30.u32, 65535, xer);
	// beq cr6,0x82e5790c
	if (cr6.eq) goto loc_82E5790C;
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm. r11,r11,0,27,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e577e0
	if (cr0.eq) goto loc_82E577E0;
	// bl 0x82e4d528
	sub_82E4D528(ctx, base);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r5,r10,-860
	ctx.r5.s64 = ctx.r10.s64 + -860;
	// b 0x82e577ec
	goto loc_82E577EC;
loc_82E577E0:
	// bl 0x82e4d528
	sub_82E4D528(ctx, base);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r5,r10,-868
	ctx.r5.s64 = ctx.r10.s64 + -868;
loc_82E577EC:
	// lwz r6,0(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// addi r27,r31,472
	r27.s64 = r31.s64 + 472;
	// lwz r5,12(r26)
	ctx.r5.u64 = REX_LOAD_U32(r26.u32 + 12);
	// stb r11,143(r1)
	REX_STORE_U8(ctx.r1.u32 + 143, r11.u8);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82dd1a20
	sub_82DD1A20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e57a58
	if (cr0.lt) goto loc_82E57A58;
	// lwz r11,500(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 500);
	// lwz r10,204(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 204);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,500(r31)
	REX_STORE_U32(r31.u32 + 500, r11.u32);
	// beq 0x82e5790c
	if (cr0.eq) goto loc_82E5790C;
	// lwz r11,96(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e5790c
	if (cr6.eq) goto loc_82E5790C;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// bne cr6,0x82e5790c
	if (!cr6.eq) goto loc_82E5790C;
	// lwz r28,20(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// bne cr6,0x82e5790c
	if (!cr6.eq) goto loc_82E5790C;
	// lwz r11,24(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 24);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
loc_82E57874:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82e57874
	if (!cr6.eq) goto loc_82E57874;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// addi r29,r11,3
	r29.s64 = r11.s64 + 3;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// bne 0x82e578b4
	if (!cr0.eq) goto loc_82E578B4;
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// b 0x82e57a58
	goto loc_82E57A58;
loc_82E578B4:
	// lis r11,-32240
	r11.s64 = -2112880640;
	// lwz r6,24(r28)
	ctx.r6.u64 = REX_LOAD_U32(r28.u32 + 24);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r5,r11,-876
	ctx.r5.s64 = r11.s64 + -876;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r5,12(r26)
	ctx.r5.u64 = REX_LOAD_U32(r26.u32 + 12);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82dd1a20
	sub_82DD1A20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// bge cr6,0x82e57900
	if (!cr6.lt) goto loc_82E57900;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// b 0x82e57a58
	goto loc_82E57A58;
loc_82E57900:
	// lwz r11,500(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 500);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,500(r31)
	REX_STORE_U32(r31.u32 + 500, r11.u32);
loc_82E5790C:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82e5779c
	if (cr6.eq) goto loc_82E5779C;
	// lwz r11,108(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 108);
	// stw r11,0(r25)
	REX_STORE_U32(r25.u32 + 0, r11.u32);
	// b 0x82e5779c
	goto loc_82E5779C;
loc_82E57920:
	// li r28,0
	r28.s64 = 0;
	// cmplwi cr6,r30,18
	cr6.compare<uint32_t>(r30.u32, 18, xer);
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// bgt cr6,0x82e57a50
	if (cr6.gt) goto loc_82E57A50;
	// lis r12,-32240
	r12.s64 = -2112880640;
	// addi r12,r12,-1712
	r12.s64 = r12.s64 + -1712;
	// lbzx r0,r12,r30
	r0.u64 = REX_LOAD_U8(r12.u32 + r30.u32);
	// rlwinm r0,r0,2,0,29
	r0.u64 = __builtin_rotateleft64(r0.u32 | (r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32027
	r12.s64 = -2098921472;
	// nop 
	// addi r12,r12,31064
	r12.s64 = r12.s64 + 31064;
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (r30.u32) {
	case 0:
		goto loc_82E57C88;
	case 1:
		goto loc_82E57958;
	case 2:
		goto loc_82E57A0C;
	case 3:
		goto loc_82E57A14;
	case 4:
		goto loc_82E57A1C;
	case 5:
		goto loc_82E57A24;
	case 6:
		goto loc_82E57A2C;
	case 7:
		goto loc_82E57A34;
	case 8:
		goto loc_82E57A3C;
	case 9:
		goto loc_82E57A44;
	case 10:
		goto loc_82E57A60;
	case 11:
		goto loc_82E57A68;
	case 12:
		goto loc_82E57A70;
	case 13:
		goto loc_82E57A78;
	case 14:
		goto loc_82E57A80;
	case 15:
		goto loc_82E57A50;
	case 16:
		goto loc_82E57A50;
	case 17:
		goto loc_82E57A90;
	case 18:
		goto loc_82E57A88;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82E57958:
	// mr r11,r28
	r11.u64 = r28.u64;
loc_82E5795C:
	// cmplwi cr6,r29,15
	cr6.compare<uint32_t>(r29.u32, 15, xer);
	// bgt cr6,0x82e57a50
	if (cr6.gt) goto loc_82E57A50;
loc_82E57964:
	// lis r9,-32768
	ctx.r9.s64 = -2147483648;
	// lwz r10,0(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 0);
	// mr r30,r28
	r30.u64 = r28.u64;
	// rlwimi r9,r29,16,1,15
	ctx.r9.u64 = (__builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 16) & 0x7FFF0000) | (ctx.r9.u64 & 0xFFFFFFFF8000FFFF);
	// rlwinm. r10,r10,0,7,7
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x1000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// or r29,r9,r11
	r29.u64 = ctx.r9.u64 | r11.u64;
	// beq 0x82e57984
	if (cr0.eq) goto loc_82E57984;
	// lis r30,64
	r30.s64 = 4194304;
loc_82E57984:
	// li r4,31
	ctx.r4.s64 = 31;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e51868
	sub_82E51868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e57a58
	if (cr0.lt) goto loc_82E57A58;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e4eb20
	sub_82E4EB20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e57a58
	if (cr0.lt) goto loc_82E57A58;
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm. r11,r11,0,27,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e57aa0
	if (cr0.eq) goto loc_82E57AA0;
	// lwz r11,112(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 112);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r11,r11,7,0,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 7) & 0xFFFFFF80;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// srawi r11,r11,31
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7FFFFFFF) != 0);
	r11.s64 = r11.s32 >> 31;
	// or r11,r11,r10
	r11.u64 = r11.u64 | ctx.r10.u64;
	// lwz r10,348(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 348);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82e57ac4
	if (!cr0.lt) goto loc_82E57AC4;
	// b 0x82e57a58
	goto loc_82E57A58;
loc_82E57A0C:
	// li r11,1
	r11.s64 = 1;
	// b 0x82e5795c
	goto loc_82E5795C;
loc_82E57A14:
	// li r11,2
	r11.s64 = 2;
	// b 0x82e5795c
	goto loc_82E5795C;
loc_82E57A1C:
	// li r11,3
	r11.s64 = 3;
	// b 0x82e5795c
	goto loc_82E5795C;
loc_82E57A24:
	// li r11,4
	r11.s64 = 4;
	// b 0x82e5795c
	goto loc_82E5795C;
loc_82E57A2C:
	// li r11,5
	r11.s64 = 5;
	// b 0x82e5795c
	goto loc_82E5795C;
loc_82E57A34:
	// li r11,6
	r11.s64 = 6;
	// b 0x82e5795c
	goto loc_82E5795C;
loc_82E57A3C:
	// li r11,7
	r11.s64 = 7;
	// b 0x82e5795c
	goto loc_82E5795C;
loc_82E57A44:
	// li r11,8
	r11.s64 = 8;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82e57964
	if (cr6.eq) goto loc_82E57964;
loc_82E57A50:
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
loc_82E57A58:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f5c
	return;
loc_82E57A60:
	// li r11,9
	r11.s64 = 9;
	// b 0x82e5795c
	goto loc_82E5795C;
loc_82E57A68:
	// li r11,10
	r11.s64 = 10;
	// b 0x82e5795c
	goto loc_82E5795C;
loc_82E57A70:
	// li r11,11
	r11.s64 = 11;
	// b 0x82e5795c
	goto loc_82E5795C;
loc_82E57A78:
	// li r11,12
	r11.s64 = 12;
	// b 0x82e5795c
	goto loc_82E5795C;
loc_82E57A80:
	// li r11,13
	r11.s64 = 13;
	// b 0x82e5795c
	goto loc_82E5795C;
loc_82E57A88:
	// lis r11,-32768
	r11.s64 = -2147483648;
	// b 0x82e5795c
	goto loc_82E5795C;
loc_82E57A90:
	// li r10,1
	ctx.r10.s64 = 1;
	// lis r11,-32768
	r11.s64 = -2147483648;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// b 0x82e5795c
	goto loc_82E5795C;
loc_82E57AA0:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,344(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 344);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e57a58
	if (cr0.lt) goto loc_82E57A58;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
loc_82E57AC4:
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lwz r8,8(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 8);
	// li r11,-1
	r11.s64 = -1;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r11.u32);
	// stw r11,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, r11.u32);
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// ble cr6,0x82e57b4c
	if (!cr6.gt) goto loc_82E57B4C;
	// rotlwi r11,r8,0
	r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lwz r8,4(r26)
	ctx.r8.u64 = REX_LOAD_U32(r26.u32 + 4);
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
loc_82E57B00:
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// bne cr6,0x82e57b40
	if (!cr6.eq) goto loc_82E57B40;
	// lwz r7,8(r26)
	ctx.r7.u64 = REX_LOAD_U32(r26.u32 + 8);
	// lwz r6,8(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, xer);
	// bne cr6,0x82e57b40
	if (!cr6.eq) goto loc_82E57B40;
	// lwz r7,12(r26)
	ctx.r7.u64 = REX_LOAD_U32(r26.u32 + 12);
	// lwz r6,12(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, xer);
	// bne cr6,0x82e57b40
	if (!cr6.eq) goto loc_82E57B40;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r9,r11,r7
	REX_STORE_U32(r11.u32 + ctx.r7.u32, ctx.r9.u32);
loc_82E57B40:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82e57b00
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E57B00;
loc_82E57B4C:
	// li r11,4
	r11.s64 = 4;
	// addi r10,r1,92
	ctx.r10.s64 = ctx.r1.s64 + 92;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_82E57B5C:
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82e57b70
	if (cr6.eq) goto loc_82E57B70;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r10.u32 = ea;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
loc_82E57B70:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x82e57b5c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E57B5C;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r7,80(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,324(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 324);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e57a58
	if (cr0.lt) goto loc_82E57A58;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,108(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 108);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r29,1
	r11.u64 = r29.u32 & 0x7FFFFFFF;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(r11.u32, ctx.r3.u32, xer);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bne cr6,0x82e57bd0
	if (!cr6.eq) goto loc_82E57BD0;
	// oris r11,r11,15
	r11.u64 = r11.u64 | 983040;
loc_82E57BD0:
	// lwz r10,112(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 112);
	// rlwinm r5,r11,0,12,10
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFEFFFFF;
	// rlwinm. r11,r10,0,7,7
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x1000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r5,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// bne 0x82e57c04
	if (!cr0.eq) goto loc_82E57C04;
	// lwz r11,204(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 204);
	// rlwinm. r11,r11,0,26,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82e57bfc
	if (!cr0.eq) goto loc_82E57BFC;
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// rlwinm. r11,r11,0,6,6
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e57c04
	if (cr0.eq) goto loc_82E57C04;
loc_82E57BFC:
	// oris r5,r5,32
	ctx.r5.u64 = ctx.r5.u64 | 2097152;
	// stw r5,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
loc_82E57C04:
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lis r10,-128
	ctx.r10.s64 = -8388608;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// rlwimi r10,r11,20,9,11
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 20) & 0x700000) | (ctx.r10.u64 & 0xFFFFFFFFFF8FFFFF);
	// lwz r7,92(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// rlwinm r8,r11,0,27,28
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x18;
	// clrlwi r11,r7,21
	r11.u64 = ctx.r7.u32 & 0x7FF;
	// or r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 | ctx.r8.u64;
	// lwz r9,312(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 312);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r10,r10,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
	// or r4,r11,r30
	ctx.r4.u64 = r11.u64 | r30.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e57a58
	if (cr0.lt) goto loc_82E57A58;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,308(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 308);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e57a58
	if (cr0.lt) goto loc_82E57A58;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e49130
	sub_82E49130(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e57a58
	if (cr0.lt) goto loc_82E57A58;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82e5779c
	if (cr6.eq) goto loc_82E5779C;
	// stw r29,0(r25)
	REX_STORE_U32(r25.u32 + 0, r29.u32);
	// b 0x82e5779c
	goto loc_82E5779C;
loc_82E57C88:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82e57a58
	goto loc_82E57A58;
}

DEFINE_REX_FUNC(sub_82E9F258) {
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
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// li r3,28
	ctx.r3.s64 = 28;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// li r29,0
	r29.s64 = 0;
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// li r26,4
	r26.s64 = 4;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e9f2a8
	if (cr0.eq) goto loc_82E9F2A8;
	// stw r26,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r26.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r29,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r29.u32);
	// stw r29,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r29.u32);
	// stw r29,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r29.u32);
	// stw r29,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r29.u32);
	// b 0x82e9f2ac
	goto loc_82E9F2AC;
loc_82E9F2A8:
	// mr r31,r29
	r31.u64 = r29.u64;
loc_82E9F2AC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82e9f2c0
	if (!cr6.eq) goto loc_82E9F2C0;
	// lis r29,-32761
	r29.s64 = -2147024896;
	// ori r29,r29,14
	r29.u64 = r29.u64 | 14;
	// b 0x82e9f360
	goto loc_82E9F360;
loc_82E9F2C0:
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// li r27,1
	r27.s64 = 1;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e9f2ec
	if (cr0.eq) goto loc_82E9F2EC;
	// stw r27,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r27.u32);
	// addi r30,r3,4
	r30.s64 = ctx.r3.s64 + 4;
	// stw r26,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r26.u32);
	// stw r29,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r29.u32);
	// b 0x82e9f2f0
	goto loc_82E9F2F0;
loc_82E9F2EC:
	// mr r30,r29
	r30.u64 = r29.u64;
loc_82E9F2F0:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// bne cr6,0x82e9f304
	if (!cr6.eq) goto loc_82E9F304;
	// lis r29,-32761
	r29.s64 = -2147024896;
	// ori r29,r29,14
	r29.u64 = r29.u64 | 14;
	// b 0x82e9f344
	goto loc_82E9F344;
loc_82E9F304:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82e9f314
	if (cr6.eq) goto loc_82E9F314;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82d8bc90
	sub_82D8BC90(ctx, base);
loc_82E9F314:
	// li r11,5
	r11.s64 = 5;
	// stw r25,4(r30)
	REX_STORE_U32(r30.u32 + 4, r25.u32);
	// li r10,13
	ctx.r10.s64 = 13;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// stw r24,4(r31)
	REX_STORE_U32(r31.u32 + 4, r24.u32);
	// stw r27,16(r31)
	REX_STORE_U32(r31.u32 + 16, r27.u32);
	// stw r30,20(r31)
	REX_STORE_U32(r31.u32 + 20, r30.u32);
	// lwz r11,280(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 280);
	// stw r31,24(r11)
	REX_STORE_U32(r11.u32 + 24, r31.u32);
	// stw r31,280(r28)
	REX_STORE_U32(r28.u32 + 280, r31.u32);
	// mr r31,r29
	r31.u64 = r29.u64;
loc_82E9F344:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82e9f360
	if (cr6.eq) goto loc_82E9F360;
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
loc_82E9F360:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82EA8D78) {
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
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x82e24ea8
	sub_82E24EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ea8dac
	if (cr0.eq) goto loc_82EA8DAC;
	// bl 0x82ea8c60
	sub_82EA8C60(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x82ea8db0
	goto loc_82EA8DB0;
loc_82EA8DAC:
	// li r31,0
	r31.s64 = 0;
loc_82EA8DB0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82ea8dc0
	if (!cr6.eq) goto loc_82EA8DC0;
loc_82EA8DB8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ea8e74
	goto loc_82EA8E74;
loc_82EA8DC0:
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
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ea8e1c
	if (cr6.eq) goto loc_82EA8E1C;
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
	// stw r3,40(r31)
	REX_STORE_U32(r31.u32 + 40, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ea8db8
	if (cr0.eq) goto loc_82EA8DB8;
loc_82EA8E1C:
	// lwz r11,44(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ea8e48
	if (cr6.eq) goto loc_82EA8E48;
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
	// stw r3,44(r31)
	REX_STORE_U32(r31.u32 + 44, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ea8db8
	if (cr0.eq) goto loc_82EA8DB8;
loc_82EA8E48:
	// ld r11,48(r30)
	r11.u64 = REX_LOAD_U64(r30.u32 + 48);
	// addi r10,r30,48
	ctx.r10.s64 = r30.s64 + 48;
	// addi r10,r31,48
	ctx.r10.s64 = r31.s64 + 48;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// std r11,48(r31)
	REX_STORE_U64(r31.u32 + 48, r11.u64);
	// ld r11,56(r30)
	r11.u64 = REX_LOAD_U64(r30.u32 + 56);
	// std r11,56(r31)
	REX_STORE_U64(r31.u32 + 56, r11.u64);
	// ld r11,64(r30)
	r11.u64 = REX_LOAD_U64(r30.u32 + 64);
	// std r11,64(r31)
	REX_STORE_U64(r31.u32 + 64, r11.u64);
	// ld r11,72(r30)
	r11.u64 = REX_LOAD_U64(r30.u32 + 72);
	// std r11,72(r31)
	REX_STORE_U64(r31.u32 + 72, r11.u64);
loc_82EA8E74:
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

DEFINE_REX_FUNC(sub_82EB4C58) {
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
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r8,28(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 28);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r7,244(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 244);
	// bl 0x82ea1ff8
	sub_82EA1FF8(ctx, base);
	// lwz r10,28(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 28);
	// lwz r7,28(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 28);
	// rlwinm r9,r10,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,244(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 244);
	// subf. r8,r7,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r7.u64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble 0x82eb4ce0
	if (!cr0.gt) goto loc_82EB4CE0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82eb4ce0
	if (!cr6.gt) goto loc_82EB4CE0;
	// addi r9,r31,-4
	ctx.r9.s64 = r31.s64 + -4;
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
loc_82EB4CB4:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	r11.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// add r11,r11,r7
	r11.u64 = r11.u64 + ctx.r7.u64;
	// addi r10,r11,-1
	ctx.r10.s64 = r11.s64 + -1;
	// lbz r11,-1(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + -1);
	// beq cr6,0x82eb4cd8
	if (cr6.eq) goto loc_82EB4CD8;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82EB4CD0:
	// stbu r11,1(r10)
	ea = 1 + ctx.r10.u32;
	REX_STORE_U8(ea, r11.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82eb4cd0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EB4CD0;
loc_82EB4CD8:
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne 0x82eb4cb4
	if (!cr0.eq) goto loc_82EB4CB4;
loc_82EB4CE0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82EBDC38) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ee0
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r18,r3
	r18.u64 = ctx.r3.u64;
	// stw r4,316(r1)
	REX_STORE_U32(ctx.r1.u32 + 316, ctx.r4.u32);
	// mr r20,r5
	r20.u64 = ctx.r5.u64;
	// stw r6,332(r1)
	REX_STORE_U32(ctx.r1.u32 + 332, ctx.r6.u32);
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// mr r28,r9
	r28.u64 = ctx.r9.u64;
	// mr r31,r10
	r31.u64 = ctx.r10.u64;
	// li r14,0
	r14.s64 = 0;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82ebdc80
	if (!cr6.eq) goto loc_82EBDC80;
	// stw r7,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, ctx.r7.u32);
	// addi r28,r1,112
	r28.s64 = ctx.r1.s64 + 112;
	// stw r8,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r8.u32);
	// stw r14,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r14.u32);
	// stw r14,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r14.u32);
loc_82EBDC80:
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(r20.u32, 0, xer);
	// lwz r10,0(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 0);
	// lwz r9,12(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 12);
	// lwz r6,4(r28)
	ctx.r6.u64 = REX_LOAD_U32(r28.u32 + 4);
	// subf r17,r10,r11
	r17.u64 = r11.u64 - ctx.r10.u64;
	// subf r25,r6,r9
	r25.u64 = ctx.r9.u64 - ctx.r6.u64;
	// stw r17,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r17.u32);
	// stw r25,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r25.u32);
	// bne cr6,0x82ebdcb4
	if (!cr6.eq) goto loc_82EBDCB4;
	// stw r14,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r14.u32);
	// addi r20,r1,104
	r20.s64 = ctx.r1.s64 + 104;
	// stw r14,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r14.u32);
loc_82EBDCB4:
	// addi r11,r7,31
	r11.s64 = ctx.r7.s64 + 31;
	// cmplw cr6,r27,r18
	cr6.compare<uint32_t>(r27.u32, r18.u32, xer);
	// rlwinm r26,r11,0,0,26
	r26.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFE0;
	// bne cr6,0x82ebdcfc
	if (!cr6.eq) goto loc_82EBDCFC;
	// addi r11,r8,31
	r11.s64 = ctx.r8.s64 + 31;
	// lis r4,9351
	ctx.r4.s64 = 612827136;
	// rlwinm r11,r11,0,0,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFE0;
	// mullw r11,r11,r26
	r11.s64 = int64_t(r11.s32) * int64_t(r26.s32);
	// mullw r11,r11,r31
	r11.s64 = int64_t(r11.s32) * int64_t(r31.s32);
	// addi r11,r11,4095
	r11.s64 = r11.s64 + 4095;
	// rlwinm r30,r11,0,0,19
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFF000;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r19,r3
	r19.u64 = ctx.r3.u64;
	// bl 0x82ebd638
	sub_82EBD638(ctx, base);
	// b 0x82ebdd00
	goto loc_82EBDD00;
loc_82EBDCFC:
	// mr r19,r27
	r19.u64 = r27.u64;
loc_82EBDD00:
	// rlwinm r10,r31,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 30) & 0x3FFFFFFF;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// rlwinm r9,r31,28,4,31
	ctx.r9.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 28) & 0xFFFFFFF;
	// li r8,1
	ctx.r8.s64 = 1;
	// subf r9,r10,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r10.u64;
	// rlwinm r7,r31,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r6,r9,3
	ctx.r6.s64 = ctx.r9.s64 + 3;
	// srw r9,r7,r10
	ctx.r9.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r7.u32 >> (ctx.r10.u8 & 0x3F));
	// slw r8,r8,r6
	ctx.r8.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r6.u8 & 0x3F));
	// add r7,r11,r8
	ctx.r7.u64 = r11.u64 + ctx.r8.u64;
	// stw r8,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// addi r6,r8,-1
	ctx.r6.s64 = ctx.r8.s64 + -1;
	// add r5,r11,r17
	ctx.r5.u64 = r11.u64 + r17.u64;
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// andc r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 & ~ctx.r6.u64;
	// add r29,r9,r10
	r29.u64 = ctx.r9.u64 + ctx.r10.u64;
	// andc r10,r5,r8
	ctx.r10.u64 = ctx.r5.u64 & ~ctx.r8.u64;
	// subf r15,r11,r7
	r15.u64 = ctx.r7.u64 - r11.u64;
	// subf r16,r11,r10
	r16.u64 = ctx.r10.u64 - r11.u64;
	// addi r30,r29,6
	r30.s64 = r29.s64 + 6;
	// cmplw cr6,r15,r17
	cr6.compare<uint32_t>(r15.u32, r17.u32, xer);
	// mr r11,r17
	r11.u64 = r17.u64;
	// bgt cr6,0x82ebdd60
	if (cr6.gt) goto loc_82EBDD60;
	// mr r11,r15
	r11.u64 = r15.u64;
loc_82EBDD60:
	// slw r11,r11,r29
	r11.u64 = r29.u8 & 0x20 ? 0 : (r11.u32 << (r29.u8 & 0x3F));
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82ebdfec
	if (cr6.eq) goto loc_82EBDFEC;
	// rlwinm r11,r26,27,5,31
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 27) & 0x7FFFFFF;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_82EBDD78:
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// lwz r8,0(r28)
	ctx.r8.u64 = REX_LOAD_U32(r28.u32 + 0);
	// add r11,r14,r11
	r11.u64 = r14.u64 + r11.u64;
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r10,r8,29
	ctx.r10.u64 = ctx.r8.u32 & 0x7;
	// lwz r7,4(r20)
	ctx.r7.u64 = REX_LOAD_U32(r20.u32 + 4);
	// rlwinm r27,r11,2,27,28
	r27.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0x18;
	// lwz r4,0(r20)
	ctx.r4.u64 = REX_LOAD_U32(r20.u32 + 0);
	// rlwinm r6,r11,27,5,31
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x7FFFFFF;
	// lwz r3,316(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 316);
	// add r31,r10,r27
	r31.u64 = ctx.r10.u64 + r27.u64;
	// lwz r5,88(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// mullw r26,r6,r9
	r26.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r9.s32);
	// rlwinm r10,r8,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x7FFFFFF;
	// slw r9,r31,r30
	ctx.r9.u64 = r30.u8 & 0x20 ? 0 : (r31.u32 << (r30.u8 & 0x3F));
	// add r10,r10,r26
	ctx.r10.u64 = ctx.r10.u64 + r26.u64;
	// rlwinm r6,r9,26,6,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 26) & 0x3FFFFFF;
	// slw r10,r10,r30
	ctx.r10.u64 = r30.u8 & 0x20 ? 0 : (ctx.r10.u32 << (r30.u8 & 0x3F));
	// clrlwi r10,r10,3
	ctx.r10.u64 = ctx.r10.u32 & 0x1FFFFFFF;
	// rlwinm r9,r6,0,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFF0;
	// rlwinm r31,r11,29,31,31
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// clrlwi r9,r6,28
	ctx.r9.u64 = ctx.r6.u32 & 0xF;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r25,r11,30,30,30
	r25.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x2;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r9,r8,29,3,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 29) & 0x1FFFFFFF;
	// slw r24,r31,r30
	r24.u64 = r30.u8 & 0x20 ? 0 : (r31.u32 << (r30.u8 & 0x3F));
	// rlwinm r23,r11,4,27,27
	r23.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0x10;
	// add r9,r9,r25
	ctx.r9.u64 = ctx.r9.u64 + r25.u64;
	// add r10,r10,r24
	ctx.r10.u64 = ctx.r10.u64 + r24.u64;
	// rlwinm r22,r11,28,31,31
	r22.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0x1;
	// add r10,r10,r23
	ctx.r10.u64 = ctx.r10.u64 + r23.u64;
	// rlwinm r11,r9,1,29,30
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x6;
	// srawi r9,r10,6
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3F) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 6;
	// add r11,r11,r22
	r11.u64 = r11.u64 + r22.u64;
	// clrlwi r6,r9,29
	ctx.r6.u64 = ctx.r9.u32 & 0x7;
	// rlwinm r8,r11,3,28,28
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0x8;
	// rlwinm r9,r11,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// add r11,r8,r6
	r11.u64 = ctx.r8.u64 + ctx.r6.u64;
	// rlwinm r8,r10,0,0,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFE00;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r7,r7,r14
	ctx.r7.u64 = ctx.r7.u64 + r14.u64;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// clrlwi r9,r10,26
	ctx.r9.u64 = ctx.r10.u32 & 0x3F;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mullw r21,r7,r3
	r21.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r3.s32);
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// slw r10,r4,r29
	ctx.r10.u64 = r29.u8 & 0x20 ? 0 : (ctx.r4.u32 << (r29.u8 & 0x3F));
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r21
	ctx.r10.u64 = ctx.r10.u64 + r21.u64;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// add r3,r10,r18
	ctx.r3.u64 = ctx.r10.u64 + r18.u64;
	// add r4,r11,r19
	ctx.r4.u64 = r11.u64 + r19.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// mr r31,r15
	r31.u64 = r15.u64;
	// cmpw cr6,r15,r16
	cr6.compare<int32_t>(r15.s32, r16.s32, xer);
	// bge cr6,0x82ebdf24
	if (!cr6.lt) goto loc_82EBDF24;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// slw r17,r11,r29
	r17.u64 = r29.u8 & 0x20 ? 0 : (r11.u32 << (r29.u8 & 0x3F));
loc_82EBDE68:
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// mr r5,r17
	ctx.r5.u64 = r17.u64;
	// lwz r10,0(r20)
	ctx.r10.u64 = REX_LOAD_U32(r20.u32 + 0);
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// add r6,r10,r31
	ctx.r6.u64 = ctx.r10.u64 + r31.u64;
	// clrlwi r9,r11,29
	ctx.r9.u64 = r11.u32 & 0x7;
	// rlwinm r10,r11,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x7FFFFFF;
	// add r9,r9,r27
	ctx.r9.u64 = ctx.r9.u64 + r27.u64;
	// add r10,r10,r26
	ctx.r10.u64 = ctx.r10.u64 + r26.u64;
	// slw r9,r9,r30
	ctx.r9.u64 = r30.u8 & 0x20 ? 0 : (ctx.r9.u32 << (r30.u8 & 0x3F));
	// rlwinm r7,r9,26,6,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 26) & 0x3FFFFFF;
	// slw r10,r10,r30
	ctx.r10.u64 = r30.u8 & 0x20 ? 0 : (ctx.r10.u32 << (r30.u8 & 0x3F));
	// clrlwi r9,r10,3
	ctx.r9.u64 = ctx.r10.u32 & 0x1FFFFFFF;
	// rlwinm r8,r7,0,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFF0;
	// clrlwi r10,r7,28
	ctx.r10.u64 = ctx.r7.u32 & 0xF;
	// add r8,r9,r8
	ctx.r8.u64 = ctx.r9.u64 + ctx.r8.u64;
	// rlwinm r9,r11,29,3,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// rlwinm r11,r8,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r9,r25
	ctx.r9.u64 = ctx.r9.u64 + r25.u64;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r10,r9,1,29,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x6;
	// add r11,r11,r24
	r11.u64 = r11.u64 + r24.u64;
	// add r10,r10,r22
	ctx.r10.u64 = ctx.r10.u64 + r22.u64;
	// add r11,r11,r23
	r11.u64 = r11.u64 + r23.u64;
	// rlwinm r8,r10,3,28,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0x8;
	// srawi r9,r11,6
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3F) != 0);
	ctx.r9.s64 = r11.s32 >> 6;
	// rlwinm r7,r10,0,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// clrlwi r10,r9,29
	ctx.r10.u64 = ctx.r9.u32 & 0x7;
	// rlwinm r9,r11,0,0,22
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFE00;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// clrlwi r10,r11,26
	ctx.r10.u64 = r11.u32 & 0x3F;
	// rlwinm r8,r8,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// slw r11,r6,r29
	r11.u64 = r29.u8 & 0x20 ? 0 : (ctx.r6.u32 << (r29.u8 & 0x3F));
	// add r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 + ctx.r7.u64;
	// add r8,r11,r21
	ctx.r8.u64 = r11.u64 + r21.u64;
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r8,r18
	ctx.r3.u64 = ctx.r8.u64 + r18.u64;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// add r4,r11,r19
	ctx.r4.u64 = r11.u64 + r19.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// add r31,r31,r11
	r31.u64 = r31.u64 + r11.u64;
	// cmpw cr6,r31,r16
	cr6.compare<int32_t>(r31.s32, r16.s32, xer);
	// blt cr6,0x82ebde68
	if (cr6.lt) goto loc_82EBDE68;
	// lwz r17,92(r1)
	r17.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
loc_82EBDF24:
	// cmplw cr6,r31,r17
	cr6.compare<uint32_t>(r31.u32, r17.u32, xer);
	// bge cr6,0x82ebdfd8
	if (!cr6.lt) goto loc_82EBDFD8;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// subf r6,r31,r17
	ctx.r6.u64 = r17.u64 - r31.u64;
	// lwz r10,0(r20)
	ctx.r10.u64 = REX_LOAD_U32(r20.u32 + 0);
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// add r5,r10,r31
	ctx.r5.u64 = ctx.r10.u64 + r31.u64;
	// clrlwi r9,r11,29
	ctx.r9.u64 = r11.u32 & 0x7;
	// rlwinm r10,r11,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x7FFFFFF;
	// add r9,r9,r27
	ctx.r9.u64 = ctx.r9.u64 + r27.u64;
	// add r10,r10,r26
	ctx.r10.u64 = ctx.r10.u64 + r26.u64;
	// slw r9,r9,r30
	ctx.r9.u64 = r30.u8 & 0x20 ? 0 : (ctx.r9.u32 << (r30.u8 & 0x3F));
	// rlwinm r7,r9,26,6,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 26) & 0x3FFFFFF;
	// slw r10,r10,r30
	ctx.r10.u64 = r30.u8 & 0x20 ? 0 : (ctx.r10.u32 << (r30.u8 & 0x3F));
	// clrlwi r9,r10,3
	ctx.r9.u64 = ctx.r10.u32 & 0x1FFFFFFF;
	// rlwinm r8,r7,0,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFF0;
	// clrlwi r10,r7,28
	ctx.r10.u64 = ctx.r7.u32 & 0xF;
	// add r8,r9,r8
	ctx.r8.u64 = ctx.r9.u64 + ctx.r8.u64;
	// rlwinm r9,r11,29,3,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// rlwinm r11,r8,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r9,r25
	ctx.r9.u64 = ctx.r9.u64 + r25.u64;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r10,r9,1,29,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x6;
	// add r11,r11,r24
	r11.u64 = r11.u64 + r24.u64;
	// add r10,r10,r22
	ctx.r10.u64 = ctx.r10.u64 + r22.u64;
	// add r11,r11,r23
	r11.u64 = r11.u64 + r23.u64;
	// rlwinm r9,r10,3,28,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0x8;
	// srawi r8,r11,6
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3F) != 0);
	ctx.r8.s64 = r11.s32 >> 6;
	// rlwinm r7,r10,0,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// clrlwi r10,r8,29
	ctx.r10.u64 = ctx.r8.u32 & 0x7;
	// rlwinm r8,r11,0,0,22
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFE00;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// clrlwi r10,r11,26
	ctx.r10.u64 = r11.u32 & 0x3F;
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// slw r11,r5,r29
	r11.u64 = r29.u8 & 0x20 ? 0 : (ctx.r5.u32 << (r29.u8 & 0x3F));
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// add r11,r11,r21
	r11.u64 = r11.u64 + r21.u64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r11,r18
	ctx.r3.u64 = r11.u64 + r18.u64;
	// add r11,r9,r8
	r11.u64 = ctx.r9.u64 + ctx.r8.u64;
	// slw r5,r6,r29
	ctx.r5.u64 = r29.u8 & 0x20 ? 0 : (ctx.r6.u32 << (r29.u8 & 0x3F));
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// add r4,r11,r19
	ctx.r4.u64 = r11.u64 + r19.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
loc_82EBDFD8:
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// addi r14,r14,1
	r14.s64 = r14.s64 + 1;
	// cmplw cr6,r14,r11
	cr6.compare<uint32_t>(r14.u32, r11.u32, xer);
	// blt cr6,0x82ebdd78
	if (cr6.lt) goto loc_82EBDD78;
	// lwz r27,332(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
loc_82EBDFEC:
	// cmplw cr6,r27,r18
	cr6.compare<uint32_t>(r27.u32, r18.u32, xer);
	// bne cr6,0x82ebe000
	if (!cr6.eq) goto loc_82EBE000;
	// lis r4,9351
	ctx.r4.s64 = 612827136;
	// mr r3,r19
	ctx.r3.u64 = r19.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82EBE000:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a90f30
	return;
}

DEFINE_REX_FUNC(sub_82EF8310) {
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
	// lwz r11,20(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ef835c
	if (!cr0.eq) goto loc_82EF835C;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82ef835c
	if (cr0.eq) goto loc_82EF835C;
loc_82EF8334:
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// rlwinm r10,r10,0,18,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r10,14336
	cr6.compare<uint32_t>(ctx.r10.u32, 14336, xer);
	// bne cr6,0x82ef83f0
	if (!cr6.eq) goto loc_82EF83F0;
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ef835c
	if (!cr0.eq) goto loc_82EF835C;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82ef8334
	if (!cr6.eq) goto loc_82EF8334;
loc_82EF835C:
	// lwz r11,28(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ef8394
	if (!cr0.eq) goto loc_82EF8394;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82ef8394
	if (cr0.eq) goto loc_82EF8394;
loc_82EF8370:
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// rlwinm. r10,r10,7,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ef83f0
	if (!cr0.eq) goto loc_82EF83F0;
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ef8394
	if (!cr0.eq) goto loc_82EF8394;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82ef8370
	if (!cr6.eq) goto loc_82EF8370;
loc_82EF8394:
	// lwz r11,36(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 36);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ef83d8
	if (!cr0.eq) goto loc_82EF83D8;
	// mr r31,r11
	r31.u64 = r11.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82ef83d8
	if (cr0.eq) goto loc_82EF83D8;
loc_82EF83AC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ee2818
	sub_82EE2818(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ef83f0
	if (cr0.eq) goto loc_82EF83F0;
	// rlwinm r11,r31,0,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ef83d8
	if (!cr0.eq) goto loc_82EF83D8;
	// mr r31,r11
	r31.u64 = r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82ef83ac
	if (!cr6.eq) goto loc_82EF83AC;
loc_82EF83D8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EF83DC:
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
loc_82EF83F0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ef83dc
	goto loc_82EF83DC;
}

DEFINE_REX_FUNC(sub_82F14750) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// rlwinm. r11,r3,0,27,28
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x18;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f14768
	if (cr0.eq) goto loc_82F14768;
	// rlwinm. r11,r4,0,27,28
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x18;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f14768
	if (cr0.eq) goto loc_82F14768;
loc_82F14760:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82F14768:
	// rlwinm. r11,r3,0,30,30
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f14778
	if (cr0.eq) goto loc_82F14778;
	// clrlwi. r11,r4,31
	r11.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f14760
	if (!cr0.eq) goto loc_82F14760;
loc_82F14778:
	// rlwinm. r11,r3,0,29,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f1478c
	if (cr0.eq) goto loc_82F1478C;
	// clrlwi. r11,r4,31
	r11.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bnelr 
	if (!cr0.eq) return;
loc_82F1478C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82F1CD80) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90eec
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82f1d210
	if (!cr0.eq) goto loc_82F1D210;
	// mr r19,r11
	r19.u64 = r11.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82f1d210
	if (cr0.eq) goto loc_82F1D210;
	// clrlwi r17,r4,24
	r17.u64 = ctx.r4.u32 & 0xFF;
	// li r21,1
	r21.s64 = 1;
loc_82F1CDB0:
	// cmplwi cr6,r17,0
	cr6.compare<uint32_t>(r17.u32, 0, xer);
	// bne cr6,0x82f1cdc0
	if (!cr6.eq) goto loc_82F1CDC0;
	// lwz r11,88(r19)
	r11.u64 = REX_LOAD_U32(r19.u32 + 88);
	// stw r11,84(r19)
	REX_STORE_U32(r19.u32 + 84, r11.u32);
loc_82F1CDC0:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,672(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 672);
	// lwz r3,88(r19)
	ctx.r3.u64 = REX_LOAD_U32(r19.u32 + 88);
	// bl 0x82eed550
	sub_82EED550(ctx, base);
	// lwz r11,668(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 668);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// bgt cr6,0x82f1ce94
	if (cr6.gt) goto loc_82F1CE94;
loc_82F1CDE0:
	// lwz r9,672(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 672);
	// lwz r11,684(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 684);
	// mullw r10,r9,r3
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r3.s32);
	// lwz r8,88(r19)
	ctx.r8.u64 = REX_LOAD_U32(r19.u32 + 88);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// add r10,r9,r11
	ctx.r10.u64 = ctx.r9.u64 + r11.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82f1ce38
	if (!cr6.lt) goto loc_82F1CE38;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// addi r9,r8,-8
	ctx.r9.s64 = ctx.r8.s64 + -8;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r11,r11,-8
	r11.s64 = r11.s64 + -8;
	// rlwinm r10,r10,29,3,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F1CE24:
	// ldu r10,8(r9)
	ea = 8 + ctx.r9.u32;
	ctx.r10.u64 = REX_LOAD_U64(ea);
	ctx.r9.u32 = ea;
	// ld r8,8(r11)
	ctx.r8.u64 = REX_LOAD_U64(r11.u32 + 8);
	// or r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 | ctx.r8.u64;
	// stdu r10,8(r11)
	ea = 8 + r11.u32;
	REX_STORE_U64(ea, ctx.r10.u64);
	r11.u32 = ea;
	// bdnz 0x82f1ce24
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F1CE24;
loc_82F1CE38:
	// lwz r9,672(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 672);
	// rlwinm r10,r3,29,3,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 29) & 0x1FFFFFF8;
	// lwz r11,684(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 684);
	// clrldi r8,r3,58
	ctx.r8.u64 = ctx.r3.u64 & 0x3F;
	// mullw r9,r9,r3
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r3.s32);
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// sld r8,r21,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x40 ? 0 : (r21.u64 << (ctx.r8.u8 & 0x7F));
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// ldx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U64(ctx.r10.u32 + r11.u32);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// stdx r9,r10,r11
	REX_STORE_U64(ctx.r10.u32 + r11.u32, ctx.r9.u64);
	// lwz r11,668(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 668);
	// addi r30,r11,-1
	r30.s64 = r11.s64 + -1;
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, r30.u32, xer);
	// bne cr6,0x82f1ce7c
	if (!cr6.eq) goto loc_82F1CE7C;
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82f1ce8c
	goto loc_82F1CE8C;
loc_82F1CE7C:
	// addi r4,r3,1
	ctx.r4.s64 = ctx.r3.s64 + 1;
	// lwz r5,672(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 672);
	// lwz r3,88(r19)
	ctx.r3.u64 = REX_LOAD_U32(r19.u32 + 88);
	// bl 0x82eed550
	sub_82EED550(ctx, base);
loc_82F1CE8C:
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, r30.u32, xer);
	// ble cr6,0x82f1cde0
	if (!cr6.gt) goto loc_82F1CDE0;
loc_82F1CE94:
	// lwz r11,20(r19)
	r11.u64 = REX_LOAD_U32(r19.u32 + 20);
	// addi r18,r19,16
	r18.s64 = r19.s64 + 16;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82f1cf88
	if (!cr0.eq) goto loc_82F1CF88;
	// mr r5,r11
	ctx.r5.u64 = r11.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82f1cf88
	if (cr0.eq) goto loc_82F1CF88;
loc_82F1CEB0:
	// lwz r11,8(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// rlwinm r11,r11,0,18,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,14336
	cr6.compare<uint32_t>(r11.u32, 14336, xer);
	// bne cr6,0x82f1cf6c
	if (!cr6.eq) goto loc_82F1CF6C;
	// lwz r11,4(r18)
	r11.u64 = REX_LOAD_U32(r18.u32 + 4);
	// lhz r9,18(r5)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r5.u32 + 18);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82f1cf6c
	if (!cr0.eq) goto loc_82F1CF6C;
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82f1cf6c
	if (cr0.eq) goto loc_82F1CF6C;
loc_82F1CEDC:
	// lwz r11,8(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// rlwinm r11,r11,0,18,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,14336
	cr6.compare<uint32_t>(r11.u32, 14336, xer);
	// bne cr6,0x82f1cf50
	if (!cr6.eq) goto loc_82F1CF50;
	// lhz r11,18(r6)
	r11.u64 = REX_LOAD_U16(ctx.r6.u32 + 18);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// beq cr6,0x82f1cf50
	if (cr6.eq) goto loc_82F1CF50;
	// lwz r8,672(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 672);
	// rlwinm r7,r11,29,3,28
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFF8;
	// lwz r10,684(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 684);
	// clrldi r4,r11,58
	ctx.r4.u64 = r11.u64 & 0x3F;
	// mullw r8,r8,r9
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r9.s32);
	// rlwinm r8,r8,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// sld r4,r21,r4
	ctx.r4.u64 = ctx.r4.u8 & 0x40 ? 0 : (r21.u64 << (ctx.r4.u8 & 0x7F));
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// rlwinm r8,r9,29,3,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1FFFFFF8;
	// clrldi r3,r9,58
	ctx.r3.u64 = ctx.r9.u64 & 0x3F;
	// sld r3,r21,r3
	ctx.r3.u64 = ctx.r3.u8 & 0x40 ? 0 : (r21.u64 << (ctx.r3.u8 & 0x7F));
	// ldx r30,r7,r10
	r30.u64 = REX_LOAD_U64(ctx.r7.u32 + ctx.r10.u32);
	// or r4,r4,r30
	ctx.r4.u64 = ctx.r4.u64 | r30.u64;
	// stdx r4,r7,r10
	REX_STORE_U64(ctx.r7.u32 + ctx.r10.u32, ctx.r4.u64);
	// lwz r10,684(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 684);
	// lwz r7,672(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 672);
	// mullw r11,r7,r11
	r11.s64 = int64_t(ctx.r7.s32) * int64_t(r11.s32);
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// ldx r10,r8,r11
	ctx.r10.u64 = REX_LOAD_U64(ctx.r8.u32 + r11.u32);
	// or r10,r3,r10
	ctx.r10.u64 = ctx.r3.u64 | ctx.r10.u64;
	// stdx r10,r8,r11
	REX_STORE_U64(ctx.r8.u32 + r11.u32, ctx.r10.u64);
loc_82F1CF50:
	// rlwinm r11,r6,0,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82f1cf6c
	if (!cr0.eq) goto loc_82F1CF6C;
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82f1cedc
	if (!cr6.eq) goto loc_82F1CEDC;
loc_82F1CF6C:
	// rlwinm r11,r5,0,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82f1cf88
	if (!cr0.eq) goto loc_82F1CF88;
	// mr r5,r11
	ctx.r5.u64 = r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82f1ceb0
	if (!cr6.eq) goto loc_82F1CEB0;
loc_82F1CF88:
	// lwz r11,28(r19)
	r11.u64 = REX_LOAD_U32(r19.u32 + 28);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f1cfa0
	if (cr0.eq) goto loc_82F1CFA0;
	// lwz r10,36(r19)
	ctx.r10.u64 = REX_LOAD_U32(r19.u32 + 36);
	// addi r11,r19,32
	r11.s64 = r19.s64 + 32;
	// b 0x82f1cfa8
	goto loc_82F1CFA8;
loc_82F1CFA0:
	// lwz r10,28(r19)
	ctx.r10.u64 = REX_LOAD_U32(r19.u32 + 28);
	// addi r11,r19,24
	r11.s64 = r19.s64 + 24;
loc_82F1CFA8:
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// mr r20,r11
	r20.u64 = r11.u64;
	// addic r11,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	r11.s64 = ctx.r9.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r22,r11,r10
	r22.u64 = r11.u64 & ctx.r10.u64;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x82f1d1f4
	if (cr6.eq) goto loc_82F1D1F4;
loc_82F1CFC4:
	// lwz r11,8(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 8);
	// rlwinm. r11,r11,9,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 9) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f1d1b0
	if (cr0.eq) goto loc_82F1D1B0;
	// lwz r11,16(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 16);
	// clrlwi r23,r11,16
	r23.u64 = r11.u32 & 0xFFFF;
	// rlwinm r11,r11,16,29,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0x7;
	// mr r30,r23
	r30.u64 = r23.u64;
	// add r27,r23,r11
	r27.u64 = r23.u64 + r11.u64;
	// cmplw cr6,r23,r27
	cr6.compare<uint32_t>(r23.u32, r27.u32, xer);
	// bge cr6,0x82f1d088
	if (!cr6.lt) goto loc_82F1D088;
loc_82F1CFEC:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f020b0
	sub_82F020B0(ctx, base);
	// addi r25,r30,1
	r25.s64 = r30.s64 + 1;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r30,r25
	r30.u64 = r25.u64;
	// cmplw cr6,r25,r27
	cr6.compare<uint32_t>(r25.u32, r27.u32, xer);
	// bge cr6,0x82f1d07c
	if (!cr6.lt) goto loc_82F1D07C;
	// clrldi r11,r3,58
	r11.u64 = ctx.r3.u64 & 0x3F;
	// rlwinm r29,r3,29,3,28
	r29.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 29) & 0x1FFFFFF8;
	// sld r26,r21,r11
	r26.u64 = r11.u8 & 0x40 ? 0 : (r21.u64 << (r11.u8 & 0x7F));
loc_82F1D018:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f020b0
	sub_82F020B0(ctx, base);
	// lwz r11,672(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 672);
	// lwz r9,684(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 684);
	// rlwinm r10,r3,29,3,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 29) & 0x1FFFFFF8;
	// mullw r11,r11,r28
	r11.s64 = int64_t(r11.s32) * int64_t(r28.s32);
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// clrldi r9,r3,58
	ctx.r9.u64 = ctx.r3.u64 & 0x3F;
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(r30.u32, r27.u32, xer);
	// sld r9,r21,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x40 ? 0 : (r21.u64 << (ctx.r9.u8 & 0x7F));
	// ldx r8,r10,r11
	ctx.r8.u64 = REX_LOAD_U64(ctx.r10.u32 + r11.u32);
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// stdx r9,r10,r11
	REX_STORE_U64(ctx.r10.u32 + r11.u32, ctx.r9.u64);
	// lwz r10,684(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 684);
	// lwz r11,672(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 672);
	// mullw r11,r11,r3
	r11.s64 = int64_t(r11.s32) * int64_t(ctx.r3.s32);
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// ldx r10,r11,r29
	ctx.r10.u64 = REX_LOAD_U64(r11.u32 + r29.u32);
	// or r10,r10,r26
	ctx.r10.u64 = ctx.r10.u64 | r26.u64;
	// stdx r10,r11,r29
	REX_STORE_U64(r11.u32 + r29.u32, ctx.r10.u64);
	// blt cr6,0x82f1d018
	if (cr6.lt) goto loc_82F1D018;
loc_82F1D07C:
	// mr r30,r25
	r30.u64 = r25.u64;
	// cmplw cr6,r25,r27
	cr6.compare<uint32_t>(r25.u32, r27.u32, xer);
	// blt cr6,0x82f1cfec
	if (cr6.lt) goto loc_82F1CFEC;
loc_82F1D088:
	// lwz r11,4(r18)
	r11.u64 = REX_LOAD_U32(r18.u32 + 4);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82f1d1b0
	if (!cr0.eq) goto loc_82F1D1B0;
	// mr r25,r11
	r25.u64 = r11.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82f1d1b0
	if (cr0.eq) goto loc_82F1D1B0;
loc_82F1D0A0:
	// lwz r11,8(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 8);
	// rlwinm r11,r11,0,18,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,14336
	cr6.compare<uint32_t>(r11.u32, 14336, xer);
	// bne cr6,0x82f1d194
	if (!cr6.eq) goto loc_82F1D194;
	// cmplw cr6,r25,r22
	cr6.compare<uint32_t>(r25.u32, r22.u32, xer);
	// beq cr6,0x82f1d194
	if (cr6.eq) goto loc_82F1D194;
	// lwz r24,4(r25)
	r24.u64 = REX_LOAD_U32(r25.u32 + 4);
loc_82F1D0BC:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x82f1d194
	if (cr6.eq) goto loc_82F1D194;
	// lwz r3,16(r24)
	ctx.r3.u64 = REX_LOAD_U32(r24.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f1d18c
	if (cr6.eq) goto loc_82F1D18C;
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// cmplw cr6,r11,r19
	cr6.compare<uint32_t>(r11.u32, r19.u32, xer);
	// bne cr6,0x82f1d18c
	if (!cr6.eq) goto loc_82F1D18C;
	// cmplw cr6,r3,r22
	cr6.compare<uint32_t>(ctx.r3.u32, r22.u32, xer);
	// beq cr6,0x82f1d18c
	if (cr6.eq) goto loc_82F1D18C;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// bl 0x82fac7b8
	sub_82FAC7B8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f1d18c
	if (cr0.eq) goto loc_82F1D18C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lhz r4,18(r25)
	ctx.r4.u64 = REX_LOAD_U16(r25.u32 + 18);
	// bl 0x82f020b0
	sub_82F020B0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r30,r23
	r30.u64 = r23.u64;
	// cmplw cr6,r23,r27
	cr6.compare<uint32_t>(r23.u32, r27.u32, xer);
	// bge cr6,0x82f1d18c
	if (!cr6.lt) goto loc_82F1D18C;
	// clrldi r11,r3,58
	r11.u64 = ctx.r3.u64 & 0x3F;
	// rlwinm r29,r3,29,3,28
	r29.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 29) & 0x1FFFFFF8;
	// sld r26,r21,r11
	r26.u64 = r11.u8 & 0x40 ? 0 : (r21.u64 << (r11.u8 & 0x7F));
loc_82F1D128:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f020b0
	sub_82F020B0(ctx, base);
	// lwz r11,672(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 672);
	// lwz r9,684(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 684);
	// rlwinm r10,r3,29,3,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 29) & 0x1FFFFFF8;
	// mullw r11,r11,r3
	r11.s64 = int64_t(r11.s32) * int64_t(ctx.r3.s32);
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// clrldi r9,r3,58
	ctx.r9.u64 = ctx.r3.u64 & 0x3F;
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(r30.u32, r27.u32, xer);
	// sld r8,r21,r9
	ctx.r8.u64 = ctx.r9.u8 & 0x40 ? 0 : (r21.u64 << (ctx.r9.u8 & 0x7F));
	// ldx r9,r29,r11
	ctx.r9.u64 = REX_LOAD_U64(r29.u32 + r11.u32);
	// or r9,r26,r9
	ctx.r9.u64 = r26.u64 | ctx.r9.u64;
	// stdx r9,r29,r11
	REX_STORE_U64(r29.u32 + r11.u32, ctx.r9.u64);
	// lwz r11,672(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 672);
	// mullw r11,r11,r28
	r11.s64 = int64_t(r11.s32) * int64_t(r28.s32);
	// lwz r9,684(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 684);
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// ldx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U64(ctx.r10.u32 + r11.u32);
	// or r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 | ctx.r9.u64;
	// stdx r9,r10,r11
	REX_STORE_U64(ctx.r10.u32 + r11.u32, ctx.r9.u64);
	// blt cr6,0x82f1d128
	if (cr6.lt) goto loc_82F1D128;
loc_82F1D18C:
	// lwz r24,8(r24)
	r24.u64 = REX_LOAD_U32(r24.u32 + 8);
	// b 0x82f1d0bc
	goto loc_82F1D0BC;
loc_82F1D194:
	// rlwinm r11,r25,0,0,30
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82f1d1b0
	if (!cr0.eq) goto loc_82F1D1B0;
	// mr r25,r11
	r25.u64 = r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82f1d0a0
	if (!cr6.eq) goto loc_82F1D0A0;
loc_82F1D1B0:
	// rlwinm r11,r22,0,0,30
	r11.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82f1d1cc
	if (!cr0.eq) goto loc_82F1D1CC;
	// mr r22,r11
	r22.u64 = r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82f1cfc4
	if (!cr6.eq) goto loc_82F1CFC4;
loc_82F1D1CC:
	// addi r11,r19,32
	r11.s64 = r19.s64 + 32;
	// cmplw cr6,r20,r11
	cr6.compare<uint32_t>(r20.u32, r11.u32, xer);
	// beq cr6,0x82f1d1f4
	if (cr6.eq) goto loc_82F1D1F4;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mr r20,r11
	r20.u64 = r11.u64;
	// clrlwi. r11,r10,31
	r11.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f1d1f4
	if (!cr0.eq) goto loc_82F1D1F4;
	// mr r22,r10
	r22.u64 = ctx.r10.u64;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82f1cfc4
	if (!cr0.eq) goto loc_82F1CFC4;
loc_82F1D1F4:
	// rlwinm r11,r19,0,0,30
	r11.u64 = __builtin_rotateleft64(r19.u32 | (r19.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82f1d210
	if (!cr0.eq) goto loc_82F1D210;
	// mr r19,r11
	r19.u64 = r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82f1cdb0
	if (!cr6.eq) goto loc_82F1CDB0;
loc_82F1D210:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f3c
	return;
}

DEFINE_REX_FUNC(sub_82F8F980) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r29,r11,28728
	r29.s64 = r11.s64 + 28728;
	// addi r28,r10,-8072
	r28.s64 = ctx.r10.s64 + -8072;
	// bne cr6,0x82f8f9cc
	if (!cr6.eq) goto loc_82F8F9CC;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,-8088
	ctx.r5.s64 = r11.s64 + -8088;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,182
	ctx.r7.s64 = 182;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F8F9CC:
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// divwu r9,r30,r11
	ctx.r9.u64 = uint32_t(r11.u32 ? r30.u32 / r11.u32 : 0);
	// twllei r11,0
	if (r11.s32 == 0 || r11.u32 < 0u) ppc_trap(ctx, base, 0);
	// mullw r11,r9,r11
	r11.s64 = int64_t(ctx.r9.s32) * int64_t(r11.s32);
	// subf r11,r11,r30
	r11.u64 = r30.u64 - r11.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r10
	r31.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82f8fa10
	if (!cr6.eq) goto loc_82F8FA10;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,-20796
	ctx.r5.s64 = r11.s64 + -20796;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,189
	ctx.r7.s64 = 189;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F8FA10:
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82eda230
	sub_82EDA230(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82F9D060) {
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
	// lis r11,-32240
	r11.s64 = -2112880640;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r31,r11,28728
	r31.s64 = r11.s64 + 28728;
	// addi r29,r10,-7904
	r29.s64 = ctx.r10.s64 + -7904;
	// bne cr6,0x82f9d0b0
	if (!cr6.eq) goto loc_82F9D0B0;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r11,-5200
	ctx.r5.s64 = r11.s64 + -5200;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r7,16315
	ctx.r7.s64 = 16315;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F9D0B0:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// bne cr6,0x82f9d0d4
	if (!cr6.eq) goto loc_82F9D0D4;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r11,-17624
	ctx.r5.s64 = r11.s64 + -17624;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r7,16316
	ctx.r7.s64 = 16316;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F9D0D4:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// li r4,1760
	ctx.r4.s64 = 1760;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1760
	r11.s64 = 1760;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r3,32
	ctx.r8.s64 = ctx.r3.s64 + 32;
	// addi r10,r3,-1
	ctx.r10.s64 = ctx.r3.s64 + -1;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_82F9D100:
	// stbu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	REX_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82f9d100
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9D100;
	// li r10,1600
	ctx.r10.s64 = 1600;
	// addi r11,r8,-1
	r11.s64 = ctx.r8.s64 + -1;
	// li r8,255
	ctx.r8.s64 = 255;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F9D118:
	// stbu r8,1(r11)
	ea = 1 + r11.u32;
	REX_STORE_U8(ea, ctx.r8.u8);
	r11.u32 = ea;
	// bdnz 0x82f9d118
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F9D118;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lis r10,0
	ctx.r10.s64 = 0;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,2
	ctx.r7.s64 = 2;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// li r4,23380
	ctx.r4.s64 = 23380;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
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
	// stw r27,20(r31)
	REX_STORE_U32(r31.u32 + 20, r27.u32);
	// stw r28,16(r31)
	REX_STORE_U32(r31.u32 + 16, r28.u32);
	// stw r8,1656(r31)
	REX_STORE_U32(r31.u32 + 1656, ctx.r8.u32);
	// stw r9,1652(r31)
	REX_STORE_U32(r31.u32 + 1652, ctx.r9.u32);
	// stw r7,1668(r31)
	REX_STORE_U32(r31.u32 + 1668, ctx.r7.u32);
	// stw r9,1692(r31)
	REX_STORE_U32(r31.u32 + 1692, ctx.r9.u32);
	// stw r10,1672(r31)
	REX_STORE_U32(r31.u32 + 1672, ctx.r10.u32);
	// stw r9,1676(r31)
	REX_STORE_U32(r31.u32 + 1676, ctx.r9.u32);
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r3.u32);
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r4,12000
	ctx.r4.s64 = 12000;
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f9ccd0
	sub_82F9CCD0(ctx, base);
	// rlwinm r4,r3,30,2,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 30) & 0x3FFFFFFF;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82fa10d0
	sub_82FA10D0(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r4,28(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 28);
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82FAEA58) {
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
	// lwz r11,8(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// rlwinm r11,r11,25,25,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,112
	cr6.compare<uint32_t>(r11.u32, 112, xer);
	// beq cr6,0x82faeac4
	if (cr6.eq) goto loc_82FAEAC4;
	// cmplwi cr6,r11,125
	cr6.compare<uint32_t>(r11.u32, 125, xer);
	// beq cr6,0x82faea8c
	if (cr6.eq) goto loc_82FAEA8C;
	// cmplwi cr6,r11,124
	cr6.compare<uint32_t>(r11.u32, 124, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// bne cr6,0x82faea90
	if (!cr6.eq) goto loc_82FAEA90;
loc_82FAEA8C:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82FAEA90:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82faeac4
	if (!cr0.eq) goto loc_82FAEAC4;
	// cmplwi cr6,r11,113
	cr6.compare<uint32_t>(r11.u32, 113, xer);
	// beq cr6,0x82faeac4
	if (cr6.eq) goto loc_82FAEAC4;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82fad1e8
	sub_82FAD1E8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// b 0x82faead0
	goto loc_82FAEAD0;
loc_82FAEAC4:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82fac7b8
	sub_82FAC7B8(ctx, base);
loc_82FAEAD0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82FB7CF8) {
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
	// rlwinm r10,r7,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82fb7ddc
	if (!cr6.lt) goto loc_82FB7DDC;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// addi r11,r11,-2
	r11.s64 = r11.s64 + -2;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// lfs f0,7168(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 7168);
	f0.f64 = double(temp.f32);
loc_82FB7D54:
	// lbz r10,2(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 2);
	// clrlwi r10,r10,28
	ctx.r10.u64 = ctx.r10.u32 & 0xF;
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f13,0(r6)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// lhz r10,2(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 2);
	// rlwinm r10,r10,28,28,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xF;
	// std r10,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f13,4(r6)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r6.u32 + 4, temp.u32);
	// lhz r10,2(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 2);
	// clrlwi r10,r10,28
	ctx.r10.u64 = ctx.r10.u32 & 0xF;
	// std r10,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.r10.u64);
	// lfd f13,96(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f13,8(r6)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r6.u32 + 8, temp.u32);
	// lhzu r10,2(r11)
	ea = 2 + r11.u32;
	ctx.r10.u64 = REX_LOAD_U16(ea);
	r11.u32 = ea;
	// rlwinm r10,r10,20,12,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 20) & 0xFFFFF;
	// std r10,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, ctx.r10.u64);
	// lfd f13,104(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f13,12(r6)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r6.u32 + 12, temp.u32);
	// addi r6,r6,16
	ctx.r6.s64 = ctx.r6.s64 + 16;
	// bdnz 0x82fb7d54
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82FB7D54;
loc_82FB7DDC:
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82fb7df8
	if (cr6.eq) goto loc_82FB7DF8;
	// lwz r11,104(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 104);
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// subf r4,r11,r6
	ctx.r4.u64 = ctx.r6.u64 - r11.u64;
	// bl 0x82dbe088
	sub_82DBE088(ctx, base);
loc_82FB7DF8:
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82fb7e14
	if (cr6.eq) goto loc_82FB7E14;
	// lwz r11,104(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 104);
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// subf r4,r11,r6
	ctx.r4.u64 = ctx.r6.u64 - r11.u64;
	// bl 0x82fb15f8
	sub_82FB15F8(ctx, base);
loc_82FB7E14:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82FBFD28) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82fbfd70
	if (!cr6.eq) goto loc_82FBFD70;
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
	// li r7,4327
	ctx.r7.s64 = 4327;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FBFD70:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,25
	ctx.r4.s64 = 25;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f906e8
	sub_82F906E8(ctx, base);
	// stfs f1,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r28.u32 + 0, temp.u32);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82fbfdc8
	if (cr6.eq) goto loc_82FBFDC8;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82fbfdc8
	if (cr6.eq) goto loc_82FBFDC8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82fbb9c8
	sub_82FBB9C8(ctx, base);
	// lis r11,-31965
	r11.s64 = -2094858240;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// mtctr r29
	ctr.u64 = r29.u64;
	// addi r11,r11,26152
	r11.s64 = r11.s64 + 26152;
	// addi r4,r10,6596
	ctx.r4.s64 = ctx.r10.s64 + 6596;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r6,66
	ctx.r6.s64 = 66;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r5,264(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 264);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82FBFDC8:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82FCA588) {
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
	// lis r11,-32239
	r11.s64 = -2112815104;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r11,r11,28856
	r11.s64 = r11.s64 + 28856;
	// li r4,45
	ctx.r4.s64 = 45;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r6,60(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 60);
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

DEFINE_REX_FUNC(sub_82FCF4F0) {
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
	// lwz r11,136(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 136);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r4,236(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 236);
	// lwz r3,2736(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 2736);
	// bl 0x82ff24c0
	sub_82FF24C0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lbz r5,124(r31)
	ctx.r5.u64 = REX_LOAD_U8(r31.u32 + 124);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r4,r31,20
	ctx.r4.s64 = r31.s64 + 20;
	// bl 0x82fcdfe0
	sub_82FCDFE0(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82fce840
	sub_82FCE840(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82FD4828) {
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
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// lwz r11,76(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 76);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82fd490c
	if (cr0.eq) goto loc_82FD490C;
	// lwz r11,236(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 236);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82fd4870
	if (cr6.eq) goto loc_82FD4870;
	// lwz r11,80(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 80);
	// b 0x82fd4874
	goto loc_82FD4874;
loc_82FD4870:
	// lwz r11,84(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 84);
loc_82FD4874:
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// mulli r9,r11,12
	ctx.r9.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(12));
	// addi r11,r10,-16304
	r11.s64 = ctx.r10.s64 + -16304;
	// addi r11,r11,6
	r11.s64 = r11.s64 + 6;
	// lbzx r11,r9,r11
	r11.u64 = REX_LOAD_U8(ctx.r9.u32 + r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82fd489c
	if (cr0.eq) goto loc_82FD489C;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, xer);
	// li r11,1
	r11.s64 = 1;
	// ble cr6,0x82fd48a0
	if (!cr6.gt) goto loc_82FD48A0;
loc_82FD489C:
	// li r11,0
	r11.s64 = 0;
loc_82FD48A0:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82fd490c
	if (cr0.eq) goto loc_82FD490C;
	// li r31,0
	r31.s64 = 0;
loc_82FD48AC:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,80(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 80);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt 0x82fd48f8
	if (cr0.lt) goto loc_82FD48F8;
	// cmpwi cr6,r5,3
	cr6.compare<int32_t>(ctx.r5.s32, 3, xer);
	// bgt cr6,0x82fd48f8
	if (cr6.gt) goto loc_82FD48F8;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,80(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 80);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82fd490c
	if (cr6.eq) goto loc_82FD490C;
loc_82FD48F8:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(r31.s32, 4, xer);
	// blt cr6,0x82fd48ac
	if (cr6.lt) goto loc_82FD48AC;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82fd4910
	goto loc_82FD4910;
loc_82FD490C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FD4910:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82FE2438) {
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
	// b 0x82fe2470
	goto loc_82FE2470;
loc_82FE2450:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82fe2470
	if (cr6.eq) goto loc_82FE2470;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// addi r4,r11,-4
	ctx.r4.s64 = r11.s64 + -4;
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// lwz r3,-4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + -4);
	// bl 0x82f9d4e0
	sub_82F9D4E0(ctx, base);
loc_82FE2470:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82fe2450
	if (!cr6.eq) goto loc_82FE2450;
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

DEFINE_REX_FUNC(sub_82FE4AE0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,2736(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 2736);
	// lbz r11,2144(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 2144);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82fe4b78
	if (cr0.eq) goto loc_82FE4B78;
	// cmpwi cr6,r3,20
	cr6.compare<int32_t>(ctx.r3.s32, 20, xer);
	// bgt cr6,0x82fe4b28
	if (cr6.gt) goto loc_82FE4B28;
	// cmpwi cr6,r3,19
	cr6.compare<int32_t>(ctx.r3.s32, 19, xer);
	// bge cr6,0x82fe4b50
	if (!cr6.lt) goto loc_82FE4B50;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x82fe4b50
	if (cr6.eq) goto loc_82FE4B50;
	// ble cr6,0x82fe4b70
	if (!cr6.gt) goto loc_82FE4B70;
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// beq cr6,0x82fe4b58
	if (cr6.eq) goto loc_82FE4B58;
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82fe4b70
	goto loc_82FE4B70;
loc_82FE4B28:
	// cmpwi cr6,r3,33
	cr6.compare<int32_t>(ctx.r3.s32, 33, xer);
	// bgt cr6,0x82fe4b60
	if (cr6.gt) goto loc_82FE4B60;
	// cmpwi cr6,r3,32
	cr6.compare<int32_t>(ctx.r3.s32, 32, xer);
	// bge cr6,0x82fe4b50
	if (!cr6.lt) goto loc_82FE4B50;
	// cmpwi cr6,r3,21
	cr6.compare<int32_t>(ctx.r3.s32, 21, xer);
	// blt cr6,0x82fe4b70
	if (cr6.lt) goto loc_82FE4B70;
	// cmpwi cr6,r3,22
	cr6.compare<int32_t>(ctx.r3.s32, 22, xer);
	// ble cr6,0x82fe4b58
	if (!cr6.gt) goto loc_82FE4B58;
	// cmpwi cr6,r3,24
	cr6.compare<int32_t>(ctx.r3.s32, 24, xer);
	// bgt cr6,0x82fe4b70
	if (cr6.gt) goto loc_82FE4B70;
loc_82FE4B50:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_82FE4B58:
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
loc_82FE4B60:
	// cmpwi cr6,r3,43
	cr6.compare<int32_t>(ctx.r3.s32, 43, xer);
	// blt cr6,0x82fe4b70
	if (cr6.lt) goto loc_82FE4B70;
	// cmpwi cr6,r3,44
	cr6.compare<int32_t>(ctx.r3.s32, 44, xer);
	// blelr cr6
	if (!cr6.gt) return;
loc_82FE4B70:
	// li r3,48
	ctx.r3.s64 = 48;
	// blr 
	return;
loc_82FE4B78:
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// beq cr6,0x82fe4b8c
	if (cr6.eq) goto loc_82FE4B8C;
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// beq cr6,0x82fe4b58
	if (cr6.eq) goto loc_82FE4B58;
	// b 0x82fe4b70
	goto loc_82FE4B70;
loc_82FE4B8C:
	// li r3,7
	ctx.r3.s64 = 7;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82FF1C68) {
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
	// lwz r28,1452(r5)
	r28.u64 = REX_LOAD_U32(ctx.r5.u32 + 1452);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// li r4,52
	ctx.r4.s64 = 52;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// bl 0x82f9d358
	sub_82F9D358(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addic. r3,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	ctx.r3.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// stw r28,0(r11)
	REX_STORE_U32(r11.u32 + 0, r28.u32);
	// beq 0x82ff1cb4
	if (cr0.eq) goto loc_82FF1CB4;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82fe2de0
	sub_82FE2DE0(ctx, base);
	// b 0x82ff1cb8
	goto loc_82FF1CB8;
loc_82FF1CB4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FF1CB8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82FF5048) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// rlwinm. r11,r11,0,9,9
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x400000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ff50a0
	if (cr0.eq) goto loc_82FF50A0;
	// blt cr6,0x82ff5094
	if (cr6.lt) goto loc_82FF5094;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// beq cr6,0x82ff5088
	if (cr6.eq) goto loc_82FF5088;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// blt cr6,0x82ff507c
	if (cr6.lt) goto loc_82FF507C;
	// bne cr6,0x82ff50b8
	if (!cr6.eq) goto loc_82FF50B8;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r3,r11,20,29,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 20) & 0x7;
	// blr 
	return;
loc_82FF507C:
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r3,r11,24,29,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 24) & 0x7;
	// blr 
	return;
loc_82FF5088:
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r3,r11,28,29,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0x7;
	// blr 
	return;
loc_82FF5094:
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// clrlwi r3,r11,29
	ctx.r3.u64 = r11.u32 & 0x7;
	// blr 
	return;
loc_82FF50A0:
	// blt cr6,0x82ff50d8
	if (cr6.lt) goto loc_82FF50D8;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// beq cr6,0x82ff50d0
	if (cr6.eq) goto loc_82FF50D0;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// blt cr6,0x82ff50c8
	if (cr6.lt) goto loc_82FF50C8;
	// beq cr6,0x82ff50c0
	if (cr6.eq) goto loc_82FF50C0;
loc_82FF50B8:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
loc_82FF50C0:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82FF50C8:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82FF50D0:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82FF50D8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82FFA808) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-16
	ctx.r3.s64 = ctx.r3.s64 + -16;
	// b 0x82ffa180
	sub_82FFA180(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82FFC5D0) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-16
	ctx.r3.s64 = ctx.r3.s64 + -16;
	// b 0x82ffc788
	sub_82FFC788(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82FFC6D0) {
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
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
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
	// blt cr6,0x82ffc70c
	if (cr6.lt) goto loc_82FFC70C;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r31,16(r11)
	REX_STORE_U32(r11.u32 + 16, r31.u32);
loc_82FFC70C:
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

DEFINE_REX_FUNC(sub_83000488) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x82fffea0
	sub_82FFFEA0(ctx, base);
	// lis r11,-32768
	r11.s64 = -2147483648;
	// ori r10,r11,16388
	ctx.r10.u64 = r11.u64 | 16388;
	// cmpw cr6,r3,r10
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r10.s32, xer);
	// bne cr6,0x8300052c
	if (!cr6.eq) goto loc_8300052C;
	// lwz r3,76(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 76);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83000520
	if (cr6.eq) goto loc_83000520;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r10,52(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 52);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x8300052c
	if (cr6.lt) goto loc_8300052C;
	// clrlwi r11,r31,31
	r11.u64 = r31.u32 & 0x1;
	// clrlwi r29,r31,24
	r29.u64 = r31.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x83000520
	if (!cr6.eq) goto loc_83000520;
	// lwz r3,76(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 76);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,44(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 44);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x8300052c
	if (cr6.lt) goto loc_8300052C;
	// lbz r11,80(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x83000520
	if (!cr6.eq) goto loc_83000520;
	// clrlwi r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	// ori r31,r11,1
	r31.u64 = r11.u64 | 1;
loc_83000520:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x83016758
	sub_83016758(ctx, base);
loc_8300052C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_83011C60) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// std r31,-8(r1)
	REX_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// lfs f0,36(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 36);
	f0.f64 = double(temp.f32);
	// lwz r10,24(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// addi r9,r3,52
	ctx.r9.s64 = ctx.r3.s64 + 52;
	// lwz r8,8(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lbz r7,13(r3)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r3.u32 + 13);
	// subf r4,r11,r10
	ctx.r4.u64 = ctx.r10.u64 - r11.u64;
	// lwz r31,4(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mullw r10,r7,r8
	ctx.r10.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r8.s32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r6,20(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// srawi r4,r4,1
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x1) != 0);
	ctx.r4.s64 = ctx.r4.s32 >> 1;
	// subf r7,r8,r31
	ctx.r7.u64 = r31.u64 - ctx.r8.u64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addze r8,r4
	temp.s64 = ctx.r4.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r4.u32;
	ctx.r8.s64 = temp.s64;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// add r11,r5,r6
	r11.u64 = ctx.r5.u64 + ctx.r6.u64;
	// cmpw cr6,r7,r8
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r8.s32, xer);
	// blt cr6,0x83011cb8
	if (cr6.lt) goto loc_83011CB8;
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
loc_83011CB8:
	// extsw r6,r8
	ctx.r6.s64 = ctx.r8.s32;
	// lfs f13,40(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - f0.f64));
	// rlwinm r8,r7,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// std r6,-48(r1)
	REX_STORE_U64(ctx.r1.u32 + -48, ctx.r6.u64);
	// lfd f11,-48(r1)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + -48);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// addi r4,r8,127
	ctx.r4.s64 = ctx.r8.s64 + 127;
	// lfs f13,26148(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 26148);
	ctx.f13.f64 = double(temp.f32);
	// li r8,0
	ctx.r8.s64 = 0;
	// rlwinm r6,r4,25,7,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 25) & 0x1FFFFFF;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// fdivs f11,f12,f9
	ctx.f11.f64 = double(float(ctx.f12.f64 / ctx.f9.f64));
	// fmuls f10,f11,f13
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// beq cr6,0x83011d14
	if (cr6.eq) goto loc_83011D14;
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// rlwinm r6,r8,7,0,24
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0xFFFFFF80;
loc_83011D04:
	// dcbt r6,r10
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// rlwinm r6,r8,7,0,24
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0xFFFFFF80;
	// bdnz 0x83011d04
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83011D04;
loc_83011D14:
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r8,r9,-4
	ctx.r8.s64 = ctx.r9.s64 + -4;
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// lfs f13,-8604(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + -8604);
	ctx.f13.f64 = double(temp.f32);
loc_83011D28:
	// lhz r6,4(r8)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r8.u32 + 4);
	// rlwinm r5,r6,24,24,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 24) & 0xFF;
	// rlwimi r5,r6,8,16,23
	ctx.r5.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFF00) | (ctx.r5.u64 & 0xFFFFFFFFFFFF00FF);
	// extsh r6,r5
	ctx.r6.s64 = ctx.r5.s16;
	// std r6,-48(r1)
	REX_STORE_U64(ctx.r1.u32 + -48, ctx.r6.u64);
	// lfd f12,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + -48);
	// fcfid f9,f12
	ctx.f9.f64 = double(ctx.f12.s64);
	// frsp f8,f9
	ctx.f8.f64 = double(float(ctx.f9.f64));
	// fmuls f7,f8,f13
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// stfsu f7,4(r8)
	ea = 4 + ctx.r8.u32;
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x83011d28
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83011D28;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f12,26152(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 26152);
	ctx.f12.f64 = double(temp.f32);
loc_83011D5C:
	// lhz r8,6(r10)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r10.u32 + 6);
	// lfs f9,12(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f11,f0
	ctx.f8.f64 = double(float(ctx.f11.f64 + f0.f64));
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// rlwinm r6,r8,24,24,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 24) & 0xFF;
	// rlwimi r6,r8,8,16,23
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFF00) | (ctx.r6.u64 & 0xFFFFFFFFFFFF00FF);
	// extsh r4,r6
	ctx.r4.s64 = ctx.r6.s16;
	// std r4,-48(r1)
	REX_STORE_U64(ctx.r1.u32 + -48, ctx.r4.u64);
	// lfd f7,-48(r1)
	ctx.f7.u64 = REX_LOAD_U64(ctx.r1.u32 + -48);
	// fcfid f6,f7
	ctx.f6.f64 = double(ctx.f7.s64);
	// frsp f5,f6
	ctx.f5.f64 = double(float(ctx.f6.f64));
	// fmuls f4,f5,f13
	ctx.f4.f64 = double(float(ctx.f5.f64 * ctx.f13.f64));
	// stfs f4,12(r9)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r9.u32 + 12, temp.u32);
	// fadds f3,f4,f9
	ctx.f3.f64 = double(float(ctx.f4.f64 + ctx.f9.f64));
	// fmuls f2,f8,f4
	ctx.f2.f64 = double(float(ctx.f8.f64 * ctx.f4.f64));
	// fmuls f1,f3,f0
	ctx.f1.f64 = double(float(ctx.f3.f64 * f0.f64));
	// fmuls f9,f1,f12
	ctx.f9.f64 = double(float(ctx.f1.f64 * ctx.f12.f64));
	// stfs f9,3072(r11)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + 3072, temp.u32);
	// stfs f2,3076(r11)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(r11.u32 + 3076, temp.u32);
	// lhz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r10.u32 + 4);
	// rlwinm r6,r8,24,24,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 24) & 0xFF;
	// lfs f7,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// rlwimi r6,r8,8,16,23
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFF00) | (ctx.r6.u64 & 0xFFFFFFFFFFFF00FF);
	// extsh r4,r6
	ctx.r4.s64 = ctx.r6.s16;
	// std r4,-40(r1)
	REX_STORE_U64(ctx.r1.u32 + -40, ctx.r4.u64);
	// lfd f6,-40(r1)
	ctx.f6.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// fcfid f5,f6
	ctx.f5.f64 = double(ctx.f6.s64);
	// frsp f4,f5
	ctx.f4.f64 = double(float(ctx.f5.f64));
	// fmuls f3,f4,f13
	ctx.f3.f64 = double(float(ctx.f4.f64 * ctx.f13.f64));
	// stfs f3,8(r9)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// fadds f2,f3,f7
	ctx.f2.f64 = double(float(ctx.f3.f64 + ctx.f7.f64));
	// fmuls f1,f8,f3
	ctx.f1.f64 = double(float(ctx.f8.f64 * ctx.f3.f64));
	// fmuls f9,f2,f0
	ctx.f9.f64 = double(float(ctx.f2.f64 * f0.f64));
	// fmuls f7,f9,f12
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// stfs f7,2048(r11)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r11.u32 + 2048, temp.u32);
	// stfs f1,2052(r11)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r11.u32 + 2052, temp.u32);
	// lhz r8,2(r10)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r10.u32 + 2);
	// rlwinm r6,r8,24,24,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 24) & 0xFF;
	// lfs f6,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// rlwimi r6,r8,8,16,23
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFF00) | (ctx.r6.u64 & 0xFFFFFFFFFFFF00FF);
	// extsh r4,r6
	ctx.r4.s64 = ctx.r6.s16;
	// std r4,-32(r1)
	REX_STORE_U64(ctx.r1.u32 + -32, ctx.r4.u64);
	// lfd f5,-32(r1)
	ctx.f5.u64 = REX_LOAD_U64(ctx.r1.u32 + -32);
	// fcfid f4,f5
	ctx.f4.f64 = double(ctx.f5.s64);
	// frsp f3,f4
	ctx.f3.f64 = double(float(ctx.f4.f64));
	// fmuls f2,f3,f13
	ctx.f2.f64 = double(float(ctx.f3.f64 * ctx.f13.f64));
	// stfs f2,4(r9)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// fadds f1,f2,f6
	ctx.f1.f64 = double(float(ctx.f2.f64 + ctx.f6.f64));
	// fmuls f9,f8,f2
	ctx.f9.f64 = double(float(ctx.f8.f64 * ctx.f2.f64));
	// fmuls f7,f1,f0
	ctx.f7.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fmuls f6,f7,f12
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f12.f64));
	// stfs f6,1024(r11)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r11.u32 + 1024, temp.u32);
	// stfs f9,1028(r11)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + 1028, temp.u32);
	// lhz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// rlwinm r6,r8,24,24,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 24) & 0xFF;
	// lfs f5,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// rlwimi r6,r8,8,16,23
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFF00) | (ctx.r6.u64 & 0xFFFFFFFFFFFF00FF);
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// extsh r4,r6
	ctx.r4.s64 = ctx.r6.s16;
	// std r4,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, ctx.r4.u64);
	// lfd f4,-24(r1)
	ctx.f4.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// fcfid f3,f4
	ctx.f3.f64 = double(ctx.f4.s64);
	// frsp f2,f3
	ctx.f2.f64 = double(float(ctx.f3.f64));
	// fmuls f1,f2,f13
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// stfs f1,0(r9)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// fadds f9,f1,f5
	ctx.f9.f64 = double(float(ctx.f1.f64 + ctx.f5.f64));
	// fmuls f8,f8,f1
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f1.f64));
	// fmuls f7,f9,f0
	ctx.f7.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fadds f0,f10,f0
	f0.f64 = double(float(ctx.f10.f64 + f0.f64));
	// fmuls f6,f7,f12
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f12.f64));
	// stfs f6,0(r11)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f8,4(r11)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// bne 0x83011d5c
	if (!cr0.eq) goto loc_83011D5C;
	// lbz r8,13(r3)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r3.u32 + 13);
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rotlwi r6,r8,1
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// lwz r8,4(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// subf r5,r7,r10
	ctx.r5.u64 = ctx.r10.u64 - ctx.r7.u64;
	// twllei r6,0
	if (ctx.r6.s32 == 0 || ctx.r6.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r10,r5,r6
	ctx.r10.u64 = uint32_t(ctx.r6.u32 ? ctx.r5.u32 / ctx.r6.u32 : 0);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bge cr6,0x83011eac
	if (!cr6.lt) goto loc_83011EAC;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
loc_83011EAC:
	// lwz r7,20(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r10,24(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// subf r6,r7,r11
	ctx.r6.u64 = r11.u64 - ctx.r7.u64;
	// stw r8,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r8.u32);
	// rlwinm r11,r6,30,2,31
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x83011ecc
	if (!cr6.lt) goto loc_83011ECC;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
loc_83011ECC:
	// li r11,4
	r11.s64 = 4;
	// stw r10,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, ctx.r10.u32);
	// lis r10,0
	ctx.r10.s64 = 0;
	// stfs f0,36(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// li r8,128
	ctx.r8.s64 = 128;
	// ori r10,r10,65407
	ctx.r10.u64 = ctx.r10.u64 | 65407;
	// mtctr r11
	ctr.u64 = r11.u64;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,25408(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 25408);
	f0.f64 = double(temp.f32);
loc_83011EF0:
	// lfs f13,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fctiwz f11,f12
	ctx.f11.s64 = rex::ppc::fctiwz(ctx.f12.f64);
	// stfd f11,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, ctx.f11.u64);
	// lwz r11,-20(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + -20);
	// cmpwi cr6,r11,32767
	cr6.compare<int32_t>(r11.s32, 32767, xer);
	// blt cr6,0x83011f14
	if (cr6.lt) goto loc_83011F14;
	// sth r10,0(r9)
	REX_STORE_U16(ctx.r9.u32 + 0, ctx.r10.u16);
	// b 0x83011f34
	goto loc_83011F34;
loc_83011F14:
	// cmpwi cr6,r11,-32768
	cr6.compare<int32_t>(r11.s32, -32768, xer);
	// bgt cr6,0x83011f24
	if (cr6.gt) goto loc_83011F24;
	// sth r8,0(r9)
	REX_STORE_U16(ctx.r9.u32 + 0, ctx.r8.u16);
	// b 0x83011f34
	goto loc_83011F34;
loc_83011F24:
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// rlwinm r7,r11,24,24,31
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 24) & 0xFF;
	// rlwimi r7,r11,8,16,23
	ctx.r7.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFF00) | (ctx.r7.u64 & 0xFFFFFFFFFFFF00FF);
	// sth r7,0(r9)
	REX_STORE_U16(ctx.r9.u32 + 0, ctx.r7.u16);
loc_83011F34:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x83011ef0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83011EF0;
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83036948) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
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
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x83037a78
	sub_83037A78(ctx, base);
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
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_830384C8) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-24
	ctx.r3.s64 = ctx.r3.s64 + -24;
	// b 0x830381d8
	sub_830381D8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_83038B70) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,0
	r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83039850) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ee0
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a95b3c
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// rlwinm r15,r3,2,0,29
	r15.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// mr r18,r4
	r18.u64 = ctx.r4.u64;
	// lis r4,8343
	ctx.r4.s64 = 546766848;
	// mr r3,r15
	ctx.r3.u64 = r15.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r20,r6
	r20.u64 = ctx.r6.u64;
	// mr r17,r7
	r17.u64 = ctx.r7.u64;
	// li r14,0
	r14.s64 = 0;
	// li r22,0
	r22.s64 = 0;
	// li r19,0
	r19.s64 = 0;
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// mr. r16,r3
	r16.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r16.s32, 0, xer);
	// beq 0x830398c8
	if (cr0.eq) goto loc_830398C8;
	// rlwinm r31,r18,2,0,29
	r31.u64 = __builtin_rotateleft64(r18.u32 | (r18.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r4,8343
	ctx.r4.s64 = 546766848;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// mr. r22,r3
	r22.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r22.s32, 0, xer);
	// beq 0x830398c8
	if (cr0.eq) goto loc_830398C8;
	// lis r4,8343
	ctx.r4.s64 = 546766848;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// mr. r19,r3
	r19.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r19.s32, 0, xer);
	// bne 0x830398d4
	if (!cr0.eq) goto loc_830398D4;
loc_830398C8:
	// lis r14,-32761
	r14.s64 = -2147024896;
	// ori r14,r14,14
	r14.u64 = r14.u64 | 14;
	// b 0x83039d0c
	goto loc_83039D0C;
loc_830398D4:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(r23.s32, 0, xer);
	// ble cr6,0x830398f4
	if (!cr6.gt) goto loc_830398F4;
	// addi r11,r16,-4
	r11.s64 = r16.s64 + -4;
	// mtctr r23
	ctr.u64 = r23.u64;
loc_830398E8:
	// stwu r10,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	r11.u32 = ea;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x830398e8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_830398E8;
loc_830398F4:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(r18.s32, 0, xer);
	// ble cr6,0x83039914
	if (!cr6.gt) goto loc_83039914;
	// addi r11,r22,-4
	r11.s64 = r22.s64 + -4;
	// mtctr r18
	ctr.u64 = r18.u64;
loc_83039908:
	// stwu r10,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	r11.u32 = ea;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x83039908
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83039908;
loc_83039914:
	// addi r8,r23,-1
	ctx.r8.s64 = r23.s64 + -1;
loc_83039918:
	// li r7,0
	ctx.r7.s64 = 0;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble cr6,0x8303996c
	if (!cr6.gt) goto loc_8303996C;
	// mr r10,r16
	ctx.r10.u64 = r16.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// addi r11,r30,4
	r11.s64 = r30.s64 + 4;
	// subf r9,r30,r16
	ctx.r9.u64 = r16.u64 - r30.u64;
loc_83039934:
	// lfs f0,-4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -4);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x83039960
	if (!cr6.gt) goto loc_83039960;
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
loc_83039960:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x83039934
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83039934;
loc_8303996C:
	// clrlwi. r11,r7,24
	r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x83039918
	if (!cr0.eq) goto loc_83039918;
	// addi r8,r18,-1
	ctx.r8.s64 = r18.s64 + -1;
loc_83039978:
	// li r7,0
	ctx.r7.s64 = 0;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble cr6,0x830399cc
	if (!cr6.gt) goto loc_830399CC;
	// mr r10,r22
	ctx.r10.u64 = r22.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// addi r11,r20,4
	r11.s64 = r20.s64 + 4;
	// subf r9,r20,r22
	ctx.r9.u64 = r22.u64 - r20.u64;
loc_83039994:
	// lfs f0,-4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -4);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x830399c0
	if (!cr6.gt) goto loc_830399C0;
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
loc_830399C0:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x83039994
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83039994;
loc_830399CC:
	// clrlwi. r11,r7,24
	r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x83039978
	if (!cr0.eq) goto loc_83039978;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// mr r6,r23
	ctx.r6.u64 = r23.u64;
	// mr r24,r18
	r24.u64 = r18.u64;
	// li r11,0
	r11.s64 = 0;
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(r23.s32, 0, xer);
	// lfs f29,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	f29.f64 = double(temp.f32);
	// ble cr6,0x83039a18
	if (!cr6.gt) goto loc_83039A18;
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
loc_830399F4:
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f29
	cr6.compare(f0.f64, f29.f64);
	// bge cr6,0x83039a14
	if (!cr6.lt) goto loc_83039A14;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpw cr6,r11,r23
	cr6.compare<int32_t>(r11.s32, r23.s32, xer);
	// blt cr6,0x830399f4
	if (cr6.lt) goto loc_830399F4;
	// b 0x83039a18
	goto loc_83039A18;
loc_83039A14:
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
loc_83039A18:
	// li r11,0
	r11.s64 = 0;
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(r18.s32, 0, xer);
	// ble cr6,0x83039a4c
	if (!cr6.gt) goto loc_83039A4C;
	// mr r10,r20
	ctx.r10.u64 = r20.u64;
loc_83039A28:
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f29
	cr6.compare(f0.f64, f29.f64);
	// bge cr6,0x83039a48
	if (!cr6.lt) goto loc_83039A48;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpw cr6,r11,r18
	cr6.compare<int32_t>(r11.s32, r18.s32, xer);
	// blt cr6,0x83039a28
	if (cr6.lt) goto loc_83039A28;
	// b 0x83039a4c
	goto loc_83039A4C;
loc_83039A48:
	// mr r24,r11
	r24.u64 = r11.u64;
loc_83039A4C:
	// subf r26,r24,r18
	r26.u64 = r18.u64 - r24.u64;
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(r18.s32, 0, xer);
	// ble cr6,0x83039a9c
	if (!cr6.gt) goto loc_83039A9C;
	// mr r9,r19
	ctx.r9.u64 = r19.u64;
	// mr r11,r17
	r11.u64 = r17.u64;
	// mr r10,r18
	ctx.r10.u64 = r18.u64;
loc_83039A64:
	// stfs f29,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(r23.s32, 0, xer);
	// ble cr6,0x83039a8c
	if (!cr6.gt) goto loc_83039A8C;
	// addi r8,r11,-4
	ctx.r8.s64 = r11.s64 + -4;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi r23,0
	cr0.compare<uint32_t>(r23.u32, 0, xer);
	// beq 0x83039a8c
	if (cr0.eq) goto loc_83039A8C;
	// mtctr r23
	ctr.u64 = r23.u64;
loc_83039A84:
	// stwu r7,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, ctx.r7.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x83039a84
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83039A84;
loc_83039A8C:
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// add r11,r15,r11
	r11.u64 = r15.u64 + r11.u64;
	// bne 0x83039a64
	if (!cr0.eq) goto loc_83039A64;
loc_83039A9C:
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// ble cr6,0x83039d0c
	if (!cr6.gt) goto loc_83039D0C;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r21,r6
	r21.u64 = ctx.r6.u64;
	// cmpw cr6,r6,r23
	cr6.compare<int32_t>(ctx.r6.s32, r23.s32, xer);
	// lfs f25,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f25.f64 = double(temp.f32);
	// bge cr6,0x83039c64
	if (!cr6.lt) goto loc_83039C64;
	// rlwinm r11,r6,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// add r29,r11,r16
	r29.u64 = r11.u64 + r16.u64;
	// lis r11,-32238
	r11.s64 = -2112749568;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// subf r25,r16,r30
	r25.u64 = r30.u64 - r16.u64;
	// lfs f26,-3412(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -3412);
	f26.f64 = double(temp.f32);
	// lfd f28,-1136(r11)
	f28.u64 = REX_LOAD_U64(r11.u32 + -1136);
	// lfs f27,-14168(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -14168);
	f27.f64 = double(temp.f32);
loc_83039ADC:
	// mr r11,r24
	r11.u64 = r24.u64;
	// cmpw cr6,r24,r18
	cr6.compare<int32_t>(r24.s32, r18.s32, xer);
	// bge cr6,0x83039b10
	if (!cr6.lt) goto loc_83039B10;
	// rlwinm r10,r24,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r25,r29
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r25.u32 + r29.u32);
	f0.f64 = double(temp.f32);
	// add r10,r10,r20
	ctx.r10.u64 = ctx.r10.u64 + r20.u64;
loc_83039AF4:
	// lfs f13,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x83039b10
	if (!cr6.gt) goto loc_83039B10;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpw cr6,r11,r18
	cr6.compare<int32_t>(r11.s32, r18.s32, xer);
	// blt cr6,0x83039af4
	if (cr6.lt) goto loc_83039AF4;
loc_83039B10:
	// subf r11,r24,r11
	r11.u64 = r11.u64 - r24.u64;
	// add r10,r11,r26
	ctx.r10.u64 = r11.u64 + r26.u64;
	// divw r9,r11,r26
	ctx.r9.u64 = uint32_t((r26.s32 && !(r11.s32 == INT32_MIN && r26.s32 == -1)) ? r11.s32 / r26.s32 : 0);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mullw r9,r9,r26
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(r26.s32);
	// divw r8,r10,r26
	ctx.r8.u64 = uint32_t((r26.s32 && !(ctx.r10.s32 == INT32_MIN && r26.s32 == -1)) ? ctx.r10.s32 / r26.s32 : 0);
	// subf r11,r9,r11
	r11.u64 = r11.u64 - ctx.r9.u64;
	// mullw r9,r8,r26
	ctx.r9.s64 = int64_t(ctx.r8.s32) * int64_t(r26.s32);
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// add r28,r11,r24
	r28.u64 = r11.u64 + r24.u64;
	// add r27,r10,r24
	r27.u64 = ctx.r10.u64 + r24.u64;
	// rlwinm r30,r28,2,0,29
	r30.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r31,r27,2,0,29
	r31.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r30,r20
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + r20.u32);
	f0.f64 = double(temp.f32);
	// lfsx f13,r31,r20
	temp.u32 = REX_LOAD_U32(r31.u32 + r20.u32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f31,f0,f13
	f31.f64 = double(float(f0.f64 - ctx.f13.f64));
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
	// lfsx f12,r31,r20
	temp.u32 = REX_LOAD_U32(r31.u32 + r20.u32);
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
	// bne cr6,0x83039bb0
	if (!cr6.eq) goto loc_83039BB0;
	// lwzx r10,r31,r22
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + r22.u32);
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
	// lwzx r11,r31,r22
	r11.u64 = REX_LOAD_U32(r31.u32 + r22.u32);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r11,r19
	temp.u32 = REX_LOAD_U32(r11.u32 + r19.u32);
	f0.f64 = double(temp.f32);
	// fadds f0,f0,f25
	f0.f64 = double(float(f0.f64 + f25.f64));
	// b 0x83039c50
	goto loc_83039C50;
loc_83039BB0:
	// fcmpu cr6,f31,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(f31.f64, f29.f64);
	// beq cr6,0x83039d44
	if (cr6.eq) goto loc_83039D44;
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
	// bge cr6,0x83039bd4
	if (!cr6.lt) goto loc_83039BD4;
	// fmr f31,f29
	f31.f64 = f29.f64;
loc_83039BD4:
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
	// bge cr6,0x83039bec
	if (!cr6.lt) goto loc_83039BEC;
	// fmr f0,f29
	f0.f64 = f29.f64;
loc_83039BEC:
	// cmpwi cr6,r18,1
	cr6.compare<int32_t>(r18.s32, 1, xer);
	// bne cr6,0x83039bfc
	if (!cr6.eq) goto loc_83039BFC;
	// fmr f0,f25
	ctx.fpscr.disableFlushMode();
	f0.f64 = f25.f64;
	// fmr f31,f25
	f31.f64 = f25.f64;
loc_83039BFC:
	// lwzx r10,r31,r22
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + r22.u32);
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
	// lwzx r10,r30,r22
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + r22.u32);
	// mullw r10,r23,r10
	ctx.r10.s64 = int64_t(r23.s32) * int64_t(ctx.r10.s32);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stfsx f0,r11,r17
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + r17.u32, temp.u32);
	// lwzx r11,r31,r22
	r11.u64 = REX_LOAD_U32(r31.u32 + r22.u32);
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
	// lwzx r11,r30,r22
	r11.u64 = REX_LOAD_U32(r30.u32 + r22.u32);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f13,r11,r19
	temp.u32 = REX_LOAD_U32(r11.u32 + r19.u32);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
loc_83039C50:
	// addi r21,r21,1
	r21.s64 = r21.s64 + 1;
	// stfsx f0,r11,r19
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + r19.u32, temp.u32);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// cmpw cr6,r21,r23
	cr6.compare<int32_t>(r21.s32, r23.s32, xer);
	// blt cr6,0x83039adc
	if (cr6.lt) goto loc_83039ADC;
loc_83039C64:
	// fmr f10,f29
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = f29.f64;
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(r18.s32, 0, xer);
	// ble cr6,0x83039d0c
	if (!cr6.gt) goto loc_83039D0C;
	// mr r11,r19
	r11.u64 = r19.u64;
	// mtctr r18
	ctr.u64 = r18.u64;
loc_83039C78:
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f10
	cr6.compare(f0.f64, ctx.f10.f64);
	// ble cr6,0x83039c88
	if (!cr6.gt) goto loc_83039C88;
	// fmr f10,f0
	ctx.f10.f64 = f0.f64;
loc_83039C88:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x83039c78
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83039C78;
	// fcmpu cr6,f10,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, f29.f64);
	// beq cr6,0x83039d0c
	if (cr6.eq) goto loc_83039D0C;
	// lis r9,-32230
	ctx.r9.s64 = -2112225280;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// mr r11,r17
	r11.u64 = r17.u64;
	// mr r10,r18
	ctx.r10.u64 = r18.u64;
	// lfs f11,30764(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 30764);
	ctx.f11.f64 = double(temp.f32);
	// lfs f12,26152(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 26152);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,2964(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 2964);
	ctx.f13.f64 = double(temp.f32);
loc_83039CB8:
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(r23.s32, 0, xer);
	// ble cr6,0x83039d00
	if (!cr6.gt) goto loc_83039D00;
	// fdivs f0,f25,f10
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f25.f64 / ctx.f10.f64));
	// addi r9,r11,-4
	ctx.r9.s64 = r11.s64 + -4;
	// mtctr r23
	ctr.u64 = r23.u64;
loc_83039CCC:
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
	// lwa r8,84(r1)
	ctx.r8.s64 = int32_t(REX_LOAD_U32(ctx.r1.u32 + 84));
	// std r8,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.r8.u64);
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
	// bdnz 0x83039ccc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83039CCC;
loc_83039D00:
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// add r11,r15,r11
	r11.u64 = r15.u64 + r11.u64;
	// bne 0x83039cb8
	if (!cr0.eq) goto loc_83039CB8;
loc_83039D0C:
	// lis r4,8343
	ctx.r4.s64 = 546766848;
	// mr r3,r16
	ctx.r3.u64 = r16.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// lis r4,8343
	ctx.r4.s64 = 546766848;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// lis r4,8343
	ctx.r4.s64 = 546766848;
	// mr r3,r19
	ctx.r3.u64 = r19.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// mr r3,r14
	ctx.r3.u64 = r14.u64;
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a95b88
	// b 0x82a90f30
	return;
loc_83039D44:
	// lis r14,-32761
	r14.s64 = -2147024896;
	// ori r14,r14,87
	r14.u64 = r14.u64 | 87;
	// b 0x83039d0c
	goto loc_83039D0C;
}

DEFINE_REX_FUNC(sub_83082080) {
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
	// bl 0x82a95b48
	// addi r31,r1,-448
	r31.s64 = ctx.r1.s64 + -448;
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r20,r4
	r20.u64 = ctx.r4.u64;
	// lwz r11,40(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x830826ec
	if (cr6.eq) goto loc_830826EC;
	// lwz r11,36(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x830826ec
	if (cr6.eq) goto loc_830826EC;
	// lwz r11,48(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 48);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x830826ec
	if (cr6.eq) goto loc_830826EC;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lwz r4,32(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 32);
	// addi r5,r31,84
	ctx.r5.s64 = r31.s64 + 84;
	// addi r3,r31,288
	ctx.r3.s64 = r31.s64 + 288;
	// lfs f30,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f30.f64 = double(temp.f32);
	// stfs f30,84(r31)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r31.u32 + 84, temp.u32);
	// bl 0x83081c28
	sub_83081C28(ctx, base);
	// lwz r11,32(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 32);
	// lwz r19,296(r31)
	r19.u64 = REX_LOAD_U32(r31.u32 + 296);
	// li r27,0
	r27.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r26,292(r31)
	r26.u64 = REX_LOAD_U32(r31.u32 + 292);
	// addi r25,r11,144
	r25.s64 = r11.s64 + 144;
	// ble cr6,0x830824ec
	if (!cr6.gt) goto loc_830824EC;
	// li r29,0
	r29.s64 = 0;
	// li r24,0
	r24.s64 = 0;
	// mr r23,r26
	r23.u64 = r26.u64;
	// li r22,100
	r22.s64 = 100;
	// li r21,56
	r21.s64 = 56;
	// lis r28,8128
	r28.s64 = 532676608;
loc_83082118:
	// lwz r11,4(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 4);
	// fmr f31,f30
	ctx.fpscr.disableFlushMode();
	f31.f64 = f30.f64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8308213c
	if (cr0.eq) goto loc_8308213C;
	// lwz r10,8(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 8);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// divw r10,r10,r22
	ctx.r10.u64 = uint32_t((r22.s32 && !(ctx.r10.s32 == INT32_MIN && r22.s32 == -1)) ? ctx.r10.s32 / r22.s32 : 0);
	// cmplw cr6,r27,r10
	cr6.compare<uint32_t>(r27.u32, ctx.r10.u32, xer);
	// blt cr6,0x83082140
	if (cr6.lt) goto loc_83082140;
loc_8308213C:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_83082140:
	// add r10,r24,r11
	ctx.r10.u64 = r24.u64 + r11.u64;
	// lbz r9,84(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 84);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x83082264
	if (cr0.eq) goto loc_83082264;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8308216c
	if (cr6.eq) goto loc_8308216C;
	// lwz r9,8(r25)
	ctx.r9.u64 = REX_LOAD_U32(r25.u32 + 8);
	// subf r11,r11,r9
	r11.u64 = ctx.r9.u64 - r11.u64;
	// divw r11,r11,r22
	r11.u64 = uint32_t((r22.s32 && !(r11.s32 == INT32_MIN && r22.s32 == -1)) ? r11.s32 / r22.s32 : 0);
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, xer);
	// blt cr6,0x83082170
	if (cr6.lt) goto loc_83082170;
loc_8308216C:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_83082170:
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r4,88(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 88);
	// bl 0x83079f38
	sub_83079F38(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x830824b0
	if (cr0.eq) goto loc_830824B0;
	// lwz r11,36(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 36);
	// add r11,r29,r11
	r11.u64 = r29.u64 + r11.u64;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lwz r11,36(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 36);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x830821a8
	if (!cr6.gt) goto loc_830821A8;
	// lfsx f11,r29,r11
	temp.u32 = REX_LOAD_U32(r29.u32 + r11.u32);
	ctx.f11.f64 = double(temp.f32);
	// b 0x830821b0
	goto loc_830821B0;
loc_830821A8:
	// add r11,r29,r11
	r11.u64 = r29.u64 + r11.u64;
	// lfs f11,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
loc_830821B0:
	// lwz r11,32(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x830821c4
	if (!cr0.eq) goto loc_830821C4;
	// li r7,0
	ctx.r7.s64 = 0;
	// b 0x830821d0
	goto loc_830821D0;
loc_830821C4:
	// lwz r10,36(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// divw r7,r11,r21
	ctx.r7.u64 = uint32_t((r21.s32 && !(r11.s32 == INT32_MIN && r21.s32 == -1)) ? r11.s32 / r21.s32 : 0);
loc_830821D0:
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x830824b0
	if (!cr6.gt) goto loc_830824B0;
	// lwz r10,32(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// li r8,0
	ctx.r8.s64 = 0;
loc_830821E4:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x83082200
	if (cr6.eq) goto loc_83082200;
	// lwz r11,36(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// divw r11,r11,r21
	r11.u64 = uint32_t((r21.s32 && !(r11.s32 == INT32_MIN && r21.s32 == -1)) ? r11.s32 / r21.s32 : 0);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// blt cr6,0x83082204
	if (cr6.lt) goto loc_83082204;
loc_83082200:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_83082204:
	// add r11,r8,r10
	r11.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lfs f0,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f0
	f0.f64 = double(float(f0.f64 * f0.f64));
	// fmuls f13,f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// lfs f12,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f12,f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fadds f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
	// fadds f0,f0,f12
	f0.f64 = double(float(f0.f64 + ctx.f12.f64));
	// stfs f0,80(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 80, temp.u32);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// stw r11,80(r31)
	REX_STORE_U32(r31.u32 + 80, r11.u32);
	// lfs f0,80(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	f0.f64 = double(temp.f32);
	// fmuls f0,f0,f11
	f0.f64 = double(float(f0.f64 * ctx.f11.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// ble cr6,0x83082250
	if (!cr6.gt) goto loc_83082250;
	// fmr f31,f0
	f31.f64 = f0.f64;
loc_83082250:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r8,r8,56
	ctx.r8.s64 = ctx.r8.s64 + 56;
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, xer);
	// blt cr6,0x830821e4
	if (cr6.lt) goto loc_830821E4;
	// b 0x830824b0
	goto loc_830824B0;
loc_83082264:
	// lwz r11,40(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 40);
	// fsubs f0,f30,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f30.f64 - f30.f64));
	// lwz r10,36(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 36);
	// add r11,r29,r11
	r11.u64 = r29.u64 + r11.u64;
	// add r10,r29,r10
	ctx.r10.u64 = r29.u64 + ctx.r10.u64;
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f10,f12,f13
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// lfs f11,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f13,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f11,f13
	ctx.f12.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// fmuls f11,f0,f0
	ctx.f11.f64 = double(float(f0.f64 * f0.f64));
	// fsubs f13,f30,f10
	ctx.f13.f64 = double(float(f30.f64 - ctx.f10.f64));
	// fsubs f9,f30,f12
	ctx.f9.f64 = double(float(f30.f64 - ctx.f12.f64));
	// fmuls f8,f13,f13
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmuls f7,f9,f9
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f9.f64));
	// fadds f8,f8,f7
	ctx.f8.f64 = double(float(ctx.f8.f64 + ctx.f7.f64));
	// fadds f11,f8,f11
	ctx.f11.f64 = double(float(ctx.f8.f64 + ctx.f11.f64));
	// stfs f11,80(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 80, temp.u32);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// stw r11,80(r31)
	REX_STORE_U32(r31.u32 + 80, r11.u32);
	// li r11,1
	r11.s64 = 1;
	// lfs f11,80(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f11,f30
	cr6.compare(ctx.f11.f64, f30.f64);
	// bgt cr6,0x830822d4
	if (cr6.gt) goto loc_830822D4;
	// li r11,0
	r11.s64 = 0;
loc_830822D4:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83082308
	if (cr0.eq) goto loc_83082308;
	// fmuls f11,f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmuls f8,f9,f9
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f9.f64));
	// fmuls f7,f0,f0
	ctx.f7.f64 = double(float(f0.f64 * f0.f64));
	// fadds f11,f11,f8
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f8.f64));
	// fadds f11,f11,f7
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f7.f64));
	// stfs f11,80(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 80, temp.u32);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// stw r11,84(r31)
	REX_STORE_U32(r31.u32 + 84, r11.u32);
	// lfs f31,84(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	f31.f64 = double(temp.f32);
loc_83082308:
	// lwz r11,36(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 36);
	// fmuls f8,f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmuls f7,f0,f0
	ctx.f7.f64 = double(float(f0.f64 * f0.f64));
	// add r10,r29,r11
	ctx.r10.u64 = r29.u64 + r11.u64;
	// lfs f11,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f11,f11,f12
	ctx.f11.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fmuls f11,f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fadds f11,f8,f11
	ctx.f11.f64 = double(float(ctx.f8.f64 + ctx.f11.f64));
	// fadds f11,f11,f7
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f7.f64));
	// stfs f11,80(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 80, temp.u32);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// stw r11,80(r31)
	REX_STORE_U32(r31.u32 + 80, r11.u32);
	// li r11,1
	r11.s64 = 1;
	// lfs f11,80(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f11,f31
	cr6.compare(ctx.f11.f64, f31.f64);
	// bgt cr6,0x83082354
	if (cr6.gt) goto loc_83082354;
	// li r11,0
	r11.s64 = 0;
loc_83082354:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83082390
	if (cr0.eq) goto loc_83082390;
	// lfs f11,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f8,f13,f13
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fsubs f13,f11,f12
	ctx.f13.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fmuls f7,f0,f0
	ctx.f7.f64 = double(float(f0.f64 * f0.f64));
	// fmuls f13,f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fadds f13,f8,f13
	ctx.f13.f64 = double(float(ctx.f8.f64 + ctx.f13.f64));
	// fadds f13,f13,f7
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f7.f64));
	// stfs f13,80(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 80, temp.u32);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// stw r11,84(r31)
	REX_STORE_U32(r31.u32 + 84, r11.u32);
	// lfs f31,84(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	f31.f64 = double(temp.f32);
loc_83082390:
	// lwz r11,36(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 36);
	// fmuls f8,f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(f0.f64 * f0.f64));
	// add r11,r29,r11
	r11.u64 = r29.u64 + r11.u64;
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// fsubs f11,f11,f12
	ctx.f11.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fmuls f13,f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmuls f11,f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fadds f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f11.f64));
	// fadds f13,f13,f8
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f8.f64));
	// stfs f13,80(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 80, temp.u32);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// stw r11,80(r31)
	REX_STORE_U32(r31.u32 + 80, r11.u32);
	// li r11,1
	r11.s64 = 1;
	// lfs f13,80(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, f31.f64);
	// bgt cr6,0x830823e4
	if (cr6.gt) goto loc_830823E4;
	// li r11,0
	r11.s64 = 0;
loc_830823E4:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83082430
	if (cr0.eq) goto loc_83082430;
	// lwz r11,36(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 36);
	// fmuls f8,f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(f0.f64 * f0.f64));
	// add r11,r29,r11
	r11.u64 = r29.u64 + r11.u64;
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// fsubs f12,f11,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fmuls f13,f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmuls f12,f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fadds f13,f13,f8
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f8.f64));
	// stfs f13,80(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 80, temp.u32);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// stw r11,84(r31)
	REX_STORE_U32(r31.u32 + 84, r11.u32);
	// lfs f31,84(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	f31.f64 = double(temp.f32);
loc_83082430:
	// lfs f13,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f9,f9
	ctx.f12.f64 = double(float(ctx.f9.f64 * ctx.f9.f64));
	// fsubs f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// fmuls f11,f0,f0
	ctx.f11.f64 = double(float(f0.f64 * f0.f64));
	// fmuls f13,f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fadds f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f11.f64));
	// stfs f13,80(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 80, temp.u32);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// stw r11,80(r31)
	REX_STORE_U32(r31.u32 + 80, r11.u32);
	// li r11,1
	r11.s64 = 1;
	// lfs f13,80(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, f31.f64);
	// bgt cr6,0x83082474
	if (cr6.gt) goto loc_83082474;
	// li r11,0
	r11.s64 = 0;
loc_83082474:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830824b0
	if (cr0.eq) goto loc_830824B0;
	// lfs f13,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f11,f0,f0
	ctx.f11.f64 = double(float(f0.f64 * f0.f64));
	// fsubs f0,f13,f10
	f0.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// fmuls f12,f9,f9
	ctx.f12.f64 = double(float(ctx.f9.f64 * ctx.f9.f64));
	// fmuls f0,f0,f0
	f0.f64 = double(float(f0.f64 * f0.f64));
	// fadds f0,f0,f12
	f0.f64 = double(float(f0.f64 + ctx.f12.f64));
	// fadds f0,f0,f11
	f0.f64 = double(float(f0.f64 + ctx.f11.f64));
	// stfs f0,80(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 80, temp.u32);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// stw r11,84(r31)
	REX_STORE_U32(r31.u32 + 84, r11.u32);
	// lfs f31,84(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	f31.f64 = double(temp.f32);
loc_830824B0:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x830824c8
	if (cr6.eq) goto loc_830824C8;
	// subf r11,r26,r19
	r11.u64 = r19.u64 - r26.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, xer);
	// blt cr6,0x830824cc
	if (cr6.lt) goto loc_830824CC;
loc_830824C8:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_830824CC:
	// stfs f31,0(r23)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r23.u32 + 0, temp.u32);
	// lwz r11,32(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 32);
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r24,r24,100
	r24.s64 = r24.s64 + 100;
	// addi r29,r29,12
	r29.s64 = r29.s64 + 12;
	// addi r23,r23,4
	r23.s64 = r23.s64 + 4;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(r27.s32, r11.s32, xer);
	// blt cr6,0x83082118
	if (cr6.lt) goto loc_83082118;
loc_830824EC:
	// lwz r28,48(r30)
	r28.u64 = REX_LOAD_U32(r30.u32 + 48);
	// li r30,0
	r30.s64 = 0;
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x830826e4
	if (!cr6.gt) goto loc_830826E4;
	// li r29,0
	r29.s64 = 0;
loc_83082504:
	// addi r3,r31,192
	ctx.r3.s64 = r31.s64 + 192;
	// bl 0x83093050
	sub_83093050(ctx, base);
	// lwz r11,28(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 28);
	// lwz r10,20(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 20);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// add r11,r29,r11
	r11.u64 = r29.u64 + r11.u64;
	// lbzx r10,r10,r30
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + r30.u32);
	// lfs f30,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f30.f64 = double(temp.f32);
	// lfs f29,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	f29.f64 = double(temp.f32);
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// lfs f28,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f28.f64 = double(temp.f32);
	// beq cr6,0x83082544
	if (cr6.eq) goto loc_83082544;
	// subf r11,r26,r19
	r11.u64 = r19.u64 - r26.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// blt cr6,0x83082548
	if (cr6.lt) goto loc_83082548;
loc_83082544:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_83082548:
	// rlwinm r11,r10,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r5,r31,152
	ctx.r5.s64 = r31.s64 + 152;
	// addi r4,r31,192
	ctx.r4.s64 = r31.s64 + 192;
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// lfsx f31,r11,r26
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + r26.u32);
	f31.f64 = double(temp.f32);
	// fadds f0,f28,f31
	f0.f64 = double(float(f28.f64 + f31.f64));
	// stfs f29,156(r31)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(r31.u32 + 156, temp.u32);
	// stfs f30,160(r31)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r31.u32 + 160, temp.u32);
	// stfs f0,152(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 152, temp.u32);
	// bl 0x83092f90
	sub_83092F90(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,192
	ctx.r3.s64 = r31.s64 + 192;
	// li r5,48
	ctx.r5.s64 = 48;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// bl 0x8305f120
	sub_8305F120(ctx, base);
	// addi r5,r31,168
	ctx.r5.s64 = r31.s64 + 168;
	// addi r4,r31,192
	ctx.r4.s64 = r31.s64 + 192;
	// fsubs f0,f28,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f28.f64 - f31.f64));
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// stfs f0,168(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 168, temp.u32);
	// stfs f29,172(r31)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(r31.u32 + 172, temp.u32);
	// stfs f30,176(r31)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r31.u32 + 176, temp.u32);
	// bl 0x83092f90
	sub_83092F90(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,192
	ctx.r3.s64 = r31.s64 + 192;
	// li r5,48
	ctx.r5.s64 = 48;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// bl 0x8305f120
	sub_8305F120(ctx, base);
	// addi r5,r31,136
	ctx.r5.s64 = r31.s64 + 136;
	// addi r4,r31,192
	ctx.r4.s64 = r31.s64 + 192;
	// fadds f0,f29,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f29.f64 + f31.f64));
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// stfs f28,136(r31)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r31.u32 + 136, temp.u32);
	// stfs f30,144(r31)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r31.u32 + 144, temp.u32);
	// stfs f0,140(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 140, temp.u32);
	// bl 0x83092f90
	sub_83092F90(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,192
	ctx.r3.s64 = r31.s64 + 192;
	// li r5,48
	ctx.r5.s64 = 48;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// bl 0x8305f120
	sub_8305F120(ctx, base);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,192
	ctx.r4.s64 = r31.s64 + 192;
	// fsubs f0,f29,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f29.f64 - f31.f64));
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// stfs f28,88(r31)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r31.u32 + 88, temp.u32);
	// stfs f30,96(r31)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r31.u32 + 96, temp.u32);
	// stfs f0,92(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 92, temp.u32);
	// bl 0x83092f90
	sub_83092F90(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,192
	ctx.r3.s64 = r31.s64 + 192;
	// li r5,48
	ctx.r5.s64 = 48;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// bl 0x8305f120
	sub_8305F120(ctx, base);
	// addi r5,r31,104
	ctx.r5.s64 = r31.s64 + 104;
	// addi r4,r31,192
	ctx.r4.s64 = r31.s64 + 192;
	// fadds f0,f30,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f30.f64 + f31.f64));
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// stfs f28,104(r31)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r31.u32 + 104, temp.u32);
	// stfs f29,108(r31)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(r31.u32 + 108, temp.u32);
	// stfs f0,112(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 112, temp.u32);
	// bl 0x83092f90
	sub_83092F90(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,192
	ctx.r3.s64 = r31.s64 + 192;
	// li r5,48
	ctx.r5.s64 = 48;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// bl 0x8305f120
	sub_8305F120(ctx, base);
	// addi r5,r31,120
	ctx.r5.s64 = r31.s64 + 120;
	// addi r4,r31,192
	ctx.r4.s64 = r31.s64 + 192;
	// fsubs f0,f30,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f30.f64 - f31.f64));
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// stfs f28,120(r31)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r31.u32 + 120, temp.u32);
	// stfs f29,124(r31)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(r31.u32 + 124, temp.u32);
	// stfs f0,128(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 128, temp.u32);
	// bl 0x83092f90
	sub_83092F90(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,192
	ctx.r3.s64 = r31.s64 + 192;
	// li r5,48
	ctx.r5.s64 = 48;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// bl 0x8305f120
	sub_8305F120(ctx, base);
	// addi r5,r31,192
	ctx.r5.s64 = r31.s64 + 192;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// bl 0x830930d8
	sub_830930D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,48
	ctx.r5.s64 = 48;
	// mr r3,r20
	ctx.r3.u64 = r20.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// bl 0x8305f120
	sub_8305F120(ctx, base);
	// addi r3,r31,192
	ctx.r3.s64 = r31.s64 + 192;
	// bl 0x8305f120
	sub_8305F120(ctx, base);
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r29,r29,12
	r29.s64 = r29.s64 + 12;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, xer);
	// blt cr6,0x83082504
	if (cr6.lt) goto loc_83082504;
loc_830826E4:
	// addi r3,r31,288
	ctx.r3.s64 = r31.s64 + 288;
	// bl 0x8306ac38
	sub_8306AC38(ctx, base);
loc_830826EC:
	// addi r1,r31,448
	ctx.r1.s64 = r31.s64 + 448;
	// addi r12,r1,-112
	r12.s64 = ctx.r1.s64 + -112;
	// bl 0x82a95b94
	// b 0x82a90f44
	return;
}

DEFINE_REX_FUNC(sub_830E81B8) {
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
	// beqlr cr6
	if (cr6.eq) return;
	// clrlwi. r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x830e81dc
	if (cr0.eq) goto loc_830E81DC;
	// lhz r10,100(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 100);
	// ori r10,r10,128
	ctx.r10.u64 = ctx.r10.u64 | 128;
	// b 0x830e81e4
	goto loc_830E81E4;
loc_830E81DC:
	// lhz r10,100(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 100);
	// andi. r10,r10,65407
	ctx.r10.u64 = ctx.r10.u64 & 65407;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
loc_830E81E4:
	// sth r10,100(r11)
	REX_STORE_U16(r11.u32 + 100, ctx.r10.u16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830EFBA8) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r11,r3,0,16,23
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFF00;
	// cmplwi cr6,r11,512
	cr6.compare<uint32_t>(r11.u32, 512, xer);
	// bne cr6,0x830efc48
	if (!cr6.eq) goto loc_830EFC48;
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x826d6540
	sub_826D6540(ctx, base);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// stw r10,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// bl 0x8309cf58
	sub_8309CF58(ctx, base);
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
	// bne 0x830efc48
	if (!cr0.eq) goto loc_830EFC48;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_830EFC48:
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

DEFINE_REX_FUNC(sub_830F7A90) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x83169308
	sub_83169308(ctx, base);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addic. r10,r11,-4
	xer.ca = r11.u32 > 3;
	ctx.r10.s64 = r11.s64 + -4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x830f7af8
	if (cr0.eq) goto loc_830F7AF8;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x830f7af0
	if (cr6.eq) goto loc_830F7AF0;
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// rlwinm r9,r9,0,4,0
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// stw r9,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r9.u32);
loc_830F7AF0:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
loc_830F7AF8:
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

DEFINE_REX_FUNC(sub_83105520) {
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
	// addi r3,r3,56
	ctx.r3.s64 = ctx.r3.s64 + 56;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x83105250
	sub_83105250(ctx, base);
	// lwz r3,56(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 56);
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// clrlwi. r10,r30,31
	ctx.r10.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,-24676
	r11.s64 = r11.s64 + -24676;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// beq 0x83105568
	if (cr0.eq) goto loc_83105568;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_83105568:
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

DEFINE_REX_FUNC(sub_8310AC98) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// addi r12,r1,-16
	r12.s64 = ctx.r1.s64 + -16;
	// bl 0x82a95b44
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lfs f0,-17260(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -17260);
	f0.f64 = double(temp.f32);
	// lfs f13,-17264(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -17264);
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
	// bl 0x83108ee0
	sub_83108EE0(ctx, base);
	// lbz r11,160(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// beq cr6,0x8310afc4
	if (cr6.eq) goto loc_8310AFC4;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f27,3840(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	f27.f64 = double(temp.f32);
	// lfs f29,3844(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3844);
	f29.f64 = double(temp.f32);
	// lfs f28,26148(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 26148);
	f28.f64 = double(temp.f32);
loc_8310AD04:
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, xer);
	// bne cr6,0x8310ad18
	if (!cr6.eq) goto loc_8310AD18;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x83108420
	sub_83108420(ctx, base);
	// b 0x8310afb8
	goto loc_8310AFB8;
loc_8310AD18:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x83108468
	sub_83108468(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x831068d0
	sub_831068D0(ctx, base);
	// lfs f13,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f30,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	f30.f64 = double(temp.f32);
	// fcmpu cr6,f13,f30
	cr6.compare(ctx.f13.f64, f30.f64);
	// blt cr6,0x8310ad48
	if (cr6.lt) goto loc_8310AD48;
	// fmr f13,f30
	ctx.f13.f64 = f30.f64;
loc_8310AD48:
	// lfs f0,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f31,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f31.f64 = double(temp.f32);
	// stfs f13,0(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bge cr6,0x8310ad64
	if (!cr6.lt) goto loc_8310AD64;
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
	// b 0x8310ad68
	goto loc_8310AD68;
loc_8310AD64:
	// fmr f13,f31
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = f31.f64;
loc_8310AD68:
	// lfs f0,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f13,4(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// fcmpu cr6,f30,f0
	cr6.compare(f30.f64, f0.f64);
	// bge cr6,0x8310ad80
	if (!cr6.lt) goto loc_8310AD80;
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
	// b 0x8310ad84
	goto loc_8310AD84;
loc_8310AD80:
	// fmr f13,f30
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = f30.f64;
loc_8310AD84:
	// lfs f0,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f13,8(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// blt cr6,0x8310ad98
	if (cr6.lt) goto loc_8310AD98;
	// fmr f0,f31
	f0.f64 = f31.f64;
loc_8310AD98:
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// stfs f0,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 12, temp.u32);
	// lbz r11,32(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// beq cr6,0x8310adb8
	if (cr6.eq) goto loc_8310ADB8;
	// rlwinm. r11,r11,0,24,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r11,0
	r11.s64 = 0;
	// bne 0x8310adbc
	if (!cr0.eq) goto loc_8310ADBC;
loc_8310ADB8:
	// li r11,1
	r11.s64 = 1;
loc_8310ADBC:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8310afb0
	if (!cr0.eq) goto loc_8310AFB0;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x83106938
	sub_83106938(ctx, base);
	// lbz r11,112(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 112);
	// lfs f8,108(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f7.f64 = double(temp.f32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8310af48
	if (cr0.eq) goto loc_8310AF48;
	// lfs f12,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f12.f64 = double(temp.f32);
	// fmsubs f0,f12,f28,f30
	f0.f64 = double(float(std::fma(ctx.f12.f64, f28.f64, -f30.f64)));
	// lfs f13,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f7
	f0.f64 = double(float(f0.f64 - ctx.f7.f64));
	// fcmpu cr6,f0,f29
	cr6.compare(f0.f64, f29.f64);
	// beq cr6,0x8310ae9c
	if (cr6.eq) goto loc_8310AE9C;
	// fsubs f10,f12,f30
	ctx.f10.f64 = double(float(ctx.f12.f64 - f30.f64));
	// fdivs f0,f10,f0
	f0.f64 = double(float(ctx.f10.f64 / f0.f64));
	// fcmpu cr6,f0,f29
	cr6.compare(f0.f64, f29.f64);
	// ble cr6,0x8310ae9c
	if (!cr6.gt) goto loc_8310AE9C;
	// fcmpu cr6,f0,f27
	cr6.compare(f0.f64, f27.f64);
	// bge cr6,0x8310ae9c
	if (!cr6.lt) goto loc_8310AE9C;
	// fsubs f9,f7,f12
	ctx.f9.f64 = double(float(ctx.f7.f64 - ctx.f12.f64));
	// lfs f11,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f10,f10,f0,f30
	ctx.f10.f64 = double(float(std::fma(ctx.f10.f64, f0.f64, f30.f64)));
	// fsubs f6,f13,f31
	ctx.f6.f64 = double(float(ctx.f13.f64 - f31.f64));
	// fsubs f5,f8,f13
	ctx.f5.f64 = double(float(ctx.f8.f64 - ctx.f13.f64));
	// fmadds f9,f9,f0,f12
	ctx.f9.f64 = double(float(std::fma(ctx.f9.f64, f0.f64, ctx.f12.f64)));
	// fmadds f6,f6,f0,f31
	ctx.f6.f64 = double(float(std::fma(ctx.f6.f64, f0.f64, f31.f64)));
	// fmadds f5,f5,f0,f13
	ctx.f5.f64 = double(float(std::fma(ctx.f5.f64, f0.f64, ctx.f13.f64)));
	// fsubs f9,f9,f10
	ctx.f9.f64 = double(float(ctx.f9.f64 - ctx.f10.f64));
	// fsubs f5,f5,f6
	ctx.f5.f64 = double(float(ctx.f5.f64 - ctx.f6.f64));
	// fmadds f10,f9,f0,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f9.f64, f0.f64, ctx.f10.f64)));
	// fmadds f9,f5,f0,f6
	ctx.f9.f64 = double(float(std::fma(ctx.f5.f64, f0.f64, ctx.f6.f64)));
	// fcmpu cr6,f11,f10
	cr6.compare(ctx.f11.f64, ctx.f10.f64);
	// blt cr6,0x8310ae54
	if (cr6.lt) goto loc_8310AE54;
	// fmr f11,f10
	ctx.f11.f64 = ctx.f10.f64;
loc_8310AE54:
	// lfs f0,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f11,0(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// fcmpu cr6,f0,f9
	cr6.compare(f0.f64, ctx.f9.f64);
	// bge cr6,0x8310ae6c
	if (!cr6.lt) goto loc_8310AE6C;
	// fmr f11,f0
	ctx.f11.f64 = f0.f64;
	// b 0x8310ae70
	goto loc_8310AE70;
loc_8310AE6C:
	// fmr f11,f9
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = ctx.f9.f64;
loc_8310AE70:
	// lfs f0,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f11,4(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// bge cr6,0x8310ae84
	if (!cr6.lt) goto loc_8310AE84;
	// fmr f10,f0
	ctx.f10.f64 = f0.f64;
loc_8310AE84:
	// lfs f0,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f10,8(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, f0.f64);
	// blt cr6,0x8310ae98
	if (cr6.lt) goto loc_8310AE98;
	// fmr f0,f9
	f0.f64 = ctx.f9.f64;
loc_8310AE98:
	// stfs f0,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 12, temp.u32);
loc_8310AE9C:
	// fmsubs f0,f13,f28,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(std::fma(ctx.f13.f64, f28.f64, -f31.f64)));
	// fsubs f0,f0,f8
	f0.f64 = double(float(f0.f64 - ctx.f8.f64));
	// fcmpu cr6,f0,f29
	cr6.compare(f0.f64, f29.f64);
	// beq cr6,0x8310af48
	if (cr6.eq) goto loc_8310AF48;
	// fsubs f10,f13,f31
	ctx.f10.f64 = double(float(ctx.f13.f64 - f31.f64));
	// fdivs f0,f10,f0
	f0.f64 = double(float(ctx.f10.f64 / f0.f64));
	// fcmpu cr6,f0,f29
	cr6.compare(f0.f64, f29.f64);
	// ble cr6,0x8310af48
	if (!cr6.gt) goto loc_8310AF48;
	// fcmpu cr6,f0,f27
	cr6.compare(f0.f64, f27.f64);
	// bge cr6,0x8310af48
	if (!cr6.lt) goto loc_8310AF48;
	// fsubs f9,f12,f30
	ctx.f9.f64 = double(float(ctx.f12.f64 - f30.f64));
	// lfs f11,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f6,f7,f12
	ctx.f6.f64 = double(float(ctx.f7.f64 - ctx.f12.f64));
	// fsubs f5,f8,f13
	ctx.f5.f64 = double(float(ctx.f8.f64 - ctx.f13.f64));
	// fmadds f10,f10,f0,f31
	ctx.f10.f64 = double(float(std::fma(ctx.f10.f64, f0.f64, f31.f64)));
	// fmadds f9,f9,f0,f30
	ctx.f9.f64 = double(float(std::fma(ctx.f9.f64, f0.f64, f30.f64)));
	// fmadds f12,f6,f0,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f6.f64, f0.f64, ctx.f12.f64)));
	// fmadds f13,f5,f0,f13
	ctx.f13.f64 = double(float(std::fma(ctx.f5.f64, f0.f64, ctx.f13.f64)));
	// fsubs f12,f12,f9
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f9.f64));
	// fsubs f6,f13,f10
	ctx.f6.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// fmadds f13,f12,f0,f9
	ctx.f13.f64 = double(float(std::fma(ctx.f12.f64, f0.f64, ctx.f9.f64)));
	// fmadds f12,f6,f0,f10
	ctx.f12.f64 = double(float(std::fma(ctx.f6.f64, f0.f64, ctx.f10.f64)));
	// fcmpu cr6,f11,f13
	cr6.compare(ctx.f11.f64, ctx.f13.f64);
	// blt cr6,0x8310af00
	if (cr6.lt) goto loc_8310AF00;
	// fmr f11,f13
	ctx.f11.f64 = ctx.f13.f64;
loc_8310AF00:
	// lfs f0,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f11,0(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// bge cr6,0x8310af18
	if (!cr6.lt) goto loc_8310AF18;
	// fmr f11,f0
	ctx.f11.f64 = f0.f64;
	// b 0x8310af1c
	goto loc_8310AF1C;
loc_8310AF18:
	// fmr f11,f12
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = ctx.f12.f64;
loc_8310AF1C:
	// lfs f0,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f11,4(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x8310af30
	if (!cr6.lt) goto loc_8310AF30;
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
loc_8310AF30:
	// lfs f0,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f13,8(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// blt cr6,0x8310af44
	if (cr6.lt) goto loc_8310AF44;
	// fmr f0,f12
	f0.f64 = ctx.f12.f64;
loc_8310AF44:
	// stfs f0,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 12, temp.u32);
loc_8310AF48:
	// lfs f13,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f7
	cr6.compare(ctx.f13.f64, ctx.f7.f64);
	// blt cr6,0x8310af58
	if (cr6.lt) goto loc_8310AF58;
	// fmr f13,f7
	ctx.f13.f64 = ctx.f7.f64;
loc_8310AF58:
	// lfs f0,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f13,0(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// fcmpu cr6,f0,f8
	cr6.compare(f0.f64, ctx.f8.f64);
	// bge cr6,0x8310af70
	if (!cr6.lt) goto loc_8310AF70;
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
	// b 0x8310af74
	goto loc_8310AF74;
loc_8310AF70:
	// fmr f13,f8
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = ctx.f8.f64;
loc_8310AF74:
	// lfs f0,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f13,4(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// fcmpu cr6,f7,f0
	cr6.compare(ctx.f7.f64, f0.f64);
	// bge cr6,0x8310af8c
	if (!cr6.lt) goto loc_8310AF8C;
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
	// b 0x8310af90
	goto loc_8310AF90;
loc_8310AF8C:
	// fmr f13,f7
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = ctx.f7.f64;
loc_8310AF90:
	// lfs f0,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f13,8(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// fcmpu cr6,f8,f0
	cr6.compare(ctx.f8.f64, f0.f64);
	// blt cr6,0x8310afa4
	if (cr6.lt) goto loc_8310AFA4;
	// fmr f0,f8
	f0.f64 = ctx.f8.f64;
loc_8310AFA4:
	// fmr f30,f7
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f7.f64;
	// fmr f31,f8
	f31.f64 = ctx.f8.f64;
	// b 0x8310ad98
	goto loc_8310AD98;
loc_8310AFB0:
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f30,84(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
loc_8310AFB8:
	// lbz r11,160(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x8310ad04
	if (!cr6.eq) goto loc_8310AD04;
loc_8310AFC4:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// addi r12,r1,-16
	r12.s64 = ctx.r1.s64 + -16;
	// bl 0x82a95b90
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831201C0) {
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
	// bl 0x8311fff0
	sub_8311FFF0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x831201f0
	if (cr0.eq) goto loc_831201F0;
	// bl 0x8315af48
	sub_8315AF48(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x830e7610
	sub_830E7610(ctx, base);
loc_831201F0:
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

DEFINE_REX_FUNC(sub_8314AF98) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r11,0
	r11.s64 = 0;
	// stb r11,208(r3)
	REX_STORE_U8(ctx.r3.u32 + 208, r11.u8);
	// stb r11,209(r3)
	REX_STORE_U8(ctx.r3.u32 + 209, r11.u8);
	// lfs f0,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	f0.f64 = double(temp.f32);
	// stb r11,210(r3)
	REX_STORE_U8(ctx.r3.u32 + 210, r11.u8);
	// stfs f0,0(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// stb r11,211(r3)
	REX_STORE_U8(ctx.r3.u32 + 211, r11.u8);
	// stfs f0,4(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// stb r11,212(r3)
	REX_STORE_U8(ctx.r3.u32 + 212, r11.u8);
	// stfs f0,8(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// stb r11,213(r3)
	REX_STORE_U8(ctx.r3.u32 + 213, r11.u8);
	// stfs f0,12(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// stb r11,214(r3)
	REX_STORE_U8(ctx.r3.u32 + 214, r11.u8);
	// stfs f0,16(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// stb r11,215(r3)
	REX_STORE_U8(ctx.r3.u32 + 215, r11.u8);
	// stfs f0,20(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// stb r11,216(r3)
	REX_STORE_U8(ctx.r3.u32 + 216, r11.u8);
	// stfs f0,24(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// stb r11,217(r3)
	REX_STORE_U8(ctx.r3.u32 + 217, r11.u8);
	// stfs f0,28(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// stb r11,218(r3)
	REX_STORE_U8(ctx.r3.u32 + 218, r11.u8);
	// stfs f0,32(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// stfs f0,36(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// stfs f0,40(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// stfs f0,44(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// stfs f0,48(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// stfs f0,52(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// stfs f0,56(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// stfs f0,60(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 60, temp.u32);
	// stfs f0,64(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 64, temp.u32);
	// stfs f0,68(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 68, temp.u32);
	// stfs f0,72(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 72, temp.u32);
	// stfs f0,76(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 76, temp.u32);
	// stfs f0,80(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 80, temp.u32);
	// stfs f0,84(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 84, temp.u32);
	// stfs f0,88(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 88, temp.u32);
	// stfs f0,92(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 92, temp.u32);
	// stfs f0,96(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 96, temp.u32);
	// stfs f0,100(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 100, temp.u32);
	// stfs f0,104(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 104, temp.u32);
	// stfs f0,108(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 108, temp.u32);
	// stfs f0,112(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 112, temp.u32);
	// stfs f0,116(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 116, temp.u32);
	// stfs f0,120(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 120, temp.u32);
	// stfs f0,124(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 124, temp.u32);
	// stfs f0,128(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 128, temp.u32);
	// stfs f0,132(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 132, temp.u32);
	// stfs f0,136(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 136, temp.u32);
	// stfs f0,140(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 140, temp.u32);
	// stfs f0,144(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 144, temp.u32);
	// stfs f0,148(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 148, temp.u32);
	// stfs f0,152(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 152, temp.u32);
	// stfs f0,156(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 156, temp.u32);
	// stfs f0,160(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 160, temp.u32);
	// stfs f0,164(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 164, temp.u32);
	// stfs f0,168(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 168, temp.u32);
	// stfs f0,172(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 172, temp.u32);
	// stfs f0,176(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 176, temp.u32);
	// stfs f0,180(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 180, temp.u32);
	// stfs f0,184(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 184, temp.u32);
	// stfs f0,188(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 188, temp.u32);
	// stfs f0,192(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 192, temp.u32);
	// stfs f0,196(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 196, temp.u32);
	// stfs f0,200(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 200, temp.u32);
	// stfs f0,204(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 204, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8315FA58) {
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
	// lwz r4,20(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// bl 0x830e2550
	sub_830E2550(ctx, base);
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8315fa98
	if (cr0.eq) goto loc_8315FA98;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8315FA98:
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

DEFINE_REX_FUNC(sub_83163850) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lbz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// bne cr6,0x83163868
	if (!cr6.eq) goto loc_83163868;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// b 0x8316c500
	sub_8316C500(ctx, base);
	return;
loc_83163868:
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, xer);
	// bne cr6,0x83163880
	if (!cr6.eq) goto loc_83163880;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83163880
	if (cr6.eq) goto loc_83163880;
	// b 0x830e1a58
	sub_830E1A58(ctx, base);
	return;
loc_83163880:
	// cmplwi cr6,r10,9
	cr6.compare<uint32_t>(ctx.r10.u32, 9, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x830e1a58
	sub_830E1A58(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_83167190) {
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
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// addic. r31,r3,-16
	xer.ca = ctx.r3.u32 > 15;
	r31.s64 = ctx.r3.s64 + -16;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x831671f8
	if (cr0.eq) goto loc_831671F8;
	// clrlwi r28,r6,24
	r28.u64 = ctx.r6.u32 & 0xFF;
loc_831671B0:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x831671e4
	if (cr6.eq) goto loc_831671E4;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x831671ec
	if (cr0.eq) goto loc_831671EC;
loc_831671DC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x831671fc
	goto loc_831671FC;
loc_831671E4:
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// beq cr6,0x831671dc
	if (cr6.eq) goto loc_831671DC;
loc_831671EC:
	// lwz r31,20(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x831671b0
	if (!cr6.eq) goto loc_831671B0;
loc_831671F8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_831671FC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8316C158) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// addi r4,r11,336
	ctx.r4.s64 = r11.s64 + 336;
	// b 0x830df870
	sub_830DF870(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8316D200) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-16
	ctx.r3.s64 = ctx.r3.s64 + -16;
	// b 0x8316e580
	sub_8316E580(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8316E420) {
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
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x8316e4c8
	if (!cr6.eq) goto loc_8316E4C8;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x831636a0
	sub_831636A0(ctx, base);
	// lbz r11,0(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// beq cr6,0x8316e464
	if (cr6.eq) goto loc_8316E464;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(r11.u32, 11, xer);
	// li r11,0
	r11.s64 = 0;
	// bne cr6,0x8316e468
	if (!cr6.eq) goto loc_8316E468;
loc_8316E464:
	// li r11,1
	r11.s64 = 1;
loc_8316E468:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8316e4a0
	if (!cr0.eq) goto loc_8316E4A0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831636a0
	sub_831636A0(ctx, base);
	// lbz r11,0(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(r11.u32, 11, xer);
	// beq cr6,0x8316e4a0
	if (cr6.eq) goto loc_8316E4A0;
	// lwz r31,4(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83163898
	sub_83163898(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stb r11,0(r31)
	REX_STORE_U8(r31.u32 + 0, r11.u8);
	// b 0x8316e518
	goto loc_8316E518;
loc_8316E4A0:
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
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x83164ae0
	sub_83164AE0(ctx, base);
	// b 0x8316e518
	goto loc_8316E518;
loc_8316E4C8:
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,52
	ctx.r4.s64 = 52;
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// lwz r3,672(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 672);
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8316e4f8
	if (cr0.eq) goto loc_8316E4F8;
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 24);
	// bl 0x8316d208
	sub_8316D208(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x8316e4fc
	goto loc_8316E4FC;
loc_8316E4F8:
	// li r30,0
	r30.s64 = 0;
loc_8316E4FC:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x83164ae0
	sub_83164AE0(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x8316e518
	if (cr6.eq) goto loc_8316E518;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_8316E518:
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

DEFINE_REX_FUNC(sub_8317DAC0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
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
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// addi r10,r10,6396
	ctx.r10.s64 = ctx.r10.s64 + 6396;
	// addi r9,r9,6312
	ctx.r9.s64 = ctx.r9.s64 + 6312;
	// lfd f0,4056(r11)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(r11.u32 + 4056);
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// stfd f0,48(r31)
	REX_STORE_U64(r31.u32 + 48, f0.u64);
	// stw r9,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r9.u32);
	// addi r3,r31,56
	ctx.r3.s64 = r31.s64 + 56;
	// bl 0x826d62d8
	sub_826D62D8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8317d168
	sub_8317D168(ctx, base);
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

DEFINE_REX_FUNC(sub_83181C98) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x83163380
	sub_83163380(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x83181cd4
	if (!cr0.eq) goto loc_83181CD4;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r11,-18536
	ctx.r4.s64 = r11.s64 + -18536;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831633d8
	sub_831633D8(ctx, base);
	// b 0x83181e3c
	goto loc_83181E3C;
loc_83181CD4:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r11,r11,-16
	r11.s64 = r11.s64 + -16;
	// bne cr6,0x83181ce8
	if (!cr6.eq) goto loc_83181CE8;
	// li r11,0
	r11.s64 = 0;
loc_83181CE8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83181e3c
	if (cr6.eq) goto loc_83181E3C;
	// addi r4,r11,48
	ctx.r4.s64 = r11.s64 + 48;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x83125890
	sub_83125890(ctx, base);
	// lwz r31,80(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x83181d34
	if (cr6.eq) goto loc_83181D34;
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
loc_83181D34:
	// lwz r11,28(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 28);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// blt cr6,0x83181e1c
	if (cr6.lt) goto loc_83181E1C;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x83181e3c
	if (cr6.eq) goto loc_83181E3C;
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
	// addi r30,r31,40
	r30.s64 = r31.s64 + 40;
	// fctidz f0,f1
	ctx.fpscr.disableFlushMode();
	f0.s64 = rex::ppc::fctidz(ctx.f1.f64);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// li r5,32
	ctx.r5.s64 = 32;
	// lwz r29,84(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// rlwinm r11,r29,16,24,31
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 16) & 0xFF;
	// rlwinm r10,r29,24,24,31
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 24) & 0xFF;
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// clrlwi r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fcfid f11,f0
	ctx.f11.f64 = double(f0.s64);
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// stfs f12,116(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f0,3844(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	f0.f64 = double(temp.f32);
	// stfs f0,112(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f0,104(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// frsp f0,f11
	f0.f64 = double(float(ctx.f11.f64));
	// stfs f0,108(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// frsp f0,f13
	f0.f64 = double(float(ctx.f13.f64));
	// stfs f0,100(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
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
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x83181e24
	goto loc_83181E24;
loc_83181E1C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x83181e3c
	if (cr6.eq) goto loc_83181E3C;
loc_83181E24:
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
loc_83181E3C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_83197688) {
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
	// lbz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r4.u32 + 4);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// subfic r10,r10,6
	xer.ca = ctx.r10.u32 <= 6;
	ctx.r10.u64 = static_cast<uint64_t>(6) - ctx.r10.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// addi r3,r11,324
	ctx.r3.s64 = r11.s64 + 324;
	// subfe r11,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r5,r11,31
	ctx.r5.u64 = r11.u32 & 0x1;
	// bl 0x830ebaa0
	sub_830EBAA0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x83197710
	if (!cr0.eq) goto loc_83197710;
	// lbz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 4);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// subfic r10,r10,6
	xer.ca = ctx.r10.u32 <= 6;
	ctx.r10.u64 = static_cast<uint64_t>(6) - ctx.r10.u64;
	// addi r3,r11,320
	ctx.r3.s64 = r11.s64 + 320;
	// subfe r11,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r5,r11,31
	ctx.r5.u64 = r11.u32 & 0x1;
	// bl 0x830ebaa0
	sub_830EBAA0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x83197710
	if (!cr0.eq) goto loc_83197710;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x83169708
	sub_83169708(ctx, base);
	// b 0x8319772c
	goto loc_8319772C;
loc_83197710:
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r29,-16
	ctx.r4.s64 = r29.s64 + -16;
	// addi r3,r29,44
	ctx.r3.s64 = r29.s64 + 44;
	// bl 0x8316aac8
	sub_8316AAC8(ctx, base);
loc_8319772C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_831A1688) {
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
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r3,12
	ctx.r3.s64 = 12;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// bl 0x831a3328
	sub_831A3328(ctx, base);
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr. r11,r3
	r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x831a16c8
	if (cr0.eq) goto loc_831A16C8;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// stw r31,4(r11)
	REX_STORE_U32(r11.u32 + 4, r31.u32);
	// stw r9,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r9.u32);
loc_831A16C8:
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// stw r11,0(r28)
	REX_STORE_U32(r28.u32 + 0, r11.u32);
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r11.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r11,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, r11.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,4(r30)
	REX_STORE_U32(r30.u32 + 4, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_831A5F18) {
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
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// bl 0x831a7770
	sub_831A7770(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// li r30,0
	r30.s64 = 0;
	// addi r11,r11,17672
	r11.s64 = r11.s64 + 17672;
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// stb r30,12(r31)
	REX_STORE_U8(r31.u32 + 12, r30.u8);
	// stb r30,13(r31)
	REX_STORE_U8(r31.u32 + 13, r30.u8);
	// bl 0x831a4fe8
	sub_831A4FE8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// stw r30,56(r31)
	REX_STORE_U32(r31.u32 + 56, r30.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r30,60(r31)
	REX_STORE_U32(r31.u32 + 60, r30.u32);
	// stw r30,64(r31)
	REX_STORE_U32(r31.u32 + 64, r30.u32);
	// stb r30,68(r31)
	REX_STORE_U8(r31.u32 + 68, r30.u8);
	// bl 0x831a5df0
	sub_831A5DF0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_831A8D08) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r11,17828
	r11.s64 = r11.s64 + 17828;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x831a8950
	sub_831A8950(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x831a8d48
	if (cr0.eq) goto loc_831A8D48;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_831A8D48:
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

DEFINE_REX_FUNC(sub_831ADBF8) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r3,20
	ctx.r3.s64 = 20;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x831a3328
	sub_831A3328(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x831adc68
	if (cr0.eq) goto loc_831ADC68;
	// lis r11,-32235
	r11.s64 = -2112552960;
	// stw r31,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r31.u32);
	// stw r31,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r31.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// addi r10,r11,18280
	ctx.r10.s64 = r11.s64 + 18280;
	// li r11,0
	r11.s64 = 0;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r11.u32);
	// stw r11,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r11.u32);
	// beq cr6,0x831adc5c
	if (cr6.eq) goto loc_831ADC5C;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x831adc5c
	if (cr6.eq) goto loc_831ADC5C;
	// stw r30,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r30.u32);
	// b 0x831adc6c
	goto loc_831ADC6C;
loc_831ADC5C:
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// b 0x831adc6c
	goto loc_831ADC6C;
loc_831ADC68:
	// li r3,0
	ctx.r3.s64 = 0;
loc_831ADC6C:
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

DEFINE_REX_FUNC(sub_831B31E8) {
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
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x831a3328
	sub_831A3328(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x831b3210
	if (cr0.eq) goto loc_831B3210;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x831b3020
	sub_831B3020(ctx, base);
	// b 0x831b3214
	goto loc_831B3214;
loc_831B3210:
	// li r3,0
	ctx.r3.s64 = 0;
loc_831B3214:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831B5930) {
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
	// lwz r3,17308(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 17308);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x831b5958
	if (!cr6.eq) goto loc_831B5958;
	// bl 0x831b5870
	sub_831B5870(ctx, base);
	// stw r3,17308(r31)
	REX_STORE_U32(r31.u32 + 17308, ctx.r3.u32);
loc_831B5958:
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

DEFINE_REX_FUNC(sub_831B8BC0) {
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
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r1,131
	r11.s64 = ctx.r1.s64 + 131;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// rlwinm r10,r11,0,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFF0;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// stw r10,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// addi r6,r6,592
	ctx.r6.s64 = ctx.r6.s64 + 592;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// bl 0x831bde80
	sub_831BDE80(ctx, base);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// lwz r3,112(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// bl 0x831be590
	sub_831BE590(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// lwz r5,112(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r9,r8,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x831b8c58
	if (!cr6.eq) goto loc_831B8C58;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r5,8
	ctx.r10.s64 = ctx.r5.s64 + 8;
	// lfs f0,22524(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 22524);
	f0.f64 = double(temp.f32);
loc_831B8C34:
	// lfs f13,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x831b8c54
	if (!cr6.gt) goto loc_831B8C54;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(r11.s32, 8, xer);
	// blt cr6,0x831b8c34
	if (cr6.lt) goto loc_831B8C34;
	// b 0x831b8c58
	goto loc_831B8C58;
loc_831B8C54:
	// li r9,1
	ctx.r9.s64 = 1;
loc_831B8C58:
	// clrlwi r11,r9,24
	r11.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x831b8c88
	if (cr6.eq) goto loc_831B8C88;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831b86c0
	sub_831B86C0(ctx, base);
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
loc_831B8C88:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r6,8
	ctx.r6.s64 = 8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// stfs f31,96(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f31,100(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f31,104(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f31,80(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f31,84(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f31,88(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x831bd9d0
	sub_831BD9D0(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f12,104(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,3840(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// blt cr6,0x831b8cdc
	if (cr6.lt) goto loc_831B8CDC;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// lfd f31,-56(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
loc_831B8CDC:
	// fcmpu cr6,f12,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f12.f64, f31.f64);
	// bgt cr6,0x831b8ce8
	if (cr6.gt) goto loc_831B8CE8;
	// fmr f12,f31
	ctx.f12.f64 = f31.f64;
loc_831B8CE8:
	// lfs f13,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// blt cr6,0x831b8cf8
	if (cr6.lt) goto loc_831B8CF8;
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
loc_831B8CF8:
	// fadds f11,f12,f0
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f12.f64 + f0.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fadds f10,f13,f0
	ctx.f10.f64 = double(float(ctx.f13.f64 + f0.f64));
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lfs f9,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f9.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f8,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f7.f64 = double(temp.f32);
	// lfs f13,26152(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26152);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,16432(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 16432);
	ctx.f12.f64 = double(temp.f32);
	// lfs f6,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f5,f11,f13
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// stfs f5,0(r27)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r27.u32 + 0, temp.u32);
	// fmuls f4,f10,f13
	ctx.f4.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// stfs f4,4(r27)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r27.u32 + 4, temp.u32);
	// lfs f3,92(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 92);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,96(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 96);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,84(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	ctx.f1.f64 = double(temp.f32);
	// lfs f11,88(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f11,f1
	ctx.f10.f64 = double(float(ctx.f11.f64 - ctx.f1.f64));
	// fmuls f5,f10,f13
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fsubs f4,f2,f3
	ctx.f4.f64 = double(float(ctx.f2.f64 - ctx.f3.f64));
	// fadds f2,f5,f1
	ctx.f2.f64 = double(float(ctx.f5.f64 + ctx.f1.f64));
	// fmuls f1,f4,f12
	ctx.f1.f64 = double(float(ctx.f4.f64 * ctx.f12.f64));
	// fmadds f13,f4,f13,f3
	ctx.f13.f64 = double(float(std::fma(ctx.f4.f64, ctx.f13.f64, ctx.f3.f64)));
	// fmadds f12,f9,f5,f2
	ctx.f12.f64 = double(float(std::fma(ctx.f9.f64, ctx.f5.f64, ctx.f2.f64)));
	// fmadds f11,f7,f5,f2
	ctx.f11.f64 = double(float(std::fma(ctx.f7.f64, ctx.f5.f64, ctx.f2.f64)));
	// stfs f11,0(r30)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// fmadds f10,f8,f1,f13
	ctx.f10.f64 = double(float(std::fma(ctx.f8.f64, ctx.f1.f64, ctx.f13.f64)));
	// fmadds f9,f6,f1,f13
	ctx.f9.f64 = double(float(std::fma(ctx.f6.f64, ctx.f1.f64, ctx.f13.f64)));
	// stfs f9,8(r30)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r30.u32 + 8, temp.u32);
	// fadds f8,f12,f0
	ctx.f8.f64 = double(float(ctx.f12.f64 + f0.f64));
	// stfs f8,4(r30)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r30.u32 + 4, temp.u32);
	// fadds f7,f10,f0
	ctx.f7.f64 = double(float(ctx.f10.f64 + f0.f64));
	// stfs f7,12(r30)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r30.u32 + 12, temp.u32);
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// lfd f31,-56(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(__savevmx_87) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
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

DEFINE_REX_FUNC(sub_831ECDA0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,2300
	ctx.r3.s64 = r11.s64 + 2300;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831ED9F8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,4612
	ctx.r3.s64 = r11.s64 + 4612;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831EED10) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,17196
	ctx.r3.s64 = r11.s64 + 17196;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831EF738) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// addi r3,r11,-29968
	ctx.r3.s64 = r11.s64 + -29968;
	// b 0x8261f040
	sub_8261F040(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831F02E8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31960
	r11.s64 = -2094530560;
	// addi r3,r11,32352
	ctx.r3.s64 = r11.s64 + 32352;
	// b 0x83088ff8
	sub_83088FF8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831F1A00) {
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
	// bl 0x831f5980
	sub_831F5980(ctx, base);
	// lwz r11,732(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 732);
	// add r10,r3,r30
	ctx.r10.u64 = ctx.r3.u64 + r30.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stw r11,732(r31)
	REX_STORE_U32(r31.u32 + 732, r11.u32);
	// bl 0x831f5990
	sub_831F5990(ctx, base);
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

