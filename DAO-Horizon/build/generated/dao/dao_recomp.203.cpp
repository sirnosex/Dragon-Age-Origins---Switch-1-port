#include "dao_funcs.203.h"

DEFINE_REX_FUNC(sub_82254D28) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// std r7,48(r1)
	REX_STORE_U64(ctx.r1.u32 + 48, ctx.r7.u64);
	// extsw r10,r6
	ctx.r10.s64 = ctx.r6.s32;
	// lwz r7,36(r4)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r4.u32 + 36);
	// std r5,32(r1)
	REX_STORE_U64(ctx.r1.u32 + 32, ctx.r5.u64);
	// lwz r11,32(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 32);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// lwz r11,0(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82254d5c
	if (cr6.eq) goto loc_82254D5C;
	// lwz r9,60(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 60);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// bge cr6,0x82254d5c
	if (!cr6.lt) goto loc_82254D5C;
	// stw r11,60(r4)
	REX_STORE_U32(ctx.r4.u32 + 60, r11.u32);
loc_82254D5C:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lwz r6,-29712(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + -29712);
	// cmpw cr6,r10,r6
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, xer);
	// beq cr6,0x82254e90
	if (cr6.eq) goto loc_82254E90;
	// clrlwi. r11,r8,31
	r11.u64 = ctx.r8.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82254e20
	if (cr0.eq) goto loc_82254E20;
	// lwz r11,32(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 32);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82254e20
	if (cr6.eq) goto loc_82254E20;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82254e8c
	if (cr6.lt) goto loc_82254E8C;
	// lwz r11,16(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// lwz r7,60(r4)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r4.u32 + 60);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// subf r7,r11,r7
	ctx.r7.u64 = ctx.r7.u64 - r11.u64;
	// srawi r7,r7,1
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 1;
	// cmpw cr6,r10,r7
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r7.s32, xer);
	// bgt cr6,0x82254e8c
	if (cr6.gt) goto loc_82254E8C;
	// subf r11,r9,r11
	r11.u64 = r11.u64 - ctx.r9.u64;
	// lwz r7,48(r4)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r4.u32 + 48);
	// rlwinm. r9,r8,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// lwz r8,0(r7)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r11,r11,r8
	r11.u64 = ctx.r8.u64 - r11.u64;
	// stw r11,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, r11.u32);
	// lwz r8,32(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 32);
	// lwz r11,0(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// stw r11,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, r11.u32);
	// beq 0x82254e90
	if (cr0.eq) goto loc_82254E90;
	// lwz r11,36(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 36);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82254e90
	if (cr6.eq) goto loc_82254E90;
	// lwz r8,52(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 52);
	// lwz r7,32(r4)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r4.u32 + 32);
	// lwz r8,0(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r7,0(r7)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// subf r9,r7,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r7.u64;
	// stw r7,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r7.u32);
	// lwz r11,52(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 52);
	// srawi r9,r9,1
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 1;
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// b 0x82254e90
	goto loc_82254E90;
loc_82254E20:
	// rlwinm. r11,r8,0,30,30
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82254e8c
	if (cr0.eq) goto loc_82254E8C;
	// lwz r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82254e8c
	if (cr6.eq) goto loc_82254E8C;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82254e8c
	if (cr6.lt) goto loc_82254E8C;
	// lwz r11,16(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// lwz r8,60(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 60);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// subf r8,r11,r8
	ctx.r8.u64 = ctx.r8.u64 - r11.u64;
	// srawi r8,r8,1
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 1;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, xer);
	// bgt cr6,0x82254e8c
	if (cr6.gt) goto loc_82254E8C;
	// subf r11,r9,r11
	r11.u64 = r11.u64 - ctx.r9.u64;
	// lwz r8,52(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 52);
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r11,r11,r7
	r11.u64 = ctx.r7.u64 - r11.u64;
	// stw r11,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, r11.u32);
	// lwz r8,36(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 36);
	// lwz r11,0(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// stw r11,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, r11.u32);
	// b 0x82254e90
	goto loc_82254E90;
loc_82254E8C:
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
loc_82254E90:
	// li r11,0
	r11.s64 = 0;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// std r11,8(r3)
	REX_STORE_U64(ctx.r3.u32 + 8, r11.u64);
	// stw r11,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822712B8) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lwz r9,0(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r8,4(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r7,8(r4)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r6,12(r4)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// lwz r5,16(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// lwz r4,20(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lwz r29,28(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 28);
	// lwz r28,32(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 32);
	// lwz r27,36(r31)
	r27.u64 = REX_LOAD_U32(r31.u32 + 36);
	// lwz r26,40(r31)
	r26.u64 = REX_LOAD_U32(r31.u32 + 40);
	// lwz r25,44(r31)
	r25.u64 = REX_LOAD_U32(r31.u32 + 44);
	// lwz r24,48(r31)
	r24.u64 = REX_LOAD_U32(r31.u32 + 48);
	// lwz r23,52(r31)
	r23.u64 = REX_LOAD_U32(r31.u32 + 52);
	// lwz r22,56(r31)
	r22.u64 = REX_LOAD_U32(r31.u32 + 56);
	// lwz r11,60(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 60);
	// stw r10,56(r30)
	REX_STORE_U32(r30.u32 + 56, ctx.r10.u32);
	// stw r10,64(r30)
	REX_STORE_U32(r30.u32 + 64, ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stw r9,0(r30)
	REX_STORE_U32(r30.u32 + 0, ctx.r9.u32);
	// stw r8,4(r30)
	REX_STORE_U32(r30.u32 + 4, ctx.r8.u32);
	// stw r7,8(r30)
	REX_STORE_U32(r30.u32 + 8, ctx.r7.u32);
	// stw r6,12(r30)
	REX_STORE_U32(r30.u32 + 12, ctx.r6.u32);
	// stw r5,16(r30)
	REX_STORE_U32(r30.u32 + 16, ctx.r5.u32);
	// stw r4,20(r30)
	REX_STORE_U32(r30.u32 + 20, ctx.r4.u32);
	// stw r3,24(r30)
	REX_STORE_U32(r30.u32 + 24, ctx.r3.u32);
	// stw r29,28(r30)
	REX_STORE_U32(r30.u32 + 28, r29.u32);
	// stw r28,32(r30)
	REX_STORE_U32(r30.u32 + 32, r28.u32);
	// stw r27,36(r30)
	REX_STORE_U32(r30.u32 + 36, r27.u32);
	// stw r26,40(r30)
	REX_STORE_U32(r30.u32 + 40, r26.u32);
	// stw r25,44(r30)
	REX_STORE_U32(r30.u32 + 44, r25.u32);
	// stw r24,48(r30)
	REX_STORE_U32(r30.u32 + 48, r24.u32);
	// stw r23,52(r30)
	REX_STORE_U32(r30.u32 + 52, r23.u32);
	// stw r22,60(r30)
	REX_STORE_U32(r30.u32 + 60, r22.u32);
	// beq cr6,0x822713b0
	if (cr6.eq) goto loc_822713B0;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
loc_82271360:
	// lbz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82271360
	if (!cr6.eq) goto loc_82271360;
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// addi r3,r11,1
	ctx.r3.s64 = r11.s64 + 1;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822713b4
	if (cr0.eq) goto loc_822713B4;
	// lwz r11,60(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 60);
	// addi r10,r3,-1
	ctx.r10.s64 = ctx.r3.s64 + -1;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_82271398:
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
	// bne 0x82271398
	if (!cr0.eq) goto loc_82271398;
	// stw r3,64(r30)
	REX_STORE_U32(r30.u32 + 64, ctx.r3.u32);
	// b 0x822713b4
	goto loc_822713B4;
loc_822713B0:
	// stw r10,64(r30)
	REX_STORE_U32(r30.u32 + 64, ctx.r10.u32);
loc_822713B4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_8227DB68) {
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
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x8227dbe8
	if (cr6.eq) goto loc_8227DBE8;
	// addi r31,r3,56
	r31.s64 = ctx.r3.s64 + 56;
	// subf r29,r3,r5
	r29.u64 = ctx.r5.u64 - ctx.r3.u64;
loc_8227DB8C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x8227dbd4
	if (cr6.eq) goto loc_8227DBD4;
	// addi r4,r31,-56
	ctx.r4.s64 = r31.s64 + -56;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// addi r4,r31,-28
	ctx.r4.s64 = r31.s64 + -28;
	// addi r3,r30,28
	ctx.r3.s64 = r30.s64 + 28;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfsx f0,r29,r31
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r29.u32 + r31.u32, temp.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r11,60(r30)
	REX_STORE_U32(r30.u32 + 60, r11.u32);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// stw r11,64(r30)
	REX_STORE_U32(r30.u32 + 64, r11.u32);
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// stw r11,68(r30)
	REX_STORE_U32(r30.u32 + 68, r11.u32);
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// stw r11,72(r30)
	REX_STORE_U32(r30.u32 + 72, r11.u32);
loc_8227DBD4:
	// addi r31,r31,76
	r31.s64 = r31.s64 + 76;
	// addi r30,r30,76
	r30.s64 = r30.s64 + 76;
	// addi r11,r31,-56
	r11.s64 = r31.s64 + -56;
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(r11.u32, r28.u32, xer);
	// bne cr6,0x8227db8c
	if (!cr6.eq) goto loc_8227DB8C;
loc_8227DBE8:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82285E58) {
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
	// beq cr6,0x82285e94
	if (cr6.eq) goto loc_82285E94;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82285e98
	goto loc_82285E98;
loc_82285E94:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82285E98:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82289460) {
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
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32229
	r11.s64 = -2112159744;
	// clrlwi. r9,r30,31
	ctx.r9.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// addi r8,r11,-22196
	ctx.r8.s64 = r11.s64 + -22196;
	// lwz r11,9040(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 9040);
	// stw r8,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r8.u32);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,9040(r10)
	REX_STORE_U32(ctx.r10.u32 + 9040, r11.u32);
	// beq 0x822894b8
	if (cr0.eq) goto loc_822894B8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_822894B8:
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

DEFINE_REX_FUNC(sub_82295F38) {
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
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// li r11,0
	r11.s64 = 0;
	// lwz r31,8(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// subf r9,r10,r31
	ctx.r9.u64 = r31.u64 - ctx.r10.u64;
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// srawi r11,r9,4
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xF) != 0);
	r11.s64 = ctx.r9.s32 >> 4;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, xer);
	// ble cr6,0x82295f84
	if (!cr6.gt) goto loc_82295F84;
	// subf r5,r11,r4
	ctx.r5.u64 = ctx.r4.u64 - r11.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82296100
	sub_82296100(ctx, base);
	// b 0x82295fe8
	goto loc_82295FE8;
loc_82295F84:
	// bge cr6,0x82295fe8
	if (!cr6.lt) goto loc_82295FE8;
	// rlwinm r11,r4,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// add r30,r11,r10
	r30.u64 = r11.u64 + ctx.r10.u64;
	// cmplw cr6,r30,r31
	cr6.compare<uint32_t>(r30.u32, r31.u32, xer);
	// beq cr6,0x82295fe8
	if (cr6.eq) goto loc_82295FE8;
	// mr r29,r31
	r29.u64 = r31.u64;
	// cmplw cr6,r31,r31
	cr6.compare<uint32_t>(r31.u32, r31.u32, xer);
	// beq cr6,0x82295fc0
	if (cr6.eq) goto loc_82295FC0;
loc_82295FA4:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8228a938
	sub_8228A938(ctx, base);
	// addi r29,r29,16
	r29.s64 = r29.s64 + 16;
	// addi r30,r30,16
	r30.s64 = r30.s64 + 16;
	// cmplw cr6,r29,r31
	cr6.compare<uint32_t>(r29.u32, r31.u32, xer);
	// bne cr6,0x82295fa4
	if (!cr6.eq) goto loc_82295FA4;
loc_82295FC0:
	// lwz r29,8(r28)
	r29.u64 = REX_LOAD_U32(r28.u32 + 8);
	// mr r31,r30
	r31.u64 = r30.u64;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// beq cr6,0x82295fe4
	if (cr6.eq) goto loc_82295FE4;
loc_82295FD0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82249580
	sub_82249580(ctx, base);
	// addi r31,r31,16
	r31.s64 = r31.s64 + 16;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, xer);
	// bne cr6,0x82295fd0
	if (!cr6.eq) goto loc_82295FD0;
loc_82295FE4:
	// stw r30,8(r28)
	REX_STORE_U32(r28.u32 + 8, r30.u32);
loc_82295FE8:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82249580
	sub_82249580(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_822A6898) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r5,4(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,4(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// lbz r10,21(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x822a68e4
	if (!cr0.eq) goto loc_822A68E4;
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
loc_822A68BC:
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bge cr6,0x822a68d0
	if (!cr6.lt) goto loc_822A68D0;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// b 0x822a68d8
	goto loc_822A68D8;
loc_822A68D0:
	// mr r5,r11
	ctx.r5.u64 = r11.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_822A68D8:
	// lbz r9,21(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x822a68bc
	if (cr0.eq) goto loc_822A68BC;
loc_822A68E4:
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r11,r5
	r11.u64 = ctx.r5.u64;
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// beq cr6,0x822a6904
	if (cr6.eq) goto loc_822A6904;
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r9,12(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 12);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bge cr6,0x822a6928
	if (!cr6.lt) goto loc_822A6928;
loc_822A6904:
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// stw r10,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// bl 0x82511ab0
	sub_82511AB0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
loc_822A6928:
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822B2CA0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,8(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r10,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r10.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lbz r9,17(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 17);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x822b2cc0
	if (!cr0.eq) goto loc_822B2CC0;
	// stw r4,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r4.u32);
loc_822B2CC0:
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x822b2ce0
	if (!cr6.eq) goto loc_822B2CE0;
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r11.u32);
	// b 0x822b2cfc
	goto loc_822B2CFC;
loc_822B2CE0:
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x822b2cf8
	if (!cr6.eq) goto loc_822B2CF8;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// b 0x822b2cfc
	goto loc_822B2CFC;
loc_822B2CF8:
	// stw r11,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, r11.u32);
loc_822B2CFC:
	// stw r4,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r4.u32);
	// stw r11,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822B59D0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r11,4976
	ctx.r3.s64 = r11.s64 + 4976;
	// lwz r11,-6900(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -6900);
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
	// stw r11,-6900(r10)
	REX_STORE_U32(ctx.r10.u32 + -6900, r11.u32);
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822B6DA0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r8,-31953
	ctx.r8.s64 = -2094071808;
	// lwz r9,-6324(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + -6324);
	// clrlwi. r11,r9,31
	r11.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r7,r10,5104
	ctx.r7.s64 = ctx.r10.s64 + 5104;
	// addi r10,r11,4728
	ctx.r10.s64 = r11.s64 + 4728;
	// ori r11,r9,1
	r11.u64 = ctx.r9.u64 | 1;
	// stw r11,-6324(r8)
	REX_STORE_U32(ctx.r8.u32 + -6324, r11.u32);
	// stw r10,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822B8E10) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,10
	ctx.r4.s64 = 10;
	// lwz r11,56(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 56);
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

DEFINE_REX_FUNC(sub_822B8E28) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,10
	ctx.r4.s64 = 10;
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

DEFINE_REX_FUNC(sub_822C1DE0) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x822c8760
	sub_822C8760(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x822c1ea4
	if (cr0.eq) goto loc_822C1EA4;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r4,r30,4
	ctx.r4.s64 = r30.s64 + 4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x822c1e90
	if (cr6.eq) goto loc_822C1E90;
	// lis r31,-31954
	r31.s64 = -2094137344;
	// lwz r3,8392(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8392);
	// bl 0x82285db8
	sub_82285DB8(ctx, base);
	// cmpwi cr6,r30,16
	cr6.compare<int32_t>(r30.s32, 16, xer);
	// bne cr6,0x822c1e54
	if (!cr6.eq) goto loc_822C1E54;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x822c1e54
	if (cr6.eq) goto loc_822C1E54;
	// lwz r11,168(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 168);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x822c1ea4
	if (cr6.eq) goto loc_822C1EA4;
loc_822C1E54:
	// lwz r11,8392(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8392);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,280(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 280);
	// bl 0x82346c80
	sub_82346C80(ctx, base);
	// lwz r11,8392(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8392);
	// lwz r11,280(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 280);
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// lwz r3,12(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x822c1ea4
	if (cr6.eq) goto loc_822C1EA4;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8243c058
	sub_8243C058(ctx, base);
	// b 0x822c1ea4
	goto loc_822C1EA4;
loc_822C1E90:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,68(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 68);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_822C1EA4:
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

DEFINE_REX_FUNC(sub_822CF2C8) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,124(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 124);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r11,r11,15632
	r11.s64 = r11.s64 + 15632;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// bl 0x82aaf040
	sub_82AAF040(ctx, base);
	// lwz r11,152(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 152);
	// li r28,0
	r28.s64 = 0;
	// addi r31,r30,148
	r31.s64 = r30.s64 + 148;
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r11,0(r11)
	REX_STORE_U32(r11.u32 + 0, r11.u32);
	// lwz r11,152(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 152);
	// stw r11,4(r11)
	REX_STORE_U32(r11.u32 + 4, r11.u32);
	// lwz r11,152(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 152);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// stw r28,156(r30)
	REX_STORE_U32(r30.u32 + 156, r28.u32);
	// beq cr6,0x822cf330
	if (cr6.eq) goto loc_822CF330;
loc_822CF318:
	// lwz r29,0(r3)
	r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// bne cr6,0x822cf318
	if (!cr6.eq) goto loc_822CF318;
loc_822CF330:
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// stw r28,4(r31)
	REX_STORE_U32(r31.u32 + 4, r28.u32);
	// addi r3,r30,8
	ctx.r3.s64 = r30.s64 + 8;
	// bl 0x822ce920
	sub_822CE920(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r11,r11,-22372
	r11.s64 = r11.s64 + -22372;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_822DCAD0) {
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
	// blt cr6,0x822dcb00
	if (cr6.lt) goto loc_822DCB00;
	// lwz r3,4(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// b 0x822dcb04
	goto loc_822DCB04;
loc_822DCB00:
	// addi r3,r5,4
	ctx.r3.s64 = ctx.r5.s64 + 4;
loc_822DCB04:
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lis r11,-32210
	r11.s64 = -2110914560;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r11,r11,15984
	r11.s64 = r11.s64 + 15984;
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

DEFINE_REX_FUNC(sub_822E2200) {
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
	// blt cr6,0x822e2230
	if (cr6.lt) goto loc_822E2230;
	// lwz r3,4(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// b 0x822e2234
	goto loc_822E2234;
loc_822E2230:
	// addi r3,r5,4
	ctx.r3.s64 = ctx.r5.s64 + 4;
loc_822E2234:
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lis r11,-32210
	r11.s64 = -2110914560;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r11,r11,21544
	r11.s64 = r11.s64 + 21544;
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

DEFINE_REX_FUNC(sub_822E7D98) {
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
	// addi r31,r11,-4260
	r31.s64 = r11.s64 + -4260;
	// lwz r11,-912(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -912);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x822e7de4
	if (!cr0.eq) goto loc_822E7DE4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r11,-912(r10)
	REX_STORE_U32(ctx.r10.u32 + -912, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r9,23332
	ctx.r4.s64 = ctx.r9.s64 + 23332;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-19736
	ctx.r3.s64 = r11.s64 + -19736;
	// bl 0x82a91380
	sub_82A91380(ctx, base);
loc_822E7DE4:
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

DEFINE_REX_FUNC(sub_822EC4E8) {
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
	// addi r31,r11,-4808
	r31.s64 = r11.s64 + -4808;
	// lwz r11,-1284(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -1284);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x822ec534
	if (!cr0.eq) goto loc_822EC534;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r11,-1284(r10)
	REX_STORE_U32(ctx.r10.u32 + -1284, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r9,19324
	ctx.r4.s64 = ctx.r9.s64 + 19324;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-18440
	ctx.r3.s64 = r11.s64 + -18440;
	// bl 0x82a91380
	sub_82A91380(ctx, base);
loc_822EC534:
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

DEFINE_REX_FUNC(sub_822F0E48) {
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
	// addi r31,r11,-5548
	r31.s64 = r11.s64 + -5548;
	// lwz r11,-552(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -552);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x822f0e94
	if (!cr0.eq) goto loc_822F0E94;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r11,-552(r10)
	REX_STORE_U32(ctx.r10.u32 + -552, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r9,20784
	ctx.r4.s64 = ctx.r9.s64 + 20784;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-17048
	ctx.r3.s64 = r11.s64 + -17048;
	// bl 0x82a91380
	sub_82A91380(ctx, base);
loc_822F0E94:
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

DEFINE_REX_FUNC(sub_822F5348) {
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
	// addi r11,r11,32184
	r11.s64 = r11.s64 + 32184;
	// addi r10,r10,32276
	ctx.r10.s64 = ctx.r10.s64 + 32276;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// bl 0x8261f2e0
	sub_8261F2E0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,20
	ctx.r3.s64 = r31.s64 + 20;
	// bl 0x82253348
	sub_82253348(ctx, base);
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

DEFINE_REX_FUNC(sub_82331380) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31963
	r11.s64 = -2094727168;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r11,r11,9084
	r11.s64 = r11.s64 + 9084;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x826cf9a0
	sub_826CF9A0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82333020) {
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
	// stw r4,172(r1)
	REX_STORE_U32(ctx.r1.u32 + 172, ctx.r4.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// bl 0x82331a78
	sub_82331A78(ctx, base);
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82333138
	if (cr6.eq) goto loc_82333138;
	// li r5,16970
	ctx.r5.s64 = 16970;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82645e40
	sub_82645E40(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82333138
	if (cr6.eq) goto loc_82333138;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x826460e0
	sub_826460E0(ctx, base);
	// addi r30,r3,1
	r30.s64 = ctx.r3.s64 + 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82646140
	sub_82646140(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x82646328
	sub_82646328(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x826460e0
	sub_826460E0(ctx, base);
	// addi r5,r3,-1
	ctx.r5.s64 = ctx.r3.s64 + -1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x82646328
	sub_82646328(ctx, base);
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82333138
	if (cr6.eq) goto loc_82333138;
	// li r11,0
	r11.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// std r11,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, r11.u64);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x82a95358
	sub_82A95358(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823330f4
	if (cr6.eq) goto loc_823330F4;
	// lwz r3,212(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x823330f4
	if (cr6.eq) goto loc_823330F4;
	// bl 0x8233a1e0
	sub_8233A1E0(ctx, base);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
loc_823330F4:
	// addi r5,r1,172
	ctx.r5.s64 = ctx.r1.s64 + 172;
	// li r4,16971
	ctx.r4.s64 = 16971;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x822fced0
	sub_822FCED0(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16972
	ctx.r4.s64 = 16972;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x822fced0
	sub_822FCED0(ctx, base);
	// ld r11,96(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// bl 0x823364c8
	sub_823364C8(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,16974
	ctx.r4.s64 = 16974;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x822a2920
	sub_822A2920(ctx, base);
loc_82333138:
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

DEFINE_REX_FUNC(sub_823424E8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// bne 0x8234251c
	if (!cr0.eq) goto loc_8234251C;
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x8234257c
	goto loc_8234257C;
loc_8234251C:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lfs f31,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f31.f64 = double(temp.f32);
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82342560
	if (cr0.eq) goto loc_82342560;
	// lwz r10,1696(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1696);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82342560
	if (cr6.eq) goto loc_82342560;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8396(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8234255c
	if (cr6.eq) goto loc_8234255C;
	// lbz r11,152(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 152);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82342560
	if (cr0.eq) goto loc_82342560;
loc_8234255C:
	// lfs f31,476(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 476);
	f31.f64 = double(temp.f32);
loc_82342560:
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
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
loc_8234257C:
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

DEFINE_REX_FUNC(sub_82353A40) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8249fd58
	sub_8249FD58(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8234bf68
	sub_8234BF68(ctx, base);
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r3,9292(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9292);
	// bl 0x8263f280
	sub_8263F280(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82353ad4
	if (!cr0.eq) goto loc_82353AD4;
	// li r31,-638
	r31.s64 = -638;
loc_82353AAC:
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
loc_82353AD4:
	// li r31,0
	r31.s64 = 0;
	// b 0x82353aac
	goto loc_82353AAC;
}

DEFINE_REX_FUNC(sub_82358AC0) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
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
	// bne 0x82358b24
	if (!cr0.eq) goto loc_82358B24;
loc_82358AF8:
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
loc_82358B0C:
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
loc_82358B24:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82358af8
	if (cr0.eq) goto loc_82358AF8;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263f008
	sub_8263F008(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82358b68
	if (!cr0.eq) goto loc_82358B68;
	// li r31,-639
	r31.s64 = -639;
loc_82358B50:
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
	// b 0x82358b0c
	goto loc_82358B0C;
loc_82358B68:
	// lwz r30,80(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8251fe50
	sub_8251FE50(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263f370
	sub_8263F370(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82358b9c
	if (!cr0.eq) goto loc_82358B9C;
	// li r31,-638
	r31.s64 = -638;
	// b 0x82358b50
	goto loc_82358B50;
loc_82358B9C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82358bbc
	if (cr6.eq) goto loc_82358BBC;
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
loc_82358BBC:
	// li r31,0
	r31.s64 = 0;
	// b 0x82358b50
	goto loc_82358B50;
}

DEFINE_REX_FUNC(sub_823629E0) {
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
	// bne 0x82362a10
	if (!cr0.eq) goto loc_82362A10;
loc_82362A08:
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x82362a80
	goto loc_82362A80;
loc_82362A10:
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82362a08
	if (cr0.eq) goto loc_82362A08;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82362a08
	if (cr0.eq) goto loc_82362A08;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82362a08
	if (cr0.eq) goto loc_82362A08;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82286038
	sub_82286038(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82362a7c
	if (cr0.eq) goto loc_82362A7C;
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// addic r9,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r9.s64 = r11.s64 + -1;
	// lwz r4,92(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// subfe r6,r9,r11
	temp.u8 = (~ctx.r9.u32 + r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r9.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addic r11,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	r11.s64 = ctx.r10.s64 + -1;
	// subfe r5,r11,r10
	temp.u8 = (~r11.u32 + ctx.r10.u32 < ~r11.u32) | (~r11.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~r11.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x82479cb8
	sub_82479CB8(ctx, base);
loc_82362A7C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82362A80:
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

DEFINE_REX_FUNC(sub_8236B958) {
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
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9292(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8236b984
	if (!cr0.eq) goto loc_8236B984;
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x8236b990
	goto loc_8236B990;
loc_8236B984:
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x824b74d8
	sub_824B74D8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_8236B990:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82372750) {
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
	// lis r29,-31954
	r29.s64 = -2094137344;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lwz r11,8392(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8392);
	// lwz r31,280(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 280);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x823727c8
	if (cr6.eq) goto loc_823727C8;
	// lwz r30,1448(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 1448);
	// lfs f31,212(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 212);
	f31.f64 = double(temp.f32);
	// lwz r3,196(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 196);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82372798
	if (cr6.eq) goto loc_82372798;
	// lbz r5,216(r31)
	ctx.r5.u64 = REX_LOAD_U8(r31.u32 + 216);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82675fb8
	sub_82675FB8(ctx, base);
loc_82372798:
	// lwz r11,176(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 176);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823727bc
	if (cr6.eq) goto loc_823727BC;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_823727BC:
	// li r11,0
	r11.s64 = 0;
	// stb r11,216(r31)
	REX_STORE_U8(r31.u32 + 216, r11.u8);
	// lwz r11,8392(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8392);
loc_823727C8:
	// lbz r10,868(r28)
	ctx.r10.u64 = REX_LOAD_U8(r28.u32 + 868);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82372870
	if (cr0.eq) goto loc_82372870;
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x823727e8
	if (cr6.eq) goto loc_823727E8;
	// lwz r30,92(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x823727ec
	goto loc_823727EC;
loc_823727E8:
	// li r30,0
	r30.s64 = 0;
loc_823727EC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82372858
	if (cr6.eq) goto loc_82372858;
	// lwz r11,1440(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 1440);
	// addi r31,r28,1432
	r31.s64 = r28.s64 + 1432;
	// lwz r10,1436(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 1436);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8237281c
	if (cr0.eq) goto loc_8237281C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822b1708
	sub_822B1708(ctx, base);
loc_8237281C:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82441420
	sub_82441420(ctx, base);
	// addi r30,r28,1416
	r30.s64 = r28.s64 + 1416;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8237fab8
	sub_8237FAB8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82372858
	if (cr0.eq) goto loc_82372858;
	// li r11,1
	r11.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stb r11,1413(r28)
	REX_STORE_U8(r28.u32 + 1413, r11.u8);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8236c750
	sub_8236C750(ctx, base);
loc_82372858:
	// lbz r11,1413(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 1413);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x82372870
	if (!cr6.eq) goto loc_82372870;
	// addi r4,r28,1416
	ctx.r4.s64 = r28.s64 + 1416;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8237b730
	sub_8237B730(ctx, base);
loc_82372870:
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
	// lwz r11,1492(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 1492);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82372904
	if (cr6.eq) goto loc_82372904;
	// lwz r11,124(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 124);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// bne cr6,0x82372904
	if (!cr6.eq) goto loc_82372904;
	// li r31,0
	r31.s64 = 0;
loc_823728A8:
	// lwz r3,1492(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 1492);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823728c8
	if (cr6.eq) goto loc_823728C8;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x823728cc
	goto loc_823728CC;
loc_823728C8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823728CC:
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(r31.s32, ctx.r3.s32, xer);
	// bge cr6,0x82372904
	if (!cr6.lt) goto loc_82372904;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8237d388
	sub_8237D388(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823728fc
	if (cr0.eq) goto loc_823728FC;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_823728FC:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// b 0x823728a8
	goto loc_823728A8;
loc_82372904:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,1492(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 1492);
	// bl 0x82517d10
	sub_82517D10(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82399A58) {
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
	// lis r11,-32233
	r11.s64 = -2112421888;
	// li r30,0
	r30.s64 = 0;
	// addi r11,r11,-7840
	r11.s64 = r11.s64 + -7840;
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r30,16(r31)
	REX_STORE_U32(r31.u32 + 16, r30.u32);
	// stw r30,20(r31)
	REX_STORE_U32(r31.u32 + 20, r30.u32);
	// stw r30,24(r31)
	REX_STORE_U32(r31.u32 + 24, r30.u32);
	// bl 0x823fbc90
	sub_823FBC90(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// addi r11,r11,-7876
	r11.s64 = r11.s64 + -7876;
	// addi r10,r10,-32360
	ctx.r10.s64 = ctx.r10.s64 + -32360;
	// addi r9,r9,-32268
	ctx.r9.s64 = ctx.r9.s64 + -32268;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// addi r11,r31,4
	r11.s64 = r31.s64 + 4;
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// stw r9,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r9.u32);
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

DEFINE_REX_FUNC(sub_823A1434) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823A3058) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCVRegister v63{};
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
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// lfs f0,304(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 304);
	f0.f64 = double(temp.f32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r3,r11,2580
	ctx.r3.s64 = r11.s64 + 2580;
	// lfs f13,308(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 308);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,312(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 312);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,0(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// stfs f13,4(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f12,8(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// bl 0x824f4760
	sub_824F4760(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823a30c0
	if (cr0.eq) goto loc_823A30C0;
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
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
	// stvx128 v63,r0,r31
	ea = (r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
loc_823A30C0:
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

DEFINE_REX_FUNC(sub_823B0D18) {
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
	PPCRegister f30{};
	PPCRegister f31{};
	PPCVRegister v63{};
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r28,r3,596
	r28.s64 = ctx.r3.s64 + 596;
	// lwz r11,460(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 460);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x823b0d60
	if (cr0.eq) goto loc_823B0D60;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823c2808
	sub_823C2808(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// li r11,1
	r11.s64 = 1;
	// bne cr6,0x823b0d64
	if (!cr6.eq) goto loc_823B0D64;
loc_823B0D60:
	// li r11,0
	r11.s64 = 0;
loc_823B0D64:
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,116
	ctx.r3.s64 = r31.s64 + 116;
	// clrlwi r30,r11,24
	r30.u64 = r11.u32 & 0xFF;
	// bl 0x82453f48
	sub_82453F48(ctx, base);
	// li r11,11
	r11.s64 = 11;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823f9968
	sub_823F9968(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b0da8
	if (cr0.eq) goto loc_823B0DA8;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x823b0dbc
	if (!cr6.eq) goto loc_823B0DBC;
loc_823B0DA8:
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823b0dbc
	if (!cr0.eq) goto loc_823B0DBC;
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r11,0
	r11.s64 = 0;
	// beq 0x823b0dc0
	if (cr0.eq) goto loc_823B0DC0;
loc_823B0DBC:
	// li r11,1
	r11.s64 = 1;
loc_823B0DC0:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823b10cc
	if (!cr0.eq) goto loc_823B10CC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,160(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 160);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b10cc
	if (cr0.eq) goto loc_823B10CC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,160(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 160);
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
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b10cc
	if (cr0.eq) goto loc_823B10CC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823b10e0
	sub_823B10E0(ctx, base);
	// lbz r11,1631(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 1631);
	// rlwinm. r11,r11,0,27,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823b10cc
	if (!cr0.eq) goto loc_823B10CC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,432(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 432);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r29,r11,-27328
	r29.s64 = r11.s64 + -27328;
	// lfs f0,128(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 128);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bge cr6,0x823b0e70
	if (!cr6.lt) goto loc_823B0E70;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,432(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 432);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// b 0x823b0e74
	goto loc_823B0E74;
loc_823B0E70:
	// fmr f30,f0
	ctx.fpscr.disableFlushMode();
	f30.f64 = f0.f64;
loc_823B0E74:
	// lwz r11,1696(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1696);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f13,96(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// bl 0x823beaf0
	sub_823BEAF0(ctx, base);
	// lis r11,-32234
	r11.s64 = -2112487424;
	// clrlwi. r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r30,r11,-808
	r30.s64 = r11.s64 + -808;
	// beq 0x823b0eb4
	if (cr0.eq) goto loc_823B0EB4;
	// lfs f0,-20(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -20);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f30,f0
	cr6.compare(f30.f64, f0.f64);
	// bge cr6,0x823b0ea4
	if (!cr6.lt) goto loc_823B0EA4;
	// fmr f30,f0
	f30.f64 = f0.f64;
loc_823B0EA4:
	// lfs f0,-16(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -16);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x823b0eb4
	if (!cr6.lt) goto loc_823B0EB4;
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
loc_823B0EB4:
	// lfs f0,-24(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -24);
	f0.f64 = double(temp.f32);
	// lfd f1,1120(r29)
	ctx.f1.u64 = REX_LOAD_U64(r29.u32 + 1120);
	// fmuls f31,f13,f0
	f31.f64 = double(float(ctx.f13.f64 * f0.f64));
	// bl 0x82a95a28
	sub_82A95A28(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lfs f0,-1864(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + -1864);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// lfs f10,-4284(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -4284);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f13,f10
	ctx.f9.f64 = double(float(ctx.f13.f64 + ctx.f10.f64));
	// bge cr6,0x823b0ee8
	if (!cr6.lt) goto loc_823B0EE8;
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
	// b 0x823b0eec
	goto loc_823B0EEC;
loc_823B0EE8:
	// fmr f13,f31
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = f31.f64;
loc_823B0EEC:
	// lfs f11,-2352(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -2352);
	ctx.f11.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + f0.f64));
	// fnmsubs f8,f31,f11,f30
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(f31.f64, ctx.f11.f64, f30.f64)));
	// lfs f11,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// stfs f13,1656(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 1656, temp.u32);
	// fsubs f13,f8,f11
	ctx.f13.f64 = double(float(ctx.f8.f64 - ctx.f11.f64));
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bgt cr6,0x823b0f10
	if (cr6.gt) goto loc_823B0F10;
	// fmr f12,f13
	ctx.f12.f64 = ctx.f13.f64;
loc_823B0F10:
	// lfs f13,-1592(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -1592);
	ctx.f13.f64 = double(temp.f32);
	// addi r29,r31,304
	r29.s64 = r31.s64 + 304;
	// fmadds f11,f12,f13,f31
	ctx.f11.f64 = double(float(std::fma(ctx.f12.f64, ctx.f13.f64, f31.f64)));
	// stfs f0,152(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// stfs f13,156(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// stfs f9,148(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// addi r11,r11,-27388
	r11.s64 = r11.s64 + -27388;
	// stfs f12,1660(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 1660, temp.u32);
	// li r9,2
	ctx.r9.s64 = 2;
	// lvx128 v63,r0,r29
	ea = (r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stw r11,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r9,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, ctx.r9.u32);
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lfs f13,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f13.f64 = double(temp.f32);
	// stfs f10,180(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// fadds f0,f11,f0
	f0.f64 = double(float(ctx.f11.f64 + f0.f64));
	// stfs f0,1664(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 1664, temp.u32);
	// stfs f10,176(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// lwz r11,160(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 160);
	// mtctr r11
	ctr.u64 = r11.u64;
	// fadds f0,f0,f13
	f0.f64 = double(float(f0.f64 + ctx.f13.f64));
	// stfs f0,136(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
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
	// lwz r11,1448(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1448);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r3,188(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 188);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,1648(r31)
	REX_STORE_U32(r31.u32 + 1648, ctx.r3.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 72);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,1648(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1648);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 76);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,1648(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1648);
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,80(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 80);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,1648(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1648);
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,84(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 84);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,1648(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1648);
	// li r4,16
	ctx.r4.s64 = 16;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,1648(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1648);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b105c
	if (cr6.eq) goto loc_823B105C;
	// lwz r11,1652(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1652);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x823b1048
	if (!cr6.gt) goto loc_823B1048;
	// lbz r11,188(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 188);
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm. r11,r11,0,29,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823b104c
	if (!cr0.eq) goto loc_823B104C;
loc_823B1048:
	// li r4,1
	ctx.r4.s64 = 1;
loc_823B104C:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_823B105C:
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823b108c
	if (cr6.eq) goto loc_823B108C;
	// lwz r11,280(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 280);
	// lwz r11,124(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 124);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(r11.s32, 9, xer);
	// beq cr6,0x823b108c
	if (cr6.eq) goto loc_823B108C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823aa288
	sub_823AA288(ctx, base);
	// b 0x823b10c4
	goto loc_823B10C4;
loc_823B108C:
	// lfs f13,1664(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 1664);
	ctx.f13.f64 = double(temp.f32);
	// lwz r3,1648(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1648);
	// lfs f0,312(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 312);
	f0.f64 = double(temp.f32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// fadds f0,f0,f13
	f0.f64 = double(float(f0.f64 + ctx.f13.f64));
	// lfs f12,0(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,308(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 308);
	ctx.f13.f64 = double(temp.f32);
	// stfs f12,96(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f0,104(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_823B10C4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823a5bb8
	sub_823A5BB8(ctx, base);
loc_823B10CC:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_823FAB80) {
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
	// lwz r10,120(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x823fabc8
	if (cr6.eq) goto loc_823FABC8;
	// lwz r11,136(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 136);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x823fabc8
	if (cr6.eq) goto loc_823FABC8;
	// lwz r30,16(r10)
	r30.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// lwz r4,16(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 16);
	// bl 0x823fb108
	sub_823FB108(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823fb188
	sub_823FB188(ctx, base);
loc_823FABC8:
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

DEFINE_REX_FUNC(sub_823FFE00) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r9,72
	ctx.r9.s64 = 72;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x823ffe30
	if (!cr6.eq) goto loc_823FFE30;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x823ffe3c
	goto loc_823FFE3C;
loc_823FFE30:
	// lwz r10,12(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 12);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// divw r10,r10,r9
	ctx.r10.u64 = uint32_t((ctx.r9.s32 && !(ctx.r10.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? ctx.r10.s32 / ctx.r9.s32 : 0);
loc_823FFE3C:
	// lwz r31,8(r30)
	r31.u64 = REX_LOAD_U32(r30.u32 + 8);
	// subf r11,r11,r31
	r11.u64 = r31.u64 - r11.u64;
	// divw r11,r11,r9
	r11.u64 = uint32_t((ctx.r9.s32 && !(r11.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? r11.s32 / ctx.r9.s32 : 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x823ffe70
	if (!cr6.lt) goto loc_823FFE70;
	// cmplwi r31,0
	cr0.compare<uint32_t>(r31.u32, 0, xer);
	// beq 0x823ffe64
	if (cr0.eq) goto loc_823FFE64;
	// li r5,72
	ctx.r5.s64 = 72;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
loc_823FFE64:
	// addi r11,r31,72
	r11.s64 = r31.s64 + 72;
	// stw r11,8(r30)
	REX_STORE_U32(r30.u32 + 8, r11.u32);
	// b 0x823ffe84
	goto loc_823FFE84;
loc_823FFE70:
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823fff38
	sub_823FFF38(ctx, base);
loc_823FFE84:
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

DEFINE_REX_FUNC(sub_8240C218) {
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
	// lbz r11,20(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 20);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(r11.s32, 6, xer);
	// bne cr6,0x8240c34c
	if (!cr6.eq) goto loc_8240C34C;
	// lis r31,-31954
	r31.s64 = -2094137344;
	// lwz r11,8392(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8392);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x8240c254
	if (cr6.eq) goto loc_8240C254;
	// lwz r3,96(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 96);
	// b 0x8240c258
	goto loc_8240C258;
loc_8240C254:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_8240C258:
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x8240c274
	if (!cr6.eq) goto loc_8240C274;
	// clrlwi. r11,r29,31
	r11.u64 = r29.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
loc_8240C268:
	// bne 0x8240c370
	if (!cr0.eq) goto loc_8240C370;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8240c374
	goto loc_8240C374;
loc_8240C274:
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,460(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 460);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8240c2a8
	if (cr0.eq) goto loc_8240C2A8;
	// rlwinm. r11,r29,0,25,25
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// b 0x8240c268
	goto loc_8240C268;
loc_8240C2A8:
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
	// lbz r11,900(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 900);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x8240c2d0
	if (!cr0.eq) goto loc_8240C2D0;
	// rlwinm. r11,r29,0,30,30
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// b 0x8240c268
	goto loc_8240C268;
loc_8240C2D0:
	// lwz r11,8392(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8392);
	// lwz r9,16(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 16);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x8240c2ec
	if (cr6.eq) goto loc_8240C2EC;
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x8240c2f0
	goto loc_8240C2F0;
loc_8240C2EC:
	// li r11,0
	r11.s64 = 0;
loc_8240C2F0:
	// lwz r10,592(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 592);
	// lwz r11,588(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 588);
	// b 0x8240c30c
	goto loc_8240C30C;
loc_8240C2FC:
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x8240c314
	if (cr6.eq) goto loc_8240C314;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_8240C30C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8240c2fc
	if (!cr6.eq) goto loc_8240C2FC;
loc_8240C314:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8240c324
	if (cr6.eq) goto loc_8240C324;
	// rlwinm. r11,r29,0,24,24
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// b 0x8240c268
	goto loc_8240C268;
loc_8240C324:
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
	// lbz r11,900(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 900);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8240c370
	if (cr0.eq) goto loc_8240C370;
	// rlwinm. r11,r29,0,29,29
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// b 0x8240c268
	goto loc_8240C268;
loc_8240C34C:
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(r11.s32, 10, xer);
	// bne cr6,0x8240c35c
	if (!cr6.eq) goto loc_8240C35C;
	// rlwinm. r11,r29,0,28,28
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// b 0x8240c268
	goto loc_8240C268;
loc_8240C35C:
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(r11.s32, 12, xer);
	// bne cr6,0x8240c370
	if (!cr6.eq) goto loc_8240C370;
	// rlwinm. r11,r29,0,27,27
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x8240c374
	if (cr0.eq) goto loc_8240C374;
loc_8240C370:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8240C374:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_824206E0) {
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,2672
	ctx.r4.s64 = r11.s64 + 2672;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,2692
	ctx.r4.s64 = r11.s64 + 2692;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r8,64
	ctx.r8.s64 = 64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,7
	ctx.r6.s64 = 7;
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// bl 0x825e1308
	sub_825E1308(ctx, base);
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
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r11,164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r10,r10,3332
	ctx.r10.s64 = ctx.r10.s64 + 3332;
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// stw r11,164(r31)
	REX_STORE_U32(r31.u32 + 164, r11.u32);
	// lis r8,-32231
	ctx.r8.s64 = -2112290816;
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// lis r7,-32231
	ctx.r7.s64 = -2112290816;
	// addi r11,r9,3364
	r11.s64 = ctx.r9.s64 + 3364;
	// addi r9,r8,3376
	ctx.r9.s64 = ctx.r8.s64 + 3376;
	// addi r10,r7,3468
	ctx.r10.s64 = ctx.r7.s64 + 3468;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// li r29,0
	r29.s64 = 0;
	// stw r9,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r9.u32);
	// stw r10,32(r31)
	REX_STORE_U32(r31.u32 + 32, ctx.r10.u32);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// stb r29,196(r31)
	REX_STORE_U8(r31.u32 + 196, r29.u8);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,2732
	ctx.r4.s64 = r11.s64 + 2732;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8224df28
	sub_8224DF28(ctx, base);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x8228a048
	sub_8228A048(ctx, base);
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
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,2092
	ctx.r4.s64 = r11.s64 + 2092;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x82287e00
	sub_82287E00(ctx, base);
	// lwz r11,120(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,100(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x824207ec
	if (!cr6.lt) goto loc_824207EC;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
loc_824207EC:
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lis r11,-32190
	r11.s64 = -2109603840;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r11,r11,-16272
	r11.s64 = r11.s64 + -16272;
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// stw r11,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r11.u32);
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// stw r29,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r29.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82288648
	sub_82288648(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x82288340
	sub_82288340(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82288738
	sub_82288738(ctx, base);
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
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_824320C8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r8,-31953
	ctx.r8.s64 = -2094071808;
	// lwz r9,8300(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 8300);
	// clrlwi. r11,r9,31
	r11.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r7,r10,7664
	ctx.r7.s64 = ctx.r10.s64 + 7664;
	// addi r10,r11,4728
	ctx.r10.s64 = r11.s64 + 4728;
	// ori r11,r9,1
	r11.u64 = ctx.r9.u64 | 1;
	// stw r11,8300(r8)
	REX_STORE_U32(ctx.r8.u32 + 8300, r11.u32);
	// stw r10,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82437100) {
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
	// addi r11,r11,15072
	r11.s64 = r11.s64 + 15072;
	// addi r10,r10,15164
	ctx.r10.s64 = ctx.r10.s64 + 15164;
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

DEFINE_REX_FUNC(sub_8243C1B8) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// b 0x8243b170
	sub_8243B170(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8243CD60) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// b 0x82495e20
	sub_82495E20(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8243EF30) {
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
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f04
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,416(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 416);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// lwz r10,412(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 412);
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// stw r4,236(r1)
	REX_STORE_U32(ctx.r1.u32 + 236, ctx.r4.u32);
	// addi r27,r3,408
	r27.s64 = ctx.r3.s64 + 408;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// li r25,0
	r25.s64 = 0;
	// mr r23,r5
	r23.u64 = ctx.r5.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8243f0b8
	if (cr0.eq) goto loc_8243F0B8;
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// lwz r10,4(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// rlwinm r11,r11,0,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// bne cr6,0x8243ef98
	if (!cr6.eq) goto loc_8243EF98;
	// lwz r11,412(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 412);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, xer);
	// bne cr6,0x8243ef98
	if (!cr6.eq) goto loc_8243EF98;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8243f1e8
	goto loc_8243F1E8;
loc_8243EF98:
	// lwz r11,412(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 412);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// mr. r28,r3
	r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// beq 0x8243f094
	if (cr0.eq) goto loc_8243F094;
	// addic. r31,r28,2704
	xer.ca = r28.u32 > 4294964591;
	r31.s64 = r28.s64 + 2704;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x8243f014
	if (cr0.eq) goto loc_8243F014;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r29,r25
	r29.u64 = r25.u64;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8243f014
	if (cr0.eq) goto loc_8243F014;
	// mr r30,r25
	r30.u64 = r25.u64;
loc_8243EFD0:
	// lwzx r3,r30,r11
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + r11.u32);
	// bl 0x82285f98
	sub_82285F98(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8243eff4
	if (cr0.eq) goto loc_8243EFF4;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,484(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 484);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8243EFF4:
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
	// blt cr6,0x8243efd0
	if (cr6.lt) goto loc_8243EFD0;
loc_8243F014:
	// lwz r11,412(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 412);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r11,r24
	cr6.compare<uint32_t>(r11.u32, r24.u32, xer);
	// beq cr6,0x8243f094
	if (cr6.eq) goto loc_8243F094;
	// lwz r10,1640(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 1640);
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stb r25,60(r10)
	REX_STORE_U8(ctx.r10.u32 + 60, r25.u8);
	// lbz r10,2548(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 2548);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x8243f05c
	if (!cr6.eq) goto loc_8243F05C;
	// addi r3,r11,2304
	ctx.r3.s64 = r11.s64 + 2304;
	// lwz r11,2544(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 2544);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x8243f05c
	if (cr6.eq) goto loc_8243F05C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// beq cr6,0x8243f05c
	if (cr6.eq) goto loc_8243F05C;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x8252f610
	sub_8252F610(ctx, base);
loc_8243F05C:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823aa650
	sub_823AA650(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f3,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	ctx.f3.f64 = double(temp.f32);
	// fmr f2,f3
	ctx.f2.f64 = ctx.f3.f64;
	// fmr f1,f3
	ctx.f1.f64 = ctx.f3.f64;
	// bl 0x8262ef88
	sub_8262EF88(ctx, base);
	// li r11,464
	r11.s64 = 464;
	// lvx128 v63,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r10,1
	ctx.r10.s64 = 1;
	// stvx128 v63,r31,r11
	ea = (r31.u32 + r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stb r10,480(r31)
	REX_STORE_U8(r31.u32 + 480, ctx.r10.u8);
loc_8243F094:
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
	// beq 0x8243f0b8
	if (cr0.eq) goto loc_8243F0B8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x822b1708
	sub_822B1708(ctx, base);
loc_8243F0B8:
	// cmpwi cr6,r24,-1
	cr6.compare<int32_t>(r24.s32, -1, xer);
	// beq cr6,0x8243f17c
	if (cr6.eq) goto loc_8243F17C;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// mr. r28,r3
	r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// beq 0x8243f150
	if (cr0.eq) goto loc_8243F150;
	// addi r4,r1,236
	ctx.r4.s64 = ctx.r1.s64 + 236;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x823c67e0
	sub_823C67E0(ctx, base);
	// addic. r31,r28,2704
	xer.ca = r28.u32 > 4294964591;
	r31.s64 = r28.s64 + 2704;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x8243f144
	if (cr0.eq) goto loc_8243F144;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r29,r25
	r29.u64 = r25.u64;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8243f144
	if (cr0.eq) goto loc_8243F144;
	// mr r30,r25
	r30.u64 = r25.u64;
loc_8243F100:
	// lwzx r3,r30,r11
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + r11.u32);
	// bl 0x82285f98
	sub_82285F98(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8243f124
	if (cr0.eq) goto loc_8243F124;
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
loc_8243F124:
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
	// blt cr6,0x8243f100
	if (cr6.lt) goto loc_8243F100;
loc_8243F144:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// li r25,1
	r25.s64 = 1;
	// bl 0x823c1990
	sub_823C1990(ctx, base);
loc_8243F150:
	// lwz r11,520(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 520);
	// cmplw cr6,r24,r11
	cr6.compare<uint32_t>(r24.u32, r11.u32, xer);
	// beq cr6,0x8243f16c
	if (cr6.eq) goto loc_8243F16C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1060
	ctx.r3.s64 = 1060;
	// bl 0x8238de10
	sub_8238DE10(ctx, base);
loc_8243F16C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1082
	ctx.r3.s64 = 1082;
	// bl 0x8238de10
	sub_8238DE10(ctx, base);
loc_8243F17C:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r26,424
	ctx.r3.s64 = r26.s64 + 424;
	// bl 0x82440ba8
	sub_82440BA8(ctx, base);
	// lwz r11,576(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 576);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8243f19c
	if (cr6.eq) goto loc_8243F19C;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824ebaf0
	sub_824EBAF0(ctx, base);
loc_8243F19C:
	// clrlwi r11,r25,24
	r11.u64 = r25.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x8243f1e4
	if (!cr6.eq) goto loc_8243F1E4;
	// clrlwi r11,r23,24
	r11.u64 = r23.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x8243f1e4
	if (!cr6.eq) goto loc_8243F1E4;
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,-32224
	ctx.r4.s64 = r11.s64 + -32224;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x822a3278
	sub_822A3278(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x825da7f8
	sub_825DA7F8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_8243F1E4:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
loc_8243F1E8:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_82465780) {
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
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16631
	ctx.r4.s64 = 16631;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x822b2b90
	sub_822B2B90(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// stw r3,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16632
	ctx.r4.s64 = 16632;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x822b2b90
	sub_822B2B90(ctx, base);
	// stw r3,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r3.u32);
	// addi r5,r31,12
	ctx.r5.s64 = r31.s64 + 12;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,16633
	ctx.r4.s64 = 16633;
	// bl 0x822b2b90
	sub_822B2B90(ctx, base);
	// stw r3,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r3.u32);
	// addi r5,r31,16
	ctx.r5.s64 = r31.s64 + 16;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,16634
	ctx.r4.s64 = 16634;
	// bl 0x822b2b90
	sub_822B2B90(ctx, base);
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// stw r3,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r3.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16635
	ctx.r4.s64 = 16635;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x822b2b90
	sub_822B2B90(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r3,20(r31)
	REX_STORE_U32(r31.u32 + 20, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,24(r31)
	REX_STORE_U32(r31.u32 + 24, r11.u32);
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

DEFINE_REX_FUNC(sub_82470788) {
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
	// li r3,32
	ctx.r3.s64 = 32;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r31,0
	r31.s64 = 0;
	// beq 0x824707e0
	if (cr0.eq) goto loc_824707E0;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// stw r31,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r31.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// stw r31,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r31.u32);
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
	// b 0x824707e4
	goto loc_824707E4;
loc_824707E0:
	// mr r29,r31
	r29.u64 = r31.u64;
loc_824707E4:
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82470818
	if (cr6.eq) goto loc_82470818;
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
	// ble cr6,0x82470818
	if (!cr6.gt) goto loc_82470818;
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r5,4(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x8247081c
	goto loc_8247081C;
loc_82470818:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
loc_8247081C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// lis r30,-31954
	r30.s64 = -2094137344;
	// lwz r11,8392(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8392);
	// lwz r11,380(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 380);
	// lwz r3,112(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 112);
	// bl 0x8245a3a0
	sub_8245A3A0(ctx, base);
	// li r11,36
	r11.s64 = 36;
	// stw r29,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r29.u32);
	// li r28,1
	r28.s64 = 1;
	// stw r31,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r31.u32);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stb r28,4(r3)
	REX_STORE_U8(ctx.r3.u32 + 4, r28.u8);
	// lwz r11,592(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 592);
	// lwz r4,16(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 16);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r3,r11,12
	ctx.r3.s64 = r11.s64 + 12;
	// bl 0x82339058
	sub_82339058(ctx, base);
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8247088c
	if (cr0.eq) goto loc_8247088C;
	// lwz r4,4(r26)
	ctx.r4.u64 = REX_LOAD_U32(r26.u32 + 4);
	// bl 0x8251f798
	sub_8251F798(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// b 0x82470890
	goto loc_82470890;
loc_8247088C:
	// mr r29,r31
	r29.u64 = r31.u64;
loc_82470890:
	// lwz r11,8392(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8392);
	// lwz r11,380(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 380);
	// lwz r3,112(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 112);
	// bl 0x8245a3a0
	sub_8245A3A0(ctx, base);
	// li r11,48
	r11.s64 = 48;
	// stw r29,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r29.u32);
	// stb r28,4(r3)
	REX_STORE_U8(ctx.r3.u32 + 4, r28.u8);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// stw r31,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r31.u32);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lwz r11,592(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 592);
	// addi r3,r11,12
	ctx.r3.s64 = r11.s64 + 12;
	// lwz r4,16(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 16);
	// bl 0x82339058
	sub_82339058(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82481B30) {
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
	// bl 0x823ccdd0
	sub_823CCDD0(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x82481c8c
	if (cr0.eq) goto loc_82481C8C;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82483590
	sub_82483590(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,16(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 16);
	// bl 0x82373748
	sub_82373748(ctx, base);
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,452
	ctx.r3.s64 = r31.s64 + 452;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x82559800
	sub_82559800(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r11,284(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82481c8c
	if (cr6.eq) goto loc_82481C8C;
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82481c8c
	if (cr6.eq) goto loc_82481C8C;
	// lwz r4,16(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 16);
	// bl 0x825ed998
	sub_825ED998(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82481c8c
	if (cr0.eq) goto loc_82481C8C;
	// lwz r6,0(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82481c8c
	if (cr6.eq) goto loc_82481C8C;
	// lwz r11,888(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 888);
	// addi r7,r30,880
	ctx.r7.s64 = r30.s64 + 880;
	// lwz r10,884(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 884);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82481c8c
	if (cr0.eq) goto loc_82481C8C;
	// lis r11,-31953
	r11.s64 = -2094071808;
	// addi r5,r11,-5616
	ctx.r5.s64 = r11.s64 + -5616;
loc_82481BD8:
	// lwz r11,8(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// lwz r10,4(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// subf r10,r10,r11
	ctx.r10.u64 = r11.u64 - ctx.r10.u64;
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82481bf4
	if (!cr0.eq) goto loc_82481BF4;
	// mr r11,r5
	r11.u64 = ctx.r5.u64;
loc_82481BF4:
	// lwz r9,4(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lwz r10,8(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// subf r9,r9,r10
	ctx.r9.u64 = ctx.r10.u64 - ctx.r9.u64;
	// rlwinm. r9,r9,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82481c14
	if (cr0.eq) goto loc_82481C14;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// stw r10,8(r7)
	REX_STORE_U32(ctx.r7.u32 + 8, ctx.r10.u32);
loc_82481C14:
	// lwz r8,60(r6)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r6.u32 + 60);
	// clrlwi r10,r11,16
	ctx.r10.u64 = r11.u32 & 0xFFFF;
	// srawi r9,r11,16
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0xFFFF) != 0);
	ctx.r9.s64 = r11.s32 >> 16;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82481c78
	if (cr6.eq) goto loc_82481C78;
	// lwz r11,36(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 36);
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, r11.s32, xer);
	// bge cr6,0x82481c78
	if (!cr6.lt) goto loc_82481C78;
	// lwz r11,32(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 32);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, xer);
	// bge cr6,0x82481c78
	if (!cr6.lt) goto loc_82481C78;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// blt cr6,0x82481c78
	if (cr6.lt) goto loc_82481C78;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82481c78
	if (cr6.lt) goto loc_82481C78;
	// mullw r11,r11,r9
	r11.s64 = int64_t(r11.s32) * int64_t(ctx.r9.s32);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lbzx r10,r8,r11
	ctx.r10.u64 = REX_LOAD_U8(ctx.r8.u32 + r11.u32);
	// rlwinm. r10,r10,28,30,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0x3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82481c68
	if (!cr0.gt) goto loc_82481C68;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
loc_82481C68:
	// lwz r9,60(r6)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + 60);
	// lbzx r8,r9,r11
	ctx.r8.u64 = REX_LOAD_U8(ctx.r9.u32 + r11.u32);
	// rlwimi r8,r10,4,26,27
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0x30) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFFCF);
	// stbx r8,r9,r11
	REX_STORE_U8(ctx.r9.u32 + r11.u32, ctx.r8.u8);
loc_82481C78:
	// lwz r11,8(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// lwz r10,4(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82481bd8
	if (!cr0.eq) goto loc_82481BD8;
loc_82481C8C:
	// li r11,-1
	r11.s64 = -1;
	// stw r11,468(r30)
	REX_STORE_U32(r30.u32 + 468, r11.u32);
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

DEFINE_REX_FUNC(sub_8249FAE8) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r29,0
	r29.s64 = 0;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x8249fb20
	if (cr6.eq) goto loc_8249FB20;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,9308(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 9308);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x8262a3e8
	sub_8262A3E8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x8249fb68
	goto loc_8249FB68;
loc_8249FB20:
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x8249fb34
	if (cr6.lt) goto loc_8249FB34;
	// lwz r4,4(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 4);
	// b 0x8249fb38
	goto loc_8249FB38;
loc_8249FB34:
	// addi r4,r30,4
	ctx.r4.s64 = r30.s64 + 4;
loc_8249FB38:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,9308(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 9308);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x8262a510
	sub_8262A510(ctx, base);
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
loc_8249FB68:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8249fb88
	if (cr6.eq) goto loc_8249FB88;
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
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
loc_8249FB88:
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

DEFINE_REX_FUNC(sub_824A5E38) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x822860d8
	sub_822860D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824a5e6c
	if (cr0.eq) goto loc_824A5E6C;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,364(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 364);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_824A5E6C:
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

DEFINE_REX_FUNC(sub_824A8038) {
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
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// bl 0x822860d8
	sub_822860D8(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x824a8134
	if (cr0.eq) goto loc_824A8134;
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r31,192
	ctx.r3.s64 = r31.s64 + 192;
	// addi r4,r11,18684
	ctx.r4.s64 = r11.s64 + 18684;
	// bl 0x82289d48
	sub_82289D48(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824a80d0
	if (cr0.eq) goto loc_824A80D0;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x824a8088
	if (cr6.eq) goto loc_824A8088;
	// lwz r30,92(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x824a808c
	goto loc_824A808C;
loc_824A8088:
	// li r30,0
	r30.s64 = 0;
loc_824A808C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x824a80d0
	if (cr6.eq) goto loc_824A80D0;
	// lwz r11,24(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x824a80a8
	if (cr6.lt) goto loc_824A80A8;
	// lwz r4,4(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 4);
	// b 0x824a80ac
	goto loc_824A80AC;
loc_824A80A8:
	// addi r4,r29,4
	ctx.r4.s64 = r29.s64 + 4;
loc_824A80AC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r30,1196
	ctx.r3.s64 = r30.s64 + 1196;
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
loc_824A80D0:
	// lwz r11,24(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x824a80e4
	if (cr6.lt) goto loc_824A80E4;
	// lwz r4,4(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 4);
	// b 0x824a80e8
	goto loc_824A80E8;
loc_824A80E4:
	// addi r4,r29,4
	ctx.r4.s64 = r29.s64 + 4;
loc_824A80E8:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r11,r31,232
	r11.s64 = r31.s64 + 232;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r11,8
	ctx.r3.s64 = r11.s64 + 8;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// addi r3,r31,220
	ctx.r3.s64 = r31.s64 + 220;
	// stb r11,232(r31)
	REX_STORE_U8(r31.u32 + 232, r11.u8);
	// stb r11,269(r31)
	REX_STORE_U8(r31.u32 + 269, r11.u8);
	// stb r11,270(r31)
	REX_STORE_U8(r31.u32 + 270, r11.u8);
	// lwz r11,220(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 220);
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
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_824A8134:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_824B1A90) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8249ec48
	sub_8249EC48(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x824b1ad0
	if (cr0.eq) goto loc_824B1AD0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// addi r3,r31,84
	ctx.r3.s64 = r31.s64 + 84;
	// bl 0x8251fc50
	sub_8251FC50(ctx, base);
loc_824B1AD0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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

DEFINE_REX_FUNC(sub_824B55F0) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,8392(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// bl 0x82283800
	sub_82283800(ctx, base);
	// lwz r3,980(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 980);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824b5624
	if (cr6.eq) goto loc_824B5624;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x823fc7e8
	sub_823FC7E8(ctx, base);
loc_824B5624:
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

DEFINE_REX_FUNC(sub_824B8C88) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x824b8d2c
	if (cr6.eq) goto loc_824B8D2C;
	// lis r11,16383
	r11.s64 = 1073676288;
	// rlwinm r30,r4,2,0,29
	r30.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// ori r11,r11,65535
	r11.u64 = r11.u64 | 65535;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, xer);
	// ble cr6,0x824b8cbc
	if (!cr6.gt) goto loc_824B8CBC;
	// li r30,-1
	r30.s64 = -1;
loc_824B8CBC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x824b8ce0
	if (cr0.eq) goto loc_824B8CE0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// b 0x824b8ce4
	goto loc_824B8CE4;
loc_824B8CE0:
	// li r31,0
	r31.s64 = 0;
loc_824B8CE4:
	// lwz r10,4(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 4);
	// cmplw cr6,r28,r10
	cr6.compare<uint32_t>(r28.u32, ctx.r10.u32, xer);
	// bge cr6,0x824b8cf4
	if (!cr6.lt) goto loc_824B8CF4;
	// mr r10,r28
	ctx.r10.u64 = r28.u64;
loc_824B8CF4:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x824b8d18
	if (cr6.eq) goto loc_824B8D18;
	// li r11,0
	r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_824B8D04:
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lfsx f0,r11,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	f0.f64 = double(temp.f32);
	// stfsx f0,r11,r31
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + r31.u32, temp.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x824b8d04
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824B8D04;
loc_824B8D18:
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// stw r28,4(r29)
	REX_STORE_U32(r29.u32 + 4, r28.u32);
	// stw r31,0(r29)
	REX_STORE_U32(r29.u32 + 0, r31.u32);
	// b 0x824b8d44
	goto loc_824B8D44;
loc_824B8D2C:
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
	// stw r10,4(r29)
	REX_STORE_U32(r29.u32 + 4, ctx.r10.u32);
loc_824B8D44:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_824CBD98) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,168(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 168);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x824cbe54
	if (!cr0.eq) goto loc_824CBE54;
	// lwz r4,44(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x824cbdd4
	if (cr6.eq) goto loc_824CBDD4;
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// addi r3,r11,1088
	ctx.r3.s64 = r11.s64 + 1088;
	// bl 0x825467d0
	sub_825467D0(ctx, base);
loc_824CBDD4:
	// lwz r11,68(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 68);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824cbe54
	if (cr6.eq) goto loc_824CBE54;
	// lwz r11,96(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824cbe54
	if (cr6.eq) goto loc_824CBE54;
	// li r11,0
	r11.s64 = 0;
	// addi r31,r31,48
	r31.s64 = r31.s64 + 48;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r5,r11,-6888
	ctx.r5.s64 = r11.s64 + -6888;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x824bfd48
	sub_824BFD48(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824cbe4c
	if (cr0.eq) goto loc_824CBE4C;
	// bl 0x82257a90
	sub_82257A90(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_824CBE4C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8262c2d0
	sub_8262C2D0(ctx, base);
loc_824CBE54:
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

DEFINE_REX_FUNC(sub_824D62F0) {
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
	// addi r11,r11,-16868
	r11.s64 = r11.s64 + -16868;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// beq 0x824d631c
	if (cr0.eq) goto loc_824D631C;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_824D631C:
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

DEFINE_REX_FUNC(sub_824D9018) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// bl 0x82289768
	sub_82289768(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r25,0
	r25.s64 = 0;
	// beq 0x824d906c
	if (cr0.eq) goto loc_824D906C;
	// lis r11,-32178
	r11.s64 = -2108817408;
	// stw r25,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r25.u32);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r11,r11,-27824
	r11.s64 = r11.s64 + -27824;
	// addi r10,r10,19164
	ctx.r10.s64 = ctx.r10.s64 + 19164;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// std r11,8(r3)
	REX_STORE_U64(ctx.r3.u32 + 8, r11.u64);
	// b 0x824d9070
	goto loc_824D9070;
loc_824D906C:
	// mr r30,r25
	r30.u64 = r25.u64;
loc_824D9070:
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r26,r11,4728
	r26.s64 = r11.s64 + 4728;
	// addi r31,r9,7984
	r31.s64 = ctx.r9.s64 + 7984;
	// lwz r11,4568(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4568);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x824d909c
	if (!cr0.eq) goto loc_824D909C;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r26,4(r31)
	REX_STORE_U32(r31.u32 + 4, r26.u32);
	// stw r11,4568(r10)
	REX_STORE_U32(ctx.r10.u32 + 4568, r11.u32);
loc_824D909C:
	// lis r27,-31953
	r27.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r29,r11,8008
	r29.s64 = r11.s64 + 8008;
	// lwz r11,4676(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4676);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824d90c4
	if (!cr0.eq) goto loc_824D90C4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r11,4676(r27)
	REX_STORE_U32(r27.u32 + 4676, r11.u32);
	// bl 0x8224de30
	sub_8224DE30(ctx, base);
	// stw r3,4(r29)
	REX_STORE_U32(r29.u32 + 4, ctx.r3.u32);
loc_824D90C4:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82640658
	sub_82640658(ctx, base);
	// bl 0x82289768
	sub_82289768(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824d911c
	if (cr0.eq) goto loc_824D911C;
	// stw r25,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r25.u32);
	// lis r11,-32178
	r11.s64 = -2108817408;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r11,r11,-27248
	r11.s64 = r11.s64 + -27248;
	// addi r10,r10,19164
	ctx.r10.s64 = ctx.r10.s64 + 19164;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,8(r3)
	REX_STORE_U64(ctx.r3.u32 + 8, r11.u64);
	// b 0x824d9120
	goto loc_824D9120;
loc_824D911C:
	// mr r30,r25
	r30.u64 = r25.u64;
loc_824D9120:
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r31,r11,7992
	r31.s64 = r11.s64 + 7992;
	// lwz r11,4604(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4604);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x824d9144
	if (!cr0.eq) goto loc_824D9144;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r26,4(r31)
	REX_STORE_U32(r31.u32 + 4, r26.u32);
	// stw r11,4604(r10)
	REX_STORE_U32(ctx.r10.u32 + 4604, r11.u32);
loc_824D9144:
	// lwz r11,4676(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4676);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824d9160
	if (!cr0.eq) goto loc_824D9160;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r11,4676(r27)
	REX_STORE_U32(r27.u32 + 4676, r11.u32);
	// bl 0x8224de30
	sub_8224DE30(ctx, base);
	// stw r3,4(r29)
	REX_STORE_U32(r29.u32 + 4, ctx.r3.u32);
loc_824D9160:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82640658
	sub_82640658(ctx, base);
	// bl 0x82289768
	sub_82289768(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824d91b8
	if (cr0.eq) goto loc_824D91B8;
	// stw r25,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r25.u32);
	// lis r11,-32178
	r11.s64 = -2108817408;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r11,r11,-26816
	r11.s64 = r11.s64 + -26816;
	// addi r10,r10,19164
	ctx.r10.s64 = ctx.r10.s64 + 19164;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,8(r3)
	REX_STORE_U64(ctx.r3.u32 + 8, r11.u64);
	// b 0x824d91bc
	goto loc_824D91BC;
loc_824D91B8:
	// mr r30,r25
	r30.u64 = r25.u64;
loc_824D91BC:
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r31,r11,8000
	r31.s64 = r11.s64 + 8000;
	// lwz r11,4640(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4640);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x824d91e0
	if (!cr0.eq) goto loc_824D91E0;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r26,4(r31)
	REX_STORE_U32(r31.u32 + 4, r26.u32);
	// stw r11,4640(r10)
	REX_STORE_U32(ctx.r10.u32 + 4640, r11.u32);
loc_824D91E0:
	// lwz r11,4676(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4676);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824d91fc
	if (!cr0.eq) goto loc_824D91FC;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r11,4676(r27)
	REX_STORE_U32(r27.u32 + 4676, r11.u32);
	// bl 0x8224de30
	sub_8224DE30(ctx, base);
	// stw r3,4(r29)
	REX_STORE_U32(r29.u32 + 4, ctx.r3.u32);
loc_824D91FC:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82640658
	sub_82640658(ctx, base);
	// bl 0x82289768
	sub_82289768(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824d9254
	if (cr0.eq) goto loc_824D9254;
	// lis r11,-32178
	r11.s64 = -2108817408;
	// stw r25,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r25.u32);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r11,r11,-26392
	r11.s64 = r11.s64 + -26392;
	// addi r10,r10,19164
	ctx.r10.s64 = ctx.r10.s64 + 19164;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,8(r3)
	REX_STORE_U64(ctx.r3.u32 + 8, r11.u64);
	// b 0x824d9258
	goto loc_824D9258;
loc_824D9254:
	// mr r30,r25
	r30.u64 = r25.u64;
loc_824D9258:
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r31,r11,7968
	r31.s64 = r11.s64 + 7968;
	// lwz r11,4484(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4484);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x824d927c
	if (!cr0.eq) goto loc_824D927C;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r26,4(r31)
	REX_STORE_U32(r31.u32 + 4, r26.u32);
	// stw r11,4484(r10)
	REX_STORE_U32(ctx.r10.u32 + 4484, r11.u32);
loc_824D927C:
	// lwz r11,4676(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4676);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824d9298
	if (!cr0.eq) goto loc_824D9298;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r11,4676(r27)
	REX_STORE_U32(r27.u32 + 4676, r11.u32);
	// bl 0x8224de30
	sub_8224DE30(ctx, base);
	// stw r3,4(r29)
	REX_STORE_U32(r29.u32 + 4, ctx.r3.u32);
loc_824D9298:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82640658
	sub_82640658(ctx, base);
	// bl 0x82289768
	sub_82289768(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824d92f0
	if (cr0.eq) goto loc_824D92F0;
	// lis r11,-32178
	r11.s64 = -2108817408;
	// stw r25,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r25.u32);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r11,r11,-26208
	r11.s64 = r11.s64 + -26208;
	// addi r10,r10,19164
	ctx.r10.s64 = ctx.r10.s64 + 19164;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,8(r3)
	REX_STORE_U64(ctx.r3.u32 + 8, r11.u64);
	// b 0x824d92f4
	goto loc_824D92F4;
loc_824D92F0:
	// mr r30,r25
	r30.u64 = r25.u64;
loc_824D92F4:
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r31,r11,7440
	r31.s64 = r11.s64 + 7440;
	// lwz r11,3180(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 3180);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x824d9318
	if (!cr0.eq) goto loc_824D9318;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r26,4(r31)
	REX_STORE_U32(r31.u32 + 4, r26.u32);
	// stw r11,3180(r10)
	REX_STORE_U32(ctx.r10.u32 + 3180, r11.u32);
loc_824D9318:
	// lwz r11,4676(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4676);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x824d9334
	if (!cr0.eq) goto loc_824D9334;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r11,4676(r27)
	REX_STORE_U32(r27.u32 + 4676, r11.u32);
	// bl 0x8224de30
	sub_8224DE30(ctx, base);
	// stw r3,4(r29)
	REX_STORE_U32(r29.u32 + 4, ctx.r3.u32);
loc_824D9334:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82640658
	sub_82640658(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82506AF8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lfs f1,568(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 568);
	ctx.f1.f64 = double(temp.f32);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// b 0x8250ec70
	sub_8250EC70(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82507480) {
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
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8250edc0
	sub_8250EDC0(ctx, base);
	// lfs f0,124(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 124);
	f0.f64 = double(temp.f32);
	// stfs f0,636(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 636, temp.u32);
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

DEFINE_REX_FUNC(sub_82513420) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,160
	r11.s64 = 160;
	// subf r10,r4,r5
	ctx.r10.u64 = ctx.r5.u64 - ctx.r4.u64;
	// addi r29,r5,-160
	r29.s64 = ctx.r5.s64 + -160;
	// divw r10,r10,r11
	ctx.r10.u64 = uint32_t((r11.s32 && !(ctx.r10.s32 == INT32_MIN && r11.s32 == -1)) ? ctx.r10.s32 / r11.s32 : 0);
	// subf r9,r4,r29
	ctx.r9.u64 = r29.u64 - ctx.r4.u64;
	// srawi r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// divw r11,r9,r11
	r11.u64 = uint32_t((r11.s32 && !(ctx.r9.s32 == INT32_MIN && r11.s32 == -1)) ? ctx.r9.s32 / r11.s32 : 0);
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// mulli r10,r10,160
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(160));
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// cmpwi cr6,r11,40
	cr6.compare<int32_t>(r11.s32, 40, xer);
	// add r31,r10,r4
	r31.u64 = ctx.r10.u64 + ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// ble cr6,0x825134d0
	if (!cr6.gt) goto loc_825134D0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// srawi r11,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	r11.s64 = r11.s32 >> 3;
	// addze r11,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	r11.s64 = temp.s64;
	// mulli r28,r11,160
	r28.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(160));
	// mulli r25,r11,320
	r25.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(320));
	// add r27,r28,r4
	r27.u64 = r28.u64 + ctx.r4.u64;
	// add r5,r25,r4
	ctx.r5.u64 = r25.u64 + ctx.r4.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82513e48
	sub_82513E48(ctx, base);
	// add r5,r28,r31
	ctx.r5.u64 = r28.u64 + r31.u64;
	// subf r3,r28,r31
	ctx.r3.u64 = r31.u64 - r28.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82513e48
	sub_82513E48(ctx, base);
	// subf r28,r28,r29
	r28.u64 = r29.u64 - r28.u64;
	// subf r3,r25,r29
	ctx.r3.u64 = r29.u64 - r25.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// bl 0x82513e48
	sub_82513E48(ctx, base);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// b 0x825134d4
	goto loc_825134D4;
loc_825134D0:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
loc_825134D4:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82513e48
	sub_82513E48(ctx, base);
	// addi r28,r31,160
	r28.s64 = r31.s64 + 160;
	// cmplw cr6,r26,r31
	cr6.compare<uint32_t>(r26.u32, r31.u32, xer);
	// bge cr6,0x82513550
	if (!cr6.lt) goto loc_82513550;
loc_825134E8:
	// addi r30,r31,-160
	r30.s64 = r31.s64 + -160;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825104a0
	sub_825104A0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82513550
	if (!cr0.eq) goto loc_82513550;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825104a0
	sub_825104A0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82513550
	if (!cr0.eq) goto loc_82513550;
	// mr r31,r30
	r31.u64 = r30.u64;
	// cmplw cr6,r26,r30
	cr6.compare<uint32_t>(r26.u32, r30.u32, xer);
	// blt cr6,0x825134e8
	if (cr6.lt) goto loc_825134E8;
	// b 0x82513550
	goto loc_82513550;
loc_82513524:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825104a0
	sub_825104A0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82513558
	if (!cr0.eq) goto loc_82513558;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825104a0
	sub_825104A0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82513558
	if (!cr0.eq) goto loc_82513558;
	// addi r28,r28,160
	r28.s64 = r28.s64 + 160;
loc_82513550:
	// cmplw cr6,r28,r24
	cr6.compare<uint32_t>(r28.u32, r24.u32, xer);
	// blt cr6,0x82513524
	if (cr6.lt) goto loc_82513524;
loc_82513558:
	// mr r30,r28
	r30.u64 = r28.u64;
	// mr r27,r31
	r27.u64 = r31.u64;
	// b 0x825135a0
	goto loc_825135A0;
loc_82513564:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825104a0
	sub_825104A0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8251359c
	if (!cr0.eq) goto loc_8251359C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825104a0
	sub_825104A0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x825135a8
	if (!cr0.eq) goto loc_825135A8;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r28,160
	r28.s64 = r28.s64 + 160;
	// bl 0x82513ac0
	sub_82513AC0(ctx, base);
loc_8251359C:
	// addi r30,r30,160
	r30.s64 = r30.s64 + 160;
loc_825135A0:
	// cmplw cr6,r30,r24
	cr6.compare<uint32_t>(r30.u32, r24.u32, xer);
	// blt cr6,0x82513564
	if (cr6.lt) goto loc_82513564;
loc_825135A8:
	// cmplw cr6,r27,r26
	cr6.compare<uint32_t>(r27.u32, r26.u32, xer);
	// ble cr6,0x82513600
	if (!cr6.gt) goto loc_82513600;
	// addi r29,r27,-160
	r29.s64 = r27.s64 + -160;
loc_825135B4:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825104a0
	sub_825104A0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x825135ec
	if (!cr0.eq) goto loc_825135EC;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825104a0
	sub_825104A0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x825135fc
	if (!cr0.eq) goto loc_825135FC;
	// addi r31,r31,-160
	r31.s64 = r31.s64 + -160;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82513ac0
	sub_82513AC0(ctx, base);
loc_825135EC:
	// addi r27,r27,-160
	r27.s64 = r27.s64 + -160;
	// addi r29,r29,-160
	r29.s64 = r29.s64 + -160;
	// cmplw cr6,r26,r27
	cr6.compare<uint32_t>(r26.u32, r27.u32, xer);
	// blt cr6,0x825135b4
	if (cr6.lt) goto loc_825135B4;
loc_825135FC:
	// cmplw cr6,r27,r26
	cr6.compare<uint32_t>(r27.u32, r26.u32, xer);
loc_82513600:
	// bne cr6,0x82513634
	if (!cr6.eq) goto loc_82513634;
	// cmplw cr6,r30,r24
	cr6.compare<uint32_t>(r30.u32, r24.u32, xer);
	// beq cr6,0x8251367c
	if (cr6.eq) goto loc_8251367C;
	// cmplw cr6,r28,r30
	cr6.compare<uint32_t>(r28.u32, r30.u32, xer);
	// beq cr6,0x82513620
	if (cr6.eq) goto loc_82513620;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82513ac0
	sub_82513AC0(ctx, base);
loc_82513620:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r28,160
	r28.s64 = r28.s64 + 160;
	// addi r31,r31,160
	r31.s64 = r31.s64 + 160;
	// b 0x82513670
	goto loc_82513670;
loc_82513634:
	// cmplw cr6,r30,r24
	cr6.compare<uint32_t>(r30.u32, r24.u32, xer);
	// addi r27,r27,-160
	r27.s64 = r27.s64 + -160;
	// bne cr6,0x82513668
	if (!cr6.eq) goto loc_82513668;
	// addi r31,r31,-160
	r31.s64 = r31.s64 + -160;
	// cmplw cr6,r27,r31
	cr6.compare<uint32_t>(r27.u32, r31.u32, xer);
	// beq cr6,0x82513658
	if (cr6.eq) goto loc_82513658;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82513ac0
	sub_82513AC0(ctx, base);
loc_82513658:
	// addi r28,r28,-160
	r28.s64 = r28.s64 + -160;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// b 0x82513674
	goto loc_82513674;
loc_82513668:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
loc_82513670:
	// addi r30,r30,160
	r30.s64 = r30.s64 + 160;
loc_82513674:
	// bl 0x82513ac0
	sub_82513AC0(ctx, base);
	// b 0x825135a0
	goto loc_825135A0;
loc_8251367C:
	// stw r31,0(r23)
	REX_STORE_U32(r23.u32 + 0, r31.u32);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// stw r28,4(r23)
	REX_STORE_U32(r23.u32 + 4, r28.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_82530A98) {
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
	PPCVRegister v63{};
	PPCRegister temp{};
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// bl 0x82530b58
	sub_82530B58(ctx, base);
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// li r11,16
	r11.s64 = 16;
	// stw r29,48(r10)
	REX_STORE_U32(ctx.r10.u32 + 48, r29.u32);
	// lvx128 v63,r0,r30
	ea = (r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// stvx128 v63,r10,r11
	ea = (ctx.r10.u32 + r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lfs f0,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,68(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 68, temp.u32);
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// stb r28,77(r11)
	REX_STORE_U8(r11.u32 + 77, r28.u8);
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// stb r27,78(r11)
	REX_STORE_U8(r11.u32 + 78, r27.u8);
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82530b50
	if (cr6.eq) goto loc_82530B50;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r11,72(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 72);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82530b50
	if (cr6.eq) goto loc_82530B50;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// li r4,0
	ctx.r4.s64 = 0;
	// lbz r5,76(r11)
	ctx.r5.u64 = REX_LOAD_U8(r11.u32 + 76);
	// lwz r3,72(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 72);
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// li r11,1
	r11.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,64(r10)
	REX_STORE_U8(ctx.r10.u32 + 64, r11.u8);
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lfs f1,68(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 68);
	ctx.f1.f64 = double(temp.f32);
	// lbz r8,78(r11)
	ctx.r8.u64 = REX_LOAD_U8(r11.u32 + 78);
	// addi r5,r11,16
	ctx.r5.s64 = r11.s64 + 16;
	// lwz r9,72(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 72);
	// lbz r7,77(r11)
	ctx.r7.u64 = REX_LOAD_U8(r11.u32 + 77);
	// bl 0x825ec1b8
	sub_825EC1B8(ctx, base);
loc_82530B50:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8253F0C8) {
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
	// lbz r11,108(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 108);
	// clrlwi r29,r4,24
	r29.u64 = ctx.r4.u32 & 0xFF;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, xer);
	// beq cr6,0x8253f244
	if (cr6.eq) goto loc_8253F244;
	// lwz r11,340(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 340);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8253f244
	if (cr6.eq) goto loc_8253F244;
	// lwz r11,368(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 368);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8253f244
	if (cr6.eq) goto loc_8253F244;
	// lwz r11,84(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 84);
	// li r27,0
	r27.s64 = 0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// beq cr6,0x8253f120
	if (cr6.eq) goto loc_8253F120;
	// bl 0x8253ef78
	sub_8253EF78(ctx, base);
	// li r27,1
	r27.s64 = 1;
loc_8253F120:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8253d2d8
	sub_8253D2D8(ctx, base);
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// bne cr6,0x8253f140
	if (!cr6.eq) goto loc_8253F140;
	// addi r30,r31,320
	r30.s64 = r31.s64 + 320;
	// addi r5,r31,348
	ctx.r5.s64 = r31.s64 + 348;
	// b 0x8253f148
	goto loc_8253F148;
loc_8253F140:
	// addi r30,r31,348
	r30.s64 = r31.s64 + 348;
	// addi r5,r31,320
	ctx.r5.s64 = r31.s64 + 320;
loc_8253F148:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82527960
	sub_82527960(ctx, base);
	// stw r30,376(r31)
	REX_STORE_U32(r31.u32 + 376, r30.u32);
	// stb r28,108(r31)
	REX_STORE_U8(r31.u32 + 108, r28.u8);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x8253f1a0
	if (cr6.eq) goto loc_8253F1A0;
	// lwz r4,84(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// beq cr6,0x8253f18c
	if (cr6.eq) goto loc_8253F18C;
	// cmpwi cr6,r4,8
	cr6.compare<int32_t>(ctx.r4.s32, 8, xer);
	// beq cr6,0x8253f17c
	if (cr6.eq) goto loc_8253F17C;
	// cmpwi cr6,r4,16
	cr6.compare<int32_t>(ctx.r4.s32, 16, xer);
	// bne cr6,0x8253f1a0
	if (!cr6.eq) goto loc_8253F1A0;
loc_8253F17C:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8253db68
	sub_8253DB68(ctx, base);
	// b 0x8253f1a0
	goto loc_8253F1A0;
loc_8253F18C:
	// li r11,2
	r11.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,84(r31)
	REX_STORE_U32(r31.u32 + 84, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8253dcb0
	sub_8253DCB0(ctx, base);
loc_8253F1A0:
	// clrlwi. r11,r27,24
	r11.u64 = r27.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8253f244
	if (cr0.eq) goto loc_8253F244;
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lis r11,-32234
	r11.s64 = -2112487424;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r4,376(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 376);
	// lfs f2,80(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f2.f64 = double(temp.f32);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f31,-3140(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -3140);
	f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// lwz r11,136(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 136);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// beq cr6,0x8253f204
	if (cr6.eq) goto loc_8253F204;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// beq cr6,0x8253f1f8
	if (cr6.eq) goto loc_8253F1F8;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(r11.s32, 8, xer);
	// beq cr6,0x8253f1f8
	if (cr6.eq) goto loc_8253F1F8;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(r11.s32, 16, xer);
	// bne cr6,0x8253f22c
	if (!cr6.eq) goto loc_8253F22C;
loc_8253F1F8:
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r4,r11,15268
	ctx.r4.s64 = r11.s64 + 15268;
	// b 0x8253f20c
	goto loc_8253F20C;
loc_8253F204:
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r4,r11,15240
	ctx.r4.s64 = r11.s64 + 15240;
loc_8253F20C:
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f2,80(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 136);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8253F22C:
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// beq cr6,0x8253f244
	if (cr6.eq) goto loc_8253F244;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8253d358
	sub_8253D358(ctx, base);
loc_8253F244:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82553418) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,76(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lfs f0,280(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 280);
	f0.f64 = double(temp.f32);
	// stfs f1,284(r31)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 284, temp.u32);
	// fmuls f31,f0,f1
	f31.f64 = double(float(f0.f64 * ctx.f1.f64));
	// beq cr6,0x82553458
	if (cr6.eq) goto loc_82553458;
	// lfs f13,320(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 320);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fmuls f1,f0,f1
	ctx.f1.f64 = double(float(f0.f64 * ctx.f1.f64));
	// bl 0x825533b0
	sub_825533B0(ctx, base);
loc_82553458:
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8255346c
	if (cr6.eq) goto loc_8255346C;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x825533b0
	sub_825533B0(ctx, base);
loc_8255346C:
	// lwz r3,60(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 60);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82553480
	if (cr6.eq) goto loc_82553480;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x825533b0
	sub_825533B0(ctx, base);
loc_82553480:
	// lwz r3,64(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 64);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82553494
	if (cr6.eq) goto loc_82553494;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x825533b0
	sub_825533B0(ctx, base);
loc_82553494:
	// lwz r3,68(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 68);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825534a8
	if (cr6.eq) goto loc_825534A8;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x825533b0
	sub_825533B0(ctx, base);
loc_825534A8:
	// lwz r3,72(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 72);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825534bc
	if (cr6.eq) goto loc_825534BC;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x825533b0
	sub_825533B0(ctx, base);
loc_825534BC:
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

DEFINE_REX_FUNC(sub_82561DF0) {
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
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// bl 0x82562810
	sub_82562810(ctx, base);
	// lwz r10,76(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 76);
	// addi r11,r27,68
	r11.s64 = r27.s64 + 68;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// lwz r11,72(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 72);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - r11.u64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// srawi r31,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	r31.s64 = ctx.r9.s32 >> 2;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.u64 = static_cast<uint64_t>(0) - ctx.r10.u64;
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// and r30,r10,r11
	r30.u64 = ctx.r10.u64 & r11.u64;
	// beq cr6,0x82561f30
	if (cr6.eq) goto loc_82561F30;
	// mr r29,r30
	r29.u64 = r30.u64;
	// mr r28,r31
	r28.u64 = r31.u64;
loc_82561E48:
	// lwz r4,0(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lbz r11,52(r4)
	r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 52);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82561e6c
	if (cr0.eq) goto loc_82561E6C;
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82561e6c
	if (cr0.eq) goto loc_82561E6C;
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82562508
	sub_82562508(ctx, base);
loc_82561E6C:
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// bne 0x82561e48
	if (!cr0.eq) goto loc_82561E48;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82561f30
	if (cr6.eq) goto loc_82561F30;
	// mr r29,r30
	r29.u64 = r30.u64;
	// mr r28,r31
	r28.u64 = r31.u64;
loc_82561E88:
	// lwz r4,0(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lbz r11,52(r4)
	r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 52);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82561eac
	if (cr0.eq) goto loc_82561EAC;
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82561eac
	if (cr0.eq) goto loc_82561EAC;
	// li r5,8
	ctx.r5.s64 = 8;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82562508
	sub_82562508(ctx, base);
loc_82561EAC:
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// bne 0x82561e88
	if (!cr0.eq) goto loc_82561E88;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82561f30
	if (cr6.eq) goto loc_82561F30;
	// mr r29,r30
	r29.u64 = r30.u64;
	// mr r28,r31
	r28.u64 = r31.u64;
loc_82561EC8:
	// lwz r4,0(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lbz r11,52(r4)
	r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 52);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82561eec
	if (cr0.eq) goto loc_82561EEC;
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82561eec
	if (cr0.eq) goto loc_82561EEC;
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82562508
	sub_82562508(ctx, base);
loc_82561EEC:
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// bne 0x82561ec8
	if (!cr0.eq) goto loc_82561EC8;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82561f30
	if (cr6.eq) goto loc_82561F30;
loc_82561F00:
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lbz r11,52(r4)
	r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 52);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82561f24
	if (cr0.eq) goto loc_82561F24;
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82561f24
	if (cr0.eq) goto loc_82561F24;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82562508
	sub_82562508(ctx, base);
loc_82561F24:
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bne 0x82561f00
	if (!cr0.eq) goto loc_82561F00;
loc_82561F30:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82561f48
	sub_82561F48(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_825712D0) {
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
	// li r29,0
	r29.s64 = 0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// stw r29,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r29.u32);
	// stw r29,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r29.u32);
	// stw r29,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r29.u32);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// sraw r11,r3,r30
	temp.u32 = r30.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	xer.ca = (ctx.r3.s32 < 0) & (((ctx.r3.s32 >> temp.u32) << temp.u32) != ctx.r3.s32);
	r11.s64 = ctx.r3.s32 >> temp.u32;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r11.u32);
	// lwz r11,12(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// sraw r11,r3,r30
	temp.u32 = r30.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	xer.ca = (ctx.r3.s32 < 0) & (((ctx.r3.s32 >> temp.u32) << temp.u32) != ctx.r3.s32);
	r11.s64 = ctx.r3.s32 >> temp.u32;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r11.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r11,88(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 88);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82571388
	if (!cr6.eq) goto loc_82571388;
loc_82571364:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
loc_82571388:
	// li r29,1
	r29.s64 = 1;
	// b 0x82571364
	goto loc_82571364;
}

DEFINE_REX_FUNC(sub_8257B788) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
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
	// blt cr6,0x8257b7c0
	if (cr6.lt) goto loc_8257B7C0;
	// lwz r3,4(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// b 0x8257b7c4
	goto loc_8257B7C4;
loc_8257B7C0:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
loc_8257B7C4:
	// lwz r5,32(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 32);
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lwz r10,36(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 36);
	// and r11,r3,r5
	r11.u64 = ctx.r3.u64 & ctx.r5.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bgt cr6,0x8257b7e8
	if (cr6.gt) goto loc_8257B7E8;
	// rlwinm r10,r5,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 31) & 0x7FFFFFFF;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_8257B7E8:
	// rlwinm r26,r11,2,0,29
	r26.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r25,r11
	r25.u64 = r11.u64;
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// add r11,r26,r11
	r11.u64 = r26.u64 + r11.u64;
	// lwz r30,4(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x8257b848
	goto loc_8257B848;
loc_8257B804:
	// lwz r30,4(r30)
	r30.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r29,r30,8
	r29.s64 = r30.s64 + 8;
	// lwz r11,32(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 32);
	// lwz r7,28(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 28);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x8257b824
	if (cr6.lt) goto loc_8257B824;
	// lwz r6,4(r29)
	ctx.r6.u64 = REX_LOAD_U32(r29.u32 + 4);
	// b 0x8257b828
	goto loc_8257B828;
loc_8257B824:
	// addi r6,r29,4
	ctx.r6.s64 = r29.s64 + 4;
loc_8257B828:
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
	// bge 0x8257b89c
	if (!cr0.lt) goto loc_8257B89C;
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwzx r11,r26,r11
	r11.u64 = REX_LOAD_U32(r26.u32 + r11.u32);
loc_8257B848:
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// bne cr6,0x8257b804
	if (!cr6.eq) goto loc_8257B804;
loc_8257B850:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplw cr6,r24,r11
	cr6.compare<uint32_t>(r24.u32, r11.u32, xer);
	// beq cr6,0x8257b900
	if (cr6.eq) goto loc_8257B900;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// addi r5,r31,4
	ctx.r5.s64 = r31.s64 + 4;
	// cmplw cr6,r24,r11
	cr6.compare<uint32_t>(r24.u32, r11.u32, xer);
	// beq cr6,0x8257b914
	if (cr6.eq) goto loc_8257B914;
	// lwz r7,0(r24)
	ctx.r7.u64 = REX_LOAD_U32(r24.u32 + 0);
	// cmplw cr6,r5,r5
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r5.u32, xer);
	// bne cr6,0x8257b888
	if (!cr6.eq) goto loc_8257B888;
	// cmplw cr6,r30,r24
	cr6.compare<uint32_t>(r30.u32, r24.u32, xer);
	// beq cr6,0x8257b914
	if (cr6.eq) goto loc_8257B914;
	// cmplw cr6,r30,r7
	cr6.compare<uint32_t>(r30.u32, ctx.r7.u32, xer);
	// beq cr6,0x8257b914
	if (cr6.eq) goto loc_8257B914;
loc_8257B888:
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x8257b590
	sub_8257B590(ctx, base);
	// b 0x8257b914
	goto loc_8257B914;
loc_8257B89C:
	// lwz r11,24(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 24);
	// lwz r7,20(r28)
	ctx.r7.u64 = REX_LOAD_U32(r28.u32 + 20);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x8257b8b4
	if (cr6.lt) goto loc_8257B8B4;
	// lwz r6,0(r27)
	ctx.r6.u64 = REX_LOAD_U32(r27.u32 + 0);
	// b 0x8257b8b8
	goto loc_8257B8B8;
loc_8257B8B4:
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
loc_8257B8B8:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,20(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 20);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8224a478
	sub_8224A478(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x8257b8d8
	if (!cr0.lt) goto loc_8257B8D8;
	// lwz r30,0(r30)
	r30.u64 = REX_LOAD_U32(r30.u32 + 0);
	// b 0x8257b850
	goto loc_8257B850;
loc_8257B8D8:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplw cr6,r24,r11
	cr6.compare<uint32_t>(r24.u32, r11.u32, xer);
	// beq cr6,0x8257b8f4
	if (cr6.eq) goto loc_8257B8F4;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// addi r4,r31,4
	ctx.r4.s64 = r31.s64 + 4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8257b510
	sub_8257B510(ctx, base);
loc_8257B8F4:
	// li r11,0
	r11.s64 = 0;
	// stw r30,0(r23)
	REX_STORE_U32(r23.u32 + 0, r30.u32);
	// b 0x8257ba44
	goto loc_8257BA44;
loc_8257B900:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// bl 0x8257b668
	sub_8257B668(ctx, base);
	// lwz r24,4(r30)
	r24.u64 = REX_LOAD_U32(r30.u32 + 4);
loc_8257B914:
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwzx r11,r26,r11
	r11.u64 = REX_LOAD_U32(r26.u32 + r11.u32);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// bne cr6,0x8257b950
	if (!cr6.eq) goto loc_8257B950;
	// mr r11,r26
	r11.u64 = r26.u64;
loc_8257B928:
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// stwx r24,r11,r10
	REX_STORE_U32(r11.u32 + ctx.r10.u32, r24.u32);
	// beq cr6,0x8257b950
	if (cr6.eq) goto loc_8257B950;
	// addi r25,r25,-1
	r25.s64 = r25.s64 + -1;
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 20);
	// rlwinm r11,r25,2,0,29
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r10
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(r30.u32, ctx.r10.u32, xer);
	// beq cr6,0x8257b928
	if (cr6.eq) goto loc_8257B928;
loc_8257B950:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lfs f0,40(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 40);
	f0.f64 = double(temp.f32);
	// lwz r30,36(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 36);
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r30,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r30.u64);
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
	// bge cr6,0x8257ba3c
	if (!cr6.lt) goto loc_8257BA3C;
	// li r11,0
	r11.s64 = 0;
loc_8257B990:
	// lis r10,8191
	ctx.r10.s64 = 536805376;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(r30.u32, ctx.r10.u32, xer);
	// bge cr6,0x8257b9b0
	if (!cr6.lt) goto loc_8257B9B0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r30,r30,1,0,30
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// blt cr6,0x8257b990
	if (cr6.lt) goto loc_8257B990;
loc_8257B9B0:
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lwz r9,20(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// beq cr6,0x8257b9f4
	if (cr6.eq) goto loc_8257B9F4;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// cmplw cr6,r11,r11
	cr6.compare<uint32_t>(r11.u32, r11.u32, xer);
	// beq cr6,0x8257b9f0
	if (cr6.eq) goto loc_8257B9F0;
loc_8257B9D8:
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// stw r8,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bne cr6,0x8257b9d8
	if (!cr6.eq) goto loc_8257B9D8;
loc_8257B9F0:
	// stw r9,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
loc_8257B9F4:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lwz r4,4(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// addi r5,r30,1
	ctx.r5.s64 = r30.s64 + 1;
	// bl 0x824912c8
	sub_824912C8(ctx, base);
	// addi r11,r30,-1
	r11.s64 = r30.s64 + -1;
	// stw r30,36(r31)
	REX_STORE_U32(r31.u32 + 36, r30.u32);
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// b 0x8257ba24
	goto loc_8257BA24;
loc_8257BA14:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r5,r6,8
	ctx.r5.s64 = ctx.r6.s64 + 8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8257b788
	sub_8257B788(ctx, base);
loc_8257BA24:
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
	// bne cr6,0x8257ba14
	if (!cr6.eq) goto loc_8257BA14;
loc_8257BA3C:
	// li r11,1
	r11.s64 = 1;
	// stw r24,0(r23)
	REX_STORE_U32(r23.u32 + 0, r24.u32);
loc_8257BA44:
	// stb r11,4(r23)
	REX_STORE_U8(r23.u32 + 4, r11.u8);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_825AC3D8) {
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
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// li r11,0
	r11.s64 = 0;
	// lis r9,24941
	ctx.r9.s64 = 1634533376;
	// li r31,8
	r31.s64 = 8;
	// ori r9,r9,25964
	ctx.r9.u64 = ctx.r9.u64 | 25964;
	// std r11,0(r10)
	REX_STORE_U64(ctx.r10.u32 + 0, r11.u64);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// std r11,8(r10)
	REX_STORE_U64(ctx.r10.u32 + 8, r11.u64);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// stw r11,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r11,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r11.u32);
	// li r4,6040
	ctx.r4.s64 = 6040;
	// stw r11,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r11.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r9,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,6041
	ctx.r4.s64 = 6041;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,6042
	ctx.r4.s64 = 6042;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// li r11,15
	r11.s64 = 15;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// li r4,6043
	ctx.r4.s64 = 6043;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8227de38
	sub_8227DE38(ctx, base);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// stw r3,656(r30)
	REX_STORE_U32(r30.u32 + 656, ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x825ac490
	if (cr6.eq) goto loc_825AC490;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_825AC490:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_825BEEE0) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,0(r4)
	r30.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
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
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x825bef70
	if (cr6.eq) goto loc_825BEF70;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82584a40
	sub_82584A40(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// addi r11,r11,-1216
	r11.s64 = r11.s64 + -1216;
	// lis r9,-32230
	ctx.r9.s64 = -2112225280;
	// lis r8,-32230
	ctx.r8.s64 = -2112225280;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// lis r7,-32233
	ctx.r7.s64 = -2112421888;
	// addi r10,r10,-1096
	ctx.r10.s64 = ctx.r10.s64 + -1096;
	// addi r9,r9,-1544
	ctx.r9.s64 = ctx.r9.s64 + -1544;
	// addi r11,r8,-1068
	r11.s64 = ctx.r8.s64 + -1068;
	// stw r10,4(r30)
	REX_STORE_U32(r30.u32 + 4, ctx.r10.u32);
	// stw r9,8(r30)
	REX_STORE_U32(r30.u32 + 8, ctx.r9.u32);
	// lfs f0,-27328(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -27328);
	f0.f64 = double(temp.f32);
	// stw r11,68(r30)
	REX_STORE_U32(r30.u32 + 68, r11.u32);
	// stfs f0,96(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 96, temp.u32);
	// stfs f0,100(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 100, temp.u32);
	// stfs f0,104(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 104, temp.u32);
	// stfs f0,108(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 108, temp.u32);
	// b 0x825bef74
	goto loc_825BEF74;
loc_825BEF70:
	// li r30,0
	r30.s64 = 0;
loc_825BEF74:
	// lfs f0,240(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 240);
	f0.f64 = double(temp.f32);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stfs f0,96(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 96, temp.u32);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lfs f0,244(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 244);
	f0.f64 = double(temp.f32);
	// addi r11,r11,112
	r11.s64 = r11.s64 + 112;
	// stfs f0,100(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 100, temp.u32);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lfs f0,248(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 248);
	f0.f64 = double(temp.f32);
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
	// stfs f0,104(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 104, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f0,252(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 252);
	f0.f64 = double(temp.f32);
	// stfs f0,108(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 108, temp.u32);
	// bl 0x8259d698
	sub_8259D698(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r11,65(r30)
	REX_STORE_U8(r30.u32 + 65, r11.u8);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r3,86(r30)
	REX_STORE_U8(r30.u32 + 86, ctx.r3.u8);
	// lwz r11,192(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 192);
	// lwz r10,188(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 188);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825bf038
	if (cr0.eq) goto loc_825BF038;
	// li r27,0
	r27.s64 = 0;
	// mr r26,r11
	r26.u64 = r11.u64;
loc_825BEFEC:
	// lwz r11,188(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 188);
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
	// lwzx r3,r11,r27
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + r27.u32);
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
	// beq 0x825bf02c
	if (cr0.eq) goto loc_825BF02C;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8259b000
	sub_8259B000(ctx, base);
loc_825BF02C:
	// addic. r26,r26,-1
	xer.ca = r26.u32 > 0;
	r26.s64 = r26.s64 + -1;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// addi r27,r27,4
	r27.s64 = r27.s64 + 4;
	// bne 0x825befec
	if (!cr0.eq) goto loc_825BEFEC;
loc_825BF038:
	// addi r4,r30,68
	ctx.r4.s64 = r30.s64 + 68;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8256b858
	sub_8256B858(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_825CDE60) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lwz r4,52(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 52);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x825cdea4
	if (cr6.eq) goto loc_825CDEA4;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8784(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8784);
	// lwz r3,192(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 192);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,140(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 140);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r31,52(r30)
	REX_STORE_U32(r30.u32 + 52, r31.u32);
loc_825CDEA4:
	// lwz r10,992(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 992);
	// mr r11,r31
	r11.u64 = r31.u64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x825cdec0
	if (cr6.lt) goto loc_825CDEC0;
	// bne cr6,0x825cdec4
	if (!cr6.eq) goto loc_825CDEC4;
	// li r11,60
	r11.s64 = 60;
	// b 0x825cdec4
	goto loc_825CDEC4;
loc_825CDEC0:
	// li r11,32
	r11.s64 = 32;
loc_825CDEC4:
	// lis r28,-31958
	r28.s64 = -2094399488;
	// stw r11,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, r11.u32);
	// stw r31,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r31.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stw r31,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r31.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r11,-25928(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -25928);
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
	// stw r31,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r31.u32);
	// stw r31,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r31.u32);
	// stw r31,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r31.u32);
	// stw r11,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r11.u32);
	// bl 0x822c8da8
	sub_822C8DA8(ctx, base);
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
	// lwz r11,-25928(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -25928);
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r31,103(r1)
	REX_STORE_U8(ctx.r1.u32 + 103, r31.u8);
	// li r8,512
	ctx.r8.s64 = 512;
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r9,111(r1)
	REX_STORE_U8(ctx.r1.u32 + 111, ctx.r9.u8);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r8,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r4,48(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 48);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,768
	ctx.r6.s64 = 768;
	// stw r29,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r29.u32);
	// lwz r11,128(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 128);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,52(r30)
	REX_STORE_U32(r30.u32 + 52, ctx.r3.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_825DDC68) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,108(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 108);
	// li r30,0
	r30.s64 = 0;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r25,r3,100
	r25.s64 = ctx.r3.s64 + 100;
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x825ddc98
	if (!cr6.eq) goto loc_825DDC98;
	// li r31,0
	r31.s64 = 0;
	// b 0x825ddca8
	goto loc_825DDCA8;
loc_825DDC98:
	// lwz r11,4(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 4);
	// li r31,1
	r31.s64 = 1;
	// lwz r30,0(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
loc_825DDCA8:
	// stb r31,92(r1)
	REX_STORE_U8(ctx.r1.u32 + 92, r31.u8);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825ddd3c
	if (cr0.eq) goto loc_825DDD3C;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// addi r24,r10,21460
	r24.s64 = ctx.r10.s64 + 21460;
loc_825DDCBC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r27,r30,12
	r27.s64 = r30.s64 + 12;
	// bne cr6,0x825ddccc
	if (!cr6.eq) goto loc_825DDCCC;
	// addi r27,r26,112
	r27.s64 = r26.s64 + 112;
loc_825DDCCC:
	// mr r29,r30
	r29.u64 = r30.u64;
	// mr r28,r31
	r28.u64 = r31.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x825ddd04
	if (cr6.eq) goto loc_825DDD04;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8238e938
	sub_8238E938(ctx, base);
	// lwz r11,104(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 104);
	// lbz r10,92(r1)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r1.u32 + 92);
	// lwz r30,88(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// subf r11,r30,r11
	r11.u64 = r11.u64 - r30.u64;
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r10
	r31.u64 = r11.u64 & ctx.r10.u64;
	// stb r31,92(r1)
	REX_STORE_U8(ctx.r1.u32 + 92, r31.u8);
loc_825DDD04:
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8261c588
	sub_8261C588(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x825ddd34
	if (!cr0.eq) goto loc_825DDD34;
	// clrlwi. r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825ddd34
	if (cr0.eq) goto loc_825DDD34;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825def18
	sub_825DEF18(ctx, base);
loc_825DDD34:
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x825ddcbc
	if (!cr0.eq) goto loc_825DDCBC;
loc_825DDD3C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_825E7F58) {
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
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// bne cr6,0x825e8084
	if (!cr6.eq) goto loc_825E8084;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// bne cr6,0x825e8084
	if (!cr6.eq) goto loc_825E8084;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r4,8(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// bl 0x8224df28
	sub_8224DF28(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// bl 0x822502b8
	sub_822502B8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x825e8048
	if (cr6.eq) goto loc_825E8048;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r11,r11,1604
	r11.s64 = r11.s64 + 1604;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// beq cr6,0x825e8048
	if (cr6.eq) goto loc_825E8048;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3218
	sub_822A3218(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// lwz r31,0(r10)
	r31.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x825e8008
	if (cr6.lt) goto loc_825E8008;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x825e800c
	goto loc_825E800C;
loc_825E8008:
	// addi r11,r3,4
	r11.s64 = ctx.r3.s64 + 4;
loc_825E800C:
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r11,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r11.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r10,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,160(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 160);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// b 0x825e80bc
	goto loc_825E80BC;
loc_825E8048:
	// li r11,1
	r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r11.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stw r10,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x822a3218
	sub_822A3218(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,160(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 160);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// b 0x825e80bc
	goto loc_825E80BC;
loc_825E8084:
	// li r11,1
	r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r11.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stw r10,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, ctx.r10.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x822a3218
	sub_822A3218(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,160(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 160);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,88(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
loc_825E80BC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825e80d8
	if (cr6.eq) goto loc_825E80D8;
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
loc_825E80D8:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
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

DEFINE_REX_FUNC(sub_825FB758) {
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
	// addi r31,r3,356
	r31.s64 = ctx.r3.s64 + 356;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261ed38
	sub_8261ED38(ctx, base);
	// bl 0x8260a950
	sub_8260A950(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x8260ab40
	sub_8260AB40(ctx, base);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8261ed38
	sub_8261ED38(ctx, base);
	// addi r31,r30,80
	r31.s64 = r30.s64 + 80;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825fd330
	sub_825FD330(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825fb7f0
	if (cr0.eq) goto loc_825FB7F0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825fcff0
	sub_825FCFF0(ctx, base);
	// lbz r11,88(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 88);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x825fb818
	if (!cr6.eq) goto loc_825FB818;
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
	// b 0x825fb818
	goto loc_825FB818;
loc_825FB7F0:
	// lbz r11,88(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 88);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x825fb814
	if (!cr6.eq) goto loc_825FB814;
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
loc_825FB814:
	// li r31,0
	r31.s64 = 0;
loc_825FB818:
	// lbz r11,96(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x825fb83c
	if (!cr6.eq) goto loc_825FB83C;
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
loc_825FB83C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82606A40) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r21,0
	r21.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82606a64
	if (!cr6.eq) goto loc_82606A64;
	// stb r21,80(r3)
	REX_STORE_U8(ctx.r3.u32 + 80, r21.u8);
loc_82606A64:
	// lwz r11,52(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 52);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82606a74
	if (!cr6.eq) goto loc_82606A74;
	// stb r21,80(r29)
	REX_STORE_U8(r29.u32 + 80, r21.u8);
loc_82606A74:
	// lwz r11,76(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 76);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82606a8c
	if (cr6.eq) goto loc_82606A8C;
	// lbz r11,40(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 40);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82606a90
	if (!cr0.eq) goto loc_82606A90;
loc_82606A8C:
	// stb r21,80(r29)
	REX_STORE_U8(r29.u32 + 80, r21.u8);
loc_82606A90:
	// lwz r23,88(r29)
	r23.u64 = REX_LOAD_U32(r29.u32 + 88);
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, xer);
	// beq cr6,0x82606ba8
	if (cr6.eq) goto loc_82606BA8;
	// li r24,1
	r24.s64 = 1;
	// mr r26,r21
	r26.u64 = r21.u64;
	// mr r22,r23
	r22.u64 = r23.u64;
loc_82606AA8:
	// lwz r11,84(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 84);
	// lwzx r27,r11,r26
	r27.u64 = REX_LOAD_U32(r11.u32 + r26.u32);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82606b98
	if (cr6.eq) goto loc_82606B98;
	// lbz r11,12(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 12);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82606ac8
	if (!cr0.eq) goto loc_82606AC8;
	// stb r21,80(r29)
	REX_STORE_U8(r29.u32 + 80, r21.u8);
loc_82606AC8:
	// cmplw cr6,r24,r23
	cr6.compare<uint32_t>(r24.u32, r23.u32, xer);
	// bge cr6,0x82606b98
	if (!cr6.lt) goto loc_82606B98;
	// addi r28,r26,4
	r28.s64 = r26.s64 + 4;
	// subf r25,r24,r23
	r25.u64 = r23.u64 - r24.u64;
loc_82606AD8:
	// lwz r11,84(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 84);
	// lwzx r30,r11,r28
	r30.u64 = REX_LOAD_U32(r11.u32 + r28.u32);
	// bl 0x8260a950
	sub_8260A950(ctx, base);
	// lwz r4,8(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 8);
	// bl 0x8260ac08
	sub_8260AC08(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8260a950
	sub_8260A950(ctx, base);
	// lwz r4,8(r27)
	ctx.r4.u64 = REX_LOAD_U32(r27.u32 + 8);
	// bl 0x8260ac08
	sub_8260AC08(ctx, base);
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lwz r7,20(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82606b14
	if (cr6.lt) goto loc_82606B14;
	// lwz r6,4(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4);
	// b 0x82606b18
	goto loc_82606B18;
loc_82606B14:
	// addi r6,r31,4
	ctx.r6.s64 = r31.s64 + 4;
loc_82606B18:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,20(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// bl 0x8224a478
	sub_8224A478(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82606b30
	if (!cr0.eq) goto loc_82606B30;
	// stb r21,80(r29)
	REX_STORE_U8(r29.u32 + 80, r21.u8);
loc_82606B30:
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82606b8c
	if (!cr0.eq) goto loc_82606B8C;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82606b8c
	if (!cr0.eq) goto loc_82606B8C;
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82606B80;
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82606b8c
	if (cr0.eq) goto loc_82606B8C;
	// stb r21,80(r29)
	REX_STORE_U8(r29.u32 + 80, r21.u8);
loc_82606B8C:
	// addic. r25,r25,-1
	xer.ca = r25.u32 > 0;
	r25.s64 = r25.s64 + -1;
	cr0.compare<int32_t>(r25.s32, 0, xer);
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// bne 0x82606ad8
	if (!cr0.eq) goto loc_82606AD8;
loc_82606B98:
	// addic. r22,r22,-1
	xer.ca = r22.u32 > 0;
	r22.s64 = r22.s64 + -1;
	cr0.compare<int32_t>(r22.s32, 0, xer);
	// addi r26,r26,4
	r26.s64 = r26.s64 + 4;
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// bne 0x82606aa8
	if (!cr0.eq) goto loc_82606AA8;
loc_82606BA8:
	// lbz r3,80(r29)
	ctx.r3.u64 = REX_LOAD_U8(r29.u32 + 80);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_8261A850) {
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
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8261a8d4
	if (cr6.eq) goto loc_8261A8D4;
	// li r4,-1
	ctx.r4.s64 = -1;
	// addi r3,r11,8
	ctx.r3.s64 = r11.s64 + 8;
	// li r30,1
	r30.s64 = 1;
	// bl 0x8261f090
	sub_8261F090(ctx, base);
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x8261a898
	if (cr6.eq) goto loc_8261A898;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x8261a8a4
	if (!cr6.eq) goto loc_8261A8A4;
loc_8261A898:
	// li r10,4
	ctx.r10.s64 = 4;
	// mr r30,r29
	r30.u64 = r29.u64;
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
loc_8261A8A4:
	// clrlwi r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x8261a8bc
	if (!cr6.eq) goto loc_8261A8BC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8261b4a8
	sub_8261B4A8(ctx, base);
	// b 0x8261a8d4
	goto loc_8261A8D4;
loc_8261A8BC:
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// addi r3,r11,8
	ctx.r3.s64 = r11.s64 + 8;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r11.u32);
	// bl 0x831f0f3c
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_8261A8D4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8261af00
	sub_8261AF00(ctx, base);
	// lhz r11,38(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 38);
	// rlwinm. r10,r11,0,17,17
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8261a904
	if (cr0.eq) goto loc_8261A904;
	// lhz r10,36(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 36);
	// andi. r11,r11,49151
	r11.u64 = r11.u64 & 49151;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// sth r11,38(r31)
	REX_STORE_U16(r31.u32 + 38, r11.u16);
	// bne 0x8261a904
	if (!cr0.eq) goto loc_8261A904;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8261abe0
	sub_8261ABE0(ctx, base);
loc_8261A904:
	// lhz r11,38(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 38);
	// rlwinm. r11,r11,0,18,18
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8261a948
	if (!cr0.eq) goto loc_8261A948;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// bne cr6,0x8261a924
	if (!cr6.eq) goto loc_8261A924;
	// stw r29,16(r31)
	REX_STORE_U32(r31.u32 + 16, r29.u32);
loc_8261A924:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8261a934
	if (cr6.eq) goto loc_8261A934;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// stw r29,12(r31)
	REX_STORE_U32(r31.u32 + 12, r29.u32);
loc_8261A934:
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8261a948
	if (cr6.eq) goto loc_8261A948;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// stw r29,16(r31)
	REX_STORE_U32(r31.u32 + 16, r29.u32);
loc_8261A948:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8261a974
	if (cr6.eq) goto loc_8261A974;
	// lhz r11,38(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 38);
	// rlwinm. r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8261a96c
	if (!cr0.eq) goto loc_8261A96C;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// stw r29,0(r31)
	REX_STORE_U32(r31.u32 + 0, r29.u32);
	// b 0x8261a974
	goto loc_8261A974;
loc_8261A96C:
	// andi. r11,r11,65519
	r11.u64 = r11.u64 & 65519;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// sth r11,38(r31)
	REX_STORE_U16(r31.u32 + 38, r11.u16);
loc_8261A974:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8262BD78) {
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r11,-984
	r11.s64 = r11.s64 + -984;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// bl 0x8262be30
	sub_8262BE30(ctx, base);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8262bdb0
	if (cr6.eq) goto loc_8262BDB0;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8262BDB0:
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

DEFINE_REX_FUNC(sub_826312A0) {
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
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// li r27,0
	r27.s64 = 0;
	// bl 0x8251c700
	sub_8251C700(ctx, base);
	// lbz r11,92(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 92);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8263137c
	if (cr0.eq) goto loc_8263137C;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// lwz r29,0(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// bl 0x82254470
	sub_82254470(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8251b730
	sub_8251B730(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82631328
	if (cr6.eq) goto loc_82631328;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82255170
	sub_82255170(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82631328
	if (cr0.eq) goto loc_82631328;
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
loc_82631328:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stb r27,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r27.u8);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// add r11,r31,r9
	r11.u64 = r31.u64 + ctx.r9.u64;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// lwz r9,4(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r6,r31,r10
	ctx.r6.u64 = r31.u64 + ctx.r10.u64;
	// lwz r10,40(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 40);
	// lbz r7,48(r11)
	ctx.r7.u64 = REX_LOAD_U8(r11.u32 + 48);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,96(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 96);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8263137c
	if (cr0.eq) goto loc_8263137C;
	// li r27,4
	r27.s64 = 4;
loc_8263137C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// add r3,r11,r31
	ctx.r3.u64 = r11.u64 + r31.u64;
	// beq cr6,0x826313b4
	if (cr6.eq) goto loc_826313B4;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,40(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// or r11,r11,r27
	r11.u64 = r11.u64 | r27.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x826313a8
	if (!cr6.eq) goto loc_826313A8;
	// ori r11,r11,4
	r11.u64 = r11.u64 | 4;
loc_826313A8:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// bl 0x82253ff0
	sub_82253FF0(ctx, base);
loc_826313B4:
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8251c598
	sub_8251C598(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8263E4D0) {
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
	// stwu r1,-416(r1)
	ea = -416 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r10,20(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// mr r29,r7
	r29.u64 = ctx.r7.u64;
	// stw r3,9048(r11)
	REX_STORE_U32(r11.u32 + 9048, ctx.r3.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8263e510
	if (!cr6.eq) goto loc_8263E510;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8263E508:
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// b 0x82a90f4c
	return;
loc_8263E510:
	// lwz r11,104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 104);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x8263e524
	if (!cr6.eq) goto loc_8263E524;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
loc_8263E524:
	// lwz r11,104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 104);
	// li r21,0
	r21.s64 = 0;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x8263e548
	if (!cr6.eq) goto loc_8263E548;
	// addi r3,r31,5988
	ctx.r3.s64 = r31.s64 + 5988;
	// bl 0x8263c640
	sub_8263C640(ctx, base);
	// stw r31,6008(r31)
	REX_STORE_U32(r31.u32 + 6008, r31.u32);
	// stw r21,100(r31)
	REX_STORE_U32(r31.u32 + 100, r21.u32);
	// stw r21,6012(r31)
	REX_STORE_U32(r31.u32 + 6012, r21.u32);
loc_8263E548:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x8261d310
	sub_8261D310(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261d4a0
	sub_8261D4A0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r11,152(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 152);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, xer);
	// lwz r11,132(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bge cr6,0x8263e584
	if (!cr6.lt) goto loc_8263E584;
	// addi r11,r1,132
	r11.s64 = ctx.r1.s64 + 132;
loc_8263E584:
	// lbz r11,0(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x82a94748
	sub_82A94748(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8263e60c
	if (!cr0.eq) goto loc_8263E60C;
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// addi r4,r11,-21096
	ctx.r4.s64 = r11.s64 + -21096;
	// bl 0x8232f698
	sub_8232F698(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x8232ff90
	sub_8232FF90(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x8263f630
	sub_8263F630(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8232ff90
	sub_8232FF90(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82331298
	sub_82331298(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
loc_8263E60C:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82305c98
	sub_82305C98(ctx, base);
	// mr. r23,r3
	r23.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r23.s32, 0, xer);
	// mr r22,r21
	r22.u64 = r21.u64;
	// bne 0x8263e634
	if (!cr0.eq) goto loc_8263E634;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82305d68
	sub_82305D68(ctx, base);
	// mr. r22,r3
	r22.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r22.s32, 0, xer);
	// mr r11,r21
	r11.u64 = r21.u64;
	// beq 0x8263e638
	if (cr0.eq) goto loc_8263E638;
loc_8263E634:
	// li r11,1
	r11.s64 = 1;
loc_8263E638:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r24,r11
	r24.u64 = r11.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// beq 0x8263e674
	if (cr0.eq) goto loc_8263E674;
	// bl 0x8263e2c0
	sub_8263E2C0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8263e8ec
	if (cr0.eq) goto loc_8263E8EC;
	// lwz r11,104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 104);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mulli r11,r11,576
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(576));
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// addi r3,r11,652
	ctx.r3.s64 = r11.s64 + 652;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// b 0x8263e680
	goto loc_8263E680;
loc_8263E674:
	// bl 0x8263e3b0
	sub_8263E3B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8263e8ec
	if (!cr0.eq) goto loc_8263E8EC;
loc_8263E680:
	// lwz r11,104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 104);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x8263e6c0
	if (cr6.eq) goto loc_8263E6C0;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// blt cr6,0x8263e6b0
	if (cr6.lt) goto loc_8263E6B0;
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r11,-21092
	ctx.r4.s64 = r11.s64 + -21092;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
loc_8263E6B0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_8263E6C0:
	// lwz r11,104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 104);
	// lis r29,-31954
	r29.s64 = -2094137344;
	// addi r11,r11,1467
	r11.s64 = r11.s64 + 1467;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r27,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, r27.u32);
	// lwz r11,104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 104);
	// addi r11,r11,1477
	r11.s64 = r11.s64 + 1477;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r28,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, r28.u32);
	// lwz r11,104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 104);
	// addi r11,r11,1487
	r11.s64 = r11.s64 + 1487;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r24,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, r24.u32);
	// stw r28,9044(r29)
	REX_STORE_U32(r29.u32 + 9044, r28.u32);
	// lwz r11,6548(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 6548);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8263e730
	if (cr6.eq) goto loc_8263E730;
	// lwz r10,104(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 104);
	// addi r10,r10,1467
	ctx.r10.s64 = ctx.r10.s64 + 1467;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r31
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + r31.u32);
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// lwz r10,6548(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 6548);
	// lwz r11,104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 104);
	// addi r11,r11,1477
	r11.s64 = r11.s64 + 1477;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	r11.u64 = REX_LOAD_U32(r11.u32 + r31.u32);
	// stw r11,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, r11.u32);
loc_8263E730:
	// lwz r11,6012(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 6012);
	// addi r26,r31,5988
	r26.s64 = r31.s64 + 5988;
	// lwz r30,6016(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 6016);
	// lwz r28,5988(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 5988);
	// stw r11,6016(r31)
	REX_STORE_U32(r31.u32 + 6016, r11.u32);
	// bl 0x8261f770
	sub_8261F770(ctx, base);
	// li r25,3
	r25.s64 = 3;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x8263e784
	if (cr6.eq) goto loc_8263E784;
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, xer);
	// beq cr6,0x8263e768
	if (cr6.eq) goto loc_8263E768;
	// mtctr r23
	ctr.u64 = r23.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8263e77c
	goto loc_8263E77C;
loc_8263E768:
	// mtctr r22
	ctr.u64 = r22.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r25,88(r31)
	REX_STORE_U32(r31.u32 + 88, r25.u32);
	// stw r3,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r3.u32);
	// stw r3,92(r31)
	REX_STORE_U32(r31.u32 + 92, ctx.r3.u32);
loc_8263E77C:
	// mr r27,r21
	r27.u64 = r21.u64;
	// b 0x8263e798
	goto loc_8263E798;
loc_8263E784:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8263ead0
	sub_8263EAD0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
loc_8263E798:
	// bl 0x8261f770
	sub_8261F770(ctx, base);
	// lwz r11,104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 104);
	// mulli r11,r11,576
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(576));
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// addi r3,r11,108
	ctx.r3.s64 = r11.s64 + 108;
	// bl 0x8263b7a8
	sub_8263B7A8(ctx, base);
	// lwz r11,104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 104);
	// stw r30,6016(r31)
	REX_STORE_U32(r31.u32 + 6016, r30.u32);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,104(r31)
	REX_STORE_U32(r31.u32 + 104, r11.u32);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x8263e814
	if (cr6.eq) goto loc_8263E814;
	// addi r11,r11,1477
	r11.s64 = r11.s64 + 1477;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	r11.u64 = REX_LOAD_U32(r11.u32 + r31.u32);
	// stw r11,9044(r29)
	REX_STORE_U32(r29.u32 + 9044, r11.u32);
	// lwz r11,6548(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 6548);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8263e818
	if (cr6.eq) goto loc_8263E818;
	// lwz r10,104(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 104);
	// addi r10,r10,1467
	ctx.r10.s64 = ctx.r10.s64 + 1467;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r31
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + r31.u32);
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// lwz r10,6548(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 6548);
	// lwz r11,104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 104);
	// addi r11,r11,1477
	r11.s64 = r11.s64 + 1477;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	r11.u64 = REX_LOAD_U32(r11.u32 + r31.u32);
	// stw r11,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, r11.u32);
	// b 0x8263e818
	goto loc_8263E818;
loc_8263E814:
	// bl 0x8249e938
	sub_8249E938(ctx, base);
loc_8263E818:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// bne cr6,0x8263e8ec
	if (!cr6.eq) goto loc_8263E8EC;
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// addi r10,r28,1
	ctx.r10.s64 = r28.s64 + 1;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x8263e894
	if (!cr6.eq) goto loc_8263E894;
	// lwz r10,6000(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 6000);
	// rlwinm r11,r28,2,0,29
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bne cr6,0x8263e85c
	if (!cr6.eq) goto loc_8263E85C;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// bne cr6,0x8263e85c
	if (!cr6.eq) goto loc_8263E85C;
	// stw r25,88(r31)
	REX_STORE_U32(r31.u32 + 88, r25.u32);
	// lwz r10,6004(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 6004);
	// lwzx r11,r10,r11
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// stw r11,92(r31)
	REX_STORE_U32(r31.u32 + 92, r11.u32);
loc_8263E85C:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8263c6e8
	sub_8263C6E8(ctx, base);
	// lwz r11,104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 104);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x8263e87c
	if (!cr6.eq) goto loc_8263E87C;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8263c640
	sub_8263C640(ctx, base);
loc_8263E87C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8263e508
	goto loc_8263E508;
loc_8263E894:
	// cmpw cr6,r11,r28
	cr6.compare<int32_t>(r11.s32, r28.s32, xer);
	// bne cr6,0x8263e8cc
	if (!cr6.eq) goto loc_8263E8CC;
	// lwz r11,104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 104);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x8263e8b0
	if (!cr6.eq) goto loc_8263E8B0;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8263c640
	sub_8263C640(ctx, base);
loc_8263E8B0:
	// li r31,1
	r31.s64 = 1;
loc_8263E8B4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x8263e508
	goto loc_8263E508;
loc_8263E8CC:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8263c6e8
	sub_8263C6E8(ctx, base);
	// lwz r11,104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 104);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x8263e8ec
	if (!cr6.eq) goto loc_8263E8EC;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8263c640
	sub_8263C640(ctx, base);
loc_8263E8EC:
	// mr r31,r21
	r31.u64 = r21.u64;
	// b 0x8263e8b4
	goto loc_8263E8B4;
}

DEFINE_REX_FUNC(sub_82640478) {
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
	// lwz r11,4080(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4080);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826404ec
	if (cr6.eq) goto loc_826404EC;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x826404ec
	if (cr6.eq) goto loc_826404EC;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r31,0
	r31.s64 = 0;
	// bl 0x82a937f8
	sub_82A937F8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826404e4
	if (cr0.eq) goto loc_826404E4;
	// lwz r8,4080(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 4080);
	// addi r10,r30,-2
	ctx.r10.s64 = r30.s64 + -2;
	// mtctr r3
	ctr.u64 = ctx.r3.u64;
loc_826404C4:
	// lhzu r9,2(r10)
	ea = 2 + ctx.r10.u32;
	ctx.r9.u64 = REX_LOAD_U16(ea);
	ctx.r10.u32 = ea;
	// rotlwi r9,r9,2
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// lwzx r9,r9,r8
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// xor r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 ^ r31.u64;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + r11.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r31,r9,512
	r31.s64 = ctx.r9.s64 + 512;
	// bdnz 0x826404c4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_826404C4;
loc_826404E4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x826404f0
	goto loc_826404F0;
loc_826404EC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_826404F0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82648348) {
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
	// stw r6,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, ctx.r6.u32);
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r3,r1,156
	ctx.r3.s64 = ctx.r1.s64 + 156;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x826485c8
	sub_826485C8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826483b0
	if (cr0.eq) goto loc_826483B0;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// beq cr6,0x826483b0
	if (cr6.eq) goto loc_826483B0;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r8,8(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 8);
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
	// stw r10,0(r30)
	REX_STORE_U32(r30.u32 + 0, ctx.r10.u32);
	// stw r9,4(r30)
	REX_STORE_U32(r30.u32 + 4, ctx.r9.u32);
	// stw r8,8(r30)
	REX_STORE_U32(r30.u32 + 8, ctx.r8.u32);
loc_826483B0:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,156
	ctx.r3.s64 = ctx.r1.s64 + 156;
	// bl 0x826485c8
	sub_826485C8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82648400
	if (cr0.eq) goto loc_82648400;
	// cmplw cr6,r29,r31
	cr6.compare<uint32_t>(r29.u32, r31.u32, xer);
	// beq cr6,0x82648400
	if (cr6.eq) goto loc_82648400;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r9,4(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r8,8(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 8);
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r11,4(r29)
	REX_STORE_U32(r29.u32 + 4, r11.u32);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// stw r11,8(r29)
	REX_STORE_U32(r29.u32 + 8, r11.u32);
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// stw r9,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r9.u32);
	// stw r8,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r8.u32);
loc_82648400:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,156
	ctx.r3.s64 = ctx.r1.s64 + 156;
	// bl 0x826485c8
	sub_826485C8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82648450
	if (cr0.eq) goto loc_82648450;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// beq cr6,0x82648450
	if (cr6.eq) goto loc_82648450;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r8,8(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 8);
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
	// stw r10,0(r30)
	REX_STORE_U32(r30.u32 + 0, ctx.r10.u32);
	// stw r9,4(r30)
	REX_STORE_U32(r30.u32 + 4, ctx.r9.u32);
	// stw r8,8(r30)
	REX_STORE_U32(r30.u32 + 8, ctx.r8.u32);
loc_82648450:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_826566B8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ef4
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r11,5957
	r11.s64 = 390397952;
	// lis r10,9362
	ctx.r10.s64 = 613548032;
	// lis r9,13107
	ctx.r9.s64 = 858980352;
	// lis r8,14398
	ctx.r8.s64 = 943587328;
	// ori r11,r11,53549
	r11.u64 = r11.u64 | 53549;
	// ori r10,r10,18669
	ctx.r10.u64 = ctx.r10.u64 | 18669;
	// ori r9,r9,13049
	ctx.r9.u64 = ctx.r9.u64 | 13049;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// ori r8,r8,63994
	ctx.r8.u64 = ctx.r8.u64 | 63994;
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// stw r9,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r9.u32);
	// li r11,31
	r11.s64 = 31;
	// stw r8,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r8.u32);
	// li r10,29
	ctx.r10.s64 = 29;
	// li r9,28
	ctx.r9.s64 = 28;
	// stw r11,48(r31)
	REX_STORE_U32(r31.u32 + 48, r11.u32);
	// li r8,25
	ctx.r8.s64 = 25;
	// stw r10,52(r31)
	REX_STORE_U32(r31.u32 + 52, ctx.r10.u32);
	// stw r9,56(r31)
	REX_STORE_U32(r31.u32 + 56, ctx.r9.u32);
	// li r11,6
	r11.s64 = 6;
	// stw r8,60(r31)
	REX_STORE_U32(r31.u32 + 60, ctx.r8.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,13
	ctx.r9.s64 = 13;
	// stw r11,64(r31)
	REX_STORE_U32(r31.u32 + 64, r11.u32);
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r10,68(r31)
	REX_STORE_U32(r31.u32 + 68, ctx.r10.u32);
	// stw r9,72(r31)
	REX_STORE_U32(r31.u32 + 72, ctx.r9.u32);
	// li r30,0
	r30.s64 = 0;
	// stw r8,76(r31)
	REX_STORE_U32(r31.u32 + 76, ctx.r8.u32);
	// li r11,20
	r11.s64 = 20;
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r30,96(r31)
	REX_STORE_U32(r31.u32 + 96, r30.u32);
	// li r9,7
	ctx.r9.s64 = 7;
	// sth r30,104(r31)
	REX_STORE_U16(r31.u32 + 104, r30.u16);
	// li r8,15
	ctx.r8.s64 = 15;
	// stw r11,80(r31)
	REX_STORE_U32(r31.u32 + 80, r11.u32);
	// stw r10,84(r31)
	REX_STORE_U32(r31.u32 + 84, ctx.r10.u32);
	// li r3,128
	ctx.r3.s64 = 128;
	// stw r9,88(r31)
	REX_STORE_U32(r31.u32 + 88, ctx.r9.u32);
	// stw r8,92(r31)
	REX_STORE_U32(r31.u32 + 92, ctx.r8.u32);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,100(r31)
	REX_STORE_U32(r31.u32 + 100, ctx.r3.u32);
	// bl 0x82aaf178
	sub_82AAF178(ctx, base);
	// bl 0x82a97290
	sub_82A97290(ctx, base);
loc_82656780:
	// bl 0x82a972c0
	sub_82A972C0(ctx, base);
	// srawi r10,r3,8
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r3.s32 >> 8;
	// lwz r11,100(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 100);
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// subf r10,r10,r3
	ctx.r10.u64 = ctx.r3.u64 - ctx.r10.u64;
	// stbx r10,r11,r30
	REX_STORE_U8(r11.u32 + r30.u32, ctx.r10.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpwi cr6,r30,128
	cr6.compare<int32_t>(r30.s32, 128, xer);
	// blt cr6,0x82656780
	if (cr6.lt) goto loc_82656780;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82656ac8
	sub_82656AC8(ctx, base);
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
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261cb60
	sub_8261CB60(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x826567f8
	if (cr6.lt) goto loc_826567F8;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x826567fc
	goto loc_826567FC;
loc_826567F8:
	// addi r11,r3,4
	r11.s64 = ctx.r3.s64 + 4;
loc_826567FC:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r29,0(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261cb60
	sub_8261CB60(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82656838
	if (cr6.lt) goto loc_82656838;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8265683c
	goto loc_8265683C;
loc_82656838:
	// addi r11,r3,4
	r11.s64 = ctx.r3.s64 + 4;
loc_8265683C:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r27,0(r11)
	r27.u64 = REX_LOAD_U32(r11.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,8
	ctx.r5.s64 = 8;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8261cb60
	sub_8261CB60(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82656878
	if (cr6.lt) goto loc_82656878;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8265687c
	goto loc_8265687C;
loc_82656878:
	// addi r11,r3,4
	r11.s64 = ctx.r3.s64 + 4;
loc_8265687C:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r28,0(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,12
	ctx.r5.s64 = 12;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x8261cb60
	sub_8261CB60(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x826568b8
	if (cr6.lt) goto loc_826568B8;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x826568bc
	goto loc_826568BC;
loc_826568B8:
	// addi r11,r3,4
	r11.s64 = ctx.r3.s64 + 4;
loc_826568BC:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r30,0(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r11,-1
	r11.s64 = -1;
	// lwz r9,52(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 52);
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r7,r11
	ctx.r7.u64 = r11.u64;
	// lwz r8,56(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 56);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// stw r10,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r10.u32);
	// mr r5,r11
	ctx.r5.u64 = r11.u64;
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// lwz r26,60(r31)
	r26.u64 = REX_LOAD_U32(r31.u32 + 60);
	// subfic r3,r11,32
	xer.ca = r11.u32 <= 32;
	ctx.r3.u64 = static_cast<uint64_t>(32) - r11.u64;
	// lwz r24,80(r31)
	r24.u64 = REX_LOAD_U32(r31.u32 + 80);
	// subfic r25,r9,32
	xer.ca = ctx.r9.u32 <= 32;
	r25.u64 = static_cast<uint64_t>(32) - ctx.r9.u64;
	// lwz r22,84(r31)
	r22.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lwz r20,88(r31)
	r20.u64 = REX_LOAD_U32(r31.u32 + 88);
	// subfic r23,r8,32
	xer.ca = ctx.r8.u32 <= 32;
	r23.u64 = static_cast<uint64_t>(32) - ctx.r8.u64;
	// slw r7,r7,r3
	ctx.r7.u64 = ctx.r3.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r3.u8 & 0x3F));
	// lwz r19,92(r31)
	r19.u64 = REX_LOAD_U32(r31.u32 + 92);
	// slw r6,r6,r25
	ctx.r6.u64 = r25.u8 & 0x20 ? 0 : (ctx.r6.u32 << (r25.u8 & 0x3F));
	// stw r7,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r7.u32);
	// subf r24,r24,r11
	r24.u64 = r11.u64 - r24.u64;
	// stw r6,20(r31)
	REX_STORE_U32(r31.u32 + 20, ctx.r6.u32);
	// subfic r21,r26,32
	xer.ca = r26.u32 <= 32;
	r21.u64 = static_cast<uint64_t>(32) - r26.u64;
	// subf r11,r22,r9
	r11.u64 = ctx.r9.u64 - r22.u64;
	// stw r24,32(r31)
	REX_STORE_U32(r31.u32 + 32, r24.u32);
	// subf r9,r20,r8
	ctx.r9.u64 = ctx.r8.u64 - r20.u64;
	// subf r8,r19,r26
	ctx.r8.u64 = r26.u64 - r19.u64;
	// stw r11,36(r31)
	REX_STORE_U32(r31.u32 + 36, r11.u32);
	// slw r5,r5,r23
	ctx.r5.u64 = r23.u8 & 0x20 ? 0 : (ctx.r5.u32 << (r23.u8 & 0x3F));
	// stw r9,40(r31)
	REX_STORE_U32(r31.u32 + 40, ctx.r9.u32);
	// slw r7,r4,r21
	ctx.r7.u64 = r21.u8 & 0x20 ? 0 : (ctx.r4.u32 << (r21.u8 & 0x3F));
	// stw r8,44(r31)
	REX_STORE_U32(r31.u32 + 44, ctx.r8.u32);
	// slw r6,r10,r24
	ctx.r6.u64 = r24.u8 & 0x20 ? 0 : (ctx.r10.u32 << (r24.u8 & 0x3F));
	// stw r5,24(r31)
	REX_STORE_U32(r31.u32 + 24, ctx.r5.u32);
	// stw r7,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r7.u32);
	// cmplw cr6,r29,r6
	cr6.compare<uint32_t>(r29.u32, ctx.r6.u32, xer);
	// ble cr6,0x8265696c
	if (!cr6.gt) goto loc_8265696C;
	// stw r29,0(r31)
	REX_STORE_U32(r31.u32 + 0, r29.u32);
loc_8265696C:
	// slw r11,r10,r11
	r11.u64 = r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (r11.u8 & 0x3F));
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, xer);
	// ble cr6,0x8265697c
	if (!cr6.gt) goto loc_8265697C;
	// stw r27,4(r31)
	REX_STORE_U32(r31.u32 + 4, r27.u32);
loc_8265697C:
	// slw r11,r10,r9
	r11.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r9.u8 & 0x3F));
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// ble cr6,0x8265698c
	if (!cr6.gt) goto loc_8265698C;
	// stw r28,8(r31)
	REX_STORE_U32(r31.u32 + 8, r28.u32);
loc_8265698C:
	// slw r11,r10,r8
	r11.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r8.u8 & 0x3F));
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// ble cr6,0x8265699c
	if (!cr6.gt) goto loc_8265699C;
	// stw r30,12(r31)
	REX_STORE_U32(r31.u32 + 12, r30.u32);
loc_8265699C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826569e8
	sub_826569E8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82aafe70
	sub_82AAFE70(ctx, base);
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,112(r31)
	REX_STORE_U64(r31.u32 + 112, r11.u64);
	// std r11,120(r31)
	REX_STORE_U64(r31.u32 + 120, r11.u64);
	// std r11,128(r31)
	REX_STORE_U64(r31.u32 + 128, r11.u64);
	// std r11,136(r31)
	REX_STORE_U64(r31.u32 + 136, r11.u64);
	// bl 0x82aaf178
	sub_82AAF178(ctx, base);
	// stw r3,144(r31)
	REX_STORE_U32(r31.u32 + 144, ctx.r3.u32);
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
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// b 0x82a90f44
	return;
}

DEFINE_REX_FUNC(sub_826805C0) {
	REX_FUNC_PROLOGUE();
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// b 0x82582c30
	sub_82582C30(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82681D30) {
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
	PPCVRegister v59{};
	PPCVRegister v60{};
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
	// stfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -32, f31.u64);
	// stwu r1,-512(r1)
	ea = -512 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lis r9,-32234
	ctx.r9.s64 = -2112487424;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lis r7,-32232
	ctx.r7.s64 = -2112356352;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// lis r5,-32233
	ctx.r5.s64 = -2112421888;
	// lfs f0,-27328(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f0.f64 = double(temp.f32);
	// lfs f31,-3140(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -3140);
	f31.f64 = double(temp.f32);
	// addi r11,r7,27492
	r11.s64 = ctx.r7.s64 + 27492;
	// addi r9,r5,-3972
	ctx.r9.s64 = ctx.r5.s64 + -3972;
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stw r11,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r11.u32);
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stw r9,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, ctx.r9.u32);
	// lvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r11,24(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 24);
	// stfs f31,144(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// stfs f0,432(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 432, temp.u32);
	// stfs f0,436(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 436, temp.u32);
	// stfs f0,440(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 440, temp.u32);
	// stfs f0,448(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 448, temp.u32);
	// stfs f0,452(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 452, temp.u32);
	// stfs f0,456(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 456, temp.u32);
	// stfs f0,464(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 464, temp.u32);
	// stfs f0,468(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 468, temp.u32);
	// stfs f0,472(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 472, temp.u32);
	// stvx128 v63,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82681edc
	if (!cr6.eq) goto loc_82681EDC;
	// addi r31,r31,-68
	r31.s64 = r31.s64 + -68;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,112(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 112);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82681f90
	if (cr0.eq) goto loc_82681F90;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,116(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 116);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,68(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 68);
	// addi r3,r31,68
	ctx.r3.s64 = r31.s64 + 68;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,16
	r11.s64 = 16;
	// lfs f0,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 128);
	f0.f64 = double(temp.f32);
	// li r10,32
	ctx.r10.s64 = 32;
	// lfs f13,132(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f13.f64 = double(temp.f32);
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// lfs f12,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f12.f64 = double(temp.f32);
	// li r9,48
	ctx.r9.s64 = 48;
	// lvx128 v62,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lis r7,-32231
	ctx.r7.s64 = -2112290816;
	// lvx128 v61,r3,r11
	ea = (ctx.r3.u32 + r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lvx128 v60,r3,r10
	ea = (ctx.r3.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v60.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r10,r7,-27376
	ctx.r10.s64 = ctx.r7.s64 + -27376;
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r11,r11,-27360
	r11.s64 = r11.s64 + -27360;
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 0);
	// stfs f31,108(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lvx128 v59,r3,r9
	ea = (ctx.r3.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v59.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum4fp128 v62,v63,v62
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v62.f32, rex::ppc::vmx_dot4_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// vmsum4fp128 v61,v63,v61
	simde_mm_store_ps(v61.f32, rex::ppc::vmx_dot4_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v61.f32)));
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum4fp128 v60,v63,v60
	simde_mm_store_ps(v60.f32, rex::ppc::vmx_dot4_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v60.f32)));
	// lvx128 v7,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum4fp128 v63,v63,v59
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot4_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v59.f32)));
	// lwz r11,28(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 28);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f1,144(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// vperm128 v62,v62,v61,v0
	simde_mm_store_si128((simde__m128i*)v62.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)v61.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v63,v60,v63,v0
	simde_mm_store_si128((simde__m128i*)v63.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v60.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v63,v62,v63,v7
	simde_mm_store_si128((simde__m128i*)v63.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82681f94
	goto loc_82681F94;
loc_82681EDC:
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// beq cr6,0x82681f90
	if (cr6.eq) goto loc_82681F90;
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// beq cr6,0x82681f90
	if (cr6.eq) goto loc_82681F90;
	// cmpwi cr6,r3,19
	cr6.compare<int32_t>(ctx.r3.s32, 19, xer);
	// beq cr6,0x82681f90
	if (cr6.eq) goto loc_82681F90;
	// cmpwi cr6,r3,20
	cr6.compare<int32_t>(ctx.r3.s32, 20, xer);
	// beq cr6,0x82681f90
	if (cr6.eq) goto loc_82681F90;
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// bne cr6,0x82681f44
	if (!cr6.eq) goto loc_82681F44;
	// lwz r11,76(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 76);
	// lwz r10,72(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 72);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// rlwinm. r11,r11,0,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82681f20
	if (!cr0.eq) goto loc_82681F20;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82681f94
	goto loc_82681F94;
loc_82681F20:
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r11,r31,224
	r11.s64 = r31.s64 + 224;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f1,256(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 256);
	ctx.f1.f64 = double(temp.f32);
	// addi r4,r11,16
	ctx.r4.s64 = r11.s64 + 16;
	// lwz r11,28(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82681f94
	goto loc_82681F94;
loc_82681F44:
	// cmpwi cr6,r3,10
	cr6.compare<int32_t>(ctx.r3.s32, 10, xer);
	// bne cr6,0x82681f90
	if (!cr6.eq) goto loc_82681F90;
	// addi r31,r31,-68
	r31.s64 = r31.s64 + -68;
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r11,r31,784
	r11.s64 = r31.s64 + 784;
	// addi r4,r11,16
	ctx.r4.s64 = r11.s64 + 16;
	// lwz r11,28(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
	// lfs f1,816(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 816);
	ctx.f1.f64 = double(temp.f32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82681f88
	if (!cr0.eq) goto loc_82681F88;
	// li r11,0
	r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,774(r31)
	REX_STORE_U8(r31.u32 + 774, r11.u8);
	// b 0x82681f94
	goto loc_82681F94;
loc_82681F88:
	// li r11,1
	r11.s64 = 1;
	// stb r11,774(r31)
	REX_STORE_U8(r31.u32 + 774, r11.u8);
loc_82681F90:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82681F94:
	// addi r1,r1,512
	ctx.r1.s64 = ctx.r1.s64 + 512;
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

DEFINE_REX_FUNC(sub_826B7308) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmpwi cr6,r4,15
	cr6.compare<int32_t>(ctx.r4.s32, 15, xer);
	// beq cr6,0x826b7374
	if (cr6.eq) goto loc_826B7374;
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r4,17
	cr6.compare<int32_t>(ctx.r4.s32, 17, xer);
	// beq cr6,0x826b734c
	if (cr6.eq) goto loc_826B734C;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x826b7334
	if (!cr6.eq) goto loc_826B7334;
	// cmpwi cr6,r4,28
	cr6.compare<int32_t>(ctx.r4.s32, 28, xer);
	// bne cr6,0x826b7334
	if (!cr6.eq) goto loc_826B7334;
	// li r11,59
	r11.s64 = 59;
	// b 0x826b7344
	goto loc_826B7344;
loc_826B7334:
	// lis r10,-31986
	ctx.r10.s64 = -2096234496;
	// li r11,-1
	r11.s64 = -1;
	// addi r10,r10,30728
	ctx.r10.s64 = ctx.r10.s64 + 30728;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
loc_826B7344:
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// blr 
	return;
loc_826B734C:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x826b7360
	if (cr6.eq) goto loc_826B7360;
	// lis r11,-32149
	r11.s64 = -2106916864;
	// addi r11,r11,27448
	r11.s64 = r11.s64 + 27448;
	// b 0x826b7368
	goto loc_826B7368;
loc_826B7360:
	// lis r11,-32149
	r11.s64 = -2106916864;
	// addi r11,r11,27880
	r11.s64 = r11.s64 + 27880;
loc_826B7368:
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r3,15
	ctx.r3.s64 = 15;
	// blr 
	return;
loc_826B7374:
	// li r3,11
	ctx.r3.s64 = 11;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826BF470) {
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
	// li r11,16
	r11.s64 = 16;
	// li r16,0
	r16.s64 = 0;
	// addi r10,r1,-210
	ctx.r10.s64 = ctx.r1.s64 + -210;
	// mr r9,r16
	ctx.r9.u64 = r16.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_826BF48C:
	// sthu r9,2(r10)
	ea = 2 + ctx.r10.u32;
	REX_STORE_U16(ea, ctx.r9.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x826bf48c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_826BF48C;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x826bf4c0
	if (cr6.eq) goto loc_826BF4C0;
	// addi r9,r4,-2
	ctx.r9.s64 = ctx.r4.s64 + -2;
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
loc_826BF4A4:
	// lhzu r10,2(r9)
	ea = 2 + ctx.r9.u32;
	ctx.r10.u64 = REX_LOAD_U16(ea);
	ctx.r9.u32 = ea;
	// addi r11,r1,-208
	r11.s64 = ctx.r1.s64 + -208;
	// rotlwi r10,r10,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// lhzx r31,r10,r11
	r31.u64 = REX_LOAD_U16(ctx.r10.u32 + r11.u32);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// sthx r31,r10,r11
	REX_STORE_U16(ctx.r10.u32 + r11.u32, r31.u16);
	// bdnz 0x826bf4a4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_826BF4A4;
loc_826BF4C0:
	// lwz r18,0(r7)
	r18.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// li r17,15
	r17.s64 = 15;
	// addi r11,r1,-178
	r11.s64 = ctx.r1.s64 + -178;
loc_826BF4CC:
	// lhz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x826bf4e8
	if (!cr0.eq) goto loc_826BF4E8;
	// addi r17,r17,-1
	r17.s64 = r17.s64 + -1;
	// addi r11,r11,-2
	r11.s64 = r11.s64 + -2;
	// cmplwi cr6,r17,1
	cr6.compare<uint32_t>(r17.u32, 1, xer);
	// bge cr6,0x826bf4cc
	if (!cr6.lt) goto loc_826BF4CC;
loc_826BF4E8:
	// cmplw cr6,r18,r17
	cr6.compare<uint32_t>(r18.u32, r17.u32, xer);
	// ble cr6,0x826bf4f4
	if (!cr6.gt) goto loc_826BF4F4;
	// mr r18,r17
	r18.u64 = r17.u64;
loc_826BF4F4:
	// cmplwi cr6,r17,0
	cr6.compare<uint32_t>(r17.u32, 0, xer);
	// li r24,1
	r24.s64 = 1;
	// bne cr6,0x826bf544
	if (!cr6.eq) goto loc_826BF544;
	// li r11,64
	r11.s64 = 64;
	// sth r16,-222(r1)
	REX_STORE_U16(ctx.r1.u32 + -222, r16.u16);
	// stb r24,-223(r1)
	REX_STORE_U8(ctx.r1.u32 + -223, r24.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,-224(r1)
	REX_STORE_U8(ctx.r1.u32 + -224, r11.u8);
	// lwz r9,0(r6)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// lwz r10,-224(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + -224);
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// lwz r11,0(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, r11.u32);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r11,0(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, r11.u32);
	// stw r24,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, r24.u32);
	// b 0x826bf928
	goto loc_826BF928;
loc_826BF544:
	// addi r11,r1,-206
	r11.s64 = ctx.r1.s64 + -206;
	// mr r29,r24
	r29.u64 = r24.u64;
loc_826BF54C:
	// lhz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x826bf568
	if (!cr0.eq) goto loc_826BF568;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// cmplwi cr6,r29,15
	cr6.compare<uint32_t>(r29.u32, 15, xer);
	// ble cr6,0x826bf54c
	if (!cr6.gt) goto loc_826BF54C;
loc_826BF568:
	// cmplw cr6,r18,r29
	cr6.compare<uint32_t>(r18.u32, r29.u32, xer);
	// bge cr6,0x826bf574
	if (!cr6.lt) goto loc_826BF574;
	// mr r18,r29
	r18.u64 = r29.u64;
loc_826BF574:
	// mr r10,r24
	ctx.r10.u64 = r24.u64;
	// mr r9,r24
	ctx.r9.u64 = r24.u64;
	// addi r11,r1,-206
	r11.s64 = ctx.r1.s64 + -206;
loc_826BF580:
	// lhz r31,0(r11)
	r31.u64 = REX_LOAD_U16(r11.u32 + 0);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// subf. r10,r31,r10
	ctx.r10.u64 = ctx.r10.u64 - r31.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt 0x826bf66c
	if (cr0.lt) goto loc_826BF66C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// cmplwi cr6,r9,15
	cr6.compare<uint32_t>(ctx.r9.u32, 15, xer);
	// ble cr6,0x826bf580
	if (!cr6.gt) goto loc_826BF580;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x826bf5b8
	if (!cr6.gt) goto loc_826BF5B8;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x826bf66c
	if (cr6.eq) goto loc_826BF66C;
	// cmplwi cr6,r17,1
	cr6.compare<uint32_t>(r17.u32, 1, xer);
	// bne cr6,0x826bf66c
	if (!cr6.eq) goto loc_826BF66C;
loc_826BF5B8:
	// li r10,14
	ctx.r10.s64 = 14;
	// sth r16,-174(r1)
	REX_STORE_U16(ctx.r1.u32 + -174, r16.u16);
	// li r11,2
	r11.s64 = 2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_826BF5C8:
	// addi r10,r1,-176
	ctx.r10.s64 = ctx.r1.s64 + -176;
	// addi r31,r1,-208
	r31.s64 = ctx.r1.s64 + -208;
	// addi r30,r1,-174
	r30.s64 = ctx.r1.s64 + -174;
	// lhzx r9,r11,r10
	ctx.r9.u64 = REX_LOAD_U16(r11.u32 + ctx.r10.u32);
	// lhzx r10,r11,r31
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + r31.u32);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// sthx r10,r11,r30
	REX_STORE_U16(r11.u32 + r30.u32, ctx.r10.u16);
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// bdnz 0x826bf5c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_826BF5C8;
	// mr r31,r16
	r31.u64 = r16.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x826bf648
	if (cr6.eq) goto loc_826BF648;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
loc_826BF600:
	// lhz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x826bf63c
	if (cr0.eq) goto loc_826BF63C;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// addi r9,r1,-176
	ctx.r9.s64 = ctx.r1.s64 + -176;
	// rotlwi r30,r10,1
	r30.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// addi r10,r1,-176
	ctx.r10.s64 = ctx.r1.s64 + -176;
	// lhzx r9,r30,r9
	ctx.r9.u64 = REX_LOAD_U16(r30.u32 + ctx.r9.u32);
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// sthx r31,r9,r8
	REX_STORE_U16(ctx.r9.u32 + ctx.r8.u32, r31.u16);
	// lhz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U16(r11.u32 + 0);
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// lhzx r5,r9,r10
	ctx.r5.u64 = REX_LOAD_U16(ctx.r9.u32 + ctx.r10.u32);
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// sthx r5,r9,r10
	REX_STORE_U16(ctx.r9.u32 + ctx.r10.u32, ctx.r5.u16);
loc_826BF63C:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// bdnz 0x826bf600
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_826BF600;
loc_826BF648:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x826bf68c
	if (cr6.lt) goto loc_826BF68C;
	// lis r11,-32234
	r11.s64 = -2112487424;
	// addi r11,r11,-30744
	r11.s64 = r11.s64 + -30744;
	// beq cr6,0x826bf674
	if (cr6.eq) goto loc_826BF674;
	// li r23,-1
	r23.s64 = -1;
	// addi r20,r11,-64
	r20.s64 = r11.s64 + -64;
	// mr r21,r11
	r21.u64 = r11.u64;
	// b 0x826bf698
	goto loc_826BF698;
loc_826BF66C:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x826bf928
	goto loc_826BF928;
loc_826BF674:
	// addi r10,r11,-212
	ctx.r10.s64 = r11.s64 + -212;
	// addi r11,r11,-148
	r11.s64 = r11.s64 + -148;
	// li r23,256
	r23.s64 = 256;
	// addi r20,r10,-514
	r20.s64 = ctx.r10.s64 + -514;
	// addi r21,r11,-514
	r21.s64 = r11.s64 + -514;
	// b 0x826bf698
	goto loc_826BF698;
loc_826BF68C:
	// mr r21,r8
	r21.u64 = ctx.r8.u64;
	// mr r20,r8
	r20.u64 = ctx.r8.u64;
	// li r23,19
	r23.s64 = 19;
loc_826BF698:
	// slw r11,r24,r18
	r11.u64 = r18.u8 & 0x20 ? 0 : (r24.u32 << (r18.u8 & 0x3F));
	// lwz r28,0(r6)
	r28.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// mr r27,r29
	r27.u64 = r29.u64;
	// mr r30,r16
	r30.u64 = r16.u64;
	// mr r29,r16
	r29.u64 = r16.u64;
	// li r26,-1
	r26.s64 = -1;
	// mr r5,r11
	ctx.r5.u64 = r11.u64;
	// mr r22,r11
	r22.u64 = r11.u64;
	// addi r19,r11,-1
	r19.s64 = r11.s64 + -1;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x826bf6cc
	if (!cr6.eq) goto loc_826BF6CC;
	// cmplwi cr6,r11,1456
	cr6.compare<uint32_t>(r11.u32, 1456, xer);
	// bge cr6,0x826bf924
	if (!cr6.lt) goto loc_826BF924;
loc_826BF6CC:
	// mr r25,r8
	r25.u64 = ctx.r8.u64;
loc_826BF6D0:
	// subf r10,r29,r27
	ctx.r10.u64 = r27.u64 - r29.u64;
	// lhz r11,0(r25)
	r11.u64 = REX_LOAD_U16(r25.u32 + 0);
	// clrlwi r31,r10,24
	r31.u64 = ctx.r10.u32 & 0xFF;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// stb r31,-223(r1)
	REX_STORE_U8(ctx.r1.u32 + -223, r31.u8);
	// cmpw cr6,r11,r23
	cr6.compare<int32_t>(r11.s32, r23.s32, xer);
	// bge cr6,0x826bf6f8
	if (!cr6.lt) goto loc_826BF6F8;
	// sth r11,-222(r1)
	REX_STORE_U16(ctx.r1.u32 + -222, r11.u16);
	// stb r16,-224(r1)
	REX_STORE_U8(ctx.r1.u32 + -224, r16.u8);
	// b 0x826bf724
	goto loc_826BF724;
loc_826BF6F8:
	// ble cr6,0x826bf718
	if (!cr6.gt) goto loc_826BF718;
	// lhz r11,0(r25)
	r11.u64 = REX_LOAD_U16(r25.u32 + 0);
	// rotlwi r11,r11,1
	r11.u64 = __builtin_rotateleft32(r11.u32, 1);
	// lhzx r9,r11,r21
	ctx.r9.u64 = REX_LOAD_U16(r11.u32 + r21.u32);
	// lhzx r11,r11,r20
	r11.u64 = REX_LOAD_U16(r11.u32 + r20.u32);
	// stb r9,-224(r1)
	REX_STORE_U8(ctx.r1.u32 + -224, ctx.r9.u8);
	// sth r11,-222(r1)
	REX_STORE_U16(ctx.r1.u32 + -222, r11.u16);
	// b 0x826bf724
	goto loc_826BF724;
loc_826BF718:
	// li r11,96
	r11.s64 = 96;
	// sth r16,-222(r1)
	REX_STORE_U16(ctx.r1.u32 + -222, r16.u16);
	// stb r11,-224(r1)
	REX_STORE_U8(ctx.r1.u32 + -224, r11.u8);
loc_826BF724:
	// srw r11,r30,r29
	r11.u64 = r29.u8 & 0x20 ? 0 : (r30.u32 >> (r29.u8 & 0x3F));
	// add r9,r11,r5
	ctx.r9.u64 = r11.u64 + ctx.r5.u64;
	// slw r11,r24,r10
	r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (r24.u32 << (ctx.r10.u8 & 0x3F));
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r9,r5
	ctx.r9.u64 = ctx.r5.u64;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + r28.u64;
loc_826BF740:
	// lwz r15,-224(r1)
	r15.u64 = REX_LOAD_U32(ctx.r1.u32 + -224);
	// subf r10,r8,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r8.u64;
	// subf. r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - r11.u64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stw r15,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r15.u32);
	// bne 0x826bf740
	if (!cr0.eq) goto loc_826BF740;
	// addi r11,r27,-1
	r11.s64 = r27.s64 + -1;
	// slw r11,r24,r11
	r11.u64 = r11.u8 & 0x20 ? 0 : (r24.u32 << (r11.u8 & 0x3F));
	// b 0x826bf764
	goto loc_826BF764;
loc_826BF760:
	// rlwinm r11,r11,31,1,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
loc_826BF764:
	// and. r10,r11,r30
	ctx.r10.u64 = r11.u64 & r30.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x826bf760
	if (!cr0.eq) goto loc_826BF760;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826bf784
	if (cr6.eq) goto loc_826BF784;
	// addi r10,r11,-1
	ctx.r10.s64 = r11.s64 + -1;
	// and r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 & r30.u64;
	// add r30,r10,r11
	r30.u64 = ctx.r10.u64 + r11.u64;
	// b 0x826bf788
	goto loc_826BF788;
loc_826BF784:
	// mr r30,r16
	r30.u64 = r16.u64;
loc_826BF788:
	// rlwinm r11,r27,1,0,30
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,-208
	ctx.r10.s64 = ctx.r1.s64 + -208;
	// addi r25,r25,2
	r25.s64 = r25.s64 + 2;
	// lhzx r9,r11,r10
	ctx.r9.u64 = REX_LOAD_U16(r11.u32 + ctx.r10.u32);
	// addis r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 65536;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// clrlwi. r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// sthx r9,r11,r10
	REX_STORE_U16(r11.u32 + ctx.r10.u32, ctx.r9.u16);
	// bne 0x826bf7c0
	if (!cr0.eq) goto loc_826BF7C0;
	// cmplw cr6,r27,r17
	cr6.compare<uint32_t>(r27.u32, r17.u32, xer);
	// beq cr6,0x826bf880
	if (cr6.eq) goto loc_826BF880;
	// lhz r11,0(r25)
	r11.u64 = REX_LOAD_U16(r25.u32 + 0);
	// rotlwi r11,r11,1
	r11.u64 = __builtin_rotateleft32(r11.u32, 1);
	// lhzx r27,r11,r4
	r27.u64 = REX_LOAD_U16(r11.u32 + ctx.r4.u32);
loc_826BF7C0:
	// cmplw cr6,r27,r18
	cr6.compare<uint32_t>(r27.u32, r18.u32, xer);
	// ble cr6,0x826bf6d0
	if (!cr6.gt) goto loc_826BF6D0;
	// and r31,r19,r30
	r31.u64 = r19.u64 & r30.u64;
	// cmplw cr6,r31,r26
	cr6.compare<uint32_t>(r31.u32, r26.u32, xer);
	// beq cr6,0x826bf6d0
	if (cr6.eq) goto loc_826BF6D0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// bne cr6,0x826bf7e0
	if (!cr6.eq) goto loc_826BF7E0;
	// mr r29,r18
	r29.u64 = r18.u64;
loc_826BF7E0:
	// subf r11,r29,r27
	r11.u64 = r27.u64 - r29.u64;
	// rlwinm r9,r5,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r29,r11
	ctx.r10.u64 = r29.u64 + r11.u64;
	// add r28,r9,r28
	r28.u64 = ctx.r9.u64 + r28.u64;
	// slw r8,r24,r11
	ctx.r8.u64 = r11.u8 & 0x20 ? 0 : (r24.u32 << (r11.u8 & 0x3F));
	// cmplw cr6,r10,r17
	cr6.compare<uint32_t>(ctx.r10.u32, r17.u32, xer);
	// bge cr6,0x826bf82c
	if (!cr6.lt) goto loc_826BF82C;
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r5,r1,-208
	ctx.r5.s64 = ctx.r1.s64 + -208;
	// add r9,r9,r5
	ctx.r9.u64 = ctx.r9.u64 + ctx.r5.u64;
loc_826BF808:
	// lhz r5,0(r9)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// subf. r8,r5,r8
	ctx.r8.u64 = ctx.r8.u64 - ctx.r5.u64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble 0x826bf82c
	if (!cr0.gt) goto loc_826BF82C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplw cr6,r10,r17
	cr6.compare<uint32_t>(ctx.r10.u32, r17.u32, xer);
	// blt cr6,0x826bf808
	if (cr6.lt) goto loc_826BF808;
loc_826BF82C:
	// slw r5,r24,r11
	ctx.r5.u64 = r11.u8 & 0x20 ? 0 : (r24.u32 << (r11.u8 & 0x3F));
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// add r22,r5,r22
	r22.u64 = ctx.r5.u64 + r22.u64;
	// bne cr6,0x826bf844
	if (!cr6.eq) goto loc_826BF844;
	// cmplwi cr6,r22,1456
	cr6.compare<uint32_t>(r22.u32, 1456, xer);
	// bge cr6,0x826bf924
	if (!cr6.lt) goto loc_826BF924;
loc_826BF844:
	// lwz r9,0(r6)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// clrlwi r8,r18,24
	ctx.r8.u64 = r18.u32 & 0xFF;
	// mr r26,r31
	r26.u64 = r31.u64;
	// stbx r11,r10,r9
	REX_STORE_U8(ctx.r10.u32 + ctx.r9.u32, r11.u8);
	// lwz r11,0(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stb r8,1(r11)
	REX_STORE_U8(r11.u32 + 1, ctx.r8.u8);
	// lwz r11,0(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// subf r9,r11,r28
	ctx.r9.u64 = r28.u64 - r11.u64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// srawi r10,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r9.s32 >> 2;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// sth r10,2(r11)
	REX_STORE_U16(r11.u32 + 2, ctx.r10.u16);
	// b 0x826bf6d0
	goto loc_826BF6D0;
loc_826BF880:
	// li r11,64
	r11.s64 = 64;
	// stb r31,-223(r1)
	REX_STORE_U8(ctx.r1.u32 + -223, r31.u8);
	// sth r16,-222(r1)
	REX_STORE_U16(ctx.r1.u32 + -222, r16.u16);
	// stb r11,-224(r1)
	REX_STORE_U8(ctx.r1.u32 + -224, r11.u8);
	// b 0x826bf900
	goto loc_826BF900;
loc_826BF894:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x826bf8b8
	if (cr6.eq) goto loc_826BF8B8;
	// and r11,r19,r30
	r11.u64 = r19.u64 & r30.u64;
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(r11.u32, r26.u32, xer);
	// beq cr6,0x826bf8b8
	if (cr6.eq) goto loc_826BF8B8;
	// lwz r28,0(r6)
	r28.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// mr r29,r16
	r29.u64 = r16.u64;
	// stb r18,-223(r1)
	REX_STORE_U8(ctx.r1.u32 + -223, r18.u8);
	// mr r27,r18
	r27.u64 = r18.u64;
loc_826BF8B8:
	// srw r11,r30,r29
	r11.u64 = r29.u8 & 0x20 ? 0 : (r30.u32 >> (r29.u8 & 0x3F));
	// lwz r10,-224(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + -224);
	// addi r9,r27,-1
	ctx.r9.s64 = r27.s64 + -1;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r11,r24,r9
	r11.u64 = ctx.r9.u8 & 0x20 ? 0 : (r24.u32 << (ctx.r9.u8 & 0x3F));
	// and. r9,r11,r30
	ctx.r9.u64 = r11.u64 & r30.u64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stwx r10,r8,r28
	REX_STORE_U32(ctx.r8.u32 + r28.u32, ctx.r10.u32);
	// beq 0x826bf8e4
	if (cr0.eq) goto loc_826BF8E4;
loc_826BF8D8:
	// rlwinm r11,r11,31,1,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// and. r10,r11,r30
	ctx.r10.u64 = r11.u64 & r30.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x826bf8d8
	if (!cr0.eq) goto loc_826BF8D8;
loc_826BF8E4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826bf8fc
	if (cr6.eq) goto loc_826BF8FC;
	// addi r10,r11,-1
	ctx.r10.s64 = r11.s64 + -1;
	// and r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 & r30.u64;
	// add r30,r10,r11
	r30.u64 = ctx.r10.u64 + r11.u64;
	// b 0x826bf900
	goto loc_826BF900;
loc_826BF8FC:
	// mr r30,r16
	r30.u64 = r16.u64;
loc_826BF900:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// bne cr6,0x826bf894
	if (!cr6.eq) goto loc_826BF894;
	// lwz r10,0(r6)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// rlwinm r11,r22,2,0,29
	r11.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 2) & 0xFFFFFFFC;
	// li r3,0
	ctx.r3.s64 = 0;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r11,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, r11.u32);
	// stw r18,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, r18.u32);
	// b 0x826bf928
	goto loc_826BF928;
loc_826BF924:
	// li r3,1
	ctx.r3.s64 = 1;
loc_826BF928:
	// b 0x82a90f34
	return;
}

DEFINE_REX_FUNC(sub_82709080) {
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
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x827090b8
	if (cr6.eq) goto loc_827090B8;
	// lis r11,-31963
	r11.s64 = -2094727168;
	// lwz r11,-19068(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + -19068);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_827090B8:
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

DEFINE_REX_FUNC(sub_8270E010) {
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
	// addi r3,r11,128
	ctx.r3.s64 = ctx.r11.s64 + 128;
	// bl 0x82747220
	sub_82747220(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8270F01C) {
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
	// addi r3,r11,248
	ctx.r3.s64 = ctx.r11.s64 + 248;
	// bl 0x8228dd50
	sub_8228DD50(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827114E8) {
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

DEFINE_REX_FUNC(sub_82715268) {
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
	// addi r31,r1,-224
	r31.s64 = ctx.r1.s64 + -224;
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,244(r31)
	REX_STORE_U32(r31.u32 + 244, ctx.r3.u32);
	// stw r4,252(r31)
	REX_STORE_U32(r31.u32 + 252, ctx.r4.u32);
	// lwz r11,252(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 252);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x827152a0
	if (cr6.eq) goto loc_827152A0;
	// lwz r4,252(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 252);
	// lwz r10,244(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 244);
	// addi r3,r10,27608
	ctx.r3.s64 = ctx.r10.s64 + 27608;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
loc_827152A0:
	// lwz r9,244(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 244);
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r8,304(r9)
	REX_STORE_U8(ctx.r9.u32 + 304, ctx.r8.u8);
	// lwz r7,244(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 244);
	// li r6,1
	ctx.r6.s64 = 1;
	// stb r6,305(r7)
	REX_STORE_U8(ctx.r7.u32 + 305, ctx.r6.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r5,244(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 244);
	// lwz r3,244(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 244);
	// addi r3,r3,216
	ctx.r3.s64 = ctx.r3.s64 + 216;
	// lwz r11,216(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 216);
	// lwz r10,88(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r9,244(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 244);
	// lwz r8,244(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 244);
	// addi r3,r8,288
	ctx.r3.s64 = ctx.r8.s64 + 288;
	// lwz r7,288(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 288);
	// lwz r6,88(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 88);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,244(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 244);
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r4,306(r5)
	REX_STORE_U8(ctx.r5.u32 + 306, ctx.r4.u8);
	// lwz r3,244(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 244);
	// li r11,0
	r11.s64 = 0;
	// stb r11,310(r3)
	REX_STORE_U8(ctx.r3.u32 + 310, r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,244(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 244);
	// lwz r9,244(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 244);
	// addi r3,r9,232
	ctx.r3.s64 = ctx.r9.s64 + 232;
	// lwz r8,232(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 232);
	// lwz r7,88(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 88);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,244(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 244);
	// bl 0x8271b4b0
	sub_8271B4B0(ctx, base);
	// lis r6,-32233
	ctx.r6.s64 = -2112421888;
	// addi r4,r6,-25696
	ctx.r4.s64 = ctx.r6.s64 + -25696;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r31,96
	ctx.r6.s64 = r31.s64 + 96;
	// lis r5,19535
	ctx.r5.s64 = 1280245760;
	// ori r5,r5,18249
	ctx.r5.u64 = ctx.r5.u64 | 18249;
	// lis r4,18241
	ctx.r4.s64 = 1195442176;
	// ori r4,r4,19781
	ctx.r4.u64 = ctx.r4.u64 | 19781;
	// lwz r3,244(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 244);
	// bl 0x82713c68
	sub_82713C68(ctx, base);
	// lis r3,-31954
	ctx.r3.s64 = -2094137344;
	// lwz r11,8392(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x827153dc
	if (cr6.eq) goto loc_827153DC;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lwz r9,8392(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8392);
	// stw r9,148(r31)
	REX_STORE_U32(r31.u32 + 148, ctx.r9.u32);
	// lwz r8,148(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 148);
	// lwz r7,300(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 300);
	// stw r7,152(r31)
	REX_STORE_U32(r31.u32 + 152, ctx.r7.u32);
	// lwz r6,152(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 152);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x827153dc
	if (cr6.eq) goto loc_827153DC;
	// lis r5,-31954
	ctx.r5.s64 = -2094137344;
	// lwz r4,8392(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 8392);
	// stw r4,156(r31)
	REX_STORE_U32(r31.u32 + 156, ctx.r4.u32);
	// lwz r3,156(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 156);
	// lwz r11,300(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 300);
	// stw r11,128(r31)
	REX_STORE_U32(r31.u32 + 128, r11.u32);
	// lwz r10,128(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 128);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x827153dc
	if (cr6.eq) goto loc_827153DC;
	// li r4,51
	ctx.r4.s64 = 51;
	// lwz r3,128(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 128);
	// bl 0x822c1780
	sub_822C1780(ctx, base);
	// li r4,39
	ctx.r4.s64 = 39;
	// lwz r3,128(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 128);
	// bl 0x822c1780
	sub_822C1780(ctx, base);
loc_827153DC:
	// lwz r9,244(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 244);
	// lwz r8,27768(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 27768);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82715430
	if (!cr6.eq) goto loc_82715430;
	// li r3,10636
	ctx.r3.s64 = 10636;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,144(r31)
	REX_STORE_U32(r31.u32 + 144, ctx.r3.u32);
	// lwz r7,144(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 144);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82715414
	if (cr6.eq) goto loc_82715414;
	// lwz r3,144(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 144);
	// bl 0x8273b9d0
	sub_8273B9D0(ctx, base);
	// stw r3,188(r31)
	REX_STORE_U32(r31.u32 + 188, ctx.r3.u32);
	// b 0x8271541c
	goto loc_8271541C;
loc_82715414:
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r6,188(r31)
	REX_STORE_U32(r31.u32 + 188, ctx.r6.u32);
loc_8271541C:
	// lwz r5,188(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 188);
	// stw r5,140(r31)
	REX_STORE_U32(r31.u32 + 140, ctx.r5.u32);
	// lwz r4,244(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 244);
	// lwz r3,140(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 140);
	// stw r3,27768(r4)
	REX_STORE_U32(ctx.r4.u32 + 27768, ctx.r3.u32);
loc_82715430:
	// lwz r11,244(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 244);
	// lwz r3,27768(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 27768);
	// bl 0x8273c1f0
	sub_8273C1F0(ctx, base);
	// lwz r10,244(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 244);
	// lwz r3,27768(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 27768);
	// bl 0x8273c470
	sub_8273C470(ctx, base);
	// lwz r9,244(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 244);
	// lwz r8,27768(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 27768);
	// stw r8,160(r31)
	REX_STORE_U32(r31.u32 + 160, ctx.r8.u32);
	// lwz r7,160(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 160);
	// li r6,50
	ctx.r6.s64 = 50;
	// stw r6,10540(r7)
	REX_STORE_U32(ctx.r7.u32 + 10540, ctx.r6.u32);
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x827154e0
	if (cr6.eq) goto loc_827154E0;
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// bl 0x826cb798
	sub_826CB798(ctx, base);
	// stw r3,164(r31)
	REX_STORE_U32(r31.u32 + 164, ctx.r3.u32);
	// lwz r5,164(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 164);
	// stw r5,132(r31)
	REX_STORE_U32(r31.u32 + 132, ctx.r5.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r4,136(r31)
	REX_STORE_U32(r31.u32 + 136, ctx.r4.u32);
	// b 0x82715498
	goto loc_82715498;
loc_8271548C:
	// lwz r3,136(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 136);
	// addi r11,r3,1
	r11.s64 = ctx.r3.s64 + 1;
	// stw r11,136(r31)
	REX_STORE_U32(r31.u32 + 136, r11.u32);
loc_82715498:
	// lwz r10,132(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 132);
	// lwz r9,132(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 132);
	// lwz r8,8(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// lwz r7,4(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// subf r6,r7,r8
	ctx.r6.u64 = ctx.r8.u64 - ctx.r7.u64;
	// li r5,464
	ctx.r5.s64 = 464;
	// divw r4,r6,r5
	ctx.r4.u64 = uint32_t((ctx.r5.s32 && !(ctx.r6.s32 == INT32_MIN && ctx.r5.s32 == -1)) ? ctx.r6.s32 / ctx.r5.s32 : 0);
	// lwz r3,136(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 136);
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// bge cr6,0x827154e0
	if (!cr6.lt) goto loc_827154E0;
	// lwz r11,132(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 132);
	// lwz r10,136(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 136);
	// mulli r9,r10,464
	ctx.r9.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(464));
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 4);
	// add r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 + ctx.r9.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// stb r6,150(r7)
	REX_STORE_U8(ctx.r7.u32 + 150, ctx.r6.u8);
	// b 0x8271548c
	goto loc_8271548C;
loc_827154E0:
	// lwz r3,244(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 244);
	// bl 0x82714910
	sub_82714910(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r5,124(r31)
	REX_STORE_U8(r31.u32 + 124, ctx.r5.u8);
	// lis r4,-31954
	ctx.r4.s64 = -2094137344;
	// lwz r3,8392(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 8392);
	// stw r3,168(r31)
	REX_STORE_U32(r31.u32 + 168, ctx.r3.u32);
	// lwz r11,172(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 172);
	// stw r11,192(r31)
	REX_STORE_U32(r31.u32 + 192, r11.u32);
	// lwz r10,168(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 168);
	// lwz r9,300(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 300);
	// stw r9,192(r31)
	REX_STORE_U32(r31.u32 + 192, ctx.r9.u32);
	// li r4,56
	ctx.r4.s64 = 56;
	// lwz r3,192(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 192);
	// lwz r8,192(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 192);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r6,100(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 100);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,84(r31)
	REX_STORE_U32(r31.u32 + 84, ctx.r3.u32);
	// lwz r5,84(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x827155a4
	if (cr6.eq) goto loc_827155A4;
	// lwz r4,84(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lbz r3,192(r4)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r4.u32 + 192);
	// stb r3,176(r31)
	REX_STORE_U8(r31.u32 + 176, ctx.r3.u8);
	// lbz r11,176(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 176);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x827155a4
	if (cr6.eq) goto loc_827155A4;
	// lbz r10,124(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 124);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82715584
	if (cr6.eq) goto loc_82715584;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r9,84(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lwz r8,84(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 84);
	// addi r3,r8,268
	ctx.r3.s64 = ctx.r8.s64 + 268;
	// lwz r7,268(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 268);
	// lwz r6,88(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 88);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x827155a4
	goto loc_827155A4;
loc_82715584:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r5,84(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 84);
	// addi r3,r3,268
	ctx.r3.s64 = ctx.r3.s64 + 268;
	// lwz r11,268(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 268);
	// lwz r10,88(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827155A4:
	// lwz r9,244(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 244);
	// lbz r8,160(r9)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r9.u32 + 160);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x827155d0
	if (cr6.eq) goto loc_827155D0;
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// stw r3,180(r31)
	REX_STORE_U32(r31.u32 + 180, ctx.r3.u32);
	// lwz r7,180(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 180);
	// lwz r6,712(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 712);
	// stw r6,184(r31)
	REX_STORE_U32(r31.u32 + 184, ctx.r6.u32);
	// lwz r3,184(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 184);
	// bl 0x82727440
	sub_82727440(ctx, base);
loc_827155D0:
	// lwz r5,244(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 244);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r4,160(r5)
	REX_STORE_U8(ctx.r5.u32 + 160, ctx.r4.u8);
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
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

DEFINE_REX_FUNC(sub_8274CC60) {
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
	// addi r3,r11,64
	ctx.r3.s64 = r11.s64 + 64;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lwz r10,116(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r3,r10,36
	ctx.r3.s64 = ctx.r10.s64 + 36;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lwz r9,116(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r3,r9,8
	ctx.r3.s64 = ctx.r9.s64 + 8;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lwz r8,124(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 124);
	// clrlwi r7,r8,31
	ctx.r7.u64 = ctx.r8.u32 & 0x1;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x8274ccb8
	if (cr6.eq) goto loc_8274CCB8;
	// lwz r3,116(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 116);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8274CCB8:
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

DEFINE_REX_FUNC(sub_82752B58) {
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
	// bl 0x827819a8
	sub_827819A8(ctx, base);
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82752b8c
	if (cr6.eq) goto loc_82752B8C;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82752B8C:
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

DEFINE_REX_FUNC(sub_827599C8) {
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
	// b 0x827599ec
	goto loc_827599EC;
loc_827599EC:
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r4,r10,-12316
	ctx.r4.s64 = ctx.r10.s64 + -12316;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82759a1c
	if (!cr6.eq) goto loc_82759A1C;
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
	// b 0x82759ad8
	goto loc_82759AD8;
loc_82759A1C:
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r4,r6,-12292
	ctx.r4.s64 = ctx.r6.s64 + -12292;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82759a4c
	if (!cr6.eq) goto loc_82759A4C;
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
	// b 0x82759ad8
	goto loc_82759AD8;
loc_82759A4C:
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r4,r11,-12276
	ctx.r4.s64 = r11.s64 + -12276;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82759a7c
	if (!cr6.eq) goto loc_82759A7C;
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
	// b 0x82759ad8
	goto loc_82759AD8;
loc_82759A7C:
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r4,r7,-12252
	ctx.r4.s64 = ctx.r7.s64 + -12252;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82759aac
	if (!cr6.eq) goto loc_82759AAC;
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
	// b 0x82759ad8
	goto loc_82759AD8;
loc_82759AAC:
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r4,r3,-12224
	ctx.r4.s64 = ctx.r3.s64 + -12224;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82759ad8
	if (!cr6.eq) goto loc_82759AD8;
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
loc_82759AD8:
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

DEFINE_REX_FUNC(sub_8276CE48) {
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

DEFINE_REX_FUNC(sub_8276E9E8) {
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
	// bl 0x82769cd8
	sub_82769CD8(ctx, base);
	// lwz r5,132(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// addi r4,r11,116
	ctx.r4.s64 = r11.s64 + 116;
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r10,156
	ctx.r3.s64 = ctx.r10.s64 + 156;
	// bl 0x8276dd90
	sub_8276DD90(ctx, base);
	// lwz r5,132(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r9,124(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// addi r4,r9,140
	ctx.r4.s64 = ctx.r9.s64 + 140;
	// lwz r8,116(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r8,192
	ctx.r3.s64 = ctx.r8.s64 + 192;
	// bl 0x8276e0c0
	sub_8276E0C0(ctx, base);
	// lwz r5,132(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r7,124(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// addi r4,r7,152
	ctx.r4.s64 = ctx.r7.s64 + 152;
	// lwz r6,116(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r6,208
	ctx.r3.s64 = ctx.r6.s64 + 208;
	// bl 0x82761c90
	sub_82761C90(ctx, base);
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lfs f0,224(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 224);
	f0.f64 = double(temp.f32);
	// stfs f0,164(r4)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 164, temp.u32);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lfs f13,228(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 228);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,168(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 168, temp.u32);
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r9,124(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r8,232(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 232);
	// stw r8,172(r9)
	REX_STORE_U32(ctx.r9.u32 + 172, ctx.r8.u32);
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r6,124(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r5,236(r7)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r7.u32 + 236);
	// stw r5,176(r6)
	REX_STORE_U32(ctx.r6.u32 + 176, ctx.r5.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8278093C) {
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
	// lwz r3,540(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 540);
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

DEFINE_REX_FUNC(sub_82783C58) {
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
	// addi r3,r11,88
	ctx.r3.s64 = r11.s64 + 88;
	// bl 0x827a6a00
	sub_827A6A00(ctx, base);
	// lwz r3,116(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 116);
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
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

DEFINE_REX_FUNC(sub_82785CA8) {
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
	// addi r3,r11,236
	ctx.r3.s64 = r11.s64 + 236;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// lwz r10,116(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r3,r10,216
	ctx.r3.s64 = ctx.r10.s64 + 216;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// lwz r9,116(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r3,r9,196
	ctx.r3.s64 = ctx.r9.s64 + 196;
	// bl 0x827871e0
	sub_827871E0(ctx, base);
	// lwz r8,116(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r3,r8,128
	ctx.r3.s64 = ctx.r8.s64 + 128;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// lwz r7,116(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r3,r7,4
	ctx.r3.s64 = ctx.r7.s64 + 4;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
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

DEFINE_REX_FUNC(sub_8278E320) {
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
	// beq cr6,0x8278e3e0
	if (cr6.eq) goto loc_8278E3E0;
	// lwz r10,132(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8278e38c
	if (cr6.eq) goto loc_8278E38C;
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
	// bl 0x82793db0
	sub_82793DB0(ctx, base);
	// b 0x8278e3e0
	goto loc_8278E3E0;
loc_8278E38C:
	// lwz r7,132(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lbz r6,156(r7)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r7.u32 + 156);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x8278e3e0
	if (cr6.eq) goto loc_8278E3E0;
	// lwz r3,140(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// bl 0x8278b4c0
	sub_8278B4C0(ctx, base);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x82790840
	sub_82790840(ctx, base);
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x8278e3e0
	if (cr6.eq) goto loc_8278E3E0;
	// lwz r31,80(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,140(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// bl 0x827d0660
	sub_827D0660(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82790c30
	sub_82790C30(ctx, base);
loc_8278E3E0:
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

DEFINE_REX_FUNC(sub_82797020) {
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
	// bgt cr6,0x82797064
	if (cr6.gt) goto loc_82797064;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82796b10
	sub_82796B10(ctx, base);
	// addi r7,r3,1
	ctx.r7.s64 = ctx.r3.s64 + 1;
	// rlwinm r4,r7,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82797ed8
	sub_82797ED8(ctx, base);
loc_82797064:
	// lwz r6,116(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r5,4(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lbz r3,0(r4)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r4.u32 + 0);
	// stb r3,0(r5)
	REX_STORE_U8(ctx.r5.u32 + 0, ctx.r3.u8);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// lwz r8,116(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// stw r9,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8279E6A0) {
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

DEFINE_REX_FUNC(sub_827A05CC) {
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
	// addi r3,r11,64
	ctx.r3.s64 = ctx.r11.s64 + 64;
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

DEFINE_REX_FUNC(sub_827A2018) {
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
	// lwz r4,124(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 124);
	// lwz r3,116(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 116);
	// bl 0x8279e768
	sub_8279E768(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r10,r11,-18328
	ctx.r10.s64 = r11.s64 + -18328;
	// lwz r9,116(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 116);
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// lwz r8,116(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r3,r8,24
	ctx.r3.s64 = ctx.r8.s64 + 24;
	// bl 0x82786750
	sub_82786750(ctx, base);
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

DEFINE_REX_FUNC(sub_827AA944) {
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
	// addi r3,r31,1728
	ctx.r3.s64 = ctx.r31.s64 + 1728;
	// bl 0x826c5bf0
	sub_826C5BF0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827AE6B8) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-2608
	ctx.r31.s64 = ctx.r12.s64 + -2608;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,2492(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 2492);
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

DEFINE_REX_FUNC(sub_827B19CC) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-2176
	ctx.r31.s64 = ctx.r12.s64 + -2176;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,2096(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 2096);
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

DEFINE_REX_FUNC(sub_827B4FE0) {
	REX_FUNC_PROLOGUE();
	// stw r3,20(r1)
	REX_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// stw r4,28(r1)
	REX_STORE_U32(ctx.r1.u32 + 28, ctx.r4.u32);
	// stw r5,36(r1)
	REX_STORE_U32(ctx.r1.u32 + 36, ctx.r5.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827B5C58) {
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
	// lwz r11,132(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x827b5cb0
	if (cr6.eq) goto loc_827B5CB0;
	// lwz r9,132(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r6,12(r9)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// lwz r8,132(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r7,132(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r5,0(r7)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r4,4(r8)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// mullw r5,r5,r4
	ctx.r5.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r4.s32);
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,16(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// bl 0x827b45d8
	sub_827B45D8(ctx, base);
loc_827B5CB0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827BA770) {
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
	// lwz r11,132(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 24);
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// b 0x827ba7a4
	goto loc_827BA7A4;
loc_827BA798:
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r8,40(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 40);
	// stw r8,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
loc_827BA7A4:
	// lwz r7,80(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x827ba7d8
	if (cr6.eq) goto loc_827BA7D8;
	// lwz r31,140(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82791fd0
	sub_82791FD0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82a9aad0
	sub_82A9AAD0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x827ba7d4
	if (!cr6.eq) goto loc_827BA7D4;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// b 0x827ba7dc
	goto loc_827BA7DC;
loc_827BA7D4:
	// b 0x827ba798
	goto loc_827BA798;
loc_827BA7D8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_827BA7DC:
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

DEFINE_REX_FUNC(sub_827BDD80) {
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
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r4,r11,-8428
	ctx.r4.s64 = r11.s64 + -8428;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x827bf140
	sub_827BF140(ctx, base);
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r10,44
	ctx.r3.s64 = ctx.r10.s64 + 44;
	// bl 0x827bf2f8
	sub_827BF2F8(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x827bddec
	if (!cr6.eq) goto loc_827BDDEC;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// addi r4,r8,-8420
	ctx.r4.s64 = ctx.r8.s64 + -8420;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x827bf140
	sub_827BF140(ctx, base);
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r7,44
	ctx.r3.s64 = ctx.r7.s64 + 44;
	// bl 0x827b9ba0
	sub_827B9BA0(ctx, base);
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// addi r4,r6,-8408
	ctx.r4.s64 = ctx.r6.s64 + -8408;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x827bf140
	sub_827BF140(ctx, base);
loc_827BDDEC:
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r5,48
	ctx.r3.s64 = ctx.r5.s64 + 48;
	// bl 0x827bf2f8
	sub_827BF2F8(ctx, base);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne cr6,0x827bde34
	if (!cr6.eq) goto loc_827BDE34;
	// lis r3,-32253
	ctx.r3.s64 = -2113732608;
	// addi r4,r3,-8404
	ctx.r4.s64 = ctx.r3.s64 + -8404;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x827bf140
	sub_827BF140(ctx, base);
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x827b9ba0
	sub_827B9BA0(ctx, base);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r4,r10,-8392
	ctx.r4.s64 = ctx.r10.s64 + -8392;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x827bf140
	sub_827BF140(ctx, base);
loc_827BDE34:
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r9,52
	ctx.r3.s64 = ctx.r9.s64 + 52;
	// bl 0x827bf2f8
	sub_827BF2F8(ctx, base);
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne cr6,0x827bde7c
	if (!cr6.eq) goto loc_827BDE7C;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// addi r4,r7,-8388
	ctx.r4.s64 = ctx.r7.s64 + -8388;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x827bf140
	sub_827BF140(ctx, base);
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r6,116(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r6,52
	ctx.r3.s64 = ctx.r6.s64 + 52;
	// bl 0x827b9ba0
	sub_827B9BA0(ctx, base);
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// addi r4,r5,-8372
	ctx.r4.s64 = ctx.r5.s64 + -8372;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x827bf140
	sub_827BF140(ctx, base);
loc_827BDE7C:
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// addi r4,r4,-8368
	ctx.r4.s64 = ctx.r4.s64 + -8368;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x827bf140
	sub_827BF140(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827D26D8) {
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
	// bl 0x827d19c8
	sub_827D19C8(ctx, base);
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x827d270c
	if (cr6.eq) goto loc_827D270C;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_827D270C:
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

DEFINE_REX_FUNC(sub_827DEF40) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x824ad5d0
	sub_824AD5D0(ctx, base);
	// bl 0x82a6ea98
	sub_82A6EA98(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827E2CD8) {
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
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,27
	ctx.r4.s64 = 27;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824a70a8
	sub_824A70A8(ctx, base);
	// bl 0x824a1660
	sub_824A1660(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b3390
	sub_824B3390(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// beq 0x827e2d44
	if (cr0.eq) goto loc_827E2D44;
	// addi r11,r30,-2
	r11.s64 = r30.s64 + -2;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// b 0x827e2d48
	goto loc_827E2D48;
loc_827E2D44:
	// li r4,1
	ctx.r4.s64 = 1;
loc_827E2D48:
	// bl 0x824b59f0
	sub_824B59F0(ctx, base);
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

DEFINE_REX_FUNC(sub_827FE838) {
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a8f1a8
	sub_82A8F1A8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c660
	sub_8236C660(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824a16f8
	sub_824A16F8(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x82a2c1c0
	sub_82A2C1C0(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c660
	sub_8236C660(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,27040
	ctx.r4.s64 = r11.s64 + 27040;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824a16f8
	sub_824A16F8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// bl 0x82a14178
	sub_82A14178(ctx, base);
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
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82813B38) {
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
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lfs f31,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82813b80
	if (!cr6.eq) goto loc_82813B80;
	// li r29,1
	r29.s64 = 1;
loc_82813B80:
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,800
	ctx.r6.s64 = 800;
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
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a77c38
	sub_82A77C38(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,26148(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 26148);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a16720
	sub_82A16720(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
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
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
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
	// lis r11,-32253
	r11.s64 = -2113732608;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,14960(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 14960);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a74c68
	sub_82A74C68(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82826568) {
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
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x828266c0
	if (cr6.eq) goto loc_828266C0;
	// cmpwi cr6,r3,14
	cr6.compare<int32_t>(ctx.r3.s32, 14, xer);
	// beq cr6,0x828266a4
	if (cr6.eq) goto loc_828266A4;
	// cmpwi cr6,r3,1001
	cr6.compare<int32_t>(ctx.r3.s32, 1001, xer);
	// bne cr6,0x828266cc
	if (!cr6.eq) goto loc_828266CC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-21788
	ctx.r4.s64 = r11.s64 + -21788;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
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
	// beq cr6,0x828265e0
	if (cr6.eq) goto loc_828265E0;
	// li r31,0
	r31.s64 = 0;
	// b 0x82826614
	goto loc_82826614;
loc_828265E0:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r5,84(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828265f4
	if (!cr6.lt) goto loc_828265F4;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
loc_828265F4:
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82826608
	if (cr6.lt) goto loc_82826608;
	// lwz r4,4(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8282660c
	goto loc_8282660C;
loc_82826608:
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
loc_8282660C:
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82826614:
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
	// beq 0x828266e8
	if (cr0.eq) goto loc_828266E8;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r31,r11,-23488
	r31.s64 = r11.s64 + -23488;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,27
	ctx.r4.s64 = 27;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82826688
	if (!cr0.eq) goto loc_82826688;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,27
	ctx.r4.s64 = 27;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_82826688:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824aa2b8
	sub_824AA2B8(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824ad248
	sub_824AD248(ctx, base);
	// b 0x828266e8
	goto loc_828266E8;
loc_828266A4:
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
	// b 0x828266c4
	goto loc_828266C4;
loc_828266C0:
	// li r4,1
	ctx.r4.s64 = 1;
loc_828266C4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
loc_828266CC:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-28436
	ctx.r4.s64 = r11.s64 + -28436;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
loc_828266E8:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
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

DEFINE_REX_FUNC(sub_82837A58) {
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
	// stwu r1,-432(r1)
	ea = -432 + ctx.r1.u32;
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
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(r31.s32, 8, xer);
	// bne cr6,0x82837c8c
	if (!cr6.eq) goto loc_82837C8C;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// addi r31,r11,6624
	r31.s64 = r11.s64 + 6624;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r30,-31954
	r30.s64 = -2094137344;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// lwz r3,9044(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,-1704
	ctx.r4.s64 = r11.s64 + -1704;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,16
	ctx.r4.s64 = 16;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r4,r11,-1776
	ctx.r4.s64 = r11.s64 + -1776;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x824b38b0
	sub_824B38B0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82837c8c
	if (!cr6.eq) goto loc_82837C8C;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// bne cr6,0x82837c8c
	if (!cr6.eq) goto loc_82837C8C;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x82837c8c
	if (!cr6.eq) goto loc_82837C8C;
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(r27.s32, 1, xer);
	// bne cr6,0x82837c8c
	if (!cr6.eq) goto loc_82837C8C;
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
	// addi r4,r11,-1548
	ctx.r4.s64 = r11.s64 + -1548;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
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
	// beq cr6,0x82837b88
	if (cr6.eq) goto loc_82837B88;
	// li r31,0
	r31.s64 = 0;
	// b 0x82837bbc
	goto loc_82837BBC;
loc_82837B88:
	// lwz r11,136(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82837b9c
	if (!cr6.lt) goto loc_82837B9C;
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
loc_82837B9C:
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82837bb0
	if (cr6.lt) goto loc_82837BB0;
	// lwz r4,4(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82837bb4
	goto loc_82837BB4;
loc_82837BB0:
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
loc_82837BB4:
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82837BBC:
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
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82837bec
	if (cr0.eq) goto loc_82837BEC;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82837c80
	goto loc_82837C80;
loc_82837BEC:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-1592
	ctx.r4.s64 = r11.s64 + -1592;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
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
	// beq cr6,0x82837c20
	if (cr6.eq) goto loc_82837C20;
	// li r31,0
	r31.s64 = 0;
	// b 0x82837c54
	goto loc_82837C54;
loc_82837C20:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r5,84(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82837c34
	if (!cr6.lt) goto loc_82837C34;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
loc_82837C34:
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82837c48
	if (cr6.lt) goto loc_82837C48;
	// lwz r4,4(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82837c4c
	goto loc_82837C4C;
loc_82837C48:
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
loc_82837C4C:
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82837C54:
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
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82837c8c
	if (cr0.eq) goto loc_82837C8C;
	// li r3,2
	ctx.r3.s64 = 2;
loc_82837C80:
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
loc_82837C8C:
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
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_8285A878) {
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
	// stwu r1,-432(r1)
	ea = -432 + ctx.r1.u32;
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
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(r31.s32, 1, xer);
	// beq cr6,0x8285aa74
	if (cr6.eq) goto loc_8285AA74;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(r31.s32, 3, xer);
	// beq cr6,0x8285a9b4
	if (cr6.eq) goto loc_8285A9B4;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(r31.s32, 4, xer);
	// beq cr6,0x8285a988
	if (cr6.eq) goto loc_8285A988;
	// cmpwi cr6,r31,5
	cr6.compare<int32_t>(r31.s32, 5, xer);
	// beq cr6,0x8285a95c
	if (cr6.eq) goto loc_8285A95C;
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(r31.s32, 6, xer);
	// beq cr6,0x8285a930
	if (cr6.eq) goto loc_8285A930;
	// cmpwi cr6,r31,7
	cr6.compare<int32_t>(r31.s32, 7, xer);
	// beq cr6,0x8285a904
	if (cr6.eq) goto loc_8285A904;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(r31.s32, 8, xer);
	// bne cr6,0x8285aaa8
	if (!cr6.eq) goto loc_8285AAA8;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,27872
	ctx.r4.s64 = r11.s64 + 27872;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// b 0x8285aa9c
	goto loc_8285AA9C;
loc_8285A904:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,27820
	ctx.r4.s64 = r11.s64 + 27820;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// b 0x8285aa9c
	goto loc_8285AA9C;
loc_8285A930:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,27776
	ctx.r4.s64 = r11.s64 + 27776;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// b 0x8285aa9c
	goto loc_8285AA9C;
loc_8285A95C:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,27720
	ctx.r4.s64 = r11.s64 + 27720;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// b 0x8285aa9c
	goto loc_8285AA9C;
loc_8285A988:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,27672
	ctx.r4.s64 = r11.s64 + 27672;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x8285aa9c
	goto loc_8285AA9C;
loc_8285A9B4:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// addi r4,r11,-20768
	ctx.r4.s64 = r11.s64 + -20768;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,13
	ctx.r4.s64 = 13;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8285aa48
	if (!cr6.eq) goto loc_8285AA48;
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x824a0ba8
	sub_824A0BA8(ctx, base);
	// addi r11,r3,1
	r11.s64 = ctx.r3.s64 + 1;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(r11.s32, 20, xer);
	// bgt cr6,0x8285aa1c
	if (cr6.gt) goto loc_8285AA1C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,27620
	ctx.r4.s64 = r11.s64 + 27620;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// b 0x8285aa9c
	goto loc_8285AA9C;
loc_8285AA1C:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,27572
	ctx.r4.s64 = r11.s64 + 27572;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// b 0x8285aa9c
	goto loc_8285AA9C;
loc_8285AA48:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,27572
	ctx.r4.s64 = r11.s64 + 27572;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// b 0x8285aa9c
	goto loc_8285AA9C;
loc_8285AA74:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,27516
	ctx.r4.s64 = r11.s64 + 27516;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
loc_8285AA9C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_8285AAA8:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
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

DEFINE_REX_FUNC(sub_8287B508) {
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
	// stwu r1,-2272(r1)
	ea = -2272 + ctx.r1.u32;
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
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// addi r24,r11,21744
	r24.s64 = r11.s64 + 21744;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r5,r1,560
	ctx.r5.s64 = ctx.r1.s64 + 560;
	// li r6,500
	ctx.r6.s64 = 500;
	// bl 0x82a118d0
	sub_82A118D0(ctx, base);
	// cmpwi cr6,r30,1020
	cr6.compare<int32_t>(r30.s32, 1020, xer);
	// beq cr6,0x8287b5e4
	if (cr6.eq) goto loc_8287B5E4;
	// cmpwi cr6,r30,1032
	cr6.compare<int32_t>(r30.s32, 1032, xer);
	// bne cr6,0x8287c370
	if (!cr6.eq) goto loc_8287C370;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,2128
	ctx.r3.s64 = ctx.r1.s64 + 2128;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2128
	ctx.r3.s64 = ctx.r1.s64 + 2128;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// b 0x8287c360
	goto loc_8287C360;
loc_8287B5E4:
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
	// addi r3,r1,2160
	ctx.r3.s64 = ctx.r1.s64 + 2160;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// li r27,-1
	r27.s64 = -1;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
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
	// addi r3,r1,2160
	ctx.r3.s64 = ctx.r1.s64 + 2160;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// addi r30,r11,-11420
	r30.s64 = r11.s64 + -11420;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,560
	ctx.r4.s64 = ctx.r1.s64 + 560;
	// addi r3,r1,1808
	ctx.r3.s64 = ctx.r1.s64 + 1808;
	// bl 0x82a29760
	sub_82A29760(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8287b674
	if (cr6.eq) goto loc_8287B674;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8287b6a8
	goto loc_8287B6A8;
loc_8287B674:
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x8287b688
	if (cr6.lt) goto loc_8287B688;
	// lwz r5,4(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8287b68c
	goto loc_8287B68C;
loc_8287B688:
	// addi r5,r3,4
	ctx.r5.s64 = ctx.r3.s64 + 4;
loc_8287B68C:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287b6a0
	if (!cr6.lt) goto loc_8287B6A0;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8287B6A0:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
loc_8287B6A8:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// clrlwi. r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r31,r11,-11488
	r31.s64 = r11.s64 + -11488;
	// beq 0x8287b704
	if (cr0.eq) goto loc_8287B704;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1424
	ctx.r3.s64 = ctx.r1.s64 + 1424;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1424
	ctx.r3.s64 = ctx.r1.s64 + 1424;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8287b704
	if (cr0.eq) goto loc_8287B704;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// beq 0x8287b708
	if (cr0.eq) goto loc_8287B708;
loc_8287B704:
	// li r11,0
	r11.s64 = 0;
loc_8287B708:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1808
	ctx.r3.s64 = ctx.r1.s64 + 1808;
	// clrlwi r29,r11,24
	r29.u64 = r11.u32 & 0xFF;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmplwi r29,0
	cr0.compare<uint32_t>(r29.u32, 0, xer);
	// beq 0x8287b768
	if (cr0.eq) goto loc_8287B768;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1488
	ctx.r3.s64 = ctx.r1.s64 + 1488;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,784
	ctx.r5.s64 = ctx.r1.s64 + 784;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,1488
	ctx.r3.s64 = ctx.r1.s64 + 1488;
	// bl 0x82a3b9e0
	sub_82A3B9E0(ctx, base);
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x8287c35c
	if (!cr6.eq) goto loc_8287C35C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// b 0x8287c34c
	goto loc_8287C34C;
loc_8287B768:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,2000
	ctx.r3.s64 = ctx.r1.s64 + 2000;
	// addi r30,r11,-11548
	r30.s64 = r11.s64 + -11548;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,2000
	ctx.r4.s64 = ctx.r1.s64 + 2000;
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// bl 0x82a29760
	sub_82A29760(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8287b7a0
	if (cr6.eq) goto loc_8287B7A0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8287b7d4
	goto loc_8287B7D4;
loc_8287B7A0:
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x8287b7b4
	if (cr6.lt) goto loc_8287B7B4;
	// lwz r5,4(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8287b7b8
	goto loc_8287B7B8;
loc_8287B7B4:
	// addi r5,r3,4
	ctx.r5.s64 = ctx.r3.s64 + 4;
loc_8287B7B8:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287b7cc
	if (!cr6.lt) goto loc_8287B7CC;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8287B7CC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
loc_8287B7D4:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// clrlwi. r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r31,r11,-11616
	r31.s64 = r11.s64 + -11616;
	// beq 0x8287b830
	if (cr0.eq) goto loc_8287B830;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8287b830
	if (cr0.eq) goto loc_8287B830;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1552
	ctx.r3.s64 = ctx.r1.s64 + 1552;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,1552
	ctx.r3.s64 = ctx.r1.s64 + 1552;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// beq 0x8287b834
	if (cr0.eq) goto loc_8287B834;
loc_8287B830:
	// li r11,0
	r11.s64 = 0;
loc_8287B834:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// clrlwi r29,r11,24
	r29.u64 = r11.u32 & 0xFF;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmplwi r29,0
	cr0.compare<uint32_t>(r29.u32, 0, xer);
	// beq 0x8287b898
	if (cr0.eq) goto loc_8287B898;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,1872
	ctx.r3.s64 = ctx.r1.s64 + 1872;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,1872
	ctx.r5.s64 = ctx.r1.s64 + 1872;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// bl 0x82a3b9e0
	sub_82A3B9E0(ctx, base);
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x8287c35c
	if (!cr6.eq) goto loc_8287C35C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1616
	ctx.r3.s64 = ctx.r1.s64 + 1616;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,1616
	ctx.r3.s64 = ctx.r1.s64 + 1616;
	// b 0x8287c350
	goto loc_8287C350;
loc_8287B898:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// addi r30,r11,-11680
	r30.s64 = r11.s64 + -11680;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,1104
	ctx.r4.s64 = ctx.r1.s64 + 1104;
	// addi r3,r1,1680
	ctx.r3.s64 = ctx.r1.s64 + 1680;
	// bl 0x82a29760
	sub_82A29760(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8287b8d0
	if (cr6.eq) goto loc_8287B8D0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8287b904
	goto loc_8287B904;
loc_8287B8D0:
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x8287b8e4
	if (cr6.lt) goto loc_8287B8E4;
	// lwz r5,4(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8287b8e8
	goto loc_8287B8E8;
loc_8287B8E4:
	// addi r5,r3,4
	ctx.r5.s64 = ctx.r3.s64 + 4;
loc_8287B8E8:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287b8fc
	if (!cr6.lt) goto loc_8287B8FC;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8287B8FC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
loc_8287B904:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// clrlwi. r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r31,r11,-11752
	r31.s64 = r11.s64 + -11752;
	// beq 0x8287b960
	if (cr0.eq) goto loc_8287B960;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8287b960
	if (cr0.eq) goto loc_8287B960;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1168
	ctx.r3.s64 = ctx.r1.s64 + 1168;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,259
	ctx.r4.s64 = 259;
	// addi r3,r1,1168
	ctx.r3.s64 = ctx.r1.s64 + 1168;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// beq 0x8287b964
	if (cr0.eq) goto loc_8287B964;
loc_8287B960:
	// li r11,0
	r11.s64 = 0;
loc_8287B964:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1680
	ctx.r3.s64 = ctx.r1.s64 + 1680;
	// clrlwi r29,r11,24
	r29.u64 = r11.u32 & 0xFF;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmplwi r29,0
	cr0.compare<uint32_t>(r29.u32, 0, xer);
	// beq 0x8287b9c8
	if (cr0.eq) goto loc_8287B9C8;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,1232
	ctx.r3.s64 = ctx.r1.s64 + 1232;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1936
	ctx.r3.s64 = ctx.r1.s64 + 1936;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,1232
	ctx.r5.s64 = ctx.r1.s64 + 1232;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,1936
	ctx.r3.s64 = ctx.r1.s64 + 1936;
	// bl 0x82a3b9e0
	sub_82A3B9E0(ctx, base);
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x8287c35c
	if (!cr6.eq) goto loc_8287C35C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1296
	ctx.r3.s64 = ctx.r1.s64 + 1296;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,259
	ctx.r4.s64 = 259;
	// addi r3,r1,1296
	ctx.r3.s64 = ctx.r1.s64 + 1296;
	// b 0x8287c350
	goto loc_8287C350;
loc_8287B9C8:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r28,r11,-11804
	r28.s64 = r11.s64 + -11804;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,260(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 260);
	// li r30,8
	r30.s64 = 8;
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8287b9f8
	if (cr6.eq) goto loc_8287B9F8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8287ba28
	goto loc_8287BA28;
loc_8287B9F8:
	// lwz r11,264(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 264);
	// lwz r5,244(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 244);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287ba0c
	if (!cr6.lt) goto loc_8287BA0C;
	// addi r5,r1,244
	ctx.r5.s64 = ctx.r1.s64 + 244;
loc_8287BA0C:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287ba20
	if (!cr6.lt) goto loc_8287BA20;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8287BA20:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
loc_8287BA28:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// clrlwi. r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// addi r25,r11,-11852
	r25.s64 = r11.s64 + -11852;
	// addi r26,r10,-11900
	r26.s64 = ctx.r10.s64 + -11900;
	// addi r29,r9,-11948
	r29.s64 = ctx.r9.s64 + -11948;
	// bne 0x8287bb6c
	if (!cr0.eq) goto loc_8287BB6C;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,452(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 452);
	// li r30,24
	r30.s64 = 24;
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8287ba70
	if (cr6.eq) goto loc_8287BA70;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8287baa0
	goto loc_8287BAA0;
loc_8287BA70:
	// lwz r11,456(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 456);
	// lwz r5,436(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 436);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287ba84
	if (!cr6.lt) goto loc_8287BA84;
	// addi r5,r1,436
	ctx.r5.s64 = ctx.r1.s64 + 436;
loc_8287BA84:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287ba98
	if (!cr6.lt) goto loc_8287BA98;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8287BA98:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
loc_8287BAA0:
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8287bb6c
	if (!cr0.eq) goto loc_8287BB6C;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,196(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 196);
	// li r30,56
	r30.s64 = 56;
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8287bad0
	if (cr6.eq) goto loc_8287BAD0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8287bb00
	goto loc_8287BB00;
loc_8287BAD0:
	// lwz r11,200(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 200);
	// lwz r5,180(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287bae4
	if (!cr6.lt) goto loc_8287BAE4;
	// addi r5,r1,180
	ctx.r5.s64 = ctx.r1.s64 + 180;
loc_8287BAE4:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287baf8
	if (!cr6.lt) goto loc_8287BAF8;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8287BAF8:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
loc_8287BB00:
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8287bb6c
	if (!cr0.eq) goto loc_8287BB6C;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,420(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 420);
	// li r30,120
	r30.s64 = 120;
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8287bb30
	if (cr6.eq) goto loc_8287BB30;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8287bb60
	goto loc_8287BB60;
loc_8287BB30:
	// lwz r11,424(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 424);
	// lwz r5,404(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 404);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287bb44
	if (!cr6.lt) goto loc_8287BB44;
	// addi r5,r1,404
	ctx.r5.s64 = ctx.r1.s64 + 404;
loc_8287BB44:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287bb58
	if (!cr6.lt) goto loc_8287BB58;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8287BB58:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
loc_8287BB60:
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r11,0
	r11.s64 = 0;
	// beq 0x8287bb70
	if (cr0.eq) goto loc_8287BB70;
loc_8287BB6C:
	// li r11,1
	r11.s64 = 1;
loc_8287BB70:
	// rlwinm. r10,r30,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// clrlwi r31,r11,24
	r31.u64 = r11.u32 & 0xFF;
	// beq 0x8287bb90
	if (cr0.eq) goto loc_8287BB90;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// rlwinm r30,r30,0,26,24
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0xFFFFFFFFFFFFFFBF;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_8287BB90:
	// rlwinm. r11,r30,0,26,26
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8287bbac
	if (cr0.eq) goto loc_8287BBAC;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// rlwinm r30,r30,0,27,25
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0xFFFFFFFFFFFFFFDF;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_8287BBAC:
	// rlwinm. r11,r30,0,27,27
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8287bbc8
	if (cr0.eq) goto loc_8287BBC8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// rlwinm r30,r30,0,28,26
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0xFFFFFFFFFFFFFFEF;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_8287BBC8:
	// rlwinm. r11,r30,0,28,28
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8287bbe0
	if (cr0.eq) goto loc_8287BBE0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_8287BBE0:
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8287bf7c
	if (cr0.eq) goto loc_8287BF7C;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,484(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 484);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8287bc0c
	if (cr6.eq) goto loc_8287BC0C;
	// li r31,0
	r31.s64 = 0;
	// b 0x8287bc40
	goto loc_8287BC40;
loc_8287BC0C:
	// lwz r11,488(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 488);
	// lwz r5,468(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 468);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287bc20
	if (!cr6.lt) goto loc_8287BC20;
	// addi r5,r1,468
	ctx.r5.s64 = ctx.r1.s64 + 468;
loc_8287BC20:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287bc34
	if (!cr6.lt) goto loc_8287BC34;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8287BC34:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_8287BC40:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// clrlwi. r10,r31,24
	ctx.r10.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r27,r11,-12016
	r27.s64 = r11.s64 + -12016;
	// beq 0x8287bc78
	if (cr0.eq) goto loc_8287BC78;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,1744
	ctx.r3.s64 = ctx.r1.s64 + 1744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,1744
	ctx.r3.s64 = ctx.r1.s64 + 1744;
	// b 0x8287be0c
	goto loc_8287BE0C;
loc_8287BC78:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,324(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 324);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8287bc9c
	if (cr6.eq) goto loc_8287BC9C;
	// li r31,0
	r31.s64 = 0;
	// b 0x8287bcd0
	goto loc_8287BCD0;
loc_8287BC9C:
	// lwz r11,328(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 328);
	// lwz r5,308(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 308);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287bcb0
	if (!cr6.lt) goto loc_8287BCB0;
	// addi r5,r1,308
	ctx.r5.s64 = ctx.r1.s64 + 308;
loc_8287BCB0:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287bcc4
	if (!cr6.lt) goto loc_8287BCC4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8287BCC4:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_8287BCD0:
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
	// beq 0x8287bd00
	if (cr0.eq) goto loc_8287BD00;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,1360
	ctx.r3.s64 = ctx.r1.s64 + 1360;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,1360
	ctx.r3.s64 = ctx.r1.s64 + 1360;
	// b 0x8287be0c
	goto loc_8287BE0C;
loc_8287BD00:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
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
	// beq cr6,0x8287bd24
	if (cr6.eq) goto loc_8287BD24;
	// li r31,0
	r31.s64 = 0;
	// b 0x8287bd58
	goto loc_8287BD58;
loc_8287BD24:
	// lwz r11,392(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 392);
	// lwz r5,372(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 372);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287bd38
	if (!cr6.lt) goto loc_8287BD38;
	// addi r5,r1,372
	ctx.r5.s64 = ctx.r1.s64 + 372;
loc_8287BD38:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287bd4c
	if (!cr6.lt) goto loc_8287BD4C;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8287BD4C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_8287BD58:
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
	// beq 0x8287bd88
	if (cr0.eq) goto loc_8287BD88;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,2064
	ctx.r3.s64 = ctx.r1.s64 + 2064;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,2064
	ctx.r3.s64 = ctx.r1.s64 + 2064;
	// b 0x8287be0c
	goto loc_8287BE0C;
loc_8287BD88:
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,132(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8287bdac
	if (cr6.eq) goto loc_8287BDAC;
	// li r31,0
	r31.s64 = 0;
	// b 0x8287bde0
	goto loc_8287BDE0;
loc_8287BDAC:
	// lwz r11,136(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287bdc0
	if (!cr6.lt) goto loc_8287BDC0;
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
loc_8287BDC0:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287bdd4
	if (!cr6.lt) goto loc_8287BDD4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8287BDD4:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_8287BDE0:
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
	// beq 0x8287be18
	if (cr0.eq) goto loc_8287BE18;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
loc_8287BE0C:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8287BE18:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// add r11,r30,r31
	r11.u64 = r30.u64 + r31.u64;
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x8287bf1c
	if (!cr6.eq) goto loc_8287BF1C;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bne cr6,0x8287bf08
	if (!cr6.eq) goto loc_8287BF08;
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,1072
	ctx.r3.s64 = ctx.r1.s64 + 1072;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r1,1072
	ctx.r3.s64 = ctx.r1.s64 + 1072;
	// b 0x8287c350
	goto loc_8287C350;
loc_8287BF08:
	// addi r3,r1,1136
	ctx.r3.s64 = ctx.r1.s64 + 1136;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,1136
	ctx.r3.s64 = ctx.r1.s64 + 1136;
	// b 0x8287c350
	goto loc_8287C350;
loc_8287BF1C:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// bne cr6,0x8287bf3c
	if (!cr6.eq) goto loc_8287BF3C;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// b 0x8287c350
	goto loc_8287C350;
loc_8287BF3C:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// bne cr6,0x8287bf5c
	if (!cr6.eq) goto loc_8287BF5C;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,1264
	ctx.r3.s64 = ctx.r1.s64 + 1264;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r1,1264
	ctx.r3.s64 = ctx.r1.s64 + 1264;
	// b 0x8287c350
	goto loc_8287C350;
loc_8287BF5C:
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// bne cr6,0x8287c35c
	if (!cr6.eq) goto loc_8287C35C;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,1328
	ctx.r3.s64 = ctx.r1.s64 + 1328;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,1328
	ctx.r3.s64 = ctx.r1.s64 + 1328;
	// b 0x8287c350
	goto loc_8287C350;
loc_8287BF7C:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-12060
	ctx.r4.s64 = r11.s64 + -12060;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,164(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8287bfa4
	if (cr6.eq) goto loc_8287BFA4;
	// li r31,0
	r31.s64 = 0;
	// b 0x8287bfd8
	goto loc_8287BFD8;
loc_8287BFA4:
	// lwz r11,168(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 168);
	// lwz r5,148(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287bfb8
	if (!cr6.lt) goto loc_8287BFB8;
	// addi r5,r1,148
	ctx.r5.s64 = ctx.r1.s64 + 148;
loc_8287BFB8:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287bfcc
	if (!cr6.lt) goto loc_8287BFCC;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8287BFCC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_8287BFD8:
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
	// beq 0x8287c114
	if (cr0.eq) goto loc_8287C114;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,1392
	ctx.r3.s64 = ctx.r1.s64 + 1392;
	// addi r31,r11,-12128
	r31.s64 = r11.s64 + -12128;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1392
	ctx.r3.s64 = ctx.r1.s64 + 1392;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8287c35c
	if (!cr6.eq) goto loc_8287C35C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1456
	ctx.r3.s64 = ctx.r1.s64 + 1456;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,1456
	ctx.r3.s64 = ctx.r1.s64 + 1456;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8287c35c
	if (!cr0.eq) goto loc_8287C35C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1520
	ctx.r3.s64 = ctx.r1.s64 + 1520;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,1520
	ctx.r3.s64 = ctx.r1.s64 + 1520;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8287c35c
	if (!cr0.eq) goto loc_8287C35C;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,1584
	ctx.r3.s64 = ctx.r1.s64 + 1584;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,1648
	ctx.r3.s64 = ctx.r1.s64 + 1648;
	// addi r4,r11,-12180
	ctx.r4.s64 = r11.s64 + -12180;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,1584
	ctx.r5.s64 = ctx.r1.s64 + 1584;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,1648
	ctx.r3.s64 = ctx.r1.s64 + 1648;
	// bl 0x82a3b9e0
	sub_82A3B9E0(ctx, base);
	// cmpwi cr6,r3,18
	cr6.compare<int32_t>(ctx.r3.s32, 18, xer);
	// blt cr6,0x8287c0d0
	if (cr6.lt) goto loc_8287C0D0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1712
	ctx.r3.s64 = ctx.r1.s64 + 1712;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,1712
	ctx.r3.s64 = ctx.r1.s64 + 1712;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8287c35c
	if (!cr0.eq) goto loc_8287C35C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1776
	ctx.r3.s64 = ctx.r1.s64 + 1776;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,1776
	ctx.r3.s64 = ctx.r1.s64 + 1776;
	// b 0x8287c34c
	goto loc_8287C34C;
loc_8287C0D0:
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// blt cr6,0x8287c35c
	if (cr6.lt) goto loc_8287C35C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1840
	ctx.r3.s64 = ctx.r1.s64 + 1840;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,1840
	ctx.r3.s64 = ctx.r1.s64 + 1840;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8287c35c
	if (!cr0.eq) goto loc_8287C35C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1904
	ctx.r3.s64 = ctx.r1.s64 + 1904;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,1904
	ctx.r3.s64 = ctx.r1.s64 + 1904;
	// b 0x8287c350
	goto loc_8287C350;
loc_8287C114:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,-12228
	ctx.r4.s64 = r11.s64 + -12228;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,228(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 228);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8287c13c
	if (cr6.eq) goto loc_8287C13C;
	// li r31,0
	r31.s64 = 0;
	// b 0x8287c170
	goto loc_8287C170;
loc_8287C13C:
	// lwz r11,232(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 232);
	// lwz r5,212(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 212);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287c150
	if (!cr6.lt) goto loc_8287C150;
	// addi r5,r1,212
	ctx.r5.s64 = ctx.r1.s64 + 212;
loc_8287C150:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287c164
	if (!cr6.lt) goto loc_8287C164;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8287C164:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_8287C170:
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
	// beq 0x8287c1a4
	if (cr0.eq) goto loc_8287C1A4;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,1968
	ctx.r3.s64 = ctx.r1.s64 + 1968;
	// addi r4,r11,-12296
	ctx.r4.s64 = r11.s64 + -12296;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,1968
	ctx.r3.s64 = ctx.r1.s64 + 1968;
	// b 0x8287c350
	goto loc_8287C350;
loc_8287C1A4:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,-12348
	ctx.r4.s64 = r11.s64 + -12348;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,292(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 292);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8287c1cc
	if (cr6.eq) goto loc_8287C1CC;
	// li r31,0
	r31.s64 = 0;
	// b 0x8287c200
	goto loc_8287C200;
loc_8287C1CC:
	// lwz r11,296(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 296);
	// lwz r5,276(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 276);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287c1e0
	if (!cr6.lt) goto loc_8287C1E0;
	// addi r5,r1,276
	ctx.r5.s64 = ctx.r1.s64 + 276;
loc_8287C1E0:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287c1f4
	if (!cr6.lt) goto loc_8287C1F4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8287C1F4:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_8287C200:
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
	// beq 0x8287c234
	if (cr0.eq) goto loc_8287C234;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,2032
	ctx.r3.s64 = ctx.r1.s64 + 2032;
	// addi r4,r11,-12296
	ctx.r4.s64 = r11.s64 + -12296;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,2032
	ctx.r3.s64 = ctx.r1.s64 + 2032;
	// b 0x8287c350
	goto loc_8287C350;
loc_8287C234:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,-12396
	ctx.r4.s64 = r11.s64 + -12396;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,356(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 356);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8287c25c
	if (cr6.eq) goto loc_8287C25C;
	// li r31,0
	r31.s64 = 0;
	// b 0x8287c290
	goto loc_8287C290;
loc_8287C25C:
	// lwz r11,360(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 360);
	// lwz r5,340(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 340);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287c270
	if (!cr6.lt) goto loc_8287C270;
	// addi r5,r1,340
	ctx.r5.s64 = ctx.r1.s64 + 340;
loc_8287C270:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287c284
	if (!cr6.lt) goto loc_8287C284;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8287C284:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_8287C290:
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
	// beq 0x8287c2c4
	if (cr0.eq) goto loc_8287C2C4;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,2096
	ctx.r3.s64 = ctx.r1.s64 + 2096;
	// addi r4,r11,-12296
	ctx.r4.s64 = r11.s64 + -12296;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2096
	ctx.r3.s64 = ctx.r1.s64 + 2096;
	// b 0x8287c350
	goto loc_8287C350;
loc_8287C2C4:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// addi r4,r11,-12444
	ctx.r4.s64 = r11.s64 + -12444;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,516(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 516);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8287c2ec
	if (cr6.eq) goto loc_8287C2EC;
	// li r31,0
	r31.s64 = 0;
	// b 0x8287c320
	goto loc_8287C320;
loc_8287C2EC:
	// lwz r11,520(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 520);
	// lwz r5,500(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 500);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287c300
	if (!cr6.lt) goto loc_8287C300;
	// addi r5,r1,500
	ctx.r5.s64 = ctx.r1.s64 + 500;
loc_8287C300:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287c314
	if (!cr6.lt) goto loc_8287C314;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8287C314:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_8287C320:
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
	// beq 0x8287c35c
	if (cr0.eq) goto loc_8287C35C;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// addi r4,r11,-12296
	ctx.r4.s64 = r11.s64 + -12296;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
loc_8287C34C:
	// li r4,3
	ctx.r4.s64 = 3;
loc_8287C350:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8287C35C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
loc_8287C360:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// b 0x8287c38c
	goto loc_8287C38C;
loc_8287C370:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// addi r4,r11,-13188
	ctx.r4.s64 = r11.s64 + -13188;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,528
	ctx.r4.s64 = ctx.r1.s64 + 528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
loc_8287C38C:
	// addi r1,r1,2272
	ctx.r1.s64 = ctx.r1.s64 + 2272;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82973258) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ef0
	// stwu r1,-1200(r1)
	ea = -1200 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r19,r7
	r19.u64 = ctx.r7.u64;
	// mr r23,r8
	r23.u64 = ctx.r8.u64;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// bl 0x824a5f78
	sub_824A5F78(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824ada80
	sub_824ADA80(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// cmpwi cr6,r27,-1
	cr6.compare<int32_t>(r27.s32, -1, xer);
	// addi r24,r11,-13696
	r24.s64 = r11.s64 + -13696;
	// addi r21,r10,-19068
	r21.s64 = ctx.r10.s64 + -19068;
	// addi r20,r9,-19008
	r20.s64 = ctx.r9.s64 + -19008;
	// beq cr6,0x829733a4
	if (cr6.eq) goto loc_829733A4;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-19168
	ctx.r4.s64 = r11.s64 + -19168;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x829733a4
	if (!cr0.eq) goto loc_829733A4;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r4,r11,7152
	ctx.r4.s64 = r11.s64 + 7152;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// addi r4,r11,-2944
	ctx.r4.s64 = r11.s64 + -2944;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r28,r11,7108
	r28.s64 = r11.s64 + 7108;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r5,r1,400
	ctx.r5.s64 = ctx.r1.s64 + 400;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// li r25,-1
	r25.s64 = -1;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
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
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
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
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r18,1
	r18.s64 = 1;
	// li r26,-1
	r26.s64 = -1;
	// b 0x82973758
	goto loc_82973758;
loc_829733A4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r18,2
	r18.s64 = 2;
	// bl 0x82a1c008
	sub_82A1C008(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r27,r11,-19100
	r27.s64 = r11.s64 + -19100;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// addi r25,r3,1
	r25.s64 = ctx.r3.s64 + 1;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,7076
	ctx.r4.s64 = r11.s64 + 7076;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// addi r4,r11,-2944
	ctx.r4.s64 = r11.s64 + -2944;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r28,r11,7108
	r28.s64 = r11.s64 + 7108;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// li r25,-1
	r25.s64 = -1;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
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
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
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
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x829734cc
	if (cr0.eq) goto loc_829734CC;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b6088
	sub_824B6088(ctx, base);
loc_829734CC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82973758
	if (cr0.eq) goto loc_82973758;
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(r23.s32, 0, xer);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// beq cr6,0x829735e8
	if (cr6.eq) goto loc_829735E8;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,636
	ctx.r4.s64 = r11.s64 + 636;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// addi r4,r11,7008
	ctx.r4.s64 = r11.s64 + 7008;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// bl 0x824b8818
	sub_824B8818(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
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
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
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
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// b 0x829736e0
	goto loc_829736E0;
loc_829735E8:
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,-1
	ctx.r5.s64 = -1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,636
	ctx.r4.s64 = r11.s64 + 636;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,6928
	ctx.r4.s64 = r11.s64 + 6928;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x824b8818
	sub_824B8818(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
	// addi r5,r1,336
	ctx.r5.s64 = ctx.r1.s64 + 336;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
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
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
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
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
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
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
loc_829736E0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x82a35308
	sub_82A35308(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82973758
	if (!cr0.eq) goto loc_82973758;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a62c60
	sub_82A62C60(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82973758
	if (cr0.eq) goto loc_82973758;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a2448
	sub_824A2448(ctx, base);
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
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
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
loc_82973758:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82973974
	if (cr0.eq) goto loc_82973974;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a62c60
	sub_82A62C60(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a2448
	sub_824A2448(ctx, base);
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a4ae38
	sub_82A4AE38(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-19304
	ctx.r4.s64 = r11.s64 + -19304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a13248
	sub_82A13248(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0c2c0
	sub_82A0C2C0(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r19
	ctx.r3.u64 = r19.u64;
	// bl 0x827d9ac0
	sub_827D9AC0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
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
	// beq 0x82973880
	if (cr0.eq) goto loc_82973880;
	// mr r4,r19
	ctx.r4.u64 = r19.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a58988
	sub_82A58988(ctx, base);
loc_82973880:
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,6896
	ctx.r4.s64 = r11.s64 + 6896;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,-19208
	ctx.r4.s64 = r11.s64 + -19208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// addi r5,r1,304
	ctx.r5.s64 = ctx.r1.s64 + 304;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x82a11d60
	sub_82A11D60(ctx, base);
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
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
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
	// b 0x829739f4
	goto loc_829739F4;
loc_82973974:
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// addi r4,r11,6840
	ctx.r4.s64 = r11.s64 + 6840;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x82a11d60
	sub_82A11D60(ctx, base);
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
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a66108
	sub_82A66108(ctx, base);
loc_829739F4:
	// mr r4,r18
	ctx.r4.u64 = r18.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a6b7d8
	sub_82A6B7D8(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r19
	ctx.r3.u64 = r19.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,1200
	ctx.r1.s64 = ctx.r1.s64 + 1200;
	// b 0x82a90f40
	return;
}

DEFINE_REX_FUNC(sub_829F0428) {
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
	// stwu r1,-576(r1)
	ea = -576 + ctx.r1.u32;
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
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x824a3f68
	sub_824A3F68(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a6b170
	sub_82A6B170(ctx, base);
	// cmpwi cr6,r27,27
	cr6.compare<int32_t>(r27.s32, 27, xer);
	// bne cr6,0x829f0704
	if (!cr6.eq) goto loc_829F0704;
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
	// addi r11,r29,-3
	r11.s64 = r29.s64 + -3;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(r11.u32, 9, xer);
	// bgt cr6,0x829f0704
	if (cr6.gt) goto loc_829F0704;
	// lis r12,-32247
	r12.s64 = -2113339392;
	// addi r12,r12,10480
	r12.s64 = r12.s64 + 10480;
	// lbzx r0,r12,r11
	r0.u64 = REX_LOAD_U8(r12.u32 + r11.u32);
	// rlwinm r0,r0,2,0,29
	r0.u64 = __builtin_rotateleft64(r0.u32 | (r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32097
	r12.s64 = -2103508992;
	// nop 
	// addi r12,r12,1256
	r12.s64 = r12.s64 + 1256;
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_829F04E8;
	case 1:
		goto loc_829F052C;
	case 2:
		goto loc_829F0564;
	case 3:
		goto loc_829F059C;
	case 4:
		goto loc_829F05D4;
	case 5:
		goto loc_829F0644;
	case 6:
		goto loc_829F0680;
	case 7:
		goto loc_829F06BC;
	case 8:
		goto loc_829F0704;
	case 9:
		goto loc_829F06F8;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_829F04E8:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r4,r11,11068
	ctx.r4.s64 = r11.s64 + 11068;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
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
	// li r3,10013
	ctx.r3.s64 = 10013;
loc_829F051C:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,32
	ctx.r5.s64 = 32;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
	// b 0x829f0704
	goto loc_829F0704;
loc_829F052C:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,11016
	ctx.r4.s64 = r11.s64 + 11016;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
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
	// li r3,10014
	ctx.r3.s64 = 10014;
	// b 0x829f051c
	goto loc_829F051C;
loc_829F0564:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,10964
	ctx.r4.s64 = r11.s64 + 10964;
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
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
	// li r3,10015
	ctx.r3.s64 = 10015;
	// b 0x829f051c
	goto loc_829F051C;
loc_829F059C:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,10912
	ctx.r4.s64 = r11.s64 + 10912;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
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
	// li r3,10016
	ctx.r3.s64 = 10016;
	// b 0x829f051c
	goto loc_829F051C;
loc_829F05D4:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// addi r4,r11,11068
	ctx.r4.s64 = r11.s64 + 11068;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,10868
	ctx.r4.s64 = r11.s64 + 10868;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
loc_829F060C:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0cfd8
	sub_82A0CFD8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x829f0704
	if (!cr0.eq) goto loc_829F0704;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a140a0
	sub_82A140A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x829f02e0
	sub_829F02E0(ctx, base);
	// b 0x829f0704
	goto loc_829F0704;
loc_829F0644:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,11016
	ctx.r4.s64 = r11.s64 + 11016;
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
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,10824
	ctx.r4.s64 = r11.s64 + 10824;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// b 0x829f060c
	goto loc_829F060C;
loc_829F0680:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,10964
	ctx.r4.s64 = r11.s64 + 10964;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,10780
	ctx.r4.s64 = r11.s64 + 10780;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// b 0x829f060c
	goto loc_829F060C;
loc_829F06BC:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,10912
	ctx.r4.s64 = r11.s64 + 10912;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,10736
	ctx.r4.s64 = r11.s64 + 10736;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// b 0x829f060c
	goto loc_829F060C;
loc_829F06F8:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a3ed30
	sub_82A3ED30(ctx, base);
loc_829F0704:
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
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,576
	ctx.r1.s64 = ctx.r1.s64 + 576;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82A0DD48) {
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
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bne cr6,0x82a0dd6c
	if (!cr6.eq) goto loc_82A0DD6C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a0dd7c
	goto loc_82A0DD7C;
loc_82A0DD6C:
	// li r6,3
	ctx.r6.s64 = 3;
	// li r4,8
	ctx.r4.s64 = 8;
	// bl 0x824a72d8
	sub_824A72D8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82A0DD7C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82A0FCE0) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824b1910
	sub_824B1910(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bne cr6,0x82a0fd0c
	if (!cr6.eq) goto loc_82A0FD0C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a0fd24
	goto loc_82A0FD24;
loc_82A0FD0C:
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x824a72d8
	sub_824A72D8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82A0FD24:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82A12C50) {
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
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824b3290
	sub_824B3290(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// li r31,0
	r31.s64 = 0;
	// ble 0x82a12ca8
	if (!cr0.gt) goto loc_82A12CA8;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_82A12C88:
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
	// blt cr6,0x82a12c88
	if (cr6.lt) goto loc_82A12C88;
loc_82A12CA8:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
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

DEFINE_REX_FUNC(sub_82A19D28) {
	REX_FUNC_PROLOGUE();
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
	// stwu r1,-480(r1)
	ea = -480 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r6,r1,368
	ctx.r6.s64 = ctx.r1.s64 + 368;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x8249f9a0
	sub_8249F9A0(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// addi r4,r11,-28260
	ctx.r4.s64 = r11.s64 + -28260;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-28280
	ctx.r4.s64 = r11.s64 + -28280;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-28320
	ctx.r4.s64 = r11.s64 + -28320;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x824b8870
	sub_824B8870(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// bl 0x8249f080
	sub_8249F080(ctx, base);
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
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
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
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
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
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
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
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// addi r1,r1,480
	ctx.r1.s64 = ctx.r1.s64 + 480;
	// lfd f31,-40(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82A2DDC8) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10840
	ctx.r4.s64 = r11.s64 + 10840;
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// beq 0x82a2de18
	if (cr0.eq) goto loc_82A2DE18;
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r4,r11,-24632
	ctx.r4.s64 = r11.s64 + -24632;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,8
	ctx.r4.s64 = 8;
	// b 0x82a2dfc0
	goto loc_82A2DFC0;
loc_82A2DE18:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r31,r11,22592
	r31.s64 = r11.s64 + 22592;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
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
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// beq 0x82a2de58
	if (cr0.eq) goto loc_82A2DE58;
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r4,r11,-24632
	ctx.r4.s64 = r11.s64 + -24632;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x82a2dfc0
	goto loc_82A2DFC0;
loc_82A2DE58:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,15
	ctx.r4.s64 = 15;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// beq 0x82a2de90
	if (cr0.eq) goto loc_82A2DE90;
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r4,r11,-24632
	ctx.r4.s64 = r11.s64 + -24632;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x82a2dfc0
	goto loc_82A2DFC0;
loc_82A2DE90:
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
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// beq 0x82a2dec8
	if (cr0.eq) goto loc_82A2DEC8;
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r4,r11,-24632
	ctx.r4.s64 = r11.s64 + -24632;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x82a2dfc0
	goto loc_82A2DFC0;
loc_82A2DEC8:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r4,r11,23712
	ctx.r4.s64 = r11.s64 + 23712;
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// beq 0x82a2df04
	if (cr0.eq) goto loc_82A2DF04;
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r4,r11,-24632
	ctx.r4.s64 = r11.s64 + -24632;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82a2dfc0
	goto loc_82A2DFC0;
loc_82A2DF04:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r4,r11,24944
	ctx.r4.s64 = r11.s64 + 24944;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,260
	ctx.r4.s64 = 260;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// beq 0x82a2df40
	if (cr0.eq) goto loc_82A2DF40;
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r4,r11,-24632
	ctx.r4.s64 = r11.s64 + -24632;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82a2dfc0
	goto loc_82A2DFC0;
loc_82A2DF40:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r4,r11,21432
	ctx.r4.s64 = r11.s64 + 21432;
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
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// beq 0x82a2df7c
	if (cr0.eq) goto loc_82A2DF7C;
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r4,r11,-24632
	ctx.r4.s64 = r11.s64 + -24632;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82a2dfc0
	goto loc_82A2DFC0;
loc_82A2DF7C:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r4,r11,-16368
	ctx.r4.s64 = r11.s64 + -16368;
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
	// lis r11,-32250
	r11.s64 = -2113536000;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-24632
	ctx.r4.s64 = r11.s64 + -24632;
	// beq 0x82a2dfb8
	if (cr0.eq) goto loc_82A2DFB8;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82a2dfc0
	goto loc_82A2DFC0;
loc_82A2DFB8:
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82A2DFC0:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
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

DEFINE_REX_FUNC(sub_82A50D28) {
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
	// stwu r1,-1024(r1)
	ea = -1024 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,6744
	ctx.r4.s64 = r11.s64 + 6744;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,6724
	ctx.r4.s64 = r11.s64 + 6724;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,6688
	ctx.r4.s64 = r11.s64 + 6688;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,6644
	ctx.r4.s64 = r11.s64 + 6644;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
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
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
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
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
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
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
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
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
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
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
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
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r27,0
	r27.s64 = 0;
	// bl 0x82a462f0
	sub_82A462F0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a44320
	sub_82A44320(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a50ee8
	if (!cr0.eq) goto loc_82A50EE8;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// bne cr6,0x82a51158
	if (!cr6.eq) goto loc_82A51158;
loc_82A50EE8:
	// addi r11,r30,-1
	r11.s64 = r30.s64 + -1;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bgt cr6,0x82a51158
	if (cr6.gt) goto loc_82A51158;
	// mtctr r11
	ctr.u64 = r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82a50f5c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82A50F5C;
	// bdzf 4*cr6+eq,0x82a50f8c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82A50F8C;
	// bdzf 4*cr6+eq,0x82a50fcc
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82A50FCC;
	// bdzf 4*cr6+eq,0x82a50ffc
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82A50FFC;
	// bdzf 4*cr6+eq,0x82a5104c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82A5104C;
	// bdzf 4*cr6+eq,0x82a51094
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82A51094;
	// bdzf 4*cr6+eq,0x82a510c8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82A510C8;
	// bne cr6,0x82a510f8
	if (!cr6.eq) goto loc_82A510F8;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// addi r4,r11,-26500
	ctx.r4.s64 = r11.s64 + -26500;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
loc_82A50F48:
	// li r3,166
	ctx.r3.s64 = 166;
	// bl 0x8249f860
	sub_8249F860(ctx, base);
	// cmpw cr6,r28,r3
	cr6.compare<int32_t>(r28.s32, ctx.r3.s32, xer);
	// bgt cr6,0x82a51158
	if (cr6.gt) goto loc_82A51158;
	// b 0x82a51154
	goto loc_82A51154;
loc_82A50F5C:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,-26500
	ctx.r4.s64 = r11.s64 + -26500;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,720
	ctx.r6.s64 = ctx.r1.s64 + 720;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// b 0x82a50f48
	goto loc_82A50F48;
loc_82A50F8C:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// addi r4,r11,-26500
	ctx.r4.s64 = r11.s64 + -26500;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,848
	ctx.r6.s64 = ctx.r1.s64 + 848;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r1,592
	ctx.r4.s64 = ctx.r1.s64 + 592;
loc_82A50FB8:
	// li r3,166
	ctx.r3.s64 = 166;
	// bl 0x8249f860
	sub_8249F860(ctx, base);
	// cmpw cr6,r28,r3
	cr6.compare<int32_t>(r28.s32, ctx.r3.s32, xer);
	// ble cr6,0x82a51158
	if (!cr6.gt) goto loc_82A51158;
	// b 0x82a51154
	goto loc_82A51154;
loc_82A50FCC:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,-26500
	ctx.r4.s64 = r11.s64 + -26500;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,272
	ctx.r6.s64 = ctx.r1.s64 + 272;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// b 0x82a50fb8
	goto loc_82A50FB8;
loc_82A50FFC:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// addi r4,r11,-26500
	ctx.r4.s64 = r11.s64 + -26500;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,368
	ctx.r6.s64 = ctx.r1.s64 + 368;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
	// li r3,166
	ctx.r3.s64 = 166;
	// bl 0x8249f860
	sub_8249F860(ctx, base);
	// cmpw cr6,r28,r3
	cr6.compare<int32_t>(r28.s32, ctx.r3.s32, xer);
	// ble cr6,0x82a51158
	if (!cr6.gt) goto loc_82A51158;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a4fd18
	sub_82A4FD18(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a51158
	if (!cr6.eq) goto loc_82A51158;
	// b 0x82a51154
	goto loc_82A51154;
loc_82A5104C:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// addi r4,r11,-26500
	ctx.r4.s64 = r11.s64 + -26500;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,496
	ctx.r6.s64 = ctx.r1.s64 + 496;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r1,560
	ctx.r4.s64 = ctx.r1.s64 + 560;
	// li r3,166
	ctx.r3.s64 = 166;
loc_82A5107C:
	// bl 0x8249f860
	sub_8249F860(ctx, base);
	// cmpw cr6,r28,r3
	cr6.compare<int32_t>(r28.s32, ctx.r3.s32, xer);
	// ble cr6,0x82a51158
	if (!cr6.gt) goto loc_82A51158;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a44320
	sub_82A44320(ctx, base);
	// b 0x82a5114c
	goto loc_82A5114C;
loc_82A51094:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// addi r4,r11,-26500
	ctx.r4.s64 = r11.s64 + -26500;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,624
	ctx.r6.s64 = ctx.r1.s64 + 624;
	// li r5,6
	ctx.r5.s64 = 6;
	// addi r4,r1,688
	ctx.r4.s64 = ctx.r1.s64 + 688;
loc_82A510C0:
	// li r3,167
	ctx.r3.s64 = 167;
	// b 0x82a5107c
	goto loc_82A5107C;
loc_82A510C8:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// addi r4,r11,-26500
	ctx.r4.s64 = r11.s64 + -26500;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,752
	ctx.r6.s64 = ctx.r1.s64 + 752;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r4,r1,816
	ctx.r4.s64 = ctx.r1.s64 + 816;
	// b 0x82a510c0
	goto loc_82A510C0;
loc_82A510F8:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-26500
	ctx.r4.s64 = r11.s64 + -26500;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,880
	ctx.r6.s64 = ctx.r1.s64 + 880;
	// li r5,8
	ctx.r5.s64 = 8;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// li r3,167
	ctx.r3.s64 = 167;
	// bl 0x8249f860
	sub_8249F860(ctx, base);
	// cmpw cr6,r28,r3
	cr6.compare<int32_t>(r28.s32, ctx.r3.s32, xer);
	// ble cr6,0x82a51158
	if (!cr6.gt) goto loc_82A51158;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a44320
	sub_82A44320(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a51158
	if (cr0.eq) goto loc_82A51158;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a4fd18
	sub_82A4FD18(ctx, base);
loc_82A5114C:
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a51158
	if (cr0.eq) goto loc_82A51158;
loc_82A51154:
	// li r27,1
	r27.s64 = 1;
loc_82A51158:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// addi r1,r1,1024
	ctx.r1.s64 = ctx.r1.s64 + 1024;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82A8F75C) {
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
	// addi r3,r31,80
	ctx.r3.s64 = ctx.r31.s64 + 80;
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

DEFINE_REX_FUNC(sub_82A8FBE0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31963
	r11.s64 = -2094727168;
	// lwz r3,21892(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 21892);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82A8FD68) {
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
	// lis r31,-31963
	r31.s64 = -2094727168;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r11,21888(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 21888);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82a8fda8
	if (!cr6.eq) goto loc_82A8FDA8;
	// lis r11,-32087
	r11.s64 = -2102853632;
	// addi r3,r11,-760
	ctx.r3.s64 = r11.s64 + -760;
	// bl 0x82a91380
	sub_82A91380(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a8fda8
	if (cr0.eq) goto loc_82A8FDA8;
	// bl 0x82a96bb8
	sub_82A96BB8(ctx, base);
loc_82A8FDA8:
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82a8fdcc
	if (cr0.eq) goto loc_82A8FDCC;
	// lwz r11,21888(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 21888);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// stw r30,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r30.u32);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// b 0x82a8fdd0
	goto loc_82A8FDD0;
loc_82A8FDCC:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82A8FDD0:
	// stw r10,21888(r31)
	REX_STORE_U32(r31.u32 + 21888, ctx.r10.u32);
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

DEFINE_REX_FUNC(sub_82A93868) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a938ac
	if (!cr6.eq) goto loc_82A938AC;
loc_82A9387C:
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
	// b 0x82a93918
	goto loc_82A93918;
loc_82A938AC:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82a9387c
	if (cr6.eq) goto loc_82A9387C;
loc_82A938B4:
	// lhz r11,0(r3)
	r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,65
	cr6.compare<uint32_t>(r11.u32, 65, xer);
	// blt cr6,0x82a938cc
	if (cr6.lt) goto loc_82A938CC;
	// cmplwi cr6,r11,90
	cr6.compare<uint32_t>(r11.u32, 90, xer);
	// bgt cr6,0x82a938cc
	if (cr6.gt) goto loc_82A938CC;
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
loc_82A938CC:
	// lhz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r4.u32 + 0);
	// clrlwi r9,r11,16
	ctx.r9.u64 = r11.u32 & 0xFFFF;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,65
	cr6.compare<uint32_t>(ctx.r10.u32, 65, xer);
	// blt cr6,0x82a938ec
	if (cr6.lt) goto loc_82A938EC;
	// cmplwi cr6,r10,90
	cr6.compare<uint32_t>(ctx.r10.u32, 90, xer);
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// ble cr6,0x82a938f0
	if (!cr6.gt) goto loc_82A938F0;
loc_82A938EC:
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
loc_82A938F0:
	// clrlwi. r11,r9,16
	r11.u64 = ctx.r9.u32 & 0xFFFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// addi r3,r3,2
	ctx.r3.s64 = ctx.r3.s64 + 2;
	// addi r4,r4,2
	ctx.r4.s64 = ctx.r4.s64 + 2;
	// beq 0x82a93910
	if (cr0.eq) goto loc_82A93910;
	// clrlwi r9,r10,16
	ctx.r9.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82a938b4
	if (cr6.eq) goto loc_82A938B4;
loc_82A93910:
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// subf r3,r10,r11
	ctx.r3.u64 = r11.u64 - ctx.r10.u64;
loc_82A93918:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82A9B168) {
	REX_FUNC_PROLOGUE();
	// li r6,0
	ctx.r6.s64 = 0;
	// b 0x82a9aea8
	sub_82A9AEA8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82A9B818) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31966
	r11.s64 = -2094923776;
	// addi r6,r11,-11424
	ctx.r6.s64 = r11.s64 + -11424;
	// b 0x82a9b750
	sub_82A9B750(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82A9BF48) {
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
	// bl 0x82a9bd08
	sub_82A9BD08(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lwz r1,0(r1)
	ctx.r1.u64 = REX_LOAD_U32(ctx.r1.u32 + 0);
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82A9D220) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// ld r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U64(ctx.r3.u32 + 0);
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// li r6,22
	ctx.r6.s64 = 22;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// bl 0x82aab100
	sub_82AAB100(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// bne cr6,0x82a9d284
	if (!cr6.eq) goto loc_82A9D284;
loc_82A9D258:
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
	// li r3,22
	ctx.r3.s64 = 22;
	// b 0x82a9d31c
	goto loc_82A9D31C;
loc_82A9D284:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82a9d258
	if (cr6.eq) goto loc_82A9D258;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r29,-1
	cr6.compare<int32_t>(r29.s32, -1, xer);
	// bne cr6,0x82a9d2a0
	if (!cr6.eq) goto loc_82A9D2A0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// b 0x82a9d2c0
	goto loc_82A9D2C0;
loc_82A9D2A0:
	// addi r10,r11,-45
	ctx.r10.s64 = r11.s64 + -45;
	// neg r9,r31
	ctx.r9.s64 = static_cast<int64_t>(-r31.u64);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// andc r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 & ~r31.u64;
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// rlwinm r9,r9,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subf r10,r10,r29
	ctx.r10.u64 = r29.u64 - ctx.r10.u64;
	// subf r4,r9,r10
	ctx.r4.u64 = ctx.r10.u64 - ctx.r9.u64;
loc_82A9D2C0:
	// addi r11,r11,-45
	r11.s64 = r11.s64 + -45;
	// neg r10,r31
	ctx.r10.s64 = static_cast<int64_t>(-r31.u64);
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// andc r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 & ~r31.u64;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// rlwinm r11,r9,1,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// addi r5,r31,1
	ctx.r5.s64 = r31.s64 + 1;
	// add r3,r11,r30
	ctx.r3.u64 = r11.u64 + r30.u64;
	// bl 0x82aaae98
	sub_82AAAE98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a9d300
	if (cr0.eq) goto loc_82A9D300;
	// li r11,0
	r11.s64 = 0;
	// stb r11,0(r30)
	REX_STORE_U8(r30.u32 + 0, r11.u8);
	// b 0x82a9d31c
	goto loc_82A9D31C;
loc_82A9D300:
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a9cfa8
	sub_82A9CFA8(ctx, base);
loc_82A9D31C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82AAFAC0) {
	REX_FUNC_PROLOGUE();
	// b 0x831f0e9c
	__imp__XamContentGetDeviceData(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82AAFE90) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,256(r13)
	r11.u64 = REX_LOAD_U32(ctx.r13.u32 + 256);
	// lwz r3,332(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 332);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AB0440) {
	REX_FUNC_PROLOGUE();
	// b 0x831f0ecc
	__imp__XamInputGetCapabilities(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82AB0920) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x831f120c
	__imp__KeQuerySystemTime(ctx, base);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82ab6be0
	sub_82AB6BE0(ctx, base);
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// ld r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// std r11,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, r11.u64);
	// bl 0x831f11fc
	__imp__RtlTimeToTimeFields(ctx, base);
	// lhz r11,112(r1)
	r11.u64 = REX_LOAD_U16(ctx.r1.u32 + 112);
	// lhz r10,114(r1)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r1.u32 + 114);
	// lhz r9,126(r1)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r1.u32 + 126);
	// lhz r8,116(r1)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r1.u32 + 116);
	// lhz r7,118(r1)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r1.u32 + 118);
	// lhz r6,120(r1)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r1.u32 + 120);
	// lhz r5,122(r1)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r1.u32 + 122);
	// lhz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r1.u32 + 124);
	// sth r11,0(r31)
	REX_STORE_U16(r31.u32 + 0, r11.u16);
	// sth r10,2(r31)
	REX_STORE_U16(r31.u32 + 2, ctx.r10.u16);
	// sth r9,4(r31)
	REX_STORE_U16(r31.u32 + 4, ctx.r9.u16);
	// sth r8,6(r31)
	REX_STORE_U16(r31.u32 + 6, ctx.r8.u16);
	// sth r7,8(r31)
	REX_STORE_U16(r31.u32 + 8, ctx.r7.u16);
	// sth r6,10(r31)
	REX_STORE_U16(r31.u32 + 10, ctx.r6.u16);
	// sth r5,12(r31)
	REX_STORE_U16(r31.u32 + 12, ctx.r5.u16);
	// sth r4,14(r31)
	REX_STORE_U16(r31.u32 + 14, ctx.r4.u16);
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

DEFINE_REX_FUNC(sub_82ABB118) {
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
	PPCRegister f31{};
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -48, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r6,1
	cr6.compare<int32_t>(ctx.r6.s32, 1, xer);
	// beq cr6,0x82abb164
	if (cr6.eq) goto loc_82ABB164;
	// cmpwi cr6,r6,2
	cr6.compare<int32_t>(ctx.r6.s32, 2, xer);
	// beq cr6,0x82abb158
	if (cr6.eq) goto loc_82ABB158;
	// cmpwi cr6,r6,3
	cr6.compare<int32_t>(ctx.r6.s32, 3, xer);
	// bne cr6,0x82abb170
	if (!cr6.eq) goto loc_82ABB170;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lfs f0,-17748(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -17748);
	f0.f64 = double(temp.f32);
	// b 0x82abb16c
	goto loc_82ABB16C;
loc_82ABB158:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lfs f0,-17752(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -17752);
	f0.f64 = double(temp.f32);
	// b 0x82abb16c
	goto loc_82ABB16C;
loc_82ABB164:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lfs f0,-20960(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -20960);
	f0.f64 = double(temp.f32);
loc_82ABB16C:
	// fmuls f31,f31,f0
	ctx.fpscr.disableFlushMode();
	f31.f64 = double(float(f31.f64 * f0.f64));
loc_82ABB170:
	// clrlwi. r11,r5,24
	r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// lwz r11,180(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 180);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82abb2b0
	if (cr0.eq) goto loc_82ABB2B0;
	// beq cr6,0x82abb18c
	if (cr6.eq) goto loc_82ABB18C;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82abb190
	goto loc_82ABB190;
loc_82ABB18C:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82ABB190:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82abb1ac
	if (cr6.eq) goto loc_82ABB1AC;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82abb1a8
	if (cr6.eq) goto loc_82ABB1A8;
	// lwz r28,0(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82abb1ac
	goto loc_82ABB1AC;
loc_82ABB1A8:
	// li r28,0
	r28.s64 = 0;
loc_82ABB1AC:
	// lhz r11,140(r28)
	r11.u64 = REX_LOAD_U16(r28.u32 + 140);
	// stfs f31,56(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r28.u32 + 56, temp.u32);
	// rlwinm. r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82abb244
	if (cr0.eq) goto loc_82ABB244;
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
	// ble cr6,0x82abb368
	if (!cr6.gt) goto loc_82ABB368;
	// mr r30,r11
	r30.u64 = r11.u64;
loc_82ABB1E0:
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82abb230
	if (cr6.eq) goto loc_82ABB230;
	// lwz r11,180(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 180);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82abb200
	if (cr6.eq) goto loc_82ABB200;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82abb204
	goto loc_82ABB204;
loc_82ABB200:
	// li r11,0
	r11.s64 = 0;
loc_82ABB204:
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(r11.u32, r28.u32, xer);
	// bne cr6,0x82abb230
	if (!cr6.eq) goto loc_82ABB230;
	// lhz r11,140(r3)
	r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 140);
	// rlwinm. r11,r11,0,24,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82abb230
	if (cr0.eq) goto loc_82ABB230;
	// li r6,0
	ctx.r6.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82abb118
	sub_82ABB118(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82abb36c
	if (!cr0.eq) goto loc_82ABB36C;
loc_82ABB230:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(r31.s32, r29.s32, xer);
	// blt cr6,0x82abb1e0
	if (cr6.lt) goto loc_82ABB1E0;
	// b 0x82abb368
	goto loc_82ABB368;
loc_82ABB244:
	// lwz r11,176(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 176);
	// li r30,0
	r30.s64 = 0;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82abb368
	if (!cr6.gt) goto loc_82ABB368;
	// li r31,0
	r31.s64 = 0;
loc_82ABB25C:
	// lwz r11,176(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 176);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82abb294
	if (cr6.eq) goto loc_82ABB294;
	// lwzx r10,r31,r11
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + r11.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82abb294
	if (cr6.eq) goto loc_82ABB294;
	// li r6,0
	ctx.r6.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82abb118
	sub_82ABB118(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82abb36c
	if (!cr0.eq) goto loc_82ABB36C;
loc_82ABB294:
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
	// blt cr6,0x82abb25c
	if (cr6.lt) goto loc_82ABB25C;
	// b 0x82abb368
	goto loc_82ABB368;
loc_82ABB2B0:
	// stfs f31,56(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 56, temp.u32);
	// beq cr6,0x82abb2c0
	if (cr6.eq) goto loc_82ABB2C0;
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// b 0x82abb2c4
	goto loc_82ABB2C4;
loc_82ABB2C0:
	// li r11,0
	r11.s64 = 0;
loc_82ABB2C4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82abb338
	if (cr6.eq) goto loc_82ABB338;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82aba678
	sub_82ABA678(ctx, base);
	// fadds f12,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64 + f31.f64));
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lwz r11,180(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 180);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lfs f13,-18448(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -18448);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,3840(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3840);
	f0.f64 = double(temp.f32);
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fmuls f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// stfs f0,92(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f13,80(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vexptefp128 v63,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_expte_ps(simde_mm_load_ps(v63.f32)));
	// stvx128 v63,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// beq cr6,0x82abb324
	if (cr6.eq) goto loc_82ABB324;
	// lwz r3,28(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 28);
	// b 0x82abb328
	goto loc_82ABB328;
loc_82ABB324:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82ABB328:
	// lfs f1,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82aed538
	sub_82AED538(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82abb36c
	if (!cr0.eq) goto loc_82ABB36C;
loc_82ABB338:
	// lwz r3,320(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 320);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82abb368
	if (cr6.eq) goto loc_82ABB368;
	// lwz r11,136(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 136);
	// rlwinm. r11,r11,15,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 15) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82abb368
	if (cr0.eq) goto loc_82ABB368;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,164(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 164);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82abb36c
	if (!cr0.eq) goto loc_82ABB36C;
loc_82ABB368:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82ABB36C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82AE0898) {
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
	// lwz r31,12(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r30,r3,12
	r30.s64 = ctx.r3.s64 + 12;
	// b 0x82ae08dc
	goto loc_82AE08DC;
loc_82AE08B8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// addi r3,r31,-4
	ctx.r3.s64 = r31.s64 + -4;
	// bne cr6,0x82ae08c8
	if (!cr6.eq) goto loc_82AE08C8;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82AE08C8:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82ae8f68
	sub_82AE8F68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ae0934
	if (!cr0.eq) goto loc_82AE0934;
	// lwz r31,0(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 0);
loc_82AE08DC:
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// bne cr6,0x82ae08b8
	if (!cr6.eq) goto loc_82AE08B8;
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82ae0930
	if (!cr0.eq) goto loc_82AE0930;
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// lwz r11,180(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 180);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ae0904
	if (cr6.eq) goto loc_82AE0904;
	// lwz r3,28(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 28);
	// b 0x82ae0908
	goto loc_82AE0908;
loc_82AE0904:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82AE0908:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82aed820
	sub_82AED820(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ae0930
	if (!cr0.eq) goto loc_82AE0930;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ae0930
	if (cr6.eq) goto loc_82AE0930;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82aed9a8
	sub_82AED9A8(ctx, base);
loc_82AE0930:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82AE0934:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82AEA560) {
	REX_FUNC_PROLOGUE();
	// lwz r3,36(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AEABE0) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82aeac04
	if (!cr6.eq) goto loc_82AEAC04;
	// li r3,37
	ctx.r3.s64 = 37;
	// b 0x82aeacf0
	goto loc_82AEACF0;
loc_82AEAC04:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwinm r30,r11,2,0,29
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r30,r31
	r11.u64 = REX_LOAD_U32(r30.u32 + r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82aeac20
	if (cr6.eq) goto loc_82AEAC20;
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// b 0x82aeac24
	goto loc_82AEAC24;
loc_82AEAC20:
	// li r11,0
	r11.s64 = 0;
loc_82AEAC24:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// bne cr6,0x82aeace4
	if (!cr6.eq) goto loc_82AEACE4;
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// beq 0x82aeac64
	if (cr0.eq) goto loc_82AEAC64;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// std r3,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r3.u64);
	// b 0x82aeac7c
	goto loc_82AEAC7C;
loc_82AEAC64:
	// lwz r11,80(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 80);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82aeacf0
	if (!cr0.eq) goto loc_82AEACF0;
loc_82AEAC7C:
	// lwzx r3,r30,r31
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + r31.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82aeac98
	if (cr6.eq) goto loc_82AEAC98;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// ld r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x82ad4a18
	sub_82AD4A18(ctx, base);
	// b 0x82aeaca4
	goto loc_82AEACA4;
loc_82AEAC98:
	// li r11,0
	r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
loc_82AEACA4:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82aeacf0
	if (!cr6.eq) goto loc_82AEACF0;
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// ld r4,88(r1)
	ctx.r4.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,2964(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 2964);
	f0.f64 = double(temp.f32);
	// lfs f13,26152(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26152);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f0,f1,f0,f13
	f0.f64 = double(float(std::fma(ctx.f1.f64, f0.f64, ctx.f13.f64)));
	// fctidz f0,f0
	f0.s64 = rex::ppc::fctidz(f0.f64);
	// stfiwx f0,0,r29
	REX_STORE_U32(r29.u32, f0.u32);
	// b 0x82aeacec
	goto loc_82AEACEC;
loc_82AEACE4:
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
loc_82AEACEC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82AEACF0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82B01358) {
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
	// stb r4,328(r3)
	REX_STORE_U8(ctx.r3.u32 + 328, ctx.r4.u8);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,324
	ctx.r3.s64 = ctx.r3.s64 + 324;
	// bl 0x82afa5b8
	sub_82AFA5B8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82b01404
	if (!cr6.eq) goto loc_82B01404;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r11,-32080
	r11.s64 = -2102394880;
	// lis r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r4,r10,-12724
	ctx.r4.s64 = ctx.r10.s64 + -12724;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r8,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// ori r9,r9,49152
	ctx.r9.u64 = ctx.r9.u64 | 49152;
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r5,r11,4672
	ctx.r5.s64 = r11.s64 + 4672;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// bl 0x82b0da88
	sub_82B0DA88(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82b01404
	if (!cr6.eq) goto loc_82B01404;
	// li r11,1
	r11.s64 = 1;
	// lis r30,-31962
	r30.s64 = -2094661632;
	// stb r11,308(r31)
	REX_STORE_U8(r31.u32 + 308, r11.u8);
	// lwz r3,-368(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + -368);
	// bl 0x82afa6e0
	sub_82AFA6E0(ctx, base);
	// lis r10,-31966
	ctx.r10.s64 = -2094923776;
	// addi r9,r10,-7692
	ctx.r9.s64 = ctx.r10.s64 + -7692;
	// lwz r11,4(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// stw r9,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r31,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, r31.u32);
	// lwz r8,4(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r31,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, r31.u32);
	// lwz r3,-368(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + -368);
	// bl 0x82afa720
	sub_82AFA720(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82B01404:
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

DEFINE_REX_FUNC(sub_82B0D020) {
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
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82b0d730
	if (cr6.eq) goto loc_82B0D730;
	// addi r31,r4,-8
	r31.s64 = ctx.r4.s64 + -8;
	// bl 0x82b0c260
	sub_82B0C260(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82b0d730
	if (!cr6.eq) goto loc_82B0D730;
	// lwz r7,16(r5)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// cmplw cr6,r31,r7
	cr6.compare<uint32_t>(r31.u32, ctx.r7.u32, xer);
	// blt cr6,0x82b0d730
	if (cr6.lt) goto loc_82B0D730;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82b0d730
	if (cr6.eq) goto loc_82B0D730;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// li r30,1
	r30.s64 = 1;
	// rlwinm r3,r11,0,0,29
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// li r29,0
	r29.s64 = 0;
	// add r4,r3,r31
	ctx.r4.u64 = ctx.r3.u64 + r31.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82b0d0d4
	if (!cr6.eq) goto loc_82B0D0D4;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// subf r10,r11,r31
	ctx.r10.u64 = r31.u64 - r11.u64;
	// add r3,r11,r3
	ctx.r3.u64 = r11.u64 + ctx.r3.u64;
	// mr r31,r10
	r31.u64 = ctx.r10.u64;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// blt cr6,0x82b0d730
	if (cr6.lt) goto loc_82B0D730;
	// lwz r9,20(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 20);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82b0d30c
	if (cr6.eq) goto loc_82B0D30C;
	// rlwinm r9,r11,29,3,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// cmplwi cr6,r9,32
	cr6.compare<uint32_t>(ctx.r9.u32, 32, xer);
	// bge cr6,0x82b0d1c8
	if (!cr6.lt) goto loc_82B0D1C8;
	// lwz r11,8(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r8,12(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x82b0d190
	if (!cr6.eq) goto loc_82B0D190;
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// slw r10,r30,r9
	ctx.r10.u64 = ctx.r9.u8 & 0x20 ? 0 : (r30.u32 << (ctx.r9.u8 & 0x3F));
	// andc r9,r11,r10
	ctx.r9.u64 = r11.u64 & ~ctx.r10.u64;
	// stw r9,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r9.u32);
loc_82B0D0D4:
	// cmplw cr6,r31,r4
	cr6.compare<uint32_t>(r31.u32, ctx.r4.u32, xer);
	// bge cr6,0x82b0d730
	if (!cr6.lt) goto loc_82B0D730;
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82b0d730
	if (cr6.eq) goto loc_82B0D730;
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82b0d554
	if (!cr6.eq) goto loc_82B0D554;
	// lwz r10,24(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 24);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x82b0d340
	if (!cr6.eq) goto loc_82B0D340;
	// lwz r11,12(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 12);
	// stw r31,24(r5)
	REX_STORE_U32(ctx.r5.u32 + 24, r31.u32);
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// ori r10,r11,1
	ctx.r10.u64 = r11.u64 | 1;
	// stw r11,12(r5)
	REX_STORE_U32(ctx.r5.u32 + 12, r11.u32);
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// lwz r9,20(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 20);
	// cmplw cr6,r31,r9
	cr6.compare<uint32_t>(r31.u32, ctx.r9.u32, xer);
	// bne cr6,0x82b0d130
	if (!cr6.eq) goto loc_82B0D130;
	// stw r29,20(r5)
	REX_STORE_U32(ctx.r5.u32 + 20, r29.u32);
	// stw r29,8(r5)
	REX_STORE_U32(ctx.r5.u32 + 8, r29.u32);
loc_82B0D130:
	// lwz r10,28(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 28);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x82b0d730
	if (!cr6.gt) goto loc_82B0D730;
	// lwz r8,24(r5)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r5.u32 + 24);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82b0d730
	if (cr6.eq) goto loc_82B0D730;
	// lwz r11,12(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 12);
	// cmplwi cr6,r11,40
	cr6.compare<uint32_t>(r11.u32, 40, xer);
	// ble cr6,0x82b0d180
	if (!cr6.gt) goto loc_82B0D180;
	// addi r11,r5,440
	r11.s64 = ctx.r5.s64 + 440;
loc_82B0D158:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// blt cr6,0x82b0d174
	if (cr6.lt) goto loc_82B0D174;
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// blt cr6,0x82b0d180
	if (cr6.lt) goto loc_82B0D180;
loc_82B0D174:
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82b0d158
	if (!cr6.eq) goto loc_82B0D158;
loc_82B0D180:
	// li r11,-1
	r11.s64 = -1;
	// stw r11,28(r5)
	REX_STORE_U32(ctx.r5.u32 + 28, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
loc_82B0D190:
	// rlwinm r10,r9,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82b0d1ac
	if (cr6.eq) goto loc_82B0D1AC;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, xer);
	// blt cr6,0x82b0d0d4
	if (cr6.lt) goto loc_82B0D0D4;
loc_82B0D1AC:
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// beq cr6,0x82b0d1bc
	if (cr6.eq) goto loc_82B0D1BC;
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// blt cr6,0x82b0d0d4
	if (cr6.lt) goto loc_82B0D0D4;
loc_82B0D1BC:
	// stw r8,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r8.u32);
	// stw r11,8(r8)
	REX_STORE_U32(ctx.r8.u32 + 8, r11.u32);
	// b 0x82b0d0d4
	goto loc_82B0D0D4;
loc_82B0D1C8:
	// lwz r11,12(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r6,24(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 24);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82b0d1f0
	if (cr6.eq) goto loc_82B0D1F0;
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// blt cr6,0x82b0d248
	if (cr6.lt) goto loc_82B0D248;
	// stw r11,12(r9)
	REX_STORE_U32(ctx.r9.u32 + 12, r11.u32);
	// stw r9,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r9.u32);
	// b 0x82b0d248
	goto loc_82B0D248;
loc_82B0D1F0:
	// lwz r11,20(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// addi r8,r10,20
	ctx.r8.s64 = ctx.r10.s64 + 20;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82b0d210
	if (!cr6.eq) goto loc_82B0D210;
	// lwz r11,16(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// addi r8,r10,16
	ctx.r8.s64 = ctx.r10.s64 + 16;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b0d248
	if (cr6.eq) goto loc_82B0D248;
loc_82B0D210:
	// lwz r28,20(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 20);
	// addi r9,r11,20
	ctx.r9.s64 = r11.s64 + 20;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// bne cr6,0x82b0d230
	if (!cr6.eq) goto loc_82B0D230;
	// lwz r28,16(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 16);
	// addi r9,r11,16
	ctx.r9.s64 = r11.s64 + 16;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82b0d23c
	if (cr6.eq) goto loc_82B0D23C;
loc_82B0D230:
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// b 0x82b0d210
	goto loc_82B0D210;
loc_82B0D23C:
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// blt cr6,0x82b0d248
	if (cr6.lt) goto loc_82B0D248;
	// stw r29,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, r29.u32);
loc_82B0D248:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82b0d0d4
	if (cr6.eq) goto loc_82B0D0D4;
	// lwz r9,28(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
	// addi r9,r9,75
	ctx.r9.s64 = ctx.r9.s64 + 75;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r5
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bne cr6,0x82b0d28c
	if (!cr6.eq) goto loc_82B0D28C;
	// stwx r11,r9,r5
	REX_STORE_U32(ctx.r9.u32 + ctx.r5.u32, r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82b0d2b8
	if (!cr6.eq) goto loc_82B0D2B8;
	// lwz r11,28(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
	// lwz r10,4(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// slw r9,r30,r11
	ctx.r9.u64 = r11.u8 & 0x20 ? 0 : (r30.u32 << (r11.u8 & 0x3F));
	// andc r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 & ~ctx.r9.u64;
	// stw r8,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r8.u32);
	// b 0x82b0d0d4
	goto loc_82B0D0D4;
loc_82B0D28C:
	// lwz r9,16(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// cmplw cr6,r6,r9
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r9.u32, xer);
	// blt cr6,0x82b0d2b0
	if (cr6.lt) goto loc_82B0D2B0;
	// lwz r9,16(r6)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + 16);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x82b0d2ac
	if (!cr6.eq) goto loc_82B0D2AC;
	// stw r11,16(r6)
	REX_STORE_U32(ctx.r6.u32 + 16, r11.u32);
	// b 0x82b0d2b0
	goto loc_82B0D2B0;
loc_82B0D2AC:
	// stw r11,20(r6)
	REX_STORE_U32(ctx.r6.u32 + 20, r11.u32);
loc_82B0D2B0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b0d0d4
	if (cr6.eq) goto loc_82B0D0D4;
loc_82B0D2B8:
	// lwz r9,16(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x82b0d0d4
	if (cr6.lt) goto loc_82B0D0D4;
	// stw r6,24(r11)
	REX_STORE_U32(r11.u32 + 24, ctx.r6.u32);
	// lwz r9,16(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82b0d2e8
	if (cr6.eq) goto loc_82B0D2E8;
	// lwz r8,16(r5)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// blt cr6,0x82b0d2e8
	if (cr6.lt) goto loc_82B0D2E8;
	// stw r9,16(r11)
	REX_STORE_U32(r11.u32 + 16, ctx.r9.u32);
	// stw r11,24(r9)
	REX_STORE_U32(ctx.r9.u32 + 24, r11.u32);
loc_82B0D2E8:
	// lwz r10,20(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82b0d0d4
	if (cr6.eq) goto loc_82B0D0D4;
	// lwz r9,16(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x82b0d0d4
	if (cr6.lt) goto loc_82B0D0D4;
	// stw r10,20(r11)
	REX_STORE_U32(r11.u32 + 20, ctx.r10.u32);
	// stw r11,24(r10)
	REX_STORE_U32(ctx.r10.u32 + 24, r11.u32);
	// b 0x82b0d0d4
	goto loc_82B0D0D4;
loc_82B0D30C:
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// clrlwi r9,r11,30
	ctx.r9.u64 = r11.u32 & 0x3;
	// cmplwi cr6,r9,3
	cr6.compare<uint32_t>(ctx.r9.u32, 3, xer);
	// bne cr6,0x82b0d0d4
	if (!cr6.eq) goto loc_82B0D0D4;
	// stw r3,8(r5)
	REX_STORE_U32(ctx.r5.u32 + 8, ctx.r3.u32);
	// ori r11,r3,1
	r11.u64 = ctx.r3.u64 | 1;
	// lwz r9,4(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// rlwinm r8,r9,0,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r8,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, ctx.r8.u32);
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r11.u32);
	// stwx r3,r10,r3
	REX_STORE_U32(ctx.r10.u32 + ctx.r3.u32, ctx.r3.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
loc_82B0D340:
	// lwz r10,20(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 20);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x82b0d370
	if (!cr6.eq) goto loc_82B0D370;
	// lwz r11,8(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// stw r31,20(r5)
	REX_STORE_U32(ctx.r5.u32 + 20, r31.u32);
	// add r11,r3,r11
	r11.u64 = ctx.r3.u64 + r11.u64;
	// ori r10,r11,1
	ctx.r10.u64 = r11.u64 | 1;
	// stw r11,8(r5)
	REX_STORE_U32(ctx.r5.u32 + 8, r11.u32);
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// stwx r11,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
loc_82B0D370:
	// rlwinm r9,r11,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// rlwinm r10,r11,29,3,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// add r3,r9,r3
	ctx.r3.u64 = ctx.r9.u64 + ctx.r3.u64;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// bge cr6,0x82b0d3e8
	if (!cr6.lt) goto loc_82B0D3E8;
	// lwz r11,8(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r9,12(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82b0d3a8
	if (!cr6.eq) goto loc_82B0D3A8;
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// slw r10,r30,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (r30.u32 << (ctx.r10.u8 & 0x3F));
	// andc r9,r11,r10
	ctx.r9.u64 = r11.u64 & ~ctx.r10.u64;
	// stw r9,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r9.u32);
	// b 0x82b0d530
	goto loc_82B0D530;
loc_82B0D3A8:
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82b0d3c8
	if (cr6.eq) goto loc_82B0D3C8;
	// lwz r8,16(r5)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// blt cr6,0x82b0d530
	if (cr6.lt) goto loc_82B0D530;
loc_82B0D3C8:
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x82b0d3dc
	if (cr6.eq) goto loc_82B0D3DC;
	// lwz r10,16(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// blt cr6,0x82b0d530
	if (cr6.lt) goto loc_82B0D530;
loc_82B0D3DC:
	// stw r9,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r9.u32);
	// stw r11,8(r9)
	REX_STORE_U32(ctx.r9.u32 + 8, r11.u32);
	// b 0x82b0d530
	goto loc_82B0D530;
loc_82B0D3E8:
	// lwz r11,12(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// lwz r8,24(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, xer);
	// beq cr6,0x82b0d414
	if (cr6.eq) goto loc_82B0D414;
	// lwz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r9,16(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x82b0d470
	if (cr6.lt) goto loc_82B0D470;
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// stw r10,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r10.u32);
	// b 0x82b0d470
	goto loc_82B0D470;
loc_82B0D414:
	// lwz r11,20(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// addi r9,r4,20
	ctx.r9.s64 = ctx.r4.s64 + 20;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82b0d434
	if (!cr6.eq) goto loc_82B0D434;
	// lwz r11,16(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// addi r9,r4,16
	ctx.r9.s64 = ctx.r4.s64 + 16;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b0d470
	if (cr6.eq) goto loc_82B0D470;
loc_82B0D434:
	// lwz r7,20(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 20);
	// addi r10,r11,20
	ctx.r10.s64 = r11.s64 + 20;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne cr6,0x82b0d454
	if (!cr6.eq) goto loc_82B0D454;
	// lwz r7,16(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 16);
	// addi r10,r11,16
	ctx.r10.s64 = r11.s64 + 16;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82b0d460
	if (cr6.eq) goto loc_82B0D460;
loc_82B0D454:
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// b 0x82b0d434
	goto loc_82B0D434;
loc_82B0D460:
	// lwz r10,16(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// blt cr6,0x82b0d470
	if (cr6.lt) goto loc_82B0D470;
	// stw r29,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, r29.u32);
loc_82B0D470:
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82b0d530
	if (cr6.eq) goto loc_82B0D530;
	// lwz r10,28(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// addi r10,r10,75
	ctx.r10.s64 = ctx.r10.s64 + 75;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r5
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r5.u32);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x82b0d4b4
	if (!cr6.eq) goto loc_82B0D4B4;
	// stwx r11,r10,r5
	REX_STORE_U32(ctx.r10.u32 + ctx.r5.u32, r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82b0d4e0
	if (!cr6.eq) goto loc_82B0D4E0;
	// lwz r11,28(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// lwz r10,4(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// slw r9,r30,r11
	ctx.r9.u64 = r11.u8 & 0x20 ? 0 : (r30.u32 << (r11.u8 & 0x3F));
	// andc r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 & ~ctx.r9.u64;
	// stw r8,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r8.u32);
	// b 0x82b0d530
	goto loc_82B0D530;
loc_82B0D4B4:
	// lwz r10,16(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// blt cr6,0x82b0d4d8
	if (cr6.lt) goto loc_82B0D4D8;
	// lwz r10,16(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 16);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// bne cr6,0x82b0d4d4
	if (!cr6.eq) goto loc_82B0D4D4;
	// stw r11,16(r8)
	REX_STORE_U32(ctx.r8.u32 + 16, r11.u32);
	// b 0x82b0d4d8
	goto loc_82B0D4D8;
loc_82B0D4D4:
	// stw r11,20(r8)
	REX_STORE_U32(ctx.r8.u32 + 20, r11.u32);
loc_82B0D4D8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b0d530
	if (cr6.eq) goto loc_82B0D530;
loc_82B0D4E0:
	// lwz r10,16(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x82b0d530
	if (cr6.lt) goto loc_82B0D530;
	// stw r8,24(r11)
	REX_STORE_U32(r11.u32 + 24, ctx.r8.u32);
	// lwz r10,16(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82b0d510
	if (cr6.eq) goto loc_82B0D510;
	// lwz r9,16(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x82b0d510
	if (cr6.lt) goto loc_82B0D510;
	// stw r10,16(r11)
	REX_STORE_U32(r11.u32 + 16, ctx.r10.u32);
	// stw r11,24(r10)
	REX_STORE_U32(ctx.r10.u32 + 24, r11.u32);
loc_82B0D510:
	// lwz r10,20(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82b0d530
	if (cr6.eq) goto loc_82B0D530;
	// lwz r9,16(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x82b0d530
	if (cr6.lt) goto loc_82B0D530;
	// stw r10,20(r11)
	REX_STORE_U32(r11.u32 + 20, ctx.r10.u32);
	// stw r11,24(r10)
	REX_STORE_U32(ctx.r10.u32 + 24, r11.u32);
loc_82B0D530:
	// ori r11,r3,1
	r11.u64 = ctx.r3.u64 | 1;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// stwx r3,r3,r31
	REX_STORE_U32(ctx.r3.u32 + r31.u32, ctx.r3.u32);
	// lwz r10,20(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 20);
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(r31.u32, ctx.r10.u32, xer);
	// bne cr6,0x82b0d568
	if (!cr6.eq) goto loc_82B0D568;
	// stw r3,8(r5)
	REX_STORE_U32(ctx.r5.u32 + 8, ctx.r3.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
loc_82B0D554:
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// ori r10,r3,1
	ctx.r10.u64 = ctx.r3.u64 | 1;
	// stw r11,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, r11.u32);
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// stwx r3,r3,r31
	REX_STORE_U32(ctx.r3.u32 + r31.u32, ctx.r3.u32);
loc_82B0D568:
	// rlwinm r11,r3,29,3,31
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 29) & 0x1FFFFFFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(r11.u32, 32, xer);
	// bge cr6,0x82b0d5e4
	if (!cr6.lt) goto loc_82B0D5E4;
	// rlwinm r9,r11,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r10,0(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// add r8,r9,r5
	ctx.r8.u64 = ctx.r9.u64 + ctx.r5.u64;
	// slw r9,r30,r11
	ctx.r9.u64 = r11.u8 & 0x20 ? 0 : (r30.u32 << (r11.u8 & 0x3F));
	// addi r11,r8,36
	r11.s64 = ctx.r8.s64 + 36;
	// and r7,r10,r9
	ctx.r7.u64 = ctx.r10.u64 & ctx.r9.u64;
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne cr6,0x82b0d5b8
	if (!cr6.eq) goto loc_82B0D5B8;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// stw r10,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r10.u32);
	// stw r31,8(r11)
	REX_STORE_U32(r11.u32 + 8, r31.u32);
	// stw r31,12(r11)
	REX_STORE_U32(r11.u32 + 12, r31.u32);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
loc_82B0D5B8:
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,16(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x82b0d5cc
	if (cr6.lt) goto loc_82B0D5CC;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
loc_82B0D5CC:
	// stw r31,8(r11)
	REX_STORE_U32(r11.u32 + 8, r31.u32);
	// stw r31,12(r8)
	REX_STORE_U32(ctx.r8.u32 + 12, r31.u32);
	// stw r8,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r8.u32);
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
loc_82B0D5E4:
	// rlwinm r11,r3,24,8,31
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 24) & 0xFFFFFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82b0d5f8
	if (!cr6.eq) goto loc_82B0D5F8;
	// mr r11,r29
	r11.u64 = r29.u64;
	// b 0x82b0d654
	goto loc_82B0D654;
loc_82B0D5F8:
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(r11.u32, 65535, xer);
	// ble cr6,0x82b0d608
	if (!cr6.gt) goto loc_82B0D608;
	// li r11,31
	r11.s64 = 31;
	// b 0x82b0d654
	goto loc_82B0D654;
loc_82B0D608:
	// addi r10,r11,-256
	ctx.r10.s64 = r11.s64 + -256;
	// rlwinm r10,r10,16,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0x8;
	// slw r9,r11,r10
	ctx.r9.u64 = ctx.r10.u8 & 0x20 ? 0 : (r11.u32 << (ctx.r10.u8 & 0x3F));
	// addi r8,r9,-4096
	ctx.r8.s64 = ctx.r9.s64 + -4096;
	// rlwinm r11,r8,16,29,29
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 16) & 0x4;
	// slw r9,r9,r11
	ctx.r9.u64 = r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (r11.u8 & 0x3F));
	// addi r7,r9,-16384
	ctx.r7.s64 = ctx.r9.s64 + -16384;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r6,r7,16,30,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 16) & 0x2;
	// slw r4,r9,r6
	ctx.r4.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r6.u8 & 0x3F));
	// rlwinm r10,r4,17,15,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 17) & 0x1FFFF;
	// subf r9,r6,r10
	ctx.r9.u64 = ctx.r10.u64 - ctx.r6.u64;
	// subf r11,r11,r9
	r11.u64 = ctx.r9.u64 - r11.u64;
	// addi r11,r11,14
	r11.s64 = r11.s64 + 14;
	// addi r8,r11,7
	ctx.r8.s64 = r11.s64 + 7;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// srw r7,r3,r8
	ctx.r7.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r3.u32 >> (ctx.r8.u8 & 0x3F));
	// clrlwi r11,r7,31
	r11.u64 = ctx.r7.u32 & 0x1;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
loc_82B0D654:
	// stw r11,28(r31)
	REX_STORE_U32(r31.u32 + 28, r11.u32);
	// addi r9,r11,75
	ctx.r9.s64 = r11.s64 + 75;
	// stw r29,20(r31)
	REX_STORE_U32(r31.u32 + 20, r29.u32);
	// slw r10,r30,r11
	ctx.r10.u64 = r11.u8 & 0x20 ? 0 : (r30.u32 << (r11.u8 & 0x3F));
	// stw r29,16(r31)
	REX_STORE_U32(r31.u32 + 16, r29.u32);
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r8,r5
	ctx.r8.u64 = ctx.r8.u64 + ctx.r5.u64;
	// lwz r9,4(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// and r7,r9,r10
	ctx.r7.u64 = ctx.r9.u64 & ctx.r10.u64;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne cr6,0x82b0d6a0
	if (!cr6.eq) goto loc_82B0D6A0;
	// or r11,r9,r10
	r11.u64 = ctx.r9.u64 | ctx.r10.u64;
	// stw r11,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, r11.u32);
	// stw r31,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, r31.u32);
	// stw r8,24(r31)
	REX_STORE_U32(r31.u32 + 24, ctx.r8.u32);
	// stw r31,12(r31)
	REX_STORE_U32(r31.u32 + 12, r31.u32);
	// stw r31,8(r31)
	REX_STORE_U32(r31.u32 + 8, r31.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
loc_82B0D6A0:
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r11,31
	cr6.compare<uint32_t>(r11.u32, 31, xer);
	// bne cr6,0x82b0d6b4
	if (!cr6.eq) goto loc_82B0D6B4;
	// mr r11,r29
	r11.u64 = r29.u64;
	// b 0x82b0d6bc
	goto loc_82B0D6BC;
loc_82B0D6B4:
	// rlwinm r11,r11,31,1,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// subfic r11,r11,25
	xer.ca = r11.u32 <= 25;
	r11.u64 = static_cast<uint64_t>(25) - r11.u64;
loc_82B0D6BC:
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// slw r9,r3,r11
	ctx.r9.u64 = r11.u8 & 0x20 ? 0 : (ctx.r3.u32 << (r11.u8 & 0x3F));
	// rlwinm r7,r8,0,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFC;
	// cmplw cr6,r7,r3
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r3.u32, xer);
	// beq cr6,0x82b0d704
	if (cr6.eq) goto loc_82B0D704;
loc_82B0D6D0:
	// rlwinm r11,r9,1,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b0d738
	if (cr6.eq) goto loc_82B0D738;
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// rlwinm r7,r8,0,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFC;
	// cmplw cr6,r7,r3
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r3.u32, xer);
	// bne cr6,0x82b0d6d0
	if (!cr6.eq) goto loc_82B0D6D0;
loc_82B0D704:
	// lwz r9,16(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// lwz r11,8(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x82b0d730
	if (cr6.lt) goto loc_82B0D730;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x82b0d730
	if (cr6.lt) goto loc_82B0D730;
	// stw r31,12(r11)
	REX_STORE_U32(r11.u32 + 12, r31.u32);
	// stw r31,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, r31.u32);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// stw r10,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r10.u32);
	// stw r29,24(r31)
	REX_STORE_U32(r31.u32 + 24, r29.u32);
loc_82B0D730:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
loc_82B0D738:
	// lwz r11,16(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, r11.u32, xer);
	// blt cr6,0x82b0d730
	if (cr6.lt) goto loc_82B0D730;
	// stw r31,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, r31.u32);
	// stw r10,24(r31)
	REX_STORE_U32(r31.u32 + 24, ctx.r10.u32);
	// stw r31,12(r31)
	REX_STORE_U32(r31.u32 + 12, r31.u32);
	// stw r31,8(r31)
	REX_STORE_U32(r31.u32 + 8, r31.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82B92868) {
	REX_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f8,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f0,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f8,f0
	cr6.compare(ctx.f8.f64, f0.f64);
	// lfs f12,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f6,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// lfs f7,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// blt cr6,0x82b9288c
	if (cr6.lt) goto loc_82B9288C;
	// fmr f8,f0
	ctx.f8.f64 = f0.f64;
loc_82B9288C:
	// fcmpu cr6,f6,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f6.f64, ctx.f13.f64);
	// blt cr6,0x82b92898
	if (cr6.lt) goto loc_82B92898;
	// fmr f6,f13
	ctx.f6.f64 = ctx.f13.f64;
loc_82B92898:
	// fcmpu cr6,f7,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f7.f64, ctx.f12.f64);
	// blt cr6,0x82b928a4
	if (cr6.lt) goto loc_82B928A4;
	// fmr f7,f12
	ctx.f7.f64 = ctx.f12.f64;
loc_82B928A4:
	// lfs f0,12(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 12);
	f0.f64 = double(temp.f32);
	// addi r11,r3,12
	r11.s64 = ctx.r3.s64 + 12;
	// lfs f13,12(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// lfs f10,16(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// lfs f9,20(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// lfs f11,16(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// lfs f12,20(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// bgt cr6,0x82b928cc
	if (cr6.gt) goto loc_82B928CC;
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
loc_82B928CC:
	// fcmpu cr6,f11,f10
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f11.f64, ctx.f10.f64);
	// bgt cr6,0x82b928d8
	if (cr6.gt) goto loc_82B928D8;
	// fmr f11,f10
	ctx.f11.f64 = ctx.f10.f64;
loc_82B928D8:
	// fcmpu cr6,f12,f9
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f12.f64, ctx.f9.f64);
	// bgt cr6,0x82b928e4
	if (cr6.gt) goto loc_82B928E4;
	// fmr f12,f9
	ctx.f12.f64 = ctx.f9.f64;
loc_82B928E4:
	// stfs f8,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// stfs f6,4(r3)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// stfs f7,8(r3)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// stfs f13,0(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f11,4(r11)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// stfs f12,8(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B9BBB8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82b9bc38
	if (cr6.eq) goto loc_82B9BC38;
	// lfs f0,8(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	f0.f64 = double(temp.f32);
	// addi r11,r1,-32
	r11.s64 = ctx.r1.s64 + -32;
	// lfs f12,8(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f10,f0,f12
	ctx.f10.f64 = double(float(f0.f64 * ctx.f12.f64));
	// lfs f11,20(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 20);
	ctx.f11.f64 = double(temp.f32);
	// lfs f9,36(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 36);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f13,f11
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// fmuls f7,f13,f9
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f9.f64));
	// lfs f5,4(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// lfs f6,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// lfs f4,16(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 16);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,32(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 32);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,0(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,24(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 24);
	ctx.f1.f64 = double(temp.f32);
	// lfs f12,40(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f11,f13,f5,f10
	ctx.f11.f64 = double(float(std::fma(ctx.f13.f64, ctx.f5.f64, ctx.f10.f64)));
	// fmadds f10,f6,f4,f8
	ctx.f10.f64 = double(float(std::fma(ctx.f6.f64, ctx.f4.f64, ctx.f8.f64)));
	// fmadds f9,f6,f3,f7
	ctx.f9.f64 = double(float(std::fma(ctx.f6.f64, ctx.f3.f64, ctx.f7.f64)));
	// fmadds f8,f6,f2,f11
	ctx.f8.f64 = double(float(std::fma(ctx.f6.f64, ctx.f2.f64, ctx.f11.f64)));
	// stfs f8,-32(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + -32, temp.u32);
	// fmadds f7,f0,f1,f10
	ctx.f7.f64 = double(float(std::fma(f0.f64, ctx.f1.f64, ctx.f10.f64)));
	// stfs f7,-28(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + -28, temp.u32);
	// fmadds f6,f0,f12,f9
	ctx.f6.f64 = double(float(std::fma(f0.f64, ctx.f12.f64, ctx.f9.f64)));
	// stfs f6,-24(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + -24, temp.u32);
	// b 0x82b9bc3c
	goto loc_82B9BC3C;
loc_82B9BC38:
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
loc_82B9BC3C:
	// lwz r9,40(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 40);
	// lfs f13,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lwz r7,36(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 36);
	// lfs f11,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r11,1
	r11.s64 = 1;
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// lfs f0,16(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 16);
	f0.f64 = double(temp.f32);
	// fmuls f10,f0,f13
	ctx.f10.f64 = double(float(f0.f64 * ctx.f13.f64));
	// lfs f9,20(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,12(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f7,f9,f12,f10
	ctx.f7.f64 = double(float(std::fma(ctx.f9.f64, ctx.f12.f64, ctx.f10.f64)));
	// fmadds f0,f8,f11,f7
	f0.f64 = double(float(std::fma(ctx.f8.f64, ctx.f11.f64, ctx.f7.f64)));
	// ble cr6,0x82b9bd9c
	if (!cr6.gt) goto loc_82B9BD9C;
	// addi r10,r7,-1
	ctx.r10.s64 = ctx.r7.s64 + -1;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// blt cr6,0x82b9bd44
	if (cr6.lt) goto loc_82B9BD44;
	// addi r8,r7,-5
	ctx.r8.s64 = ctx.r7.s64 + -5;
	// addi r10,r9,52
	ctx.r10.s64 = ctx.r9.s64 + 52;
	// rlwinm r8,r8,30,2,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82B9BC98:
	// lfs f10,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// lfs f8,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,-4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f13,f8,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f13.f64, ctx.f8.f64, ctx.f9.f64)));
	// fmadds f10,f7,f11,f6
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f6.f64)));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// ble cr6,0x82b9bcc0
	if (!cr6.gt) goto loc_82B9BCC0;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
loc_82B9BCC0:
	// lfs f10,40(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 40);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// lfs f8,36(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 36);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,32(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 32);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f13,f8,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f13.f64, ctx.f8.f64, ctx.f9.f64)));
	// fmadds f10,f7,f11,f6
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f6.f64)));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// ble cr6,0x82b9bce8
	if (!cr6.gt) goto loc_82B9BCE8;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// addi r3,r11,1
	ctx.r3.s64 = r11.s64 + 1;
loc_82B9BCE8:
	// lfs f10,76(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 76);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// lfs f8,72(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 72);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,68(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 68);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f13,f8,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f13.f64, ctx.f8.f64, ctx.f9.f64)));
	// fmadds f10,f7,f11,f6
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f6.f64)));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// ble cr6,0x82b9bd10
	if (!cr6.gt) goto loc_82B9BD10;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// addi r3,r11,2
	ctx.r3.s64 = r11.s64 + 2;
loc_82B9BD10:
	// lfs f10,112(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 112);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// lfs f8,108(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 108);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,104(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 104);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f13,f8,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f13.f64, ctx.f8.f64, ctx.f9.f64)));
	// fmadds f10,f7,f11,f6
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f6.f64)));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// ble cr6,0x82b9bd38
	if (!cr6.gt) goto loc_82B9BD38;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// addi r3,r11,3
	ctx.r3.s64 = r11.s64 + 3;
loc_82B9BD38:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r10,r10,144
	ctx.r10.s64 = ctx.r10.s64 + 144;
	// bdnz 0x82b9bc98
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B9BC98;
loc_82B9BD44:
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, xer);
	// bge cr6,0x82b9bd9c
	if (!cr6.lt) goto loc_82B9BD9C;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r8,r11,r7
	ctx.r8.u64 = ctx.r7.u64 - r11.u64;
	// add r7,r11,r10
	ctx.r7.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r10,r7,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
loc_82B9BD68:
	// lfs f10,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// lfs f8,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,-4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f13,f8,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f13.f64, ctx.f8.f64, ctx.f9.f64)));
	// fmadds f10,f7,f11,f6
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f6.f64)));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// ble cr6,0x82b9bd90
	if (!cr6.gt) goto loc_82B9BD90;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
loc_82B9BD90:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// bdnz 0x82b9bd68
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B9BD68;
loc_82B9BD9C:
	// lwz r5,52(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 52);
	// li r7,-1
	ctx.r7.s64 = -1;
	// lwz r4,60(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 60);
	// mr r11,r30
	r11.u64 = r30.u64;
	// cmpwi cr6,r5,4
	cr6.compare<int32_t>(ctx.r5.s32, 4, xer);
	// blt cr6,0x82b9be7c
	if (cr6.lt) goto loc_82B9BE7C;
	// addi r10,r5,-4
	ctx.r10.s64 = ctx.r5.s64 + -4;
	// li r9,2
	ctx.r9.s64 = 2;
	// rlwinm r8,r10,30,2,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r10,r4,16
	ctx.r10.s64 = ctx.r4.s64 + 16;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82B9BDCC:
	// lfs f10,-8(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -8);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// lfs f8,-12(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -12);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,-16(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -16);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f13,f8,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f13.f64, ctx.f8.f64, ctx.f9.f64)));
	// fmadds f10,f7,f11,f6
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f6.f64)));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// ble cr6,0x82b9bdf4
	if (!cr6.gt) goto loc_82B9BDF4;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// mr r7,r11
	ctx.r7.u64 = r11.u64;
loc_82B9BDF4:
	// lfs f10,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// lfs f8,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,-4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f13,f8,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f13.f64, ctx.f8.f64, ctx.f9.f64)));
	// fmadds f10,f7,f11,f6
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f6.f64)));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// ble cr6,0x82b9be1c
	if (!cr6.gt) goto loc_82B9BE1C;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// addi r7,r9,-1
	ctx.r7.s64 = ctx.r9.s64 + -1;
loc_82B9BE1C:
	// lfs f10,16(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// lfs f8,12(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f13,f8,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f13.f64, ctx.f8.f64, ctx.f9.f64)));
	// fmadds f10,f7,f11,f6
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f6.f64)));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// ble cr6,0x82b9be44
	if (!cr6.gt) goto loc_82B9BE44;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
loc_82B9BE44:
	// lfs f10,28(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 28);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// lfs f8,24(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 24);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,20(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 20);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f13,f8,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f13.f64, ctx.f8.f64, ctx.f9.f64)));
	// fmadds f10,f7,f11,f6
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f6.f64)));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// ble cr6,0x82b9be6c
	if (!cr6.gt) goto loc_82B9BE6C;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// addi r7,r9,1
	ctx.r7.s64 = ctx.r9.s64 + 1;
loc_82B9BE6C:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x82b9bdcc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B9BDCC;
loc_82B9BE7C:
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
	// bge cr6,0x82b9bed4
	if (!cr6.lt) goto loc_82B9BED4;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r9,r11,r5
	ctx.r9.u64 = ctx.r5.u64 - r11.u64;
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 + ctx.r4.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
loc_82B9BEA0:
	// lfs f10,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// lfs f8,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,-4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f13,f8,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f13.f64, ctx.f8.f64, ctx.f9.f64)));
	// fmadds f10,f7,f11,f6
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f6.f64)));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// ble cr6,0x82b9bec8
	if (!cr6.gt) goto loc_82B9BEC8;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// mr r7,r11
	ctx.r7.u64 = r11.u64;
loc_82B9BEC8:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// bdnz 0x82b9bea0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B9BEA0;
loc_82B9BED4:
	// cmpwi cr6,r7,-1
	cr6.compare<int32_t>(ctx.r7.s32, -1, xer);
	// beq cr6,0x82b9bf80
	if (cr6.eq) goto loc_82B9BF80;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82b9beec
	if (cr6.eq) goto loc_82B9BEEC;
	// li r11,1
	r11.s64 = 1;
	// stw r11,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, r11.u32);
loc_82B9BEEC:
	// lwz r11,64(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 64);
	// rlwinm r10,r7,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r9,68(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 68);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwz r10,40(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 40);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r3,1(r11)
	ctx.r3.u64 = REX_LOAD_U8(r11.u32 + 1);
	// rotlwi r11,r9,3
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 3);
	// rotlwi r8,r3,3
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r3.u32, 3);
	// add r7,r9,r11
	ctx.r7.u64 = ctx.r9.u64 + r11.u64;
	// add r6,r3,r8
	ctx.r6.u64 = ctx.r3.u64 + ctx.r8.u64;
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r6,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// addi r8,r11,12
	ctx.r8.s64 = r11.s64 + 12;
	// addi r8,r10,12
	ctx.r8.s64 = ctx.r10.s64 + 12;
	// lfs f0,16(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	f0.f64 = double(temp.f32);
	// lfs f10,16(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 16);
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
	// fmadds f3,f7,f12,f9
	ctx.f3.f64 = double(float(std::fma(ctx.f7.f64, ctx.f12.f64, ctx.f9.f64)));
	// fmadds f2,f6,f12,f8
	ctx.f2.f64 = double(float(std::fma(ctx.f6.f64, ctx.f12.f64, ctx.f8.f64)));
	// fmadds f1,f5,f11,f3
	ctx.f1.f64 = double(float(std::fma(ctx.f5.f64, ctx.f11.f64, ctx.f3.f64)));
	// fmadds f0,f4,f11,f2
	f0.f64 = double(float(std::fma(ctx.f4.f64, ctx.f11.f64, ctx.f2.f64)));
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// ble cr6,0x82b9bf8c
	if (!cr6.gt) goto loc_82B9BF8C;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// ld r30,-16(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82B9BF80:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82b9bf8c
	if (cr6.eq) goto loc_82B9BF8C;
	// stw r30,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, r30.u32);
loc_82B9BF8C:
	// ld r30,-16(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82BD7A00) {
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// subf r9,r11,r10
	ctx.r9.u64 = ctx.r10.u64 - r11.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// li r29,0
	r29.s64 = 0;
	// srawi. r8,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 2;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82bd7a8c
	if (cr0.eq) goto loc_82BD7A8C;
	// li r30,0
	r30.s64 = 0;
loc_82BD7A38:
	// lwzx r11,r30,r11
	r11.u64 = REX_LOAD_U32(r30.u32 + r11.u32);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82bd7a6c
	if (!cr6.eq) goto loc_82BD7A6C;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r3,32(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 32);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,396(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 396);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82BD7A6C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// subf r9,r11,r10
	ctx.r9.u64 = ctx.r10.u64 - r11.u64;
	// srawi r8,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 2;
	// cmplw cr6,r29,r8
	cr6.compare<uint32_t>(r29.u32, ctx.r8.u32, xer);
	// blt cr6,0x82bd7a38
	if (cr6.lt) goto loc_82BD7A38;
loc_82BD7A8C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82BDB728) {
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
	// beq cr6,0x82bdb784
	if (cr6.eq) goto loc_82BDB784;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r3,r30,368
	ctx.r3.s64 = r30.s64 + 368;
	// bl 0x82c4c0d8
	sub_82C4C0D8(ctx, base);
	// lwz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r8,460(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 460);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82BDB784:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82BDF3D8) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lfs f0,4(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 4);
	f0.f64 = double(temp.f32);
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// lfs f13,40(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// mr r11,r7
	r11.u64 = ctx.r7.u64;
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f11,8(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lfs f4,32(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	ctx.f4.f64 = double(temp.f32);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// lfs f1,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f2,f11,f4
	ctx.f2.f64 = double(float(ctx.f11.f64 * ctx.f4.f64));
	// lfs f0,36(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	f0.f64 = double(temp.f32);
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// lfs f9,12(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 - f0.f64));
	// lfs f8,28(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f10,f9
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f9.f64));
	// lfs f6,16(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 16);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f5,f11,f8
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f8.f64));
	// lfs f3,20(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 20);
	ctx.f3.f64 = double(temp.f32);
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// fmuls f0,f9,f12
	f0.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// lfs f9,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f31,f6,f12
	f31.f64 = double(float(ctx.f6.f64 * ctx.f12.f64));
	// lfs f1,0(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f12,f3,f12
	ctx.f12.f64 = double(float(ctx.f3.f64 * ctx.f12.f64));
	// lfs f30,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	f30.f64 = double(temp.f32);
	// lfs f29,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	f29.f64 = double(temp.f32);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// fmadds f3,f10,f3,f2
	ctx.f3.f64 = double(float(std::fma(ctx.f10.f64, ctx.f3.f64, ctx.f2.f64)));
	// lfs f28,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f28.f64 = double(temp.f32);
	// lfs f27,44(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 44);
	f27.f64 = double(temp.f32);
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmadds f7,f1,f9,f7
	ctx.f7.f64 = double(float(std::fma(ctx.f1.f64, ctx.f9.f64, ctx.f7.f64)));
	// fmadds f6,f10,f6,f5
	ctx.f6.f64 = double(float(std::fma(ctx.f10.f64, ctx.f6.f64, ctx.f5.f64)));
	// fsubs f5,f28,f27
	ctx.f5.f64 = double(float(f28.f64 - f27.f64));
	// lfs f28,24(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 24);
	f28.f64 = double(temp.f32);
	// fmadds f2,f9,f13,f0
	ctx.f2.f64 = double(float(std::fma(ctx.f9.f64, ctx.f13.f64, f0.f64)));
	// fmadds f0,f30,f13,f31
	f0.f64 = double(float(std::fma(f30.f64, ctx.f13.f64, f31.f64)));
	// fmadds f13,f29,f13,f12
	ctx.f13.f64 = double(float(std::fma(f29.f64, ctx.f13.f64, ctx.f12.f64)));
	// fmadds f10,f1,f29,f3
	ctx.f10.f64 = double(float(std::fma(ctx.f1.f64, f29.f64, ctx.f3.f64)));
	// stfs f10,88(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fmadds f12,f11,f28,f7
	ctx.f12.f64 = double(float(std::fma(ctx.f11.f64, f28.f64, ctx.f7.f64)));
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmadds f11,f1,f30,f6
	ctx.f11.f64 = double(float(std::fma(ctx.f1.f64, f30.f64, ctx.f6.f64)));
	// stfs f11,84(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmadds f9,f28,f5,f2
	ctx.f9.f64 = double(float(std::fma(f28.f64, ctx.f5.f64, ctx.f2.f64)));
	// stfs f9,96(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmadds f8,f8,f5,f0
	ctx.f8.f64 = double(float(std::fma(ctx.f8.f64, ctx.f5.f64, f0.f64)));
	// stfs f8,100(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmadds f7,f4,f5,f13
	ctx.f7.f64 = double(float(std::fma(ctx.f4.f64, ctx.f5.f64, ctx.f13.f64)));
	// stfs f7,104(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82bdf4f0
	if (!cr6.eq) goto loc_82BDF4F0;
	// lfs f0,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// stfs f0,8(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 8, temp.u32);
	// stfs f0,4(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 4, temp.u32);
	// stfs f0,0(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// b 0x82bdf554
	goto loc_82BDF554;
loc_82BDF4F0:
	// lfs f0,8(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,20(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f10,32(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f0,f12
	ctx.f9.f64 = double(float(f0.f64 * ctx.f12.f64));
	// fmuls f8,f10,f0
	ctx.f8.f64 = double(float(ctx.f10.f64 * f0.f64));
	// lfs f7,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// lfs f5,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// lfs f6,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// lfs f4,12(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 12);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,28(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	ctx.f3.f64 = double(temp.f32);
	// lfs f1,16(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 16);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// lfs f13,24(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 24);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f12,f7,f5,f11
	ctx.f12.f64 = double(float(std::fma(ctx.f7.f64, ctx.f5.f64, ctx.f11.f64)));
	// lfs f0,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// fmadds f11,f6,f4,f9
	ctx.f11.f64 = double(float(std::fma(ctx.f6.f64, ctx.f4.f64, ctx.f9.f64)));
	// fmadds f10,f7,f3,f8
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f3.f64, ctx.f8.f64)));
	// fmadds f9,f2,f6,f12
	ctx.f9.f64 = double(float(std::fma(ctx.f2.f64, ctx.f6.f64, ctx.f12.f64)));
	// stfs f9,0(r30)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// fmadds f8,f1,f7,f11
	ctx.f8.f64 = double(float(std::fma(ctx.f1.f64, ctx.f7.f64, ctx.f11.f64)));
	// stfs f8,4(r30)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r30.u32 + 4, temp.u32);
	// fmadds f7,f6,f13,f10
	ctx.f7.f64 = double(float(std::fma(ctx.f6.f64, ctx.f13.f64, ctx.f10.f64)));
	// stfs f7,8(r30)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r30.u32 + 8, temp.u32);
loc_82BDF554:
	// stfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r29.u32 + 0, temp.u32);
	// stfs f0,4(r29)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r29.u32 + 4, temp.u32);
	// stfs f0,8(r29)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r29.u32 + 8, temp.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x82a95b90
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82C09018) {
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
	// beq cr6,0x82c09100
	if (cr6.eq) goto loc_82C09100;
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
	// beq cr6,0x82c090cc
	if (cr6.eq) goto loc_82C090CC;
	// lwz r11,44(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 44);
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82c090cc
	if (!cr6.gt) goto loc_82C090CC;
	// addi r28,r30,13
	r28.s64 = r30.s64 + 13;
loc_82C0908C:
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
	// blt cr6,0x82c0908c
	if (cr6.lt) goto loc_82C0908C;
loc_82C090CC:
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
	// beq cr6,0x82c09128
	if (cr6.eq) goto loc_82C09128;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
loc_82C09100:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r8,r11,-25812
	ctx.r8.s64 = r11.s64 + -25812;
	// addi r7,r10,704
	ctx.r7.s64 = ctx.r10.s64 + 704;
	// addi r4,r9,-25992
	ctx.r4.s64 = ctx.r9.s64 + -25992;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,15
	ctx.r5.s64 = 15;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
loc_82C09128:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82C17E30) {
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
	// bl 0x82a90f14
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x82a95b28
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// fmr f20,f1
	ctx.fpscr.disableFlushMode();
	f20.f64 = ctx.f1.f64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x82b6c398
	sub_82B6C398(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c18278
	if (cr6.eq) goto loc_82C18278;
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lwz r28,4(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 4);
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
	// bne cr6,0x82c17ecc
	if (!cr6.eq) goto loc_82C17ECC;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r7,r11,-19336
	ctx.r7.s64 = r11.s64 + -19336;
	// addi r4,r10,-19916
	ctx.r4.s64 = ctx.r10.s64 + -19916;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,314
	ctx.r5.s64 = 314;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82c182a0
	if (cr6.eq) goto loc_82C182A0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x82a95b74
	// b 0x82a90f64
	return;
loc_82C17ECC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82c16bc8
	sub_82C16BC8(ctx, base);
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
	// beq cr6,0x82c1821c
	if (cr6.eq) goto loc_82C1821C;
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
	// lwz r8,80(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 80);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r7,r3,0,27,27
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x10;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82c1821c
	if (cr6.eq) goto loc_82C1821C;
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
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r7,16
	ctx.r7.s64 = 16;
	// add r11,r31,r11
	r11.u64 = r31.u64 + r11.u64;
	// addi r6,r9,-19348
	ctx.r6.s64 = ctx.r9.s64 + -19348;
	// addi r4,r11,1
	ctx.r4.s64 = r11.s64 + 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,20(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// addi r3,r11,24
	ctx.r3.s64 = r11.s64 + 24;
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 24);
	// lwz r9,24(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 24);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r6,16
	ctx.r6.s64 = 16;
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// add r11,r31,r11
	r11.u64 = r31.u64 + r11.u64;
	// lwz r7,28(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 28);
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f31,3844(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 3844);
	f31.f64 = double(temp.f32);
	// lfs f21,3840(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 3840);
	f21.f64 = double(temp.f32);
	// fmr f28,f31
	f28.f64 = f31.f64;
	// stfs f31,84(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmr f29,f31
	f29.f64 = f31.f64;
	// stfs f31,88(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fmr f30,f31
	f30.f64 = f31.f64;
	// stfs f31,92(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fmr f27,f31
	f27.f64 = f31.f64;
	// lwz r10,140(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 140);
	// stfs f31,100(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f31,104(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmr f26,f31
	f26.f64 = f31.f64;
	// stfs f31,108(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fmr f25,f31
	f25.f64 = f31.f64;
	// stfs f21,80(r1)
	temp.f32 = float(f21.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f21,96(r1)
	temp.f32 = float(f21.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f21,112(r1)
	temp.f32 = float(f21.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82c18078
	if (cr6.eq) goto loc_82C18078;
	// lwz r4,16(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c180e8
	if (cr6.eq) goto loc_82C180E8;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lwz r10,36(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r8,9
	ctx.r8.s64 = 9;
	// addi r10,r1,76
	ctx.r10.s64 = ctx.r1.s64 + 76;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r11,r3,-4
	r11.s64 = ctx.r3.s64 + -4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82C18064:
	// lwzu r8,4(r11)
	ea = 4 + r11.u32;
	ctx.r8.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// stwu r8,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82c18064
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C18064;
	// lwz r4,16(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 16);
	// b 0x82c180bc
	goto loc_82C180BC;
loc_82C18078:
	// lwz r4,20(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c180e8
	if (cr6.eq) goto loc_82C180E8;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lwz r10,36(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r8,9
	ctx.r8.s64 = 9;
	// addi r10,r1,76
	ctx.r10.s64 = ctx.r1.s64 + 76;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r11,r3,-4
	r11.s64 = ctx.r3.s64 + -4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82C180AC:
	// lwzu r8,4(r11)
	ea = 4 + r11.u32;
	ctx.r8.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// stwu r8,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82c180ac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C180AC;
	// lwz r4,20(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 20);
loc_82C180BC:
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lfs f30,36(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 36);
	f30.f64 = double(temp.f32);
	// lfs f29,40(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 40);
	f29.f64 = double(temp.f32);
	// lfs f28,44(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 44);
	f28.f64 = double(temp.f32);
	// lwz r10,40(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f25,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	f25.f64 = double(temp.f32);
	// lfs f26,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	f26.f64 = double(temp.f32);
	// lfs f27,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	f27.f64 = double(temp.f32);
loc_82C180E8:
	// lfs f23,4(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 4);
	f23.f64 = double(temp.f32);
	// fmuls f0,f23,f23
	f0.f64 = double(float(f23.f64 * f23.f64));
	// lfs f22,8(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + 8);
	f22.f64 = double(temp.f32);
	// lfs f24,0(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + 0);
	f24.f64 = double(temp.f32);
	// fmadds f13,f22,f22,f0
	ctx.f13.f64 = double(float(std::fma(f22.f64, f22.f64, f0.f64)));
	// fmadds f12,f24,f24,f13
	ctx.f12.f64 = double(float(std::fma(f24.f64, f24.f64, ctx.f13.f64)));
	// fsqrts f0,f12
	f0.f64 = double(float(sqrt(ctx.f12.f64)));
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// beq cr6,0x82c1811c
	if (cr6.eq) goto loc_82C1811C;
	// fdivs f0,f21,f0
	f0.f64 = double(float(f21.f64 / f0.f64));
	// fmuls f24,f0,f24
	f24.f64 = double(float(f0.f64 * f24.f64));
	// fmuls f23,f23,f0
	f23.f64 = double(float(f23.f64 * f0.f64));
	// fmuls f22,f22,f0
	f22.f64 = double(float(f22.f64 * f0.f64));
loc_82C1811C:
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
	// fadds f11,f23,f26
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(f23.f64 + f26.f64));
	// lfs f10,4(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f10,f29
	ctx.f9.f64 = double(float(ctx.f10.f64 - f29.f64));
	// lfs f7,8(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fadds f8,f22,f25
	ctx.f8.f64 = double(float(f22.f64 + f25.f64));
	// lfs f0,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	f0.f64 = double(temp.f32);
	// fadds f5,f24,f27
	ctx.f5.f64 = double(float(f24.f64 + f27.f64));
	// lfs f13,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,92(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f6,f7,f28
	ctx.f6.f64 = double(float(ctx.f7.f64 - f28.f64));
	// lfs f4,0(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// fsubs f3,f4,f30
	ctx.f3.f64 = double(float(ctx.f4.f64 - f30.f64));
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// add r11,r31,r11
	r11.u64 = r31.u64 + r11.u64;
	// addi r7,r9,-19356
	ctx.r7.s64 = ctx.r9.s64 + -19356;
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// fsubs f2,f11,f29
	ctx.f2.f64 = double(float(ctx.f11.f64 - f29.f64));
	// li r8,16
	ctx.r8.s64 = 16;
	// fmuls f10,f9,f0
	ctx.f10.f64 = double(float(ctx.f9.f64 * f0.f64));
	// li r6,1
	ctx.r6.s64 = 1;
	// fsubs f11,f8,f28
	ctx.f11.f64 = double(float(ctx.f8.f64 - f28.f64));
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// fmuls f1,f9,f13
	ctx.f1.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// fsubs f8,f5,f30
	ctx.f8.f64 = double(float(ctx.f5.f64 - f30.f64));
	// fmuls f7,f9,f12
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// fmuls f5,f2,f13
	ctx.f5.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// lfs f13,108(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f4,f2,f0
	ctx.f4.f64 = double(float(ctx.f2.f64 * f0.f64));
	// lfs f0,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	f0.f64 = double(temp.f32);
	// fmuls f9,f2,f12
	ctx.f9.f64 = double(float(ctx.f2.f64 * ctx.f12.f64));
	// lfs f12,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f2,f6,f0,f10
	ctx.f2.f64 = double(float(std::fma(ctx.f6.f64, f0.f64, ctx.f10.f64)));
	// fmadds f1,f6,f13,f1
	ctx.f1.f64 = double(float(std::fma(ctx.f6.f64, ctx.f13.f64, ctx.f1.f64)));
	// fmadds f10,f6,f12,f7
	ctx.f10.f64 = double(float(std::fma(ctx.f6.f64, ctx.f12.f64, ctx.f7.f64)));
	// fmadds f7,f11,f13,f5
	ctx.f7.f64 = double(float(std::fma(ctx.f11.f64, ctx.f13.f64, ctx.f5.f64)));
	// lfs f13,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f6,f11,f0,f4
	ctx.f6.f64 = double(float(std::fma(ctx.f11.f64, f0.f64, ctx.f4.f64)));
	// lfs f0,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	f0.f64 = double(temp.f32);
	// fmadds f4,f11,f12,f9
	ctx.f4.f64 = double(float(std::fma(ctx.f11.f64, ctx.f12.f64, ctx.f9.f64)));
	// lfs f12,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f2,f3,f0,f2
	ctx.f2.f64 = double(float(std::fma(ctx.f3.f64, f0.f64, ctx.f2.f64)));
	// fmadds f5,f3,f13,f1
	ctx.f5.f64 = double(float(std::fma(ctx.f3.f64, ctx.f13.f64, ctx.f1.f64)));
	// fmadds f1,f3,f12,f10
	ctx.f1.f64 = double(float(std::fma(ctx.f3.f64, ctx.f12.f64, ctx.f10.f64)));
	// fmadds f13,f8,f13,f7
	ctx.f13.f64 = double(float(std::fma(ctx.f8.f64, ctx.f13.f64, ctx.f7.f64)));
	// stfs f13,132(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fmadds f11,f8,f0,f6
	ctx.f11.f64 = double(float(std::fma(ctx.f8.f64, f0.f64, ctx.f6.f64)));
	// stfs f11,136(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fmadds f10,f8,f12,f4
	ctx.f10.f64 = double(float(std::fma(ctx.f8.f64, ctx.f12.f64, ctx.f4.f64)));
	// stfs f10,128(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmuls f9,f5,f13
	ctx.f9.f64 = double(float(ctx.f5.f64 * ctx.f13.f64));
	// fmadds f8,f2,f11,f9
	ctx.f8.f64 = double(float(std::fma(ctx.f2.f64, ctx.f11.f64, ctx.f9.f64)));
	// fnmadds f7,f1,f10,f8
	ctx.f7.f64 = double(float(rex::ppc::fnmadd(ctx.f1.f64, ctx.f10.f64, ctx.f8.f64)));
	// stfs f7,140(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,60(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 60);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C1821C:
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 24);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// fmr f1,f20
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f20.f64;
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,144(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 144);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// addic r7,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r7.s64 = ctx.r8.s64 + -1;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// subfe r31,r7,r8
	temp.u8 = (~ctx.r7.u32 + ctx.r8.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	r31.u64 = ~ctx.r7.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// beq cr6,0x82c18264
	if (cr6.eq) goto loc_82C18264;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
loc_82C18264:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x82a95b74
	// b 0x82a90f64
	return;
loc_82C18278:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r8,r11,-19380
	ctx.r8.s64 = r11.s64 + -19380;
	// addi r7,r10,704
	ctx.r7.s64 = ctx.r10.s64 + 704;
	// addi r4,r9,-19916
	ctx.r4.s64 = ctx.r9.s64 + -19916;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,313
	ctx.r5.s64 = 313;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
loc_82C182A0:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x82a95b74
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82C561E0) {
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
	// beq cr6,0x82c562ac
	if (cr6.eq) goto loc_82C562AC;
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 24);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r29,16(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,44(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 44);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r9,-31961
	ctx.r9.s64 = -2094596096;
	// clrlwi r8,r30,16
	ctx.r8.u64 = r30.u32 & 0xFFFF;
	// stw r8,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// lwz r11,13464(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 13464);
	// addi r3,r11,24
	ctx.r3.s64 = r11.s64 + 24;
	// lwz r7,24(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 24);
	// lwz r6,24(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 24);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r5,-32233
	ctx.r5.s64 = -2112421888;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r5,32520
	ctx.r7.s64 = ctx.r5.s64 + 32520;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r31,12
	ctx.r5.s64 = r31.s64 + 12;
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,28(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 28);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,2048
	ctx.r5.s64 = 2048;
	// lwz r4,28(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 28);
	// addi r3,r3,88
	ctx.r3.s64 = ctx.r3.s64 + 88;
	// bl 0x82bdba50
	sub_82BDBA50(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82c562d4
	if (cr6.eq) goto loc_82C562D4;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
loc_82C562AC:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r8,r11,584
	ctx.r8.s64 = r11.s64 + 584;
	// addi r7,r10,704
	ctx.r7.s64 = ctx.r10.s64 + 704;
	// addi r4,r9,244
	ctx.r4.s64 = ctx.r9.s64 + 244;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,22
	ctx.r5.s64 = 22;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
loc_82C562D4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82C5CEA8) {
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
	// beq cr6,0x82c5cefc
	if (cr6.eq) goto loc_82C5CEFC;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r30,16(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 16);
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// bl 0x82c144d8
	sub_82C144D8(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82c5cf24
	if (cr6.eq) goto loc_82C5CF24;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// b 0x82c5cf24
	goto loc_82C5CF24;
loc_82C5CEFC:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r8,r11,5484
	ctx.r8.s64 = r11.s64 + 5484;
	// addi r7,r10,704
	ctx.r7.s64 = ctx.r10.s64 + 704;
	// addi r4,r9,5340
	ctx.r4.s64 = ctx.r9.s64 + 5340;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,15
	ctx.r5.s64 = 15;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
loc_82C5CF24:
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

DEFINE_REX_FUNC(sub_82C64318) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// clrlwi r7,r4,16
	ctx.r7.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r11,r7
	r11.u64 = ctx.r7.u64;
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// lwz r9,12(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r11,r11,1,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r8,r9,r11
	ctx.r8.u64 = REX_LOAD_U16(ctx.r9.u32 + r11.u32);
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// cmplwi cr6,r8,65535
	cr6.compare<uint32_t>(ctx.r8.u32, 65535, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r6,20(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r5,r4,16,16,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 16) & 0xFFFF;
	// lhzx r4,r11,r6
	ctx.r4.u64 = REX_LOAD_U16(r11.u32 + ctx.r6.u32);
	// cmplw cr6,r4,r5
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r5.u32, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// lwz r6,0(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r4,r10,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r10,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// rlwinm r10,r8,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// li r9,-1
	ctx.r9.s64 = -1;
	// lwzx r4,r4,r6
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + ctx.r6.u32);
	// stwx r4,r5,r6
	REX_STORE_U32(ctx.r5.u32 + ctx.r6.u32, ctx.r4.u32);
	// lwz r6,16(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r5,12(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r4,4(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r4,r4,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r6,r4,r6
	ctx.r6.u64 = REX_LOAD_U16(ctx.r4.u32 + ctx.r6.u32);
	// rotlwi r4,r6,1
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r6.u32, 1);
	// sthx r8,r4,r5
	REX_STORE_U16(ctx.r4.u32 + ctx.r5.u32, ctx.r8.u16);
	// lwz r8,16(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r6,4(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r5,r6,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r4,r5,r8
	ctx.r4.u64 = REX_LOAD_U16(ctx.r5.u32 + ctx.r8.u32);
	// sthx r4,r10,r8
	REX_STORE_U16(ctx.r10.u32 + ctx.r8.u32, ctx.r4.u16);
	// lwz r10,16(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r8,4(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r6,r8,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r7,r6,r10
	REX_STORE_U16(ctx.r6.u32 + ctx.r10.u32, ctx.r7.u16);
	// lwz r5,12(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// sthx r9,r5,r11
	REX_STORE_U16(ctx.r5.u32 + r11.u32, ctx.r9.u16);
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r9,24(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// addi r4,r9,1
	ctx.r4.s64 = ctx.r9.s64 + 1;
	// stw r4,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, ctx.r4.u32);
	// lhzx r9,r11,r10
	ctx.r9.u64 = REX_LOAD_U16(r11.u32 + ctx.r10.u32);
	// addi r3,r9,1
	ctx.r3.s64 = ctx.r9.s64 + 1;
	// sthx r3,r11,r10
	REX_STORE_U16(r11.u32 + ctx.r10.u32, ctx.r3.u16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C72628) {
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
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// bl 0x82c2eee0
	sub_82C2EEE0(ctx, base);
	// lwz r11,160(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 160);
	// addi r31,r26,160
	r31.s64 = r26.s64 + 160;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c7265c
	if (cr6.eq) goto loc_82C7265C;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r9,r11,r10
	ctx.r9.u64 = ctx.r10.u64 - r11.u64;
	// srawi r11,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	r11.s64 = ctx.r9.s32 >> 2;
loc_82C7265C:
	// lis r27,-31961
	r27.s64 = -2094596096;
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(r11.u32, r28.u32, xer);
	// bge cr6,0x82c726fc
	if (!cr6.lt) goto loc_82C726FC;
	// lwz r3,13460(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 13460);
	// rlwinm r29,r28,2,0,29
	r29.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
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
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82c726b4
	if (cr6.eq) goto loc_82C726B4;
	// addi r9,r3,-4
	ctx.r9.s64 = ctx.r3.s64 + -4;
loc_82C726A0:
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
	// bne cr6,0x82c726a0
	if (!cr6.eq) goto loc_82C726A0;
loc_82C726B4:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c726d4
	if (cr6.eq) goto loc_82C726D4;
	// lwz r3,13460(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 13460);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C726D4:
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
loc_82C726FC:
	// lwz r11,180(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 180);
	// addi r31,r26,180
	r31.s64 = r26.s64 + 180;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c72718
	if (cr6.eq) goto loc_82C72718;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r9,r11,r10
	ctx.r9.u64 = ctx.r10.u64 - r11.u64;
	// srawi r11,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	r11.s64 = ctx.r9.s32 >> 2;
loc_82C72718:
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(r11.u32, r28.u32, xer);
	// bge cr6,0x82c727b4
	if (!cr6.lt) goto loc_82C727B4;
	// lwz r3,13460(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 13460);
	// rlwinm r29,r28,2,0,29
	r29.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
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
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82c7276c
	if (cr6.eq) goto loc_82C7276C;
	// addi r9,r3,-4
	ctx.r9.s64 = ctx.r3.s64 + -4;
loc_82C72758:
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
	// bne cr6,0x82c72758
	if (!cr6.eq) goto loc_82C72758;
loc_82C7276C:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c7278c
	if (cr6.eq) goto loc_82C7278C;
	// lwz r3,13460(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 13460);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C7278C:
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
loc_82C727B4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82C9DA50) {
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
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r9,r11,15736
	ctx.r9.s64 = r11.s64 + 15736;
	// addi r8,r10,15724
	ctx.r8.s64 = ctx.r10.s64 + 15724;
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r8,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r8.u32);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82c43328
	sub_82C43328(ctx, base);
	// clrlwi r7,r30,31
	ctx.r7.u64 = r30.u32 & 0x1;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82c9dab0
	if (cr6.eq) goto loc_82C9DAB0;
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
loc_82C9DAB0:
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

DEFINE_REX_FUNC(sub_82CA06B0) {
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
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// lwz r4,8(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cntlzw r8,r3
	ctx.r8.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r3,r8,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82CA1EE0) {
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
	// bl 0x82c76020
	sub_82C76020(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ca1cb0
	sub_82CA1CB0(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,476(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 476);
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
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82CA7460) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lwz r11,356(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 356);
	// lwz r10,360(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 360);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82ca7480
	if (!cr6.eq) goto loc_82CA7480;
	// lfs f0,232(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 232);
	f0.f64 = double(temp.f32);
	// lfs f13,236(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 236);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,240(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 240);
	ctx.f12.f64 = double(temp.f32);
	// b 0x82ca74c8
	goto loc_82CA74C8;
loc_82CA7480:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82ca74a4
	if (!cr6.eq) goto loc_82CA74A4;
	// lfs f0,232(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 232);
	f0.f64 = double(temp.f32);
	// lfs f13,236(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 236);
	ctx.f13.f64 = double(temp.f32);
	// fneg f0,f0
	f0.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f12,240(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 240);
	ctx.f12.f64 = double(temp.f32);
	// fneg f13,f13
	ctx.f13.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fneg f12,f12
	ctx.f12.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// b 0x82ca74c8
	goto loc_82CA74C8;
loc_82CA74A4:
	// lfs f13,232(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 232);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,232(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 232);
	f0.f64 = double(temp.f32);
	// lfs f12,236(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 236);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	f0.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f11,236(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 236);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,240(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 240);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f13,f12,f11
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// lfs f9,240(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 240);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f12,f10,f9
	ctx.f12.f64 = double(float(ctx.f10.f64 - ctx.f9.f64));
loc_82CA74C8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ca7570
	if (cr6.eq) goto loc_82CA7570;
	// lfs f10,244(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 244);
	ctx.f10.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f9,248(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 248);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// lfs f7,252(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 252);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f9,f0
	ctx.f6.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmuls f5,f7,f13
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// lfs f4,256(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 256);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f9,f13
	ctx.f3.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f11,26152(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26152);
	ctx.f11.f64 = double(temp.f32);
	// fmsubs f2,f4,f4,f11
	ctx.f2.f64 = double(float(std::fma(ctx.f4.f64, ctx.f4.f64, -ctx.f11.f64)));
	// lfs f11,26148(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26148);
	ctx.f11.f64 = double(temp.f32);
	// fmsubs f1,f7,f0,f8
	ctx.f1.f64 = double(float(std::fma(ctx.f7.f64, f0.f64, -ctx.f8.f64)));
	// fmsubs f8,f13,f10,f6
	ctx.f8.f64 = double(float(std::fma(ctx.f13.f64, ctx.f10.f64, -ctx.f6.f64)));
	// fmsubs f6,f9,f12,f5
	ctx.f6.f64 = double(float(std::fma(ctx.f9.f64, ctx.f12.f64, -ctx.f5.f64)));
	// fmadds f5,f7,f12,f3
	ctx.f5.f64 = double(float(std::fma(ctx.f7.f64, ctx.f12.f64, ctx.f3.f64)));
	// fmuls f3,f2,f0
	ctx.f3.f64 = double(float(ctx.f2.f64 * f0.f64));
	// fmuls f13,f13,f2
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f2.f64));
	// fmuls f12,f12,f2
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f2.f64));
	// fmuls f2,f1,f4
	ctx.f2.f64 = double(float(ctx.f1.f64 * ctx.f4.f64));
	// fmuls f1,f8,f4
	ctx.f1.f64 = double(float(ctx.f8.f64 * ctx.f4.f64));
	// fmuls f8,f6,f4
	ctx.f8.f64 = double(float(ctx.f6.f64 * ctx.f4.f64));
	// fmadds f6,f10,f0,f5
	ctx.f6.f64 = double(float(std::fma(ctx.f10.f64, f0.f64, ctx.f5.f64)));
	// fsubs f5,f13,f2
	ctx.f5.f64 = double(float(ctx.f13.f64 - ctx.f2.f64));
	// fsubs f4,f12,f1
	ctx.f4.f64 = double(float(ctx.f12.f64 - ctx.f1.f64));
	// fsubs f3,f3,f8
	ctx.f3.f64 = double(float(ctx.f3.f64 - ctx.f8.f64));
	// fmuls f2,f6,f10
	ctx.f2.f64 = double(float(ctx.f6.f64 * ctx.f10.f64));
	// fmuls f1,f9,f6
	ctx.f1.f64 = double(float(ctx.f9.f64 * ctx.f6.f64));
	// fmuls f0,f7,f6
	f0.f64 = double(float(ctx.f7.f64 * ctx.f6.f64));
	// fadds f13,f3,f2
	ctx.f13.f64 = double(float(ctx.f3.f64 + ctx.f2.f64));
	// fadds f12,f5,f1
	ctx.f12.f64 = double(float(ctx.f5.f64 + ctx.f1.f64));
	// fadds f10,f4,f0
	ctx.f10.f64 = double(float(ctx.f4.f64 + f0.f64));
	// fmuls f9,f13,f11
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// stfs f9,304(r3)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r3.u32 + 304, temp.u32);
	// fmuls f8,f12,f11
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// stfs f8,308(r3)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r3.u32 + 308, temp.u32);
	// fmuls f7,f10,f11
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// stfs f7,312(r3)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r3.u32 + 312, temp.u32);
	// b 0x82ca757c
	goto loc_82CA757C;
loc_82CA7570:
	// stfs f0,304(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 304, temp.u32);
	// stfs f13,308(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 308, temp.u32);
	// stfs f12,312(r3)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 312, temp.u32);
loc_82CA757C:
	// lwz r10,356(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 356);
	// addi r11,r3,316
	r11.s64 = ctx.r3.s64 + 316;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82ca75b0
	if (cr6.eq) goto loc_82CA75B0;
	// lfs f0,244(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 244);
	f0.f64 = double(temp.f32);
	// stfs f0,316(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 316, temp.u32);
	// lfs f13,248(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 248);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,320(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 320, temp.u32);
	// lfs f12,252(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 252);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,324(r3)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 324, temp.u32);
	// lfs f11,256(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 256);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,328(r3)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r3.u32 + 328, temp.u32);
	// b 0x82ca75d0
	goto loc_82CA75D0;
loc_82CA75B0:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f0,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	f0.f64 = double(temp.f32);
	// lfs f13,3840(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,316(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 316, temp.u32);
	// stfs f0,320(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 320, temp.u32);
	// stfs f0,324(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 324, temp.u32);
	// stfs f13,328(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 328, temp.u32);
loc_82CA75D0:
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fneg f12,f0
	ctx.f12.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f11,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fneg f10,f13
	ctx.f10.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fneg f9,f11
	ctx.f9.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f12,0(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f10,4(r11)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// stfs f9,8(r11)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// lwz r10,360(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 360);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82ca7670
	if (cr6.eq) goto loc_82CA7670;
	// lfs f13,244(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 244);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,248(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 248);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f12,f11
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// lfs f0,256(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 256);
	f0.f64 = double(temp.f32);
	// fmuls f7,f13,f10
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// lfs f8,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f6,f10,f0
	ctx.f6.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmuls f4,f8,f0
	ctx.f4.f64 = double(float(ctx.f8.f64 * f0.f64));
	// lfs f5,252(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 252);
	ctx.f5.f64 = double(temp.f32);
	// lfs f3,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f2,f8,f13,f9
	ctx.f2.f64 = double(float(std::fma(ctx.f8.f64, ctx.f13.f64, ctx.f9.f64)));
	// fmsubs f1,f11,f0,f7
	ctx.f1.f64 = double(float(std::fma(ctx.f11.f64, f0.f64, -ctx.f7.f64)));
	// fmadds f9,f13,f11,f6
	ctx.f9.f64 = double(float(std::fma(ctx.f13.f64, ctx.f11.f64, ctx.f6.f64)));
	// fmadds f7,f5,f11,f4
	ctx.f7.f64 = double(float(std::fma(ctx.f5.f64, ctx.f11.f64, ctx.f4.f64)));
	// fmadds f6,f3,f0,f2
	ctx.f6.f64 = double(float(std::fma(ctx.f3.f64, f0.f64, ctx.f2.f64)));
	// fnmsubs f4,f3,f12,f1
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f3.f64, ctx.f12.f64, ctx.f1.f64)));
	// fmadds f2,f5,f3,f9
	ctx.f2.f64 = double(float(std::fma(ctx.f5.f64, ctx.f3.f64, ctx.f9.f64)));
	// fmadds f1,f12,f10,f7
	ctx.f1.f64 = double(float(std::fma(ctx.f12.f64, ctx.f10.f64, ctx.f7.f64)));
	// fnmsubs f0,f5,f10,f6
	f0.f64 = double(float(rex::ppc::fnmsub(ctx.f5.f64, ctx.f10.f64, ctx.f6.f64)));
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// fnmsubs f11,f8,f5,f4
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f8.f64, ctx.f5.f64, ctx.f4.f64)));
	// stfs f11,12(r11)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// fnmsubs f10,f8,f12,f2
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f8.f64, ctx.f12.f64, ctx.f2.f64)));
	// stfs f10,0(r11)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// fnmsubs f9,f3,f13,f1
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f3.f64, ctx.f13.f64, ctx.f1.f64)));
	// stfs f9,8(r11)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
loc_82CA7670:
	// lfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fneg f12,f0
	ctx.f12.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f10,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fneg f11,f13
	ctx.f11.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fneg f9,f10
	ctx.f9.u64 = ctx.f10.u64 ^ 0x8000000000000000;
	// stfs f12,8(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f11,0(r11)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f9,4(r11)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,476(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 476);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctr 
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_f0 = ctx.f0; ctx.f0 = f0;
		const auto s_cr6 = ctx.cr6; ctx.cr6 = cr6;
		const auto s_ctr = ctx.ctr; ctx.ctr = ctr;
		const auto s_xer = ctx.xer; ctx.xer = xer;
		REX_CALL_INDIRECT_FUNC(ctr.u32);
		ctx.r11 = s_r11;
		ctx.f0 = s_f0;
		ctx.cr6 = s_cr6;
		ctx.ctr = s_ctr;
		ctx.xer = s_xer;
	}
	return;
}

DEFINE_REX_FUNC(sub_82CF0540) {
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
	// li r11,0
	r11.s64 = 0;
	// sth r4,6(r3)
	REX_STORE_U16(ctx.r3.u32 + 6, ctx.r4.u16);
	// lis r10,-31961
	ctx.r10.s64 = -2094596096;
	// sth r11,4(r3)
	REX_STORE_U16(ctx.r3.u32 + 4, r11.u16);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r4,r4,1,15,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0x1FFFE;
	// lwz r3,13460(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 13460);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r8,8(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lhz r7,6(r31)
	ctx.r7.u64 = REX_LOAD_U16(r31.u32 + 6);
	// stw r3,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82cf05c0
	if (cr6.eq) goto loc_82CF05C0;
	// li r11,0
	r11.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// ori r9,r9,65535
	ctx.r9.u64 = ctx.r9.u64 | 65535;
loc_82CF05A0:
	// lwz r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r7,r11,1
	ctx.r7.s64 = r11.s64 + 1;
	// clrlwi r11,r7,16
	r11.u64 = ctx.r7.u32 & 0xFFFF;
	// sthx r9,r10,r8
	REX_STORE_U16(ctx.r10.u32 + ctx.r8.u32, ctx.r9.u16);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhz r6,6(r31)
	ctx.r6.u64 = REX_LOAD_U16(r31.u32 + 6);
	// cmplw cr6,r11,r6
	cr6.compare<uint32_t>(r11.u32, ctx.r6.u32, xer);
	// blt cr6,0x82cf05a0
	if (cr6.lt) goto loc_82CF05A0;
loc_82CF05C0:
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

DEFINE_REX_FUNC(sub_82CF4620) {
	REX_FUNC_PROLOGUE();
	PPCRegister f0{};
	PPCRegister temp{};
	// addis r10,r3,2
	ctx.r10.s64 = ctx.r3.s64 + 131072;
	// lfs f0,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r10,r10,5620
	ctx.r10.s64 = ctx.r10.s64 + 5620;
	// stfs f0,0(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfs f13,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f12,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r10)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// lfs f11,12(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,12(r10)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// lfs f10,16(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,16(r10)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r10.u32 + 16, temp.u32);
	// lfs f9,20(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,20(r10)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r10.u32 + 20, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82CF7310) {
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
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// addi r12,r1,-24
	r12.s64 = ctx.r1.s64 + -24;
	// bl 0x82a95b10
	// addis r30,r3,2
	r30.s64 = ctx.r3.s64 + 131072;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r30,r30,5652
	r30.s64 = r30.s64 + 5652;
	// li r10,0
	ctx.r10.s64 = 0;
	// lfs f0,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// stb r10,0(r30)
	REX_STORE_U8(r30.u32 + 0, ctx.r10.u8);
	// beq cr6,0x82cf7f04
	if (cr6.eq) goto loc_82CF7F04;
	// lfs f13,136(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 136);
	ctx.f13.f64 = double(temp.f32);
	// addis r5,r3,2
	ctx.r5.s64 = ctx.r3.s64 + 131072;
	// fmuls f23,f13,f1
	f23.f64 = double(float(ctx.f13.f64 * ctx.f1.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r5,r5,5660
	ctx.r5.s64 = ctx.r5.s64 + 5660;
	// stfs f23,-432(r1)
	temp.f32 = float(f23.f64);
	REX_STORE_U32(ctx.r1.u32 + -432, temp.u32);
	// stfs f0,-340(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -340, temp.u32);
	// fmr f12,f0
	ctx.f12.f64 = f0.f64;
	// stfs f0,-344(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -344, temp.u32);
	// fmr f11,f0
	ctx.f11.f64 = f0.f64;
	// stfs f0,-348(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -348, temp.u32);
	// fmr f6,f0
	ctx.f6.f64 = f0.f64;
	// lfs f24,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f24.f64 = double(temp.f32);
	// fmr f5,f0
	ctx.f5.f64 = f0.f64;
	// lwz r10,4(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// stfs f24,-512(r1)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + -512, temp.u32);
	// lwz r9,0(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// stfs f24,-384(r1)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + -384, temp.u32);
	// stfs f0,-380(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -380, temp.u32);
	// fmr f29,f24
	f29.f64 = f24.f64;
	// subf r8,r9,r10
	ctx.r8.u64 = ctx.r10.u64 - ctx.r9.u64;
	// stfs f0,-376(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -376, temp.u32);
	// fmuls f10,f23,f23
	ctx.f10.f64 = double(float(f23.f64 * f23.f64));
	// stfs f10,-428(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + -428, temp.u32);
	// stfs f0,-364(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -364, temp.u32);
	// fmr f28,f24
	f28.f64 = f24.f64;
	// stfs f24,-368(r1)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + -368, temp.u32);
	// srawi. r7,r8,7
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7F) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 7;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// stfs f24,-352(r1)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + -352, temp.u32);
	// fmr f4,f0
	ctx.f4.f64 = f0.f64;
	// stfs f0,-480(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -480, temp.u32);
	// fmr f27,f0
	f27.f64 = f0.f64;
	// stfs f0,-476(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -476, temp.u32);
	// fmr f26,f0
	f26.f64 = f0.f64;
	// stfs f0,-472(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -472, temp.u32);
	// fmr f25,f0
	f25.f64 = f0.f64;
	// stfs f0,-468(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -468, temp.u32);
	// fmr f3,f0
	ctx.f3.f64 = f0.f64;
	// stfs f0,-464(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -464, temp.u32);
	// fmr f2,f0
	ctx.f2.f64 = f0.f64;
	// stfs f0,-460(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -460, temp.u32);
	// fmr f7,f0
	ctx.f7.f64 = f0.f64;
	// stfs f0,-456(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -456, temp.u32);
	// fmr f1,f0
	ctx.f1.f64 = f0.f64;
	// stfs f0,-452(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -452, temp.u32);
	// li r31,0
	r31.s64 = 0;
	// stfs f0,-448(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -448, temp.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stfs f0,-436(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -436, temp.u32);
	// fmr f10,f0
	ctx.f10.f64 = f0.f64;
	// stfs f0,-440(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -440, temp.u32);
	// fmr f9,f0
	ctx.f9.f64 = f0.f64;
	// stfs f0,-444(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -444, temp.u32);
	// fmr f8,f0
	ctx.f8.f64 = f0.f64;
	// beq 0x82cf7f04
	if (cr0.eq) goto loc_82CF7F04;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f31,22524(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 22524);
	f31.f64 = double(temp.f32);
	// lfs f13,26148(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26148);
	ctx.f13.f64 = double(temp.f32);
	// lfs f30,26152(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26152);
	f30.f64 = double(temp.f32);
	// stfs f31,-504(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + -504, temp.u32);
	// stfs f13,-408(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + -408, temp.u32);
	// stfs f30,-508(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + -508, temp.u32);
loc_82CF744C:
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// add r6,r4,r11
	ctx.r6.u64 = ctx.r4.u64 + r11.u64;
	// lwz r11,28(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 28);
	// rlwinm r10,r11,0,21,21
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x400;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cf7cb0
	if (!cr6.eq) goto loc_82CF7CB0;
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cf7cb0
	if (!cr6.eq) goto loc_82CF7CB0;
	// clrlwi r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82cf7cb0
	if (cr6.eq) goto loc_82CF7CB0;
	// lwz r10,44(r6)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + 44);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82cf7cb0
	if (cr6.eq) goto loc_82CF7CB0;
	// lwz r11,308(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 308);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82cf769c
	if (cr6.eq) goto loc_82CF769C;
	// lwz r9,376(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 376);
	// lwz r8,60(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 60);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x82cf769c
	if (cr6.eq) goto loc_82CF769C;
	// lfs f7,364(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 364);
	ctx.f7.f64 = double(temp.f32);
	// addi r9,r11,348
	ctx.r9.s64 = r11.s64 + 348;
	// lfs f11,188(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 188);
	ctx.f11.f64 = double(temp.f32);
	// fmr f27,f7
	f27.f64 = ctx.f7.f64;
	// fmuls f6,f7,f11
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f11.f64));
	// lfs f5,360(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 360);
	ctx.f5.f64 = double(temp.f32);
	// lfs f2,180(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 180);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f3,f5,f11
	ctx.f3.f64 = double(float(ctx.f5.f64 * ctx.f11.f64));
	// lfs f31,368(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 368);
	f31.f64 = double(temp.f32);
	// fmuls f12,f2,f5
	ctx.f12.f64 = double(float(ctx.f2.f64 * ctx.f5.f64));
	// lfs f28,168(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 168);
	f28.f64 = double(temp.f32);
	// fmr f21,f5
	f21.f64 = ctx.f5.f64;
	// lfs f25,164(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 164);
	f25.f64 = double(temp.f32);
	// fmuls f26,f28,f31
	f26.f64 = double(float(f28.f64 * f31.f64));
	// lfs f4,176(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 176);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f24,f28,f7
	f24.f64 = double(float(f28.f64 * ctx.f7.f64));
	// fmuls f23,f25,f7
	f23.f64 = double(float(f25.f64 * ctx.f7.f64));
	// lfs f20,172(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 172);
	f20.f64 = double(temp.f32);
	// lfs f22,372(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 372);
	f22.f64 = double(temp.f32);
	// fmuls f18,f20,f5
	f18.f64 = double(float(f20.f64 * ctx.f5.f64));
	// fmuls f1,f4,f5
	ctx.f1.f64 = double(float(ctx.f4.f64 * ctx.f5.f64));
	// lfs f17,184(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 184);
	f17.f64 = double(temp.f32);
	// fmsubs f30,f22,f22,f30
	f30.f64 = double(float(std::fma(f22.f64, f22.f64, -f30.f64)));
	// stfd f0,-496(r1)
	REX_STORE_U64(ctx.r1.u32 + -496, f0.u64);
	// fmadds f6,f31,f4,f6
	ctx.f6.f64 = double(float(std::fma(f31.f64, ctx.f4.f64, ctx.f6.f64)));
	// lfs f15,356(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 356);
	f15.f64 = double(temp.f32);
	// fmadds f3,f17,f7,f3
	ctx.f3.f64 = double(float(std::fma(f17.f64, ctx.f7.f64, ctx.f3.f64)));
	// addi r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 + 12;
	// fmadds f16,f31,f11,f12
	f16.f64 = double(float(std::fma(f31.f64, ctx.f11.f64, ctx.f12.f64)));
	// lfs f12,-512(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -512);
	ctx.f12.f64 = double(temp.f32);
	// fmr f29,f31
	f29.f64 = f31.f64;
	// lfs f14,352(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 352);
	f14.f64 = double(temp.f32);
	// fmsubs f26,f20,f7,f26
	f26.f64 = double(float(std::fma(f20.f64, ctx.f7.f64, -f26.f64)));
	// addi r8,r10,164
	ctx.r8.s64 = ctx.r10.s64 + 164;
	// fmadds f24,f25,f5,f24
	f24.f64 = double(float(std::fma(f25.f64, ctx.f5.f64, f24.f64)));
	// li r9,9
	ctx.r9.s64 = 9;
	// fmsubs f23,f28,f5,f23
	f23.f64 = double(float(std::fma(f28.f64, ctx.f5.f64, -f23.f64)));
	// fmsubs f18,f25,f31,f18
	f18.f64 = double(float(std::fma(f25.f64, f31.f64, -f18.f64)));
	// fmsubs f1,f11,f22,f1
	ctx.f1.f64 = double(float(std::fma(ctx.f11.f64, f22.f64, -ctx.f1.f64)));
	// lfs f11,348(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 348);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f25,f25,f30
	f25.f64 = double(float(f25.f64 * f30.f64));
	// fmadds f6,f2,f22,f6
	ctx.f6.f64 = double(float(std::fma(ctx.f2.f64, f22.f64, ctx.f6.f64)));
	// fmuls f0,f20,f30
	f0.f64 = double(float(f20.f64 * f30.f64));
	// fmuls f30,f28,f30
	f30.f64 = double(float(f28.f64 * f30.f64));
	// fmadds f16,f17,f22,f16
	f16.f64 = double(float(std::fma(f17.f64, f22.f64, f16.f64)));
	// fmuls f28,f26,f22
	f28.f64 = double(float(f26.f64 * f22.f64));
	// fmadds f26,f20,f31,f24
	f26.f64 = double(float(std::fma(f20.f64, f31.f64, f24.f64)));
	// fmuls f24,f23,f22
	f24.f64 = double(float(f23.f64 * f22.f64));
	// fmadds f3,f4,f22,f3
	ctx.f3.f64 = double(float(std::fma(ctx.f4.f64, f22.f64, ctx.f3.f64)));
	// fnmsubs f1,f2,f7,f1
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f2.f64, ctx.f7.f64, ctx.f1.f64)));
	// fmr f19,f22
	f19.f64 = f22.f64;
	// fnmsubs f5,f17,f5,f6
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(f17.f64, ctx.f5.f64, ctx.f6.f64)));
	// fmuls f6,f18,f22
	ctx.f6.f64 = double(float(f18.f64 * f22.f64));
	// fnmsubs f7,f7,f4,f16
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f7.f64, ctx.f4.f64, f16.f64)));
	// fadds f4,f25,f28
	ctx.f4.f64 = double(float(f25.f64 + f28.f64));
	// fmuls f28,f26,f21
	f28.f64 = double(float(f26.f64 * f21.f64));
	// fmuls f29,f26,f29
	f29.f64 = double(float(f26.f64 * f29.f64));
	// fadds f25,f0,f24
	f25.f64 = double(float(f0.f64 + f24.f64));
	// fnmsubs f3,f31,f2,f3
	ctx.f3.f64 = double(float(rex::ppc::fnmsub(f31.f64, ctx.f2.f64, ctx.f3.f64)));
	// fmuls f2,f26,f27
	ctx.f2.f64 = double(float(f26.f64 * f27.f64));
	// fmuls f24,f5,f5
	f24.f64 = double(float(ctx.f5.f64 * ctx.f5.f64));
	// fadds f6,f30,f6
	ctx.f6.f64 = double(float(f30.f64 + ctx.f6.f64));
	// fnmsubs f1,f17,f31,f1
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(f17.f64, f31.f64, ctx.f1.f64)));
	// fmuls f27,f7,f7
	f27.f64 = double(float(ctx.f7.f64 * ctx.f7.f64));
	// fadds f4,f4,f28
	ctx.f4.f64 = double(float(ctx.f4.f64 + f28.f64));
	// fadds f31,f25,f29
	f31.f64 = double(float(f25.f64 + f29.f64));
	// fmuls f29,f3,f5
	f29.f64 = double(float(ctx.f3.f64 * ctx.f5.f64));
	// fmuls f30,f24,f13
	f30.f64 = double(float(f24.f64 * ctx.f13.f64));
	// fadds f2,f6,f2
	ctx.f2.f64 = double(float(ctx.f6.f64 + ctx.f2.f64));
	// fmuls f28,f27,f13
	f28.f64 = double(float(f27.f64 * ctx.f13.f64));
	// fmuls f27,f7,f1
	f27.f64 = double(float(ctx.f7.f64 * ctx.f1.f64));
	// fmuls f6,f4,f13
	ctx.f6.f64 = double(float(ctx.f4.f64 * ctx.f13.f64));
	// fmuls f4,f31,f13
	ctx.f4.f64 = double(float(f31.f64 * ctx.f13.f64));
	// fmuls f29,f29,f13
	f29.f64 = double(float(f29.f64 * ctx.f13.f64));
	// fsubs f31,f12,f30
	f31.f64 = double(float(ctx.f12.f64 - f30.f64));
	// fmuls f2,f2,f13
	ctx.f2.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// fadds f6,f11,f6
	ctx.f6.f64 = double(float(ctx.f11.f64 + ctx.f6.f64));
	// fadds f11,f15,f4
	ctx.f11.f64 = double(float(f15.f64 + ctx.f4.f64));
	// fsubs f4,f31,f28
	ctx.f4.f64 = double(float(f31.f64 - f28.f64));
	// stfs f4,-288(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + -288, temp.u32);
	// fmuls f4,f3,f7
	ctx.f4.f64 = double(float(ctx.f3.f64 * ctx.f7.f64));
	// fmuls f31,f5,f1
	f31.f64 = double(float(ctx.f5.f64 * ctx.f1.f64));
	// addi r11,r10,64
	r11.s64 = ctx.r10.s64 + 64;
	// fmuls f26,f3,f3
	f26.f64 = double(float(ctx.f3.f64 * ctx.f3.f64));
	// addi r8,r1,-292
	ctx.r8.s64 = ctx.r1.s64 + -292;
	// fmuls f3,f3,f1
	ctx.f3.f64 = double(float(ctx.f3.f64 * ctx.f1.f64));
	// lfd f0,-496(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + -496);
	// fmuls f5,f5,f7
	ctx.f5.f64 = double(float(ctx.f5.f64 * ctx.f7.f64));
	// addi r7,r11,-4
	ctx.r7.s64 = r11.s64 + -4;
	// fmuls f1,f27,f13
	ctx.f1.f64 = double(float(f27.f64 * ctx.f13.f64));
	// fadds f7,f14,f2
	ctx.f7.f64 = double(float(f14.f64 + ctx.f2.f64));
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// fmuls f4,f4,f13
	ctx.f4.f64 = double(float(ctx.f4.f64 * ctx.f13.f64));
	// fmuls f2,f31,f13
	ctx.f2.f64 = double(float(f31.f64 * ctx.f13.f64));
	// fnmsubs f12,f26,f13,f12
	ctx.f12.f64 = double(float(rex::ppc::fnmsub(f26.f64, ctx.f13.f64, ctx.f12.f64)));
	// fmuls f3,f3,f13
	ctx.f3.f64 = double(float(ctx.f3.f64 * ctx.f13.f64));
	// fmuls f5,f5,f13
	ctx.f5.f64 = double(float(ctx.f5.f64 * ctx.f13.f64));
	// fsubs f31,f29,f1
	f31.f64 = double(float(f29.f64 - ctx.f1.f64));
	// stfs f31,-284(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + -284, temp.u32);
	// fadds f1,f1,f29
	ctx.f1.f64 = double(float(ctx.f1.f64 + f29.f64));
	// stfs f1,-276(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + -276, temp.u32);
	// fadds f1,f2,f4
	ctx.f1.f64 = double(float(ctx.f2.f64 + ctx.f4.f64));
	// stfs f1,-280(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + -280, temp.u32);
	// fsubs f1,f12,f28
	ctx.f1.f64 = double(float(ctx.f12.f64 - f28.f64));
	// stfs f1,-272(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + -272, temp.u32);
	// fsubs f4,f4,f2
	ctx.f4.f64 = double(float(ctx.f4.f64 - ctx.f2.f64));
	// stfs f4,-264(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + -264, temp.u32);
	// fsubs f2,f5,f3
	ctx.f2.f64 = double(float(ctx.f5.f64 - ctx.f3.f64));
	// stfs f2,-268(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + -268, temp.u32);
	// fadds f1,f3,f5
	ctx.f1.f64 = double(float(ctx.f3.f64 + ctx.f5.f64));
	// stfs f1,-260(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + -260, temp.u32);
	// fsubs f12,f12,f30
	ctx.f12.f64 = double(float(ctx.f12.f64 - f30.f64));
	// stfs f12,-256(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + -256, temp.u32);
loc_82CF7668:
	// lwzu r9,4(r8)
	ea = 4 + ctx.r8.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	ctx.r8.u32 = ea;
	// stwu r9,4(r7)
	ea = 4 + ctx.r7.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r7.u32 = ea;
	// bdnz 0x82cf7668
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CF7668;
	// stfs f6,36(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r11.u32 + 36, temp.u32);
	// stfs f7,40(r11)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r11.u32 + 40, temp.u32);
	// stfs f11,44(r11)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + 44, temp.u32);
	// lwz r11,308(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 308);
	// lfs f31,-504(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -504);
	f31.f64 = double(temp.f32);
	// lfs f29,-368(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -368);
	f29.f64 = double(temp.f32);
	// lfs f30,-508(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -508);
	f30.f64 = double(temp.f32);
	// lfs f28,-352(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -352);
	f28.f64 = double(temp.f32);
	// lwz r9,376(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 376);
	// stw r9,60(r10)
	REX_STORE_U32(ctx.r10.u32 + 60, ctx.r9.u32);
loc_82CF769C:
	// li r8,9
	ctx.r8.s64 = 9;
	// addi r11,r10,64
	r11.s64 = ctx.r10.s64 + 64;
	// addi r9,r1,-340
	ctx.r9.s64 = ctx.r1.s64 + -340;
	// addi r10,r11,-4
	ctx.r10.s64 = r11.s64 + -4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82CF76B0:
	// lwzu r8,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r8.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82cf76b0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CF76B0;
	// lwz r10,44(r6)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + 44);
	// lfs f12,36(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 36);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,40(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 40);
	ctx.f11.f64 = double(temp.f32);
	// lfs f7,44(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 44);
	ctx.f7.f64 = double(temp.f32);
	// stfs f12,-300(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + -300, temp.u32);
	// stfs f11,-296(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + -296, temp.u32);
	// lwz r11,308(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 308);
	// stfs f7,-292(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + -292, temp.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82cf7a58
	if (cr6.eq) goto loc_82CF7A58;
	// lwz r9,376(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 376);
	// lwz r8,112(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 112);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x82cf7a58
	if (cr6.eq) goto loc_82CF7A58;
	// lfs f12,324(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 324);
	ctx.f12.f64 = double(temp.f32);
	// addi r9,r11,320
	ctx.r9.s64 = r11.s64 + 320;
	// lfs f11,328(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 328);
	ctx.f11.f64 = double(temp.f32);
	// fneg f7,f12
	ctx.f7.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// fneg f6,f11
	ctx.f6.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// lfs f12,344(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 344);
	ctx.f12.f64 = double(temp.f32);
	// lfs f3,320(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 320);
	ctx.f3.f64 = double(temp.f32);
	// fmsubs f11,f12,f12,f30
	ctx.f11.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, -f30.f64)));
	// lfs f4,336(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 336);
	ctx.f4.f64 = double(temp.f32);
	// fneg f2,f3
	ctx.f2.u64 = ctx.f3.u64 ^ 0x8000000000000000;
	// lfs f5,332(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 332);
	ctx.f5.f64 = double(temp.f32);
	// fmr f16,f12
	f16.f64 = ctx.f12.f64;
	// lfs f1,340(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 340);
	ctx.f1.f64 = double(temp.f32);
	// fmr f21,f4
	f21.f64 = ctx.f4.f64;
	// fmr f23,f1
	f23.f64 = ctx.f1.f64;
	// lfs f27,308(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 308);
	f27.f64 = double(temp.f32);
	// fmr f19,f5
	f19.f64 = ctx.f5.f64;
	// lfs f3,312(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 312);
	ctx.f3.f64 = double(temp.f32);
	// lfs f25,316(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 316);
	f25.f64 = double(temp.f32);
	// addi r8,r11,292
	ctx.r8.s64 = r11.s64 + 292;
	// lfs f26,304(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 304);
	f26.f64 = double(temp.f32);
	// fmsubs f30,f25,f25,f30
	f30.f64 = double(float(std::fma(f25.f64, f25.f64, -f30.f64)));
	// fmuls f24,f4,f7
	f24.f64 = double(float(ctx.f4.f64 * ctx.f7.f64));
	// addi r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 + 12;
	// fmuls f22,f5,f6
	f22.f64 = double(float(ctx.f5.f64 * ctx.f6.f64));
	// addi r9,r8,12
	ctx.r9.s64 = ctx.r8.s64 + 12;
	// fmuls f20,f1,f7
	f20.f64 = double(float(ctx.f1.f64 * ctx.f7.f64));
	// fmuls f17,f4,f2
	f17.f64 = double(float(ctx.f4.f64 * ctx.f2.f64));
	// fmuls f15,f11,f7
	f15.f64 = double(float(ctx.f11.f64 * ctx.f7.f64));
	// fmuls f14,f11,f6
	f14.f64 = double(float(ctx.f11.f64 * ctx.f6.f64));
	// fmuls f11,f11,f2
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f2.f64));
	// fneg f23,f23
	f23.u64 = f23.u64 ^ 0x8000000000000000;
	// fneg f21,f21
	f21.u64 = f21.u64 ^ 0x8000000000000000;
	// fmr f18,f25
	f18.f64 = f25.f64;
	// fmadds f24,f5,f2,f24
	f24.f64 = double(float(std::fma(ctx.f5.f64, ctx.f2.f64, f24.f64)));
	// fmsubs f2,f1,f2,f22
	ctx.f2.f64 = double(float(std::fma(ctx.f1.f64, ctx.f2.f64, -f22.f64)));
	// fmsubs f22,f4,f6,f20
	f22.f64 = double(float(std::fma(ctx.f4.f64, ctx.f6.f64, -f20.f64)));
	// fmsubs f7,f5,f7,f17
	ctx.f7.f64 = double(float(std::fma(ctx.f5.f64, ctx.f7.f64, -f17.f64)));
	// fneg f20,f5
	f20.u64 = ctx.f5.u64 ^ 0x8000000000000000;
	// fmuls f19,f25,f23
	f19.f64 = double(float(f25.f64 * f23.f64));
	// fmadds f6,f1,f6,f24
	ctx.f6.f64 = double(float(std::fma(ctx.f1.f64, ctx.f6.f64, f24.f64)));
	// fmuls f2,f2,f12
	ctx.f2.f64 = double(float(ctx.f2.f64 * ctx.f12.f64));
	// fmuls f24,f22,f12
	f24.f64 = double(float(f22.f64 * ctx.f12.f64));
	// fmuls f12,f7,f12
	ctx.f12.f64 = double(float(ctx.f7.f64 * ctx.f12.f64));
	// fmuls f7,f6,f4
	ctx.f7.f64 = double(float(ctx.f6.f64 * ctx.f4.f64));
	// fsubs f4,f15,f2
	ctx.f4.f64 = double(float(f15.f64 - ctx.f2.f64));
	// fmuls f2,f6,f5
	ctx.f2.f64 = double(float(ctx.f6.f64 * ctx.f5.f64));
	// fmuls f1,f6,f1
	ctx.f1.f64 = double(float(ctx.f6.f64 * ctx.f1.f64));
	// fsubs f11,f11,f24
	ctx.f11.f64 = double(float(ctx.f11.f64 - f24.f64));
	// fsubs f6,f14,f12
	ctx.f6.f64 = double(float(f14.f64 - ctx.f12.f64));
	// fadds f5,f4,f7
	ctx.f5.f64 = double(float(ctx.f4.f64 + ctx.f7.f64));
	// fadds f4,f11,f2
	ctx.f4.f64 = double(float(ctx.f11.f64 + ctx.f2.f64));
	// fadds f2,f6,f1
	ctx.f2.f64 = double(float(ctx.f6.f64 + ctx.f1.f64));
	// fmuls f1,f5,f13
	ctx.f1.f64 = double(float(ctx.f5.f64 * ctx.f13.f64));
	// fmuls f12,f4,f13
	ctx.f12.f64 = double(float(ctx.f4.f64 * ctx.f13.f64));
	// fmuls f11,f2,f13
	ctx.f11.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// fmuls f7,f3,f1
	ctx.f7.f64 = double(float(ctx.f3.f64 * ctx.f1.f64));
	// fmuls f6,f27,f1
	ctx.f6.f64 = double(float(f27.f64 * ctx.f1.f64));
	// fmuls f5,f30,f1
	ctx.f5.f64 = double(float(f30.f64 * ctx.f1.f64));
	// fmuls f4,f27,f12
	ctx.f4.f64 = double(float(f27.f64 * ctx.f12.f64));
	// fmuls f2,f26,f11
	ctx.f2.f64 = double(float(f26.f64 * ctx.f11.f64));
	// fmuls f24,f30,f12
	f24.f64 = double(float(f30.f64 * ctx.f12.f64));
	// fmuls f30,f30,f11
	f30.f64 = double(float(f30.f64 * ctx.f11.f64));
	// fmsubs f7,f27,f11,f7
	ctx.f7.f64 = double(float(std::fma(f27.f64, ctx.f11.f64, -ctx.f7.f64)));
	// fmadds f6,f26,f12,f6
	ctx.f6.f64 = double(float(std::fma(f26.f64, ctx.f12.f64, ctx.f6.f64)));
	// fmsubs f4,f26,f1,f4
	ctx.f4.f64 = double(float(std::fma(f26.f64, ctx.f1.f64, -ctx.f4.f64)));
	// fmsubs f2,f3,f12,f2
	ctx.f2.f64 = double(float(std::fma(ctx.f3.f64, ctx.f12.f64, -ctx.f2.f64)));
	// fmuls f1,f7,f25
	ctx.f1.f64 = double(float(ctx.f7.f64 * f25.f64));
	// fmadds f12,f3,f11,f6
	ctx.f12.f64 = double(float(std::fma(ctx.f3.f64, ctx.f11.f64, ctx.f6.f64)));
	// fmuls f11,f4,f25
	ctx.f11.f64 = double(float(ctx.f4.f64 * f25.f64));
	// fmuls f7,f2,f25
	ctx.f7.f64 = double(float(ctx.f2.f64 * f25.f64));
	// fadds f6,f24,f1
	ctx.f6.f64 = double(float(f24.f64 + ctx.f1.f64));
	// fmuls f4,f12,f26
	ctx.f4.f64 = double(float(ctx.f12.f64 * f26.f64));
	// fmuls f3,f12,f3
	ctx.f3.f64 = double(float(ctx.f12.f64 * ctx.f3.f64));
	// fmuls f2,f12,f27
	ctx.f2.f64 = double(float(ctx.f12.f64 * f27.f64));
	// fadds f12,f30,f11
	ctx.f12.f64 = double(float(f30.f64 + ctx.f11.f64));
	// fadds f1,f5,f7
	ctx.f1.f64 = double(float(ctx.f5.f64 + ctx.f7.f64));
	// fmuls f7,f25,f21
	ctx.f7.f64 = double(float(f25.f64 * f21.f64));
	// fmr f5,f26
	ctx.f5.f64 = f26.f64;
	// fadds f11,f6,f4
	ctx.f11.f64 = double(float(ctx.f6.f64 + ctx.f4.f64));
	// fmr f6,f27
	ctx.f6.f64 = f27.f64;
	// fmuls f4,f27,f23
	ctx.f4.f64 = double(float(f27.f64 * f23.f64));
	// lfs f30,312(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 312);
	f30.f64 = double(temp.f32);
	// fmuls f27,f26,f20
	f27.f64 = double(float(f26.f64 * f20.f64));
	// lfs f25,168(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 168);
	f25.f64 = double(temp.f32);
	// fmadds f7,f30,f20,f7
	ctx.f7.f64 = double(float(std::fma(f30.f64, f20.f64, ctx.f7.f64)));
	// lfs f24,164(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 164);
	f24.f64 = double(temp.f32);
	// fmadds f26,f26,f21,f19
	f26.f64 = double(float(std::fma(f26.f64, f21.f64, f19.f64)));
	// lfs f22,176(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 176);
	f22.f64 = double(temp.f32);
	// fadds f3,f12,f3
	ctx.f3.f64 = double(float(ctx.f12.f64 + ctx.f3.f64));
	// lfs f12,172(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 172);
	ctx.f12.f64 = double(temp.f32);
	// fadds f2,f1,f2
	ctx.f2.f64 = double(float(ctx.f1.f64 + ctx.f2.f64));
	// lfs f1,-508(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -508);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f11,f11,f13
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// lfs f19,180(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 180);
	f19.f64 = double(temp.f32);
	// lfs f14,292(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 292);
	f14.f64 = double(temp.f32);
	// addi r9,r10,164
	ctx.r9.s64 = ctx.r10.s64 + 164;
	// lfs f17,188(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 188);
	f17.f64 = double(temp.f32);
	// li r8,9
	ctx.r8.s64 = 9;
	// lfs f15,184(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 184);
	f15.f64 = double(temp.f32);
	// addi r9,r10,116
	ctx.r9.s64 = ctx.r10.s64 + 116;
	// fmadds f4,f18,f20,f4
	ctx.f4.f64 = double(float(std::fma(f18.f64, f20.f64, ctx.f4.f64)));
	// stfd f0,-496(r1)
	REX_STORE_U64(ctx.r1.u32 + -496, f0.u64);
	// fmsubs f27,f18,f16,f27
	f27.f64 = double(float(std::fma(f18.f64, f16.f64, -f27.f64)));
	// lfs f18,300(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 300);
	f18.f64 = double(temp.f32);
	// fmadds f7,f6,f16,f7
	ctx.f7.f64 = double(float(std::fma(ctx.f6.f64, f16.f64, ctx.f7.f64)));
	// lfs f0,296(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 296);
	f0.f64 = double(temp.f32);
	// fmadds f26,f30,f16,f26
	f26.f64 = double(float(std::fma(f30.f64, f16.f64, f26.f64)));
	// fmuls f3,f3,f13
	ctx.f3.f64 = double(float(ctx.f3.f64 * ctx.f13.f64));
	// fmuls f2,f2,f13
	ctx.f2.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// fadds f11,f14,f11
	ctx.f11.f64 = double(float(f14.f64 + ctx.f11.f64));
	// fmadds f4,f5,f16,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f5.f64, f16.f64, ctx.f4.f64)));
	// fnmsubs f27,f6,f21,f27
	f27.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, f21.f64, f27.f64)));
	// fnmsubs f5,f5,f23,f7
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(ctx.f5.f64, f23.f64, ctx.f7.f64)));
	// fnmsubs f26,f6,f20,f26
	f26.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, f20.f64, f26.f64)));
	// fadds f3,f18,f3
	ctx.f3.f64 = double(float(f18.f64 + ctx.f3.f64));
	// fadds f2,f0,f2
	ctx.f2.f64 = double(float(f0.f64 + ctx.f2.f64));
	// fnmsubs f4,f30,f21,f4
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(f30.f64, f21.f64, ctx.f4.f64)));
	// fnmsubs f30,f30,f23,f27
	f30.f64 = double(float(rex::ppc::fnmsub(f30.f64, f23.f64, f27.f64)));
	// fmuls f6,f25,f5
	ctx.f6.f64 = double(float(f25.f64 * ctx.f5.f64));
	// fmuls f7,f25,f26
	ctx.f7.f64 = double(float(f25.f64 * f26.f64));
	// fmuls f23,f24,f5
	f23.f64 = double(float(f24.f64 * ctx.f5.f64));
	// fmuls f27,f22,f26
	f27.f64 = double(float(f22.f64 * f26.f64));
	// fmuls f21,f12,f4
	f21.f64 = double(float(ctx.f12.f64 * ctx.f4.f64));
	// fmsubs f1,f30,f30,f1
	ctx.f1.f64 = double(float(std::fma(f30.f64, f30.f64, -ctx.f1.f64)));
	// fmuls f20,f22,f4
	f20.f64 = double(float(f22.f64 * ctx.f4.f64));
	// fmuls f18,f19,f4
	f18.f64 = double(float(f19.f64 * ctx.f4.f64));
	// fmsubs f7,f12,f5,f7
	ctx.f7.f64 = double(float(std::fma(ctx.f12.f64, ctx.f5.f64, -ctx.f7.f64)));
	// fmadds f6,f24,f4,f6
	ctx.f6.f64 = double(float(std::fma(f24.f64, ctx.f4.f64, ctx.f6.f64)));
	// fmsubs f23,f25,f4,f23
	f23.f64 = double(float(std::fma(f25.f64, ctx.f4.f64, -f23.f64)));
	// fmuls f16,f17,f4
	f16.f64 = double(float(f17.f64 * ctx.f4.f64));
	// fmuls f14,f24,f1
	f14.f64 = double(float(f24.f64 * ctx.f1.f64));
	// fmsubs f24,f24,f26,f21
	f24.f64 = double(float(std::fma(f24.f64, f26.f64, -f21.f64)));
	// fmuls f21,f12,f1
	f21.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// fmuls f1,f25,f1
	ctx.f1.f64 = double(float(f25.f64 * ctx.f1.f64));
	// fmsubs f25,f17,f30,f20
	f25.f64 = double(float(std::fma(f17.f64, f30.f64, -f20.f64)));
	// fmadds f20,f15,f30,f18
	f20.f64 = double(float(std::fma(f15.f64, f30.f64, f18.f64)));
	// fmadds f12,f12,f26,f6
	ctx.f12.f64 = double(float(std::fma(ctx.f12.f64, f26.f64, ctx.f6.f64)));
	// fmuls f7,f7,f30
	ctx.f7.f64 = double(float(ctx.f7.f64 * f30.f64));
	// fmuls f6,f23,f30
	ctx.f6.f64 = double(float(f23.f64 * f30.f64));
	// fmuls f24,f24,f30
	f24.f64 = double(float(f24.f64 * f30.f64));
	// fnmsubs f25,f19,f5,f25
	f25.f64 = double(float(rex::ppc::fnmsub(f19.f64, ctx.f5.f64, f25.f64)));
	// fmadds f23,f17,f26,f20
	f23.f64 = double(float(std::fma(f17.f64, f26.f64, f20.f64)));
	// fmuls f20,f12,f4
	f20.f64 = double(float(ctx.f12.f64 * ctx.f4.f64));
	// fadds f7,f14,f7
	ctx.f7.f64 = double(float(f14.f64 + ctx.f7.f64));
	// fmuls f18,f12,f26
	f18.f64 = double(float(ctx.f12.f64 * f26.f64));
	// fadds f6,f21,f6
	ctx.f6.f64 = double(float(f21.f64 + ctx.f6.f64));
	// fmuls f12,f12,f5
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f5.f64));
	// fadds f1,f1,f24
	ctx.f1.f64 = double(float(ctx.f1.f64 + f24.f64));
	// fnmsubs f25,f15,f26,f25
	f25.f64 = double(float(rex::ppc::fnmsub(f15.f64, f26.f64, f25.f64)));
	// fnmsubs f24,f22,f5,f23
	f24.f64 = double(float(rex::ppc::fnmsub(f22.f64, ctx.f5.f64, f23.f64)));
	// fadds f7,f7,f20
	ctx.f7.f64 = double(float(ctx.f7.f64 + f20.f64));
	// fadds f6,f6,f18
	ctx.f6.f64 = double(float(ctx.f6.f64 + f18.f64));
	// fadds f1,f1,f12
	ctx.f1.f64 = double(float(ctx.f1.f64 + ctx.f12.f64));
	// fmuls f12,f7,f13
	ctx.f12.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// fmuls f7,f6,f13
	ctx.f7.f64 = double(float(ctx.f6.f64 * ctx.f13.f64));
	// fmuls f1,f1,f13
	ctx.f1.f64 = double(float(ctx.f1.f64 * ctx.f13.f64));
	// fadds f6,f12,f11
	ctx.f6.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// lfs f12,-512(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -512);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f7,f3
	ctx.f11.f64 = double(float(ctx.f7.f64 + ctx.f3.f64));
	// fmadds f3,f19,f30,f27
	ctx.f3.f64 = double(float(std::fma(f19.f64, f30.f64, f27.f64)));
	// fmadds f27,f15,f5,f16
	f27.f64 = double(float(std::fma(f15.f64, ctx.f5.f64, f16.f64)));
	// fadds f7,f1,f2
	ctx.f7.f64 = double(float(ctx.f1.f64 + ctx.f2.f64));
	// addi r11,r1,-244
	r11.s64 = ctx.r1.s64 + -244;
	// fmadds f2,f17,f5,f3
	ctx.f2.f64 = double(float(std::fma(f17.f64, ctx.f5.f64, ctx.f3.f64)));
	// lfd f0,-496(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + -496);
	// fmadds f1,f22,f30,f27
	ctx.f1.f64 = double(float(std::fma(f22.f64, f30.f64, f27.f64)));
	// addi r7,r9,-4
	ctx.r7.s64 = ctx.r9.s64 + -4;
	// fmuls f21,f24,f25
	f21.f64 = double(float(f24.f64 * f25.f64));
	// fmuls f23,f24,f24
	f23.f64 = double(float(f24.f64 * f24.f64));
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// fnmsubs f2,f15,f4,f2
	ctx.f2.f64 = double(float(rex::ppc::fnmsub(f15.f64, ctx.f4.f64, ctx.f2.f64)));
	// fnmsubs f1,f19,f26,f1
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(f19.f64, f26.f64, ctx.f1.f64)));
	// fmuls f3,f21,f13
	ctx.f3.f64 = double(float(f21.f64 * ctx.f13.f64));
	// fmuls f5,f23,f13
	ctx.f5.f64 = double(float(f23.f64 * ctx.f13.f64));
	// fmuls f4,f2,f2
	ctx.f4.f64 = double(float(ctx.f2.f64 * ctx.f2.f64));
	// fmuls f30,f2,f25
	f30.f64 = double(float(ctx.f2.f64 * f25.f64));
	// fmuls f27,f2,f24
	f27.f64 = double(float(ctx.f2.f64 * f24.f64));
	// fmuls f2,f1,f2
	ctx.f2.f64 = double(float(ctx.f1.f64 * ctx.f2.f64));
	// fmuls f26,f1,f24
	f26.f64 = double(float(ctx.f1.f64 * f24.f64));
	// fmuls f24,f1,f1
	f24.f64 = double(float(ctx.f1.f64 * ctx.f1.f64));
	// fmuls f1,f1,f25
	ctx.f1.f64 = double(float(ctx.f1.f64 * f25.f64));
	// fmuls f4,f4,f13
	ctx.f4.f64 = double(float(ctx.f4.f64 * ctx.f13.f64));
	// fmuls f30,f30,f13
	f30.f64 = double(float(f30.f64 * ctx.f13.f64));
	// fmuls f27,f27,f13
	f27.f64 = double(float(f27.f64 * ctx.f13.f64));
	// fmuls f2,f2,f13
	ctx.f2.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// fmuls f26,f26,f13
	f26.f64 = double(float(f26.f64 * ctx.f13.f64));
	// fnmsubs f25,f24,f13,f12
	f25.f64 = double(float(rex::ppc::fnmsub(f24.f64, ctx.f13.f64, ctx.f12.f64)));
	// fmuls f1,f1,f13
	ctx.f1.f64 = double(float(ctx.f1.f64 * ctx.f13.f64));
	// fsubs f13,f12,f4
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f4.f64));
	// fsubs f12,f2,f3
	ctx.f12.f64 = double(float(ctx.f2.f64 - ctx.f3.f64));
	// stfs f12,-236(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + -236, temp.u32);
	// fadds f3,f3,f2
	ctx.f3.f64 = double(float(ctx.f3.f64 + ctx.f2.f64));
	// stfs f3,-228(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + -228, temp.u32);
	// fadds f12,f30,f26
	ctx.f12.f64 = double(float(f30.f64 + f26.f64));
	// stfs f12,-232(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + -232, temp.u32);
	// fsubs f2,f25,f5
	ctx.f2.f64 = double(float(f25.f64 - ctx.f5.f64));
	// stfs f2,-224(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + -224, temp.u32);
	// fsubs f12,f27,f1
	ctx.f12.f64 = double(float(f27.f64 - ctx.f1.f64));
	// stfs f12,-220(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + -220, temp.u32);
	// fadds f2,f1,f27
	ctx.f2.f64 = double(float(ctx.f1.f64 + f27.f64));
	// stfs f2,-212(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + -212, temp.u32);
	// fsubs f3,f26,f30
	ctx.f3.f64 = double(float(f26.f64 - f30.f64));
	// stfs f3,-216(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + -216, temp.u32);
	// fsubs f1,f13,f5
	ctx.f1.f64 = double(float(ctx.f13.f64 - ctx.f5.f64));
	// stfs f1,-240(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + -240, temp.u32);
	// fsubs f13,f25,f4
	ctx.f13.f64 = double(float(f25.f64 - ctx.f4.f64));
	// stfs f13,-208(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + -208, temp.u32);
loc_82CF7A34:
	// lwzu r8,4(r11)
	ea = 4 + r11.u32;
	ctx.r8.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// stwu r8,4(r7)
	ea = 4 + ctx.r7.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r7.u32 = ea;
	// bdnz 0x82cf7a34
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CF7A34;
	// stfs f6,36(r9)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r9.u32 + 36, temp.u32);
	// stfs f11,44(r9)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r9.u32 + 44, temp.u32);
	// stfs f7,40(r9)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r9.u32 + 40, temp.u32);
	// lwz r11,308(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 308);
	// lwz r9,376(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 376);
	// stw r9,112(r10)
	REX_STORE_U32(ctx.r10.u32 + 112, ctx.r9.u32);
loc_82CF7A58:
	// addi r11,r10,116
	r11.s64 = ctx.r10.s64 + 116;
	// addi r10,r1,-384
	ctx.r10.s64 = ctx.r1.s64 + -384;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// beq cr6,0x82cf7a90
	if (cr6.eq) goto loc_82CF7A90;
	// lfs f7,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f29,16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	f29.f64 = double(temp.f32);
	// lfs f28,32(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 32);
	f28.f64 = double(temp.f32);
	// lfs f13,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,24(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 24);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,28(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 28);
	ctx.f11.f64 = double(temp.f32);
	// stfs f7,-384(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + -384, temp.u32);
	// stfs f29,-368(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + -368, temp.u32);
	// stfs f28,-352(r1)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(ctx.r1.u32 + -352, temp.u32);
	// b 0x82cf7a9c
	goto loc_82CF7A9C;
loc_82CF7A90:
	// fmr f13,f10
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = ctx.f10.f64;
	// fmr f12,f9
	ctx.f12.f64 = ctx.f9.f64;
	// fmr f11,f8
	ctx.f11.f64 = ctx.f8.f64;
loc_82CF7A9C:
	// lfs f7,40(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 40);
	ctx.f7.f64 = double(temp.f32);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// fmuls f27,f7,f31
	f27.f64 = double(float(ctx.f7.f64 * f31.f64));
	// lfs f5,44(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 44);
	ctx.f5.f64 = double(temp.f32);
	// lfs f7,-332(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -332);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f25,f5,f31
	f25.f64 = double(float(ctx.f5.f64 * f31.f64));
	// lfs f8,20(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f21,f29,f7
	f21.f64 = double(float(f29.f64 * ctx.f7.f64));
	// lfs f6,36(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 36);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f20,f11,f7
	f20.f64 = double(float(ctx.f11.f64 * ctx.f7.f64));
	// fmuls f26,f6,f31
	f26.f64 = double(float(ctx.f6.f64 * f31.f64));
	// lfs f6,-320(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -320);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,-308(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -308);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f24,f29,f6
	f24.f64 = double(float(f29.f64 * ctx.f6.f64));
	// lfs f10,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f22,f29,f5
	f22.f64 = double(float(f29.f64 * ctx.f5.f64));
	// lfs f4,-328(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -328);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f18,f10,f5
	f18.f64 = double(float(ctx.f10.f64 * ctx.f5.f64));
	// lfs f14,-480(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -480);
	f14.f64 = double(temp.f32);
	// fmuls f15,f10,f7
	f15.f64 = double(float(ctx.f10.f64 * ctx.f7.f64));
	// stfd f0,-416(r1)
	REX_STORE_U64(ctx.r1.u32 + -416, f0.u64);
	// fmuls f19,f10,f6
	f19.f64 = double(float(ctx.f10.f64 * ctx.f6.f64));
	// fmuls f16,f29,f27
	f16.f64 = double(float(f29.f64 * f27.f64));
	// lfs f9,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f17,f8,f27
	f17.f64 = double(float(ctx.f8.f64 * f27.f64));
	// stfs f14,-396(r1)
	temp.f32 = float(f14.f64);
	REX_STORE_U32(ctx.r1.u32 + -396, temp.u32);
	// fmuls f0,f12,f25
	f0.f64 = double(float(ctx.f12.f64 * f25.f64));
	// stfd f5,-192(r1)
	REX_STORE_U64(ctx.r1.u32 + -192, ctx.f5.u64);
	// fmuls f14,f11,f5
	f14.f64 = double(float(ctx.f11.f64 * ctx.f5.f64));
	// lfs f3,-316(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -316);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f21,f8,f4,f21
	f21.f64 = double(float(std::fma(ctx.f8.f64, ctx.f4.f64, f21.f64)));
	// lfs f2,-304(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -304);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f23,f11,f6
	f23.f64 = double(float(ctx.f11.f64 * ctx.f6.f64));
	// lfs f1,-336(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -336);
	ctx.f1.f64 = double(temp.f32);
	// fmadds f24,f8,f3,f24
	f24.f64 = double(float(std::fma(ctx.f8.f64, ctx.f3.f64, f24.f64)));
	// lfs f5,-472(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -472);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f22,f8,f2,f22
	f22.f64 = double(float(std::fma(ctx.f8.f64, ctx.f2.f64, f22.f64)));
	// stfs f5,-404(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + -404, temp.u32);
	// fmadds f15,f9,f4,f15
	f15.f64 = double(float(std::fma(ctx.f9.f64, ctx.f4.f64, f15.f64)));
	// lfs f5,-468(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -468);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f19,f9,f3,f19
	f19.f64 = double(float(std::fma(ctx.f9.f64, ctx.f3.f64, f19.f64)));
	// stfs f5,-400(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + -400, temp.u32);
	// fmadds f16,f10,f26,f16
	f16.f64 = double(float(std::fma(ctx.f10.f64, f26.f64, f16.f64)));
	// lfs f5,-464(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -464);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f17,f9,f26,f17
	f17.f64 = double(float(std::fma(ctx.f9.f64, f26.f64, f17.f64)));
	// stfs f5,-424(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + -424, temp.u32);
	// fmadds f27,f13,f27,f0
	f27.f64 = double(float(std::fma(ctx.f13.f64, f27.f64, f0.f64)));
	// lfs f31,-324(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -324);
	f31.f64 = double(temp.f32);
	// fmadds f18,f9,f2,f18
	f18.f64 = double(float(std::fma(ctx.f9.f64, ctx.f2.f64, f18.f64)));
	// lfs f5,-460(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -460);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f21,f13,f1,f21
	f21.f64 = double(float(std::fma(ctx.f13.f64, ctx.f1.f64, f21.f64)));
	// lfs f30,-312(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -312);
	f30.f64 = double(temp.f32);
	// fmadds f14,f28,f2,f14
	f14.f64 = double(float(std::fma(f28.f64, ctx.f2.f64, f14.f64)));
	// stfs f5,-420(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + -420, temp.u32);
	// fmadds f23,f28,f3,f23
	f23.f64 = double(float(std::fma(f28.f64, ctx.f3.f64, f23.f64)));
	// lfs f29,-384(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -384);
	f29.f64 = double(temp.f32);
	// fmadds f20,f28,f4,f20
	f20.f64 = double(float(std::fma(f28.f64, ctx.f4.f64, f20.f64)));
	// lfs f5,-456(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -456);
	ctx.f5.f64 = double(temp.f32);
	// stfd f7,-184(r1)
	REX_STORE_U64(ctx.r1.u32 + -184, ctx.f7.u64);
	// fmadds f24,f13,f31,f24
	f24.f64 = double(float(std::fma(ctx.f13.f64, f31.f64, f24.f64)));
	// lfs f7,-476(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -476);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f13,f13,f30,f22
	ctx.f13.f64 = double(float(std::fma(ctx.f13.f64, f30.f64, f22.f64)));
	// fmadds f16,f11,f25,f16
	f16.f64 = double(float(std::fma(ctx.f11.f64, f25.f64, f16.f64)));
	// stfs f5,-496(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + -496, temp.u32);
	// fmadds f17,f28,f25,f17
	f17.f64 = double(float(std::fma(f28.f64, f25.f64, f17.f64)));
	// stfd f3,-200(r1)
	REX_STORE_U64(ctx.r1.u32 + -200, ctx.f3.u64);
	// lfd f5,-192(r1)
	ctx.f5.u64 = REX_LOAD_U64(ctx.r1.u32 + -192);
	// fmadds f25,f29,f1,f15
	f25.f64 = double(float(std::fma(f29.f64, ctx.f1.f64, f15.f64)));
	// fmadds f22,f26,f29,f27
	f22.f64 = double(float(std::fma(f26.f64, f29.f64, f27.f64)));
	// lfs f3,-452(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -452);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f19,f31,f29,f19
	f19.f64 = double(float(std::fma(f31.f64, f29.f64, f19.f64)));
	// lfs f27,-396(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -396);
	f27.f64 = double(temp.f32);
	// fmadds f18,f30,f29,f18
	f18.f64 = double(float(std::fma(f30.f64, f29.f64, f18.f64)));
	// fadds f11,f7,f21
	ctx.f11.f64 = double(float(ctx.f7.f64 + f21.f64));
	// stfs f11,-476(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + -476, temp.u32);
	// fmadds f29,f12,f30,f14
	f29.f64 = double(float(std::fma(ctx.f12.f64, f30.f64, f14.f64)));
	// fmadds f20,f12,f1,f20
	f20.f64 = double(float(std::fma(ctx.f12.f64, ctx.f1.f64, f20.f64)));
	// fmadds f23,f12,f31,f23
	f23.f64 = double(float(std::fma(ctx.f12.f64, f31.f64, f23.f64)));
	// fmuls f15,f6,f16
	f15.f64 = double(float(ctx.f6.f64 * f16.f64));
	// fmuls f21,f4,f17
	f21.f64 = double(float(ctx.f4.f64 * f17.f64));
	// fmuls f14,f5,f16
	f14.f64 = double(float(ctx.f5.f64 * f16.f64));
	// fadds f12,f25,f27
	ctx.f12.f64 = double(float(f25.f64 + f27.f64));
	// lfd f7,-184(r1)
	ctx.f7.u64 = REX_LOAD_U64(ctx.r1.u32 + -184);
	// fadds f25,f3,f13
	f25.f64 = double(float(ctx.f3.f64 + ctx.f13.f64));
	// lfd f3,-200(r1)
	ctx.f3.u64 = REX_LOAD_U64(ctx.r1.u32 + -200);
	// fmadds f1,f22,f1,f21
	ctx.f1.f64 = double(float(std::fma(f22.f64, ctx.f1.f64, f21.f64)));
	// lfs f27,-404(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -404);
	f27.f64 = double(temp.f32);
	// fmadds f21,f3,f17,f15
	f21.f64 = double(float(std::fma(ctx.f3.f64, f17.f64, f15.f64)));
	// lfs f26,-496(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -496);
	f26.f64 = double(temp.f32);
	// fmadds f2,f2,f17,f14
	ctx.f2.f64 = double(float(std::fma(ctx.f2.f64, f17.f64, f14.f64)));
	// lfs f3,-448(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -448);
	ctx.f3.f64 = double(temp.f32);
	// fadds f6,f27,f20
	ctx.f6.f64 = double(float(f27.f64 + f20.f64));
	// lfs f27,-400(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -400);
	f27.f64 = double(temp.f32);
	// fadds f5,f27,f19
	ctx.f5.f64 = double(float(f27.f64 + f19.f64));
	// lfs f20,-300(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -300);
	f20.f64 = double(temp.f32);
	// lfs f19,-296(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -296);
	f19.f64 = double(temp.f32);
	// fadds f26,f26,f18
	f26.f64 = double(float(f26.f64 + f18.f64));
	// lfs f27,-424(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -424);
	f27.f64 = double(temp.f32);
	// fadds f3,f3,f29
	ctx.f3.f64 = double(float(ctx.f3.f64 + f29.f64));
	// fadds f4,f27,f24
	ctx.f4.f64 = double(float(f27.f64 + f24.f64));
	// lfs f18,-444(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -444);
	f18.f64 = double(temp.f32);
	// lfs f17,-440(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -440);
	f17.f64 = double(temp.f32);
	// lfs f27,-420(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -420);
	f27.f64 = double(temp.f32);
	// fmadds f1,f7,f16,f1
	ctx.f1.f64 = double(float(std::fma(ctx.f7.f64, f16.f64, ctx.f1.f64)));
	// lfs f7,-292(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -292);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f21,f31,f22,f21
	f21.f64 = double(float(std::fma(f31.f64, f22.f64, f21.f64)));
	// lfs f16,-436(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -436);
	f16.f64 = double(temp.f32);
	// fmadds f2,f30,f22,f2
	ctx.f2.f64 = double(float(std::fma(f30.f64, f22.f64, ctx.f2.f64)));
	// lfs f13,-408(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -408);
	ctx.f13.f64 = double(temp.f32);
	// fadds f27,f27,f23
	f27.f64 = double(float(f27.f64 + f23.f64));
	// lfs f24,-512(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -512);
	f24.f64 = double(temp.f32);
	// lfs f23,-432(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -432);
	f23.f64 = double(temp.f32);
	// lfs f29,-368(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -368);
	f29.f64 = double(temp.f32);
	// lfs f30,-508(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -508);
	f30.f64 = double(temp.f32);
	// lfs f31,-504(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -504);
	f31.f64 = double(temp.f32);
	// lfd f0,-416(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + -416);
	// stfs f12,-480(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + -480, temp.u32);
	// fadds f1,f1,f20
	ctx.f1.f64 = double(float(ctx.f1.f64 + f20.f64));
	// stfs f6,-472(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + -472, temp.u32);
	// fadds f22,f21,f19
	f22.f64 = double(float(f21.f64 + f19.f64));
	// stfs f5,-468(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + -468, temp.u32);
	// fadds f2,f2,f7
	ctx.f2.f64 = double(float(ctx.f2.f64 + ctx.f7.f64));
	// stfs f4,-464(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + -464, temp.u32);
	// stfs f27,-460(r1)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(ctx.r1.u32 + -460, temp.u32);
	// stfs f26,-456(r1)
	temp.f32 = float(f26.f64);
	REX_STORE_U32(ctx.r1.u32 + -456, temp.u32);
	// stfs f25,-452(r1)
	temp.f32 = float(f25.f64);
	REX_STORE_U32(ctx.r1.u32 + -452, temp.u32);
	// stfs f3,-448(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + -448, temp.u32);
	// fadds f1,f1,f18
	ctx.f1.f64 = double(float(ctx.f1.f64 + f18.f64));
	// stfs f1,-444(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + -444, temp.u32);
	// fadds f7,f22,f17
	ctx.f7.f64 = double(float(f22.f64 + f17.f64));
	// stfs f7,-440(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + -440, temp.u32);
	// fadds f2,f2,f16
	ctx.f2.f64 = double(float(ctx.f2.f64 + f16.f64));
	// stfs f2,-436(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + -436, temp.u32);
loc_82CF7CB0:
	// lwz r11,4(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// lwz r10,0(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// addi r4,r4,128
	ctx.r4.s64 = ctx.r4.s64 + 128;
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// srawi r8,r9,7
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7F) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 7;
	// cmplw cr6,r3,r8
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r8.u32, xer);
	// blt cr6,0x82cf744c
	if (cr6.lt) goto loc_82CF744C;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82cf7f04
	if (cr6.eq) goto loc_82CF7F04;
	// clrldi r11,r31,32
	r11.u64 = r31.u64 & 0xFFFFFFFF;
	// lwz r10,4(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// lwz r9,0(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// std r11,-416(r1)
	REX_STORE_U64(ctx.r1.u32 + -416, r11.u64);
	// subf r7,r9,r10
	ctx.r7.u64 = ctx.r10.u64 - ctx.r9.u64;
	// srawi. r6,r7,7
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7F) != 0);
	ctx.r6.s64 = ctx.r7.s32 >> 7;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// lfd f13,-416(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + -416);
	// fcfid f10,f13
	ctx.f10.f64 = double(ctx.f13.s64);
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// fdivs f13,f24,f9
	ctx.f13.f64 = double(float(f24.f64 / ctx.f9.f64));
	// fmuls f9,f13,f12
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fmuls f8,f11,f13
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// fmuls f6,f6,f13
	ctx.f6.f64 = double(float(ctx.f6.f64 * ctx.f13.f64));
	// fmuls f5,f5,f13
	ctx.f5.f64 = double(float(ctx.f5.f64 * ctx.f13.f64));
	// fmuls f4,f4,f13
	ctx.f4.f64 = double(float(ctx.f4.f64 * ctx.f13.f64));
	// fmuls f31,f27,f13
	f31.f64 = double(float(f27.f64 * ctx.f13.f64));
	// fmuls f30,f26,f13
	f30.f64 = double(float(f26.f64 * ctx.f13.f64));
	// fmuls f29,f25,f13
	f29.f64 = double(float(f25.f64 * ctx.f13.f64));
	// fmuls f3,f3,f13
	ctx.f3.f64 = double(float(ctx.f3.f64 * ctx.f13.f64));
	// fmuls f1,f13,f1
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f1.f64));
	// fmuls f7,f13,f7
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f7.f64));
	// fmuls f2,f13,f2
	ctx.f2.f64 = double(float(ctx.f13.f64 * ctx.f2.f64));
	// beq 0x82cf7f04
	if (cr0.eq) goto loc_82CF7F04;
	// lfs f28,-428(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -428);
	f28.f64 = double(temp.f32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r7,1
	ctx.r7.s64 = 1;
loc_82CF7D44:
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 28);
	// rlwinm r6,r10,0,21,21
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x400;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x82cf7ee4
	if (!cr6.eq) goto loc_82CF7EE4;
	// rlwinm r6,r10,0,29,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x82cf7d74
	if (!cr6.eq) goto loc_82CF7D74;
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cf7ee4
	if (!cr6.eq) goto loc_82CF7EE4;
loc_82CF7D74:
	// lfs f13,20(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// addi r10,r11,16
	ctx.r10.s64 = r11.s64 + 16;
	// fmuls f12,f8,f13
	ctx.f12.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// lfs f27,24(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 24);
	f27.f64 = double(temp.f32);
	// lfs f11,16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f29,f13
	ctx.f10.f64 = double(float(f29.f64 * ctx.f13.f64));
	// fmuls f26,f31,f27
	f26.f64 = double(float(f31.f64 * f27.f64));
	// fmr f21,f13
	f21.f64 = ctx.f13.f64;
	// fmr f25,f11
	f25.f64 = ctx.f11.f64;
	// fmr f22,f27
	f22.f64 = f27.f64;
	// fmadds f12,f11,f9,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f11.f64, ctx.f9.f64, ctx.f12.f64)));
	// fmadds f10,f30,f11,f10
	ctx.f10.f64 = double(float(std::fma(f30.f64, ctx.f11.f64, ctx.f10.f64)));
	// fmadds f13,f4,f13,f26
	ctx.f13.f64 = double(float(std::fma(ctx.f4.f64, ctx.f13.f64, f26.f64)));
	// fmadds f12,f6,f27,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f6.f64, f27.f64, ctx.f12.f64)));
	// fmadds f10,f3,f27,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f3.f64, f27.f64, ctx.f10.f64)));
	// fmadds f11,f5,f11,f13
	ctx.f11.f64 = double(float(std::fma(ctx.f5.f64, ctx.f11.f64, ctx.f13.f64)));
	// fadds f13,f12,f1
	ctx.f13.f64 = double(float(ctx.f12.f64 + ctx.f1.f64));
	// fadds f12,f10,f2
	ctx.f12.f64 = double(float(ctx.f10.f64 + ctx.f2.f64));
	// fadds f10,f11,f7
	ctx.f10.f64 = double(float(ctx.f11.f64 + ctx.f7.f64));
	// fsubs f11,f25,f13
	ctx.f11.f64 = double(float(f25.f64 - ctx.f13.f64));
	// fsubs f27,f27,f12
	f27.f64 = double(float(f27.f64 - ctx.f12.f64));
	// fsubs f26,f21,f10
	f26.f64 = double(float(f21.f64 - ctx.f10.f64));
	// fmuls f11,f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fmadds f11,f27,f27,f11
	ctx.f11.f64 = double(float(std::fma(f27.f64, f27.f64, ctx.f11.f64)));
	// fmadds f11,f26,f26,f11
	ctx.f11.f64 = double(float(std::fma(f26.f64, f26.f64, ctx.f11.f64)));
	// fcmpu cr6,f11,f28
	cr6.compare(ctx.f11.f64, f28.f64);
	// blt cr6,0x82cf7ee4
	if (cr6.lt) goto loc_82CF7EE4;
	// lfs f11,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f11,f12,f11
	ctx.f11.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// lfs f12,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// lfs f12,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f12,f10,f12
	ctx.f12.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// fmuls f10,f11,f11
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fmadds f10,f13,f13,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, ctx.f10.f64)));
	// fmadds f10,f12,f12,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f10.f64)));
	// fsqrts f10,f10
	ctx.f10.f64 = double(float(sqrt(ctx.f10.f64)));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// beq cr6,0x82cf7e20
	if (cr6.eq) goto loc_82CF7E20;
	// fdivs f27,f24,f10
	f27.f64 = double(float(f24.f64 / ctx.f10.f64));
	// fmuls f13,f13,f27
	ctx.f13.f64 = double(float(ctx.f13.f64 * f27.f64));
	// fmuls f12,f27,f12
	ctx.f12.f64 = double(float(f27.f64 * ctx.f12.f64));
	// fmuls f11,f27,f11
	ctx.f11.f64 = double(float(f27.f64 * ctx.f11.f64));
loc_82CF7E20:
	// fsubs f10,f10,f23
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f10.f64 - f23.f64));
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// lfs f27,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f27.f64 = double(temp.f32);
	// lfs f26,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	f26.f64 = double(temp.f32);
	// lfs f25,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	f25.f64 = double(temp.f32);
	// fmuls f22,f10,f13
	f22.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f21,f10,f12
	f21.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// fmuls f10,f10,f11
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// fadds f27,f22,f27
	f27.f64 = double(float(f22.f64 + f27.f64));
	// stfs f27,0(r10)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// fadds f27,f26,f21
	f27.f64 = double(float(f26.f64 + f21.f64));
	// stfs f27,4(r10)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// fadds f10,f25,f10
	ctx.f10.f64 = double(float(f25.f64 + ctx.f10.f64));
	// stfs f10,8(r10)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// lfs f10,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f27,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f27.f64 = double(temp.f32);
	// lfs f26,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	f26.f64 = double(temp.f32);
	// fmuls f25,f29,f26
	f25.f64 = double(float(f29.f64 * f26.f64));
	// fmuls f22,f31,f10
	f22.f64 = double(float(f31.f64 * ctx.f10.f64));
	// fmuls f21,f6,f10
	f21.f64 = double(float(ctx.f6.f64 * ctx.f10.f64));
	// fmadds f25,f30,f27,f25
	f25.f64 = double(float(std::fma(f30.f64, f27.f64, f25.f64)));
	// fmadds f22,f4,f26,f22
	f22.f64 = double(float(std::fma(ctx.f4.f64, f26.f64, f22.f64)));
	// fmadds f26,f8,f26,f21
	f26.f64 = double(float(std::fma(ctx.f8.f64, f26.f64, f21.f64)));
	// fmadds f10,f3,f10,f25
	ctx.f10.f64 = double(float(std::fma(ctx.f3.f64, ctx.f10.f64, f25.f64)));
	// stfs f10,8(r11)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// fmadds f10,f5,f27,f22
	ctx.f10.f64 = double(float(std::fma(ctx.f5.f64, f27.f64, f22.f64)));
	// stfs f10,4(r11)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// fmadds f10,f27,f9,f26
	ctx.f10.f64 = double(float(std::fma(f27.f64, ctx.f9.f64, f26.f64)));
	// stfs f10,0(r11)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// lfs f10,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f27,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f27.f64 = double(temp.f32);
	// lfs f26,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	f26.f64 = double(temp.f32);
	// fmuls f26,f26,f12
	f26.f64 = double(float(f26.f64 * ctx.f12.f64));
	// fmadds f10,f10,f11,f26
	ctx.f10.f64 = double(float(std::fma(ctx.f10.f64, ctx.f11.f64, f26.f64)));
	// fmadds f10,f13,f27,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f13.f64, f27.f64, ctx.f10.f64)));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// ble cr6,0x82cf7ee0
	if (!cr6.gt) goto loc_82CF7EE0;
	// fmuls f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// lfs f26,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	f26.f64 = double(temp.f32);
	// fmuls f12,f12,f10
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// fmuls f11,f11,f10
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f10.f64));
	// lfs f10,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f13,f27,f13
	ctx.f13.f64 = double(float(f27.f64 - ctx.f13.f64));
	// stfs f13,0(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// fsubs f12,f26,f12
	ctx.f12.f64 = double(float(f26.f64 - ctx.f12.f64));
	// stfs f12,4(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// fsubs f11,f10,f11
	ctx.f11.f64 = double(float(ctx.f10.f64 - ctx.f11.f64));
	// stfs f11,8(r11)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
loc_82CF7EE0:
	// stb r7,0(r30)
	REX_STORE_U8(r30.u32 + 0, ctx.r7.u8);
loc_82CF7EE4:
	// lwz r11,4(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// lwz r10,0(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// addi r9,r9,128
	ctx.r9.s64 = ctx.r9.s64 + 128;
	// subf r6,r10,r11
	ctx.r6.u64 = r11.u64 - ctx.r10.u64;
	// srawi r4,r6,7
	xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x7F) != 0);
	ctx.r4.s64 = ctx.r6.s32 >> 7;
	// cmplw cr6,r8,r4
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r4.u32, xer);
	// blt cr6,0x82cf7d44
	if (cr6.lt) goto loc_82CF7D44;
loc_82CF7F04:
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

DEFINE_REX_FUNC(sub_82DB6B30) {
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
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r16,r3
	r16.u64 = ctx.r3.u64;
	// cmplwi cr6,r5,4
	cr6.compare<uint32_t>(ctx.r5.u32, 4, xer);
	// blt cr6,0x82db6fc0
	if (cr6.lt) goto loc_82DB6FC0;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lis r10,8275
	ctx.r10.s64 = 542310400;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
	// rlwimi r9,r11,16,16,31
	ctx.r9.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0xFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFFFF0000);
	// rlwimi r8,r11,16,0,15
	ctx.r8.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0xFFFF0000) | (ctx.r8.u64 & 0xFFFFFFFF0000FFFF);
	// rlwinm r11,r9,24,16,31
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0xFFFF;
	// rlwinm r9,r8,8,0,15
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFF0000;
	// ori r10,r10,17476
	ctx.r10.u64 = ctx.r10.u64 | 17476;
	// or r11,r11,r9
	r11.u64 = r11.u64 | ctx.r9.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82db6fc0
	if (!cr6.eq) goto loc_82DB6FC0;
	// addi r30,r5,-4
	r30.s64 = ctx.r5.s64 + -4;
	// addi r31,r4,4
	r31.s64 = ctx.r4.s64 + 4;
	// cmplwi cr6,r30,124
	cr6.compare<uint32_t>(r30.u32, 124, xer);
	// blt cr6,0x82db6fc0
	if (cr6.lt) goto loc_82DB6FC0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,124
	ctx.r5.s64 = 124;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82db6900
	sub_82DB6900(ctx, base);
	// lwz r10,108(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// lwz r9,104(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// addi r18,r31,124
	r18.s64 = r31.s64 + 124;
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// addi r17,r30,-124
	r17.s64 = r30.s64 + -124;
	// rlwinm. r31,r11,0,8,8
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x800000;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// stw r10,12(r16)
	REX_STORE_U32(r16.u32 + 12, ctx.r10.u32);
	// stw r9,16(r16)
	REX_STORE_U32(r16.u32 + 16, ctx.r9.u32);
	// bne 0x82db6bd0
	if (!cr0.eq) goto loc_82DB6BD0;
	// li r11,1
	r11.s64 = 1;
loc_82DB6BD0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stw r11,20(r16)
	REX_STORE_U32(r16.u32 + 20, r11.u32);
	// bne cr6,0x82db6be4
	if (!cr6.eq) goto loc_82DB6BE4;
	// li r11,1
	r11.s64 = 1;
	// stw r11,20(r16)
	REX_STORE_U32(r16.u32 + 20, r11.u32);
loc_82DB6BE4:
	// lwz r11,204(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 204);
	// rlwinm r11,r11,0,16,21
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFC00;
	// cmplwi cr6,r11,64512
	cr6.compare<uint32_t>(r11.u32, 64512, xer);
	// bne cr6,0x82db6bfc
	if (!cr6.eq) goto loc_82DB6BFC;
	// li r14,6
	r14.s64 = 6;
	// b 0x82db6c08
	goto loc_82DB6C08;
loc_82DB6BFC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82db6fc0
	if (!cr6.eq) goto loc_82DB6FC0;
	// li r14,1
	r14.s64 = 1;
loc_82DB6C08:
	// lwz r11,120(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// mr r15,r11
	r15.u64 = r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82db6c1c
	if (!cr6.eq) goto loc_82DB6C1C;
	// li r15,1
	r15.s64 = 1;
loc_82DB6C1C:
	// lwz r11,172(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 172);
	// rlwinm. r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82db6c2c
	if (cr0.eq) goto loc_82DB6C2C;
	// li r11,4
	r11.s64 = 4;
loc_82DB6C2C:
	// lis r12,12
	r12.s64 = 786432;
	// lis r10,-31966
	ctx.r10.s64 = -2094923776;
	// ori r12,r12,17506
	r12.u64 = r12.u64 | 17506;
	// addi r9,r10,24008
	ctx.r9.s64 = ctx.r10.s64 + 24008;
	// and r7,r11,r12
	ctx.r7.u64 = r11.u64 & r12.u64;
	// lis r12,14
	r12.s64 = 917504;
	// lwz r10,24008(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 24008);
	// clrlwi r4,r11,12
	ctx.r4.u64 = r11.u32 & 0xFFFFF;
	// ori r12,r12,16448
	r12.u64 = r12.u64 | 16448;
	// rlwinm r3,r10,0,26,22
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFE3F;
	// and r6,r11,r12
	ctx.r6.u64 = r11.u64 & r12.u64;
	// lis r12,12
	r12.s64 = 786432;
	// rlwinm r8,r11,0,29,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	// ori r12,r12,17472
	r12.u64 = r12.u64 | 17472;
	// rlwinm r4,r4,0,30,12
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFFFFFF80003;
	// and r5,r11,r12
	ctx.r5.u64 = r11.u64 & r12.u64;
	// lis r12,12
	r12.s64 = 786432;
	// ori r12,r12,16448
	r12.u64 = r12.u64 | 16448;
	// and r10,r11,r12
	ctx.r10.u64 = r11.u64 & r12.u64;
	// b 0x82db6d2c
	goto loc_82DB6D2C;
loc_82DB6C7C:
	// lwz r3,168(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 168);
	// cmplwi cr6,r3,32
	cr6.compare<uint32_t>(ctx.r3.u32, 32, xer);
	// bne cr6,0x82db6d24
	if (!cr6.eq) goto loc_82DB6D24;
	// lwz r3,8(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// bne cr6,0x82db6d24
	if (!cr6.eq) goto loc_82DB6D24;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82db6cac
	if (cr6.eq) goto loc_82DB6CAC;
	// lwz r3,12(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// lwz r30,176(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 176);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x82db6d24
	if (!cr6.eq) goto loc_82DB6D24;
loc_82DB6CAC:
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq cr6,0x82db6cc4
	if (cr6.eq) goto loc_82DB6CC4;
	// lwz r3,16(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 16);
	// lwz r30,180(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x82db6d24
	if (!cr6.eq) goto loc_82DB6D24;
loc_82DB6CC4:
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x82db6cdc
	if (cr6.eq) goto loc_82DB6CDC;
	// lwz r3,20(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 20);
	// lwz r30,184(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 184);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x82db6d24
	if (!cr6.eq) goto loc_82DB6D24;
loc_82DB6CDC:
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq cr6,0x82db6cf4
	if (cr6.eq) goto loc_82DB6CF4;
	// lwz r3,24(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 24);
	// lwz r30,188(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 188);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x82db6d24
	if (!cr6.eq) goto loc_82DB6D24;
loc_82DB6CF4:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82db6d0c
	if (cr6.eq) goto loc_82DB6D0C;
	// lwz r3,28(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 28);
	// lwz r30,192(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 192);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x82db6d24
	if (!cr6.eq) goto loc_82DB6D24;
loc_82DB6D0C:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x82db6d34
	if (cr6.eq) goto loc_82DB6D34;
	// lwz r3,32(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 32);
	// lwz r30,196(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 196);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(r30.u32, ctx.r3.u32, xer);
	// beq cr6,0x82db6d34
	if (cr6.eq) goto loc_82DB6D34;
loc_82DB6D24:
	// lwzu r3,36(r9)
	ea = 36 + ctx.r9.u32;
	ctx.r3.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// rlwinm r3,r3,0,26,22
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFFFFFFFFE3F;
loc_82DB6D2C:
	// cmpwi cr6,r3,-449
	cr6.compare<int32_t>(ctx.r3.s32, -449, xer);
	// bne cr6,0x82db6c7c
	if (!cr6.eq) goto loc_82DB6C7C;
loc_82DB6D34:
	// lwz r23,0(r9)
	r23.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// rlwinm r11,r23,0,26,22
	r11.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 0) & 0xFFFFFFFFFFFFFE3F;
	// cmpwi cr6,r11,-449
	cr6.compare<int32_t>(r11.s32, -449, xer);
	// beq cr6,0x82db6fc0
	if (cr6.eq) goto loc_82DB6FC0;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x82dad110
	sub_82DAD110(ctx, base);
	// mr r19,r3
	r19.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82db6d60
	if (cr6.eq) goto loc_82DB6D60;
	// li r11,17
	r11.s64 = 17;
	// b 0x82db6d70
	goto loc_82DB6D70;
loc_82DB6D60:
	// cmplwi cr6,r14,6
	cr6.compare<uint32_t>(r14.u32, 6, xer);
	// li r11,18
	r11.s64 = 18;
	// beq cr6,0x82db6d70
	if (cr6.eq) goto loc_82DB6D70;
	// li r11,3
	r11.s64 = 3;
loc_82DB6D70:
	// stw r11,68(r16)
	REX_STORE_U32(r16.u32 + 68, r11.u32);
	// li r27,0
	r27.s64 = 0;
	// lwz r11,4(r19)
	r11.u64 = REX_LOAD_U32(r19.u32 + 4);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x82db6d9c
	if (!cr6.eq) goto loc_82DB6D9C;
	// cmplwi cr6,r17,1024
	cr6.compare<uint32_t>(r17.u32, 1024, xer);
	// blt cr6,0x82db6fc0
	if (cr6.lt) goto loc_82DB6FC0;
	// mr r25,r18
	r25.u64 = r18.u64;
	// addi r18,r18,1024
	r18.s64 = r18.s64 + 1024;
	// addi r17,r17,-1024
	r17.s64 = r17.s64 + -1024;
	// b 0x82db6da0
	goto loc_82DB6DA0;
loc_82DB6D9C:
	// mr r25,r27
	r25.u64 = r27.u64;
loc_82DB6DA0:
	// mr r24,r27
	r24.u64 = r27.u64;
	// cmplwi cr6,r14,0
	cr6.compare<uint32_t>(r14.u32, 0, xer);
	// beq cr6,0x82db6fac
	if (cr6.eq) goto loc_82DB6FAC;
	// lis r11,6688
	r11.s64 = 438304768;
	// lwz r21,80(r1)
	r21.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r31,80(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// li r22,-1
	r22.s64 = -1;
	// ori r20,r11,18
	r20.u64 = r11.u64 | 18;
loc_82DB6DC0:
	// lwz r30,12(r16)
	r30.u64 = REX_LOAD_U32(r16.u32 + 12);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// lwz r28,16(r16)
	r28.u64 = REX_LOAD_U32(r16.u32 + 16);
	// lwz r29,20(r16)
	r29.u64 = REX_LOAD_U32(r16.u32 + 20);
	// bne cr6,0x82db6ddc
	if (!cr6.eq) goto loc_82DB6DDC;
	// mr r21,r16
	r21.u64 = r16.u64;
	// b 0x82db6e28
	goto loc_82DB6E28;
loc_82DB6DDC:
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// li r3,84
	ctx.r3.s64 = 84;
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db6e14
	if (cr0.eq) goto loc_82DB6E14;
	// stw r22,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r22.u32);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// stw r27,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r27.u32);
	// stw r27,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r27.u32);
	// stw r27,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, r27.u32);
	// stw r27,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, r27.u32);
	// stw r27,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, r27.u32);
	// stw r27,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, r27.u32);
	// b 0x82db6e18
	goto loc_82DB6E18;
loc_82DB6E14:
	// mr r11,r27
	r11.u64 = r27.u64;
loc_82DB6E18:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82db6fb4
	if (cr6.eq) goto loc_82DB6FB4;
	// stw r11,80(r21)
	REX_STORE_U32(r21.u32 + 80, r11.u32);
	// mr r21,r11
	r21.u64 = r11.u64;
loc_82DB6E28:
	// mr r26,r27
	r26.u64 = r27.u64;
	// cmplwi cr6,r15,0
	cr6.compare<uint32_t>(r15.u32, 0, xer);
	// beq cr6,0x82db6fa0
	if (cr6.eq) goto loc_82DB6FA0;
loc_82DB6E34:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// bne cr6,0x82db6e44
	if (!cr6.eq) goto loc_82DB6E44;
	// mr r31,r21
	r31.u64 = r21.u64;
	// b 0x82db6e90
	goto loc_82DB6E90;
loc_82DB6E44:
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// li r3,84
	ctx.r3.s64 = 84;
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82db6e7c
	if (cr0.eq) goto loc_82DB6E7C;
	// stw r22,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r22.u32);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// stw r27,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r27.u32);
	// stw r27,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r27.u32);
	// stw r27,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, r27.u32);
	// stw r27,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, r27.u32);
	// stw r27,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, r27.u32);
	// stw r27,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, r27.u32);
	// b 0x82db6e80
	goto loc_82DB6E80;
loc_82DB6E7C:
	// mr r11,r27
	r11.u64 = r27.u64;
loc_82DB6E80:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82db6fb4
	if (cr6.eq) goto loc_82DB6FB4;
	// stw r11,76(r31)
	REX_STORE_U32(r31.u32 + 76, r11.u32);
	// mr r31,r11
	r31.u64 = r11.u64;
loc_82DB6E90:
	// lis r10,6184
	ctx.r10.s64 = 405274624;
	// rlwinm r11,r23,0,26,22
	r11.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 0) & 0xFFFFFFFFFFFFFE3F;
	// ori r10,r10,11
	ctx.r10.u64 = ctx.r10.u64 | 11;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82db6f20
	if (cr6.lt) goto loc_82DB6F20;
	// lis r10,6184
	ctx.r10.s64 = 405274624;
	// ori r10,r10,12
	ctx.r10.u64 = ctx.r10.u64 | 12;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82db6f14
	if (!cr6.gt) goto loc_82DB6F14;
	// lis r10,6688
	ctx.r10.s64 = 438304768;
	// ori r10,r10,10
	ctx.r10.u64 = ctx.r10.u64 | 10;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82db6f20
	if (!cr6.gt) goto loc_82DB6F20;
	// lis r10,6688
	ctx.r10.s64 = 438304768;
	// ori r10,r10,12
	ctx.r10.u64 = ctx.r10.u64 | 12;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82db6f14
	if (!cr6.gt) goto loc_82DB6F14;
	// cmpw cr6,r11,r20
	cr6.compare<int32_t>(r11.s32, r20.s32, xer);
	// beq cr6,0x82db6f08
	if (cr6.eq) goto loc_82DB6F08;
	// ble cr6,0x82db6f20
	if (!cr6.gt) goto loc_82DB6F20;
	// lis r10,6688
	ctx.r10.s64 = 438304768;
	// ori r10,r10,20
	ctx.r10.u64 = ctx.r10.u64 | 20;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82db6f20
	if (cr6.gt) goto loc_82DB6F20;
	// addi r11,r30,3
	r11.s64 = r30.s64 + 3;
	// rlwinm r11,r11,2,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFF0;
loc_82DB6EF8:
	// addi r10,r28,3
	ctx.r10.s64 = r28.s64 + 3;
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// mullw r10,r10,r11
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(r11.s32);
	// b 0x82db6f30
	goto loc_82DB6F30;
loc_82DB6F08:
	// addi r11,r30,3
	r11.s64 = r30.s64 + 3;
	// rlwinm r11,r11,1,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFF8;
	// b 0x82db6ef8
	goto loc_82DB6EF8;
loc_82DB6F14:
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// rlwinm r11,r11,1,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFC;
	// b 0x82db6f2c
	goto loc_82DB6F2C;
loc_82DB6F20:
	// lwz r11,8(r19)
	r11.u64 = REX_LOAD_U32(r19.u32 + 8);
	// rlwinm r11,r11,29,3,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// mullw r11,r11,r30
	r11.s64 = int64_t(r11.s32) * int64_t(r30.s32);
loc_82DB6F2C:
	// mullw r10,r11,r28
	ctx.r10.s64 = int64_t(r11.s32) * int64_t(r28.s32);
loc_82DB6F30:
	// mullw r9,r10,r29
	ctx.r9.s64 = int64_t(ctx.r10.s32) * int64_t(r29.s32);
	// stw r18,4(r31)
	REX_STORE_U32(r31.u32 + 4, r18.u32);
	// stw r11,48(r31)
	REX_STORE_U32(r31.u32 + 48, r11.u32);
	// stw r10,52(r31)
	REX_STORE_U32(r31.u32 + 52, ctx.r10.u32);
	// stw r30,12(r31)
	REX_STORE_U32(r31.u32 + 12, r30.u32);
	// stw r28,16(r31)
	REX_STORE_U32(r31.u32 + 16, r28.u32);
	// stw r29,20(r31)
	REX_STORE_U32(r31.u32 + 20, r29.u32);
	// stw r25,8(r31)
	REX_STORE_U32(r31.u32 + 8, r25.u32);
	// stw r27,56(r31)
	REX_STORE_U32(r31.u32 + 56, r27.u32);
	// stw r27,60(r31)
	REX_STORE_U32(r31.u32 + 60, r27.u32);
	// rlwinm r8,r23,0,24,22
	ctx.r8.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 0) & 0xFFFFFFFFFFFFFEFF;
	// cmplw cr6,r17,r9
	cr6.compare<uint32_t>(r17.u32, ctx.r9.u32, xer);
	// stw r8,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r8.u32);
	// blt cr6,0x82db6fc0
	if (cr6.lt) goto loc_82DB6FC0;
	// add r18,r9,r18
	r18.u64 = ctx.r9.u64 + r18.u64;
	// subf r17,r9,r17
	r17.u64 = r17.u64 - ctx.r9.u64;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(r30.u32, 1, xer);
	// beq cr6,0x82db6f7c
	if (cr6.eq) goto loc_82DB6F7C;
	// rlwinm r30,r30,31,1,31
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 31) & 0x7FFFFFFF;
loc_82DB6F7C:
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(r28.u32, 1, xer);
	// beq cr6,0x82db6f88
	if (cr6.eq) goto loc_82DB6F88;
	// rlwinm r28,r28,31,1,31
	r28.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 31) & 0x7FFFFFFF;
loc_82DB6F88:
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(r29.u32, 1, xer);
	// beq cr6,0x82db6f94
	if (cr6.eq) goto loc_82DB6F94;
	// rlwinm r29,r29,31,1,31
	r29.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 31) & 0x7FFFFFFF;
loc_82DB6F94:
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// cmplw cr6,r26,r15
	cr6.compare<uint32_t>(r26.u32, r15.u32, xer);
	// blt cr6,0x82db6e34
	if (cr6.lt) goto loc_82DB6E34;
loc_82DB6FA0:
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// cmplw cr6,r24,r14
	cr6.compare<uint32_t>(r24.u32, r14.u32, xer);
	// blt cr6,0x82db6dc0
	if (cr6.lt) goto loc_82DB6DC0;
loc_82DB6FAC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82db6fc8
	goto loc_82DB6FC8;
loc_82DB6FB4:
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// b 0x82db6fc8
	goto loc_82DB6FC8;
loc_82DB6FC0:
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
loc_82DB6FC8:
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// b 0x82a90f30
	return;
}

DEFINE_REX_FUNC(sub_82DF93F0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82df9414
	if (cr6.eq) goto loc_82DF9414;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82df9438
	if (cr6.eq) goto loc_82DF9438;
loc_82DF9414:
	// not r11,r4
	r11.u64 = ~ctx.r4.u64;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, xer);
	// bne cr6,0x82df9438
	if (!cr6.eq) goto loc_82DF9438;
	// cmpwi cr6,r6,-1
	cr6.compare<int32_t>(ctx.r6.s32, -1, xer);
	// beq cr6,0x82df9444
	if (cr6.eq) goto loc_82DF9444;
	// lwz r9,20(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 20);
	// cmplw cr6,r9,r6
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r6.u32, xer);
	// ble cr6,0x82df9444
	if (!cr6.gt) goto loc_82DF9444;
loc_82DF9438:
	// lis r3,-30602
	ctx.r3.s64 = -2005532672;
	// ori r3,r3,2156
	ctx.r3.u64 = ctx.r3.u64 | 2156;
	// b 0x82df948c
	goto loc_82DF948C;
loc_82DF9444:
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// lwz r8,876(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 876);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r9,24(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 24);
	// lwz r31,28(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 28);
	// lwz r10,64(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 64);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// addic r9,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r9.s64 = r11.s64 + -1;
	// stw r10,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// subfe r7,r9,r11
	temp.u8 = (~ctx.r9.u32 + r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r9.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x82df90c8
	sub_82DF90C8(ctx, base);
loc_82DF948C:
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

DEFINE_REX_FUNC(sub_82E02DC0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// li r23,0
	r23.s64 = 0;
	// bl 0x82e002a8
	sub_82E002A8(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e002a8
	sub_82E002A8(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82dfe228
	sub_82DFE228(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82e02e14
	if (cr0.eq) goto loc_82E02E14;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e02f24
	goto loc_82E02F24;
loc_82E02E14:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r27,0
	r27.s64 = 0;
	// li r25,0
	r25.s64 = 0;
	// bl 0x82e268e0
	sub_82E268E0(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82e268e0
	sub_82E268E0(ctx, base);
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x82e02ef0
	if (cr6.eq) goto loc_82E02EF0;
loc_82E02E38:
	// cmplw cr6,r30,r24
	cr6.compare<uint32_t>(r30.u32, r24.u32, xer);
	// bge cr6,0x82e02ef0
	if (!cr6.lt) goto loc_82E02EF0;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e007b0
	sub_82E007B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e02ecc
	if (cr0.lt) goto loc_82E02ECC;
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e007b0
	sub_82E007B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e02ecc
	if (cr0.lt) goto loc_82E02ECC;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82dfe370
	sub_82DFE370(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e02ecc
	if (cr0.lt) goto loc_82E02ECC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82dfe0b8
	sub_82DFE0B8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82e02eb0
	if (cr0.eq) goto loc_82E02EB0;
	// li r27,1
	r27.s64 = 1;
loc_82E02EB0:
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// lwz r5,164(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82dfe0b8
	sub_82DFE0B8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82e02ed4
	if (cr0.eq) goto loc_82E02ED4;
	// b 0x82e02ed0
	goto loc_82E02ED0;
loc_82E02ECC:
	// li r27,1
	r27.s64 = 1;
loc_82E02ED0:
	// li r25,1
	r25.s64 = 1;
loc_82E02ED4:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// beq cr6,0x82e02ee4
	if (cr6.eq) goto loc_82E02EE4;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, xer);
	// bne cr6,0x82e02ef0
	if (!cr6.eq) goto loc_82E02EF0;
loc_82E02EE4:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplw cr6,r30,r26
	cr6.compare<uint32_t>(r30.u32, r26.u32, xer);
	// blt cr6,0x82e02e38
	if (cr6.lt) goto loc_82E02E38;
loc_82E02EF0:
	// cmplw cr6,r24,r26
	cr6.compare<uint32_t>(r24.u32, r26.u32, xer);
	// bge cr6,0x82e02efc
	if (!cr6.lt) goto loc_82E02EFC;
	// li r23,4
	r23.s64 = 4;
loc_82E02EFC:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// beq cr6,0x82e02f08
	if (cr6.eq) goto loc_82E02F08;
	// addi r23,r23,512
	r23.s64 = r23.s64 + 512;
loc_82E02F08:
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, xer);
	// beq cr6,0x82e02f14
	if (cr6.eq) goto loc_82E02F14;
	// addis r23,r23,1
	r23.s64 = r23.s64 + 65536;
loc_82E02F14:
	// cmplw cr6,r26,r24
	cr6.compare<uint32_t>(r26.u32, r24.u32, xer);
	// bge cr6,0x82e02f20
	if (!cr6.lt) goto loc_82E02F20;
	// addis r23,r23,128
	r23.s64 = r23.s64 + 8388608;
loc_82E02F20:
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
loc_82E02F24:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_82E1D940) {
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r10,121
	ctx.r10.s64 = 121;
	// lwz r30,420(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 420);
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// stw r10,20(r11)
	REX_STORE_U32(r11.u32 + 20, ctx.r10.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r30,24(r9)
	REX_STORE_U32(ctx.r9.u32 + 24, r30.u32);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r28,28(r8)
	REX_STORE_U32(ctx.r8.u32 + 28, r28.u32);
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r27,97
	r27.s64 = 97;
loc_82E1D98C:
	// cmpwi cr6,r30,192
	cr6.compare<int32_t>(r30.s32, 192, xer);
	// bge cr6,0x82e1d99c
	if (!cr6.lt) goto loc_82E1D99C;
loc_82E1D994:
	// li r31,2
	r31.s64 = 2;
	// b 0x82e1da08
	goto loc_82E1DA08;
loc_82E1D99C:
	// cmpwi cr6,r30,208
	cr6.compare<int32_t>(r30.s32, 208, xer);
	// blt cr6,0x82e1da04
	if (cr6.lt) goto loc_82E1DA04;
	// cmpwi cr6,r30,215
	cr6.compare<int32_t>(r30.s32, 215, xer);
	// bgt cr6,0x82e1da04
	if (cr6.gt) goto loc_82E1DA04;
	// addi r11,r28,1
	r11.s64 = r28.s64 + 1;
	// clrlwi r11,r11,29
	r11.u64 = r11.u32 & 0x7;
	// addi r10,r11,208
	ctx.r10.s64 = r11.s64 + 208;
	// cmpw cr6,r30,r10
	cr6.compare<int32_t>(r30.s32, ctx.r10.s32, xer);
	// beq cr6,0x82e1da04
	if (cr6.eq) goto loc_82E1DA04;
	// addi r11,r28,2
	r11.s64 = r28.s64 + 2;
	// clrlwi r11,r11,29
	r11.u64 = r11.u32 & 0x7;
	// addi r10,r11,208
	ctx.r10.s64 = r11.s64 + 208;
	// cmpw cr6,r30,r10
	cr6.compare<int32_t>(r30.s32, ctx.r10.s32, xer);
	// beq cr6,0x82e1da04
	if (cr6.eq) goto loc_82E1DA04;
	// addi r11,r28,-1
	r11.s64 = r28.s64 + -1;
	// clrlwi r11,r11,29
	r11.u64 = r11.u32 & 0x7;
	// addi r10,r11,208
	ctx.r10.s64 = r11.s64 + 208;
	// cmpw cr6,r30,r10
	cr6.compare<int32_t>(r30.s32, ctx.r10.s32, xer);
	// beq cr6,0x82e1d994
	if (cr6.eq) goto loc_82E1D994;
	// addi r11,r28,-2
	r11.s64 = r28.s64 + -2;
	// clrlwi r11,r11,29
	r11.u64 = r11.u32 & 0x7;
	// addi r10,r11,208
	ctx.r10.s64 = r11.s64 + 208;
	// cmpw cr6,r30,r10
	cr6.compare<int32_t>(r30.s32, ctx.r10.s32, xer);
	// beq cr6,0x82e1d994
	if (cr6.eq) goto loc_82E1D994;
	// li r31,1
	r31.s64 = 1;
	// b 0x82e1da08
	goto loc_82E1DA08;
loc_82E1DA04:
	// li r31,3
	r31.s64 = 3;
loc_82E1DA08:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stw r27,20(r11)
	REX_STORE_U32(r11.u32 + 20, r27.u32);
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stw r30,24(r10)
	REX_STORE_U32(ctx.r10.u32 + 24, r30.u32);
	// lwz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stw r31,28(r9)
	REX_STORE_U32(ctx.r9.u32 + 28, r31.u32);
	// lwz r8,0(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r7,4(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(r31.s32, 1, xer);
	// beq cr6,0x82e1da80
	if (cr6.eq) goto loc_82E1DA80;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(r31.s32, 2, xer);
	// beq cr6,0x82e1da5c
	if (cr6.eq) goto loc_82E1DA5C;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(r31.s32, 3, xer);
	// bne cr6,0x82e1d98c
	if (!cr6.eq) goto loc_82E1D98C;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
loc_82E1DA5C:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82e1d2e8
	sub_82E1D2E8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82e1da74
	if (cr6.eq) goto loc_82E1DA74;
	// lwz r30,420(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 420);
	// b 0x82e1d98c
	goto loc_82E1D98C;
loc_82E1DA74:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
loc_82E1DA80:
	// li r11,0
	r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,420(r29)
	REX_STORE_U32(r29.u32 + 420, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82E29478) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ee8
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// li r20,0
	r20.s64 = 0;
	// addi r11,r11,23928
	r11.s64 = r11.s64 + 23928;
	// oris r24,r8,32768
	r24.u64 = ctx.r8.u64 | 2147483648;
	// stw r20,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r20.u32);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// mr r23,r4
	r23.u64 = ctx.r4.u64;
	// mr r22,r5
	r22.u64 = ctx.r5.u64;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// mr r16,r7
	r16.u64 = ctx.r7.u64;
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// addi r8,r11,2
	ctx.r8.s64 = r11.s64 + 2;
loc_82E294B4:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r7.u64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e294d4
	if (!cr0.eq) goto loc_82E294D4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82e294b4
	if (!cr6.eq) goto loc_82E294B4;
loc_82E294D4:
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// li r17,1
	r17.s64 = 1;
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// addi r18,r11,23920
	r18.s64 = r11.s64 + 23920;
	// addi r19,r10,23916
	r19.s64 = ctx.r10.s64 + 23916;
	// beq 0x82e295e0
	if (cr0.eq) goto loc_82E295E0;
	// mr r11,r19
	r11.u64 = r19.u64;
	// mr r10,r25
	ctx.r10.u64 = r25.u64;
	// addi r8,r19,2
	ctx.r8.s64 = r19.s64 + 2;
loc_82E294FC:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r7.u64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e2951c
	if (!cr0.eq) goto loc_82E2951C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82e294fc
	if (!cr6.eq) goto loc_82E294FC;
loc_82E2951C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e295e0
	if (cr0.eq) goto loc_82E295E0;
	// mr r11,r18
	r11.u64 = r18.u64;
	// mr r10,r25
	ctx.r10.u64 = r25.u64;
	// addi r8,r18,2
	ctx.r8.s64 = r18.s64 + 2;
loc_82E29530:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r7.u64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e29550
	if (!cr0.eq) goto loc_82E29550;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82e29530
	if (!cr6.eq) goto loc_82E29530;
loc_82E29550:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e295e0
	if (cr0.eq) goto loc_82E295E0;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// mr r10,r25
	ctx.r10.u64 = r25.u64;
	// addi r11,r11,23924
	r11.s64 = r11.s64 + 23924;
	// addi r8,r11,2
	ctx.r8.s64 = r11.s64 + 2;
loc_82E29568:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r7.u64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e29588
	if (!cr0.eq) goto loc_82E29588;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82e29568
	if (!cr6.eq) goto loc_82E29568;
loc_82E29588:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e295e0
	if (cr0.eq) goto loc_82E295E0;
	// li r11,3
	r11.s64 = 3;
	// sth r17,128(r1)
	REX_STORE_U16(ctx.r1.u32 + 128, r17.u16);
	// li r10,4
	ctx.r10.s64 = 4;
	// sth r17,132(r1)
	REX_STORE_U16(ctx.r1.u32 + 132, r17.u16);
	// sth r11,130(r1)
	REX_STORE_U16(ctx.r1.u32 + 130, r11.u16);
	// li r8,4
	ctx.r8.s64 = 4;
	// sth r10,134(r1)
	REX_STORE_U16(ctx.r1.u32 + 134, ctx.r10.u16);
	// addi r7,r22,12
	ctx.r7.s64 = r22.s64 + 12;
	// sth r17,136(r1)
	REX_STORE_U16(ctx.r1.u32 + 136, r17.u16);
	// li r6,6
	ctx.r6.s64 = 6;
	// sth r20,138(r1)
	REX_STORE_U16(ctx.r1.u32 + 138, r20.u16);
	// li r5,16
	ctx.r5.s64 = 16;
	// stw r20,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, r20.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x82e29e58
	sub_82E29E58(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e299b8
	if (cr0.lt) goto loc_82E299B8;
	// stw r17,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r17.u32);
	// b 0x82e29908
	goto loc_82E29908;
loc_82E295E0:
	// li r11,10
	r11.s64 = 10;
	// lwz r8,4(r21)
	ctx.r8.u64 = REX_LOAD_U32(r21.u32 + 4);
	// addi r26,r25,2
	r26.s64 = r25.s64 + 2;
	// lwz r3,0(r21)
	ctx.r3.u64 = REX_LOAD_U32(r21.u32 + 0);
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// stw r11,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, r11.u32);
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r26,152(r1)
	REX_STORE_U32(ctx.r1.u32 + 152, r26.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r20,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r20.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r20,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, r20.u32);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// stw r20,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r20.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82e05f28
	sub_82E05F28(ctx, base);
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// addi r4,r1,100
	ctx.r4.s64 = ctx.r1.s64 + 100;
	// lwz r3,48(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 48);
	// bl 0x82e28fa0
	sub_82E28FA0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e299b8
	if (cr0.lt) goto loc_82E299B8;
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r10,64(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 64);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82e29818
	if (cr6.eq) goto loc_82E29818;
	// rotlwi r30,r10,0
	r30.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// mr r29,r20
	r29.u64 = r20.u64;
	// mr r28,r20
	r28.u64 = r20.u64;
	// mr r27,r20
	r27.u64 = r20.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82e2974c
	if (cr6.eq) goto loc_82E2974C;
loc_82E29664:
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r11,4(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi cr6,r11,18
	cr6.compare<int32_t>(r11.s32, 18, xer);
	// bne cr6,0x82e29734
	if (!cr6.eq) goto loc_82E29734;
	// lwz r11,16(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// mr r3,r20
	ctx.r3.u64 = r20.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e29688
	if (cr6.eq) goto loc_82E29688;
	// lwz r3,24(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 24);
loc_82E29688:
	// lwz r11,20(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// mr r31,r20
	r31.u64 = r20.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e2969c
	if (cr6.eq) goto loc_82E2969C;
	// lwz r31,24(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 24);
loc_82E2969C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e2970c
	if (cr6.eq) goto loc_82E2970C;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82db0ae8
	sub_82DB0AE8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e29734
	if (cr0.lt) goto loc_82E29734;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82e29734
	if (cr6.eq) goto loc_82E29734;
	// lbz r11,0(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x82a94730
	sub_82A94730(ctx, base);
	// lbz r11,0(r25)
	r11.u64 = REX_LOAD_U8(r25.u32 + 0);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, r11.s32, xer);
	// bne cr6,0x82e29734
	if (!cr6.eq) goto loc_82E29734;
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// cmplw cr6,r24,r11
	cr6.compare<uint32_t>(r24.u32, r11.u32, xer);
	// bne cr6,0x82e296f0
	if (!cr6.eq) goto loc_82E296F0;
	// mr r29,r31
	r29.u64 = r31.u64;
	// b 0x82e29734
	goto loc_82E29734;
loc_82E296F0:
	// xor r10,r11,r24
	ctx.r10.u64 = r11.u64 ^ r24.u64;
	// rlwinm. r10,r10,0,0,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFF0000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82e29734
	if (!cr0.eq) goto loc_82E29734;
	// clrlwi. r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82e29734
	if (!cr0.eq) goto loc_82E29734;
	// mr r28,r31
	r28.u64 = r31.u64;
	// b 0x82e29734
	goto loc_82E29734;
loc_82E2970C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82e29734
	if (cr6.eq) goto loc_82E29734;
	// lbz r11,0(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x82a94730
	sub_82A94730(ctx, base);
	// lbz r11,0(r25)
	r11.u64 = REX_LOAD_U8(r25.u32 + 0);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, r11.s32, xer);
	// bne cr6,0x82e29734
	if (!cr6.eq) goto loc_82E29734;
	// mr r27,r31
	r27.u64 = r31.u64;
loc_82E29734:
	// lwz r30,12(r30)
	r30.u64 = REX_LOAD_U32(r30.u32 + 12);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// bne cr6,0x82e29664
	if (!cr6.eq) goto loc_82E29664;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// bne cr6,0x82e29764
	if (!cr6.eq) goto loc_82E29764;
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
loc_82E2974C:
	// mr r29,r28
	r29.u64 = r28.u64;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// bne cr6,0x82e29764
	if (!cr6.eq) goto loc_82E29764;
	// mr r29,r27
	r29.u64 = r27.u64;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82e29818
	if (cr6.eq) goto loc_82E29818;
loc_82E29764:
	// lbz r11,0(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x82a94730
	sub_82A94730(ctx, base);
	// lbz r11,0(r25)
	r11.u64 = REX_LOAD_U8(r25.u32 + 0);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(r11.s32, ctx.r3.s32, xer);
	// bne cr6,0x82e29814
	if (!cr6.eq) goto loc_82E29814;
	// lbz r11,1(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 1);
	// addi r30,r29,1
	r30.s64 = r29.s64 + 1;
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x82a94788
	sub_82A94788(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82e29814
	if (cr0.eq) goto loc_82E29814;
	// lbz r11,2(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 2);
	// addi r31,r29,2
	r31.s64 = r29.s64 + 2;
	// b 0x82e297a8
	goto loc_82E297A8;
loc_82E297A4:
	// lbzu r11,1(r31)
	ea = 1 + r31.u32;
	r11.u64 = REX_LOAD_U8(ea);
	r31.u32 = ea;
loc_82E297A8:
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x82a94788
	sub_82A94788(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e297a4
	if (!cr0.eq) goto loc_82E297A4;
	// lbz r11,0(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82e29814
	if (!cr0.eq) goto loc_82E29814;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a94610
	sub_82A94610(ctx, base);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,8191
	cr6.compare<uint32_t>(ctx.r3.u32, 8191, xer);
	// ble cr6,0x82e29800
	if (!cr6.gt) goto loc_82E29800;
	// lwz r11,0(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 0);
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// addi r6,r10,25240
	ctx.r6.s64 = ctx.r10.s64 + 25240;
	// li r5,2902
	ctx.r5.s64 = 2902;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r3,r11,24
	ctx.r3.s64 = r11.s64 + 24;
	// bl 0x82dcf518
	sub_82DCF518(ctx, base);
	// b 0x82e298b0
	goto loc_82E298B0;
loc_82E29800:
	// lhz r10,10(r22)
	ctx.r10.u64 = REX_LOAD_U16(r22.u32 + 10);
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// sth r10,10(r22)
	REX_STORE_U16(r22.u32 + 10, ctx.r10.u16);
loc_82E29814:
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
loc_82E29818:
	// lwz r10,44(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 44);
	// rlwinm. r10,r10,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82e29830
	if (cr0.eq) goto loc_82E29830;
	// lhz r10,10(r22)
	ctx.r10.u64 = REX_LOAD_U16(r22.u32 + 10);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// sth r10,10(r22)
	REX_STORE_U16(r22.u32 + 10, ctx.r10.u16);
loc_82E29830:
	// lwz r10,56(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 56);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82e298c4
	if (!cr6.eq) goto loc_82E298C4;
	// lwz r9,52(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 52);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82e298bc
	if (!cr6.eq) goto loc_82E298BC;
	// lhz r10,10(r22)
	ctx.r10.u64 = REX_LOAD_U16(r22.u32 + 10);
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82e29870
	if (cr0.eq) goto loc_82E29870;
	// addi r5,r22,16
	ctx.r5.s64 = r22.s64 + 16;
	// lwz r4,100(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x82e293e0
	sub_82E293E0(ctx, base);
loc_82E29864:
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e299b8
	if (cr0.lt) goto loc_82E299B8;
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
loc_82E29870:
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 48);
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi cr6,r9,9
	cr6.compare<int32_t>(ctx.r9.s32, 9, xer);
	// bne cr6,0x82e298e8
	if (!cr6.eq) goto loc_82E298E8;
	// lwz r10,20(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// cmpwi cr6,r10,33
	cr6.compare<int32_t>(ctx.r10.s32, 33, xer);
	// bne cr6,0x82e298e8
	if (!cr6.eq) goto loc_82E298E8;
	// lwz r11,0(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 0);
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// addi r6,r10,25128
	ctx.r6.s64 = ctx.r10.s64 + 25128;
	// li r5,2905
	ctx.r5.s64 = 2905;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r3,r11,24
	ctx.r3.s64 = r11.s64 + 24;
	// bl 0x82dcf518
	sub_82DCF518(ctx, base);
loc_82E298B0:
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
	// b 0x82e299b8
	goto loc_82E299B8;
loc_82E298BC:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82e298cc
	if (cr6.eq) goto loc_82E298CC;
loc_82E298C4:
	// lwz r6,56(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 56);
	// b 0x82e298d0
	goto loc_82E298D0;
loc_82E298CC:
	// lwz r6,52(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 52);
loc_82E298D0:
	// addi r7,r22,16
	ctx.r7.s64 = r22.s64 + 16;
	// lwz r5,104(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// lwz r4,100(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// bl 0x82e292b8
	sub_82E292B8(ctx, base);
	// b 0x82e29864
	goto loc_82E29864;
loc_82E298E8:
	// addi r7,r22,12
	ctx.r7.s64 = r22.s64 + 12;
	// lwz r4,48(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 48);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x82e4ce20
	sub_82E4CE20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e299b8
	if (cr0.lt) goto loc_82E299B8;
loc_82E29908:
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r7,r22
	ctx.r7.u64 = r22.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// li r5,-1
	ctx.r5.s64 = -1;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x82e29e58
	sub_82E29E58(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e299b8
	if (cr0.lt) goto loc_82E299B8;
	// mr r11,r19
	r11.u64 = r19.u64;
	// mr r10,r25
	ctx.r10.u64 = r25.u64;
	// addi r8,r19,2
	ctx.r8.s64 = r19.s64 + 2;
loc_82E29938:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r7.u64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e29958
	if (!cr0.eq) goto loc_82E29958;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82e29938
	if (!cr6.eq) goto loc_82E29938;
loc_82E29958:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e29968
	if (!cr0.eq) goto loc_82E29968;
	// sth r20,4(r22)
	REX_STORE_U16(r22.u32 + 4, r20.u16);
	// b 0x82e299ac
	goto loc_82E299AC;
loc_82E29968:
	// mr r11,r18
	r11.u64 = r18.u64;
	// mr r10,r25
	ctx.r10.u64 = r25.u64;
	// addi r8,r18,2
	ctx.r8.s64 = r18.s64 + 2;
loc_82E29974:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r7.u64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e29994
	if (!cr0.eq) goto loc_82E29994;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82e29974
	if (!cr6.eq) goto loc_82E29974;
loc_82E29994:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e299a4
	if (!cr0.eq) goto loc_82E299A4;
	// sth r17,4(r22)
	REX_STORE_U16(r22.u32 + 4, r17.u16);
	// b 0x82e299ac
	goto loc_82E299AC;
loc_82E299A4:
	// li r11,2
	r11.s64 = 2;
	// sth r11,4(r22)
	REX_STORE_U16(r22.u32 + 4, r11.u16);
loc_82E299AC:
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// sth r16,6(r22)
	REX_STORE_U16(r22.u32 + 6, r16.u16);
	// sth r11,8(r22)
	REX_STORE_U16(r22.u32 + 8, r11.u16);
loc_82E299B8:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a90f38
	return;
}

DEFINE_REX_FUNC(sub_82E7ADE8) {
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
	// stwu r1,-416(r1)
	ea = -416 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r4,260(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 260);
	// li r26,0
	r26.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r26,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r26.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// lis r11,-32240
	r11.s64 = -2112880640;
	// stw r8,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r8.u32);
	// stw r9,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r29,r11,608
	r29.s64 = r11.s64 + 608;
	// stw r26,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r26.u32);
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// clrlwi r31,r11,12
	r31.u64 = r11.u32 & 0xFFFFF;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// stw r26,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r26.u32);
	// addi r8,r1,192
	ctx.r8.s64 = ctx.r1.s64 + 192;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r30,r26
	r30.u64 = r26.u64;
	// mr r27,r26
	r27.u64 = r26.u64;
	// bl 0x82e3f578
	sub_82E3F578(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82e7ae94
	if (cr0.eq) goto loc_82E7AE94;
	// addi r5,r29,96
	ctx.r5.s64 = r29.s64 + 96;
	// lwz r4,260(r28)
	ctx.r4.u64 = REX_LOAD_U32(r28.u32 + 260);
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// stw r26,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r26.u32);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,192
	ctx.r8.s64 = ctx.r1.s64 + 192;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82e3f578
	sub_82E3F578(ctx, base);
	// li r27,1
	r27.s64 = 1;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e7b084
	if (!cr0.eq) goto loc_82E7B084;
loc_82E7AE94:
	// mr r25,r26
	r25.u64 = r26.u64;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// beq cr6,0x82e7af04
	if (cr6.eq) goto loc_82E7AF04;
	// lwz r11,208(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 208);
	// lwz r10,20(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 20);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,192(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 192);
	// lwz r8,16(r28)
	ctx.r8.u64 = REX_LOAD_U32(r28.u32 + 16);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// lwzx r10,r9,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
loc_82E7AEC0:
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r8.u32);
	// lwzx r10,r10,r8
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm. r9,r11,0,22,22
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x200;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e7aee8
	if (cr0.eq) goto loc_82E7AEE8;
	// li r25,1
	r25.s64 = 1;
loc_82E7AEE8:
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm. r10,r10,0,22,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x300;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82e7af04
	if (cr0.eq) goto loc_82E7AF04;
	// rlwinm. r11,r11,0,22,23
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x300;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e7af04
	if (cr0.eq) goto loc_82E7AF04;
	// li r29,1
	r29.s64 = 1;
	// b 0x82e7b0a0
	goto loc_82E7B0A0;
loc_82E7AF04:
	// li r3,116
	ctx.r3.s64 = 116;
	// bl 0x82e58470
	sub_82E58470(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e7af20
	if (cr0.eq) goto loc_82E7AF20;
	// bl 0x82e57d78
	sub_82E57D78(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x82e7af24
	goto loc_82E7AF24;
loc_82E7AF20:
	// mr r30,r26
	r30.u64 = r26.u64;
loc_82E7AF24:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// bne cr6,0x82e7af38
	if (!cr6.eq) goto loc_82E7AF38;
	// lis r29,-32761
	r29.s64 = -2147024896;
	// ori r29,r29,14
	r29.u64 = r29.u64 | 14;
	// b 0x82e7b0a0
	goto loc_82E7B0A0;
loc_82E7AF38:
	// clrlwi r11,r31,12
	r11.u64 = r31.u32 & 0xFFFFF;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// oris r4,r11,28736
	ctx.r4.u64 = r11.u64 | 1883242496;
	// bne cr6,0x82e7af4c
	if (!cr6.eq) goto loc_82E7AF4C;
	// oris r4,r11,28720
	ctx.r4.u64 = r11.u64 | 1882193920;
loc_82E7AF4C:
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// mulli r5,r31,3
	ctx.r5.s64 = static_cast<int64_t>(r31.u64 * static_cast<uint64_t>(3));
loc_82E7AF58:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82e58508
	sub_82E58508(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// blt 0x82e7b088
	if (cr0.lt) goto loc_82E7B088;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,260(r28)
	ctx.r4.u64 = REX_LOAD_U32(r28.u32 + 260);
	// bl 0x82e57dc8
	sub_82E57DC8(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// blt 0x82e7b088
	if (cr0.lt) goto loc_82E7B088;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82e7affc
	if (cr6.eq) goto loc_82E7AFFC;
	// mtctr r31
	ctr.u64 = r31.u64;
	// mr r11,r26
	r11.u64 = r26.u64;
	// rlwinm r8,r31,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r9,r31,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
loc_82E7AF94:
	// lwz r10,260(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 260);
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, xer);
	// lwz r7,16(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 16);
	// lwz r10,16(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// lwzx r10,r10,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// stwx r10,r11,r7
	REX_STORE_U32(r11.u32 + ctx.r7.u32, ctx.r10.u32);
	// addi r10,r1,208
	ctx.r10.s64 = ctx.r1.s64 + 208;
	// lwz r7,8(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 8);
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// beq cr6,0x82e7afcc
	if (cr6.eq) goto loc_82E7AFCC;
	// lwz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stwx r6,r11,r7
	REX_STORE_U32(r11.u32 + ctx.r7.u32, ctx.r6.u32);
	// lwz r6,-16(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + -16);
	// b 0x82e7afd8
	goto loc_82E7AFD8;
loc_82E7AFCC:
	// lwz r6,-16(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + -16);
	// stwx r6,r11,r7
	REX_STORE_U32(r11.u32 + ctx.r7.u32, ctx.r6.u32);
	// lwz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
loc_82E7AFD8:
	// lwz r7,8(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stwx r6,r9,r7
	REX_STORE_U32(ctx.r9.u32 + ctx.r7.u32, ctx.r6.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// lwz r10,16(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// lwz r7,8(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 8);
	// stwx r10,r8,r7
	REX_STORE_U32(ctx.r8.u32 + ctx.r7.u32, ctx.r10.u32);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// bdnz 0x82e7af94
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E7AF94;
loc_82E7AFFC:
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82e7b028
	if (cr0.eq) goto loc_82E7B028;
	// li r29,1
	r29.s64 = 1;
	// b 0x82e7b088
	goto loc_82E7B088;
loc_82E7B028:
	// lwz r10,96(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// mr r11,r26
	r11.u64 = r26.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82e7b054
	if (cr6.eq) goto loc_82E7B054;
	// addi r10,r1,124
	ctx.r10.s64 = ctx.r1.s64 + 124;
loc_82E7B03C:
	// lwzu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r26,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, r26.u32);
	// lwz r9,96(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x82e7b03c
	if (cr6.lt) goto loc_82E7B03C;
loc_82E7B054:
	// lwz r31,260(r28)
	r31.u64 = REX_LOAD_U32(r28.u32 + 260);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82e7b070
	if (cr6.eq) goto loc_82E7B070;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e584c8
	sub_82E584C8(ctx, base);
loc_82E7B070:
	// lwz r11,256(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 256);
	// lwz r10,24(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 24);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r11,r10
	REX_STORE_U32(r11.u32 + ctx.r10.u32, r30.u32);
	// mr r30,r26
	r30.u64 = r26.u64;
loc_82E7B084:
	// mr r29,r26
	r29.u64 = r26.u64;
loc_82E7B088:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82e7b0a0
	if (cr6.eq) goto loc_82E7B0A0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82e584c8
	sub_82E584C8(ctx, base);
loc_82E7B0A0:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82E9C340) {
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
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ee8
	// stwu r1,-544(r1)
	ea = -544 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r6,16
	r11.u64 = ctx.r6.u32 & 0xFFFF;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r23,r6
	r23.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(r11.u32, 65535, xer);
	// bne cr6,0x82e9c36c
	if (!cr6.eq) goto loc_82E9C36C;
	// lhz r23,20(r5)
	r23.u64 = REX_LOAD_U16(ctx.r5.u32 + 20);
loc_82E9C36C:
	// lwz r8,16(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lis r16,-32768
	r16.s64 = -2147483648;
	// lis r21,3072
	r21.s64 = 201326592;
	// rlwinm. r11,r8,0,19,19
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x1000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// lis r19,3073
	r19.s64 = 201392128;
	// lis r17,3074
	r17.s64 = 201457664;
	// lis r22,3328
	r22.s64 = 218103808;
	// lis r20,3329
	r20.s64 = 218169344;
	// lis r18,3330
	r18.s64 = 218234880;
	// bne 0x82e9c854
	if (!cr0.eq) goto loc_82E9C854;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r26,8(r31)
	r26.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r25,0(r31)
	r25.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e9c3c0
	if (cr6.eq) goto loc_82E9C3C0;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r10,52(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 52);
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= r11.u32;
	r11.u64 = ctx.r10.u64 - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	// b 0x82e9c404
	goto loc_82E9C404;
loc_82E9C3C0:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lhz r10,74(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 74);
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// mulli r10,r10,24
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(24));
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e9c400
	if (cr6.eq) goto loc_82E9C400;
	// lwz r9,52(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 52);
loc_82E9C3E0:
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r7,8(r7)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// lwz r7,0(r7)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// cmplw cr6,r7,r9
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r9.u32, xer);
	// bgt cr6,0x82e9c40c
	if (cr6.gt) goto loc_82E9C40C;
	// addi r11,r11,24
	r11.s64 = r11.s64 + 24;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e9c3e0
	if (!cr6.eq) goto loc_82E9C3E0;
loc_82E9C400:
	// li r11,0
	r11.s64 = 0;
loc_82E9C404:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82e9c854
	if (cr6.eq) goto loc_82E9C854;
loc_82E9C40C:
	// rlwinm r11,r26,8,24,31
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 8) & 0xFF;
	// addi r11,r11,-3
	r11.s64 = r11.s64 + -3;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(r11.u32, 14, xer);
	// bgt cr6,0x82e9c83c
	if (cr6.gt) goto loc_82E9C83C;
	// lis r12,-32240
	r12.s64 = -2112880640;
	// addi r12,r12,10336
	r12.s64 = r12.s64 + 10336;
	// lbzx r0,r12,r11
	r0.u64 = REX_LOAD_U8(r12.u32 + r11.u32);
	// rlwinm r0,r0,2,0,29
	r0.u64 = __builtin_rotateleft64(r0.u32 | (r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32022
	r12.s64 = -2098593792;
	// nop 
	// addi r12,r12,-15292
	r12.s64 = r12.s64 + -15292;
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_82E9C65C;
	case 1:
		goto loc_82E9C83C;
	case 2:
		goto loc_82E9C83C;
	case 3:
		goto loc_82E9C83C;
	case 4:
		goto loc_82E9C83C;
	case 5:
		goto loc_82E9C83C;
	case 6:
		goto loc_82E9C754;
	case 7:
		goto loc_82E9C52C;
	case 8:
		goto loc_82E9C52C;
	case 9:
		goto loc_82E9C53C;
	case 10:
		goto loc_82E9C53C;
	case 11:
		goto loc_82E9C458;
	case 12:
		goto loc_82E9C458;
	case 13:
		goto loc_82E9C444;
	case 14:
		goto loc_82E9C444;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82E9C444:
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// lwz r5,12(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 12);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82e9b0c8
	sub_82E9B0C8(ctx, base);
	// b 0x82e9c854
	goto loc_82E9C854;
loc_82E9C458:
	// lwz r11,22(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 22);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82e9c484
	if (!cr6.eq) goto loc_82E9C484;
loc_82E9C464:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r10,44(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 44);
	// oris r10,r10,64
	ctx.r10.u64 = ctx.r10.u64 | 4194304;
	// stw r10,44(r11)
	REX_STORE_U32(r11.u32 + 44, ctx.r10.u32);
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// ori r11,r11,4096
	r11.u64 = r11.u64 | 4096;
	// stw r11,16(r31)
	REX_STORE_U32(r31.u32 + 16, r11.u32);
	// b 0x82e9c854
	goto loc_82E9C854;
loc_82E9C484:
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r5,12(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 12);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82e9aef8
	sub_82E9AEF8(ctx, base);
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r3,52(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 52);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lwz r9,0(r24)
	ctx.r9.u64 = REX_LOAD_U32(r24.u32 + 0);
	// lhz r8,2(r25)
	ctx.r8.u64 = REX_LOAD_U16(r25.u32 + 2);
	// lfd f0,10248(r10)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r10.u32 + 10248);
	// lfdx f13,r11,r9
	ctx.f13.u64 = REX_LOAD_U64(r11.u32 + ctx.r9.u32);
	// fadd f0,f13,f0
	f0.f64 = ctx.f13.f64 + f0.f64;
	// fctidz f0,f0
	f0.s64 = rex::ppc::fctidz(f0.f64);
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lhz r10,86(r1)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r1.u32 + 86);
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e9c51c
	if (cr6.eq) goto loc_82E9C51C;
	// lwz r9,12(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r9,4(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r9,16(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 16);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82e9c514
	if (cr6.gt) goto loc_82E9C514;
	// lwz r11,40(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 40);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// blt cr6,0x82e9d0a8
	if (cr6.lt) goto loc_82E9D0A8;
	// lis r11,-32768
	r11.s64 = -2147483648;
	// ori r11,r11,16389
	r11.u64 = r11.u64 | 16389;
	// stw r11,40(r30)
	REX_STORE_U32(r30.u32 + 40, r11.u32);
	// b 0x82e9d0a8
	goto loc_82E9D0A8;
loc_82E9C514:
	// sth r10,2(r25)
	REX_STORE_U16(r25.u32 + 2, ctx.r10.u16);
	// b 0x82e9c854
	goto loc_82E9C854;
loc_82E9C51C:
	// lwz r11,308(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 308);
	// rlwinm. r11,r11,0,2,2
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82e9d0a8
	if (!cr0.eq) goto loc_82E9D0A8;
	// b 0x82e9c854
	goto loc_82E9C854;
loc_82E9C52C:
	// lwz r11,12(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 12);
	// or r11,r11,r16
	r11.u64 = r11.u64 | r16.u64;
	// stw r11,12(r24)
	REX_STORE_U32(r24.u32 + 12, r11.u32);
	// b 0x82e9c854
	goto loc_82E9C854;
loc_82E9C53C:
	// lwz r11,22(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 22);
	// li r29,0
	r29.s64 = 0;
	// li r28,0
	r28.s64 = 0;
	// li r27,-1
	r27.s64 = -1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e9c584
	if (cr6.eq) goto loc_82E9C584;
	// rlwinm. r11,r8,0,18,18
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x2000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82e9c464
	if (!cr0.eq) goto loc_82E9C464;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r5,12(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 12);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82e9aef8
	sub_82E9AEF8(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r5,12(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 12);
	// bl 0x82e93a70
	sub_82E93A70(ctx, base);
	// b 0x82e9c5b4
	goto loc_82E9C5B4;
loc_82E9C584:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r10,56(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 56);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82e9c5b4
	if (cr6.eq) goto loc_82E9C5B4;
	// lwz r9,24(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mr r29,r10
	r29.u64 = ctx.r10.u64;
	// lwz r10,208(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 208);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// lwzx r10,r9,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwz r28,8(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r27,80(r10)
	r27.u64 = REX_LOAD_U32(ctx.r10.u32 + 80);
loc_82E9C5B4:
	// cmplw cr6,r26,r21
	cr6.compare<uint32_t>(r26.u32, r21.u32, xer);
	// beq cr6,0x82e9c634
	if (cr6.eq) goto loc_82E9C634;
	// cmplw cr6,r26,r19
	cr6.compare<uint32_t>(r26.u32, r19.u32, xer);
	// beq cr6,0x82e9c60c
	if (cr6.eq) goto loc_82E9C60C;
	// cmplw cr6,r26,r17
	cr6.compare<uint32_t>(r26.u32, r17.u32, xer);
	// beq cr6,0x82e9c5e4
	if (cr6.eq) goto loc_82E9C5E4;
	// cmplw cr6,r26,r22
	cr6.compare<uint32_t>(r26.u32, r22.u32, xer);
	// beq cr6,0x82e9c634
	if (cr6.eq) goto loc_82E9C634;
	// cmplw cr6,r26,r20
	cr6.compare<uint32_t>(r26.u32, r20.u32, xer);
	// beq cr6,0x82e9c60c
	if (cr6.eq) goto loc_82E9C60C;
	// cmplw cr6,r26,r18
	cr6.compare<uint32_t>(r26.u32, r18.u32, xer);
	// bne cr6,0x82e9c854
	if (!cr6.eq) goto loc_82E9C854;
loc_82E9C5E4:
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
	// lhz r6,16(r31)
	ctx.r6.u64 = REX_LOAD_U16(r31.u32 + 16);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 12);
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82e99ba8
	sub_82E99BA8(ctx, base);
	// b 0x82e9c854
	goto loc_82E9C854;
loc_82E9C60C:
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
	// lhz r6,16(r31)
	ctx.r6.u64 = REX_LOAD_U16(r31.u32 + 16);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 12);
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82e9a068
	sub_82E9A068(ctx, base);
	// b 0x82e9c854
	goto loc_82E9C854;
loc_82E9C634:
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
	// lhz r6,16(r31)
	ctx.r6.u64 = REX_LOAD_U16(r31.u32 + 16);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 12);
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82e99688
	sub_82E99688(ctx, base);
	// b 0x82e9c854
	goto loc_82E9C854;
loc_82E9C65C:
	// rlwinm r11,r8,20,0,11
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 20) & 0xFFF00000;
	// lwz r5,12(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 12);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// srawi r6,r11,31
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r6.s64 = r11.s32 >> 31;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82e9b5c8
	sub_82E9B5C8(ctx, base);
	// lwz r11,88(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 88);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// bne cr6,0x82e9c854
	if (!cr6.eq) goto loc_82E9C854;
	// clrlwi r11,r23,16
	r11.u64 = r23.u32 & 0xFFFF;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(r11.u32, 65535, xer);
	// bne cr6,0x82e9c854
	if (!cr6.eq) goto loc_82E9C854;
	// lhz r11,68(r24)
	r11.u64 = REX_LOAD_U16(r24.u32 + 68);
	// lwz r10,216(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 216);
	// rotlwi r11,r11,2
	r11.u64 = __builtin_rotateleft32(r11.u32, 2);
	// lwzx r31,r11,r10
	r31.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// b 0x82e9c748
	goto loc_82E9C748;
loc_82E9C6A4:
	// lhz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r10.u32 + 12);
	// lwz r11,72(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 72);
	// mulli r9,r9,108
	ctx.r9.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(108));
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r8,12(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + r11.u64;
	// lwz r10,12(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// rlwinm. r10,r10,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82e9c744
	if (cr0.eq) goto loc_82E9C744;
	// subf r7,r11,r24
	ctx.r7.u64 = r24.u64 - r11.u64;
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r10,68(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 68);
	// li r9,108
	ctx.r9.s64 = 108;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// divw r11,r7,r9
	r11.u64 = uint32_t((ctx.r9.s32 && !(ctx.r7.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? ctx.r7.s32 / ctx.r9.s32 : 0);
	// clrlwi r9,r11,16
	ctx.r9.u64 = r11.u32 & 0xFFFF;
	// lhz r11,2(r10)
	r11.u64 = REX_LOAD_U16(ctx.r10.u32 + 2);
	// lhz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + r11.u64;
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// cmpw cr6,r7,r9
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r9.s32, xer);
	// bgt cr6,0x82e9c744
	if (cr6.gt) goto loc_82E9C744;
	// lhz r7,82(r8)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r8.u32 + 82);
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// add r7,r7,r11
	ctx.r7.u64 = ctx.r7.u64 + r11.u64;
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, xer);
	// bge cr6,0x82e9c744
	if (!cr6.lt) goto loc_82E9C744;
	// lhz r7,80(r8)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r8.u32 + 80);
	// clrlwi r8,r26,8
	ctx.r8.u64 = r26.u32 & 0xFFFFFF;
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// subf r10,r10,r7
	ctx.r10.u64 = ctx.r7.u64 - ctx.r10.u64;
	// lwz r5,0(r25)
	ctx.r5.u64 = REX_LOAD_U32(r25.u32 + 0);
	// add r8,r8,r3
	ctx.r8.u64 = ctx.r8.u64 + ctx.r3.u64;
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// lwz r10,468(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 468);
	// addi r4,r11,1
	ctx.r4.s64 = r11.s64 + 1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E9C744:
	// lwzu r10,4(r31)
	ea = 4 + r31.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	r31.u32 = ea;
loc_82E9C748:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82e9c6a4
	if (!cr6.eq) goto loc_82E9C6A4;
	// b 0x82e9d0a8
	goto loc_82E9D0A8;
loc_82E9C754:
	// lwz r11,88(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 88);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// bne cr6,0x82e9c854
	if (!cr6.eq) goto loc_82E9C854;
	// clrlwi r11,r23,16
	r11.u64 = r23.u32 & 0xFFFF;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(r11.u32, 65535, xer);
	// bne cr6,0x82e9c854
	if (!cr6.eq) goto loc_82E9C854;
	// lhz r11,68(r24)
	r11.u64 = REX_LOAD_U16(r24.u32 + 68);
	// lwz r10,216(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 216);
	// rotlwi r11,r11,2
	r11.u64 = __builtin_rotateleft32(r11.u32, 2);
	// lwzx r29,r11,r10
	r29.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// b 0x82e9c830
	goto loc_82E9C830;
loc_82E9C784:
	// lhz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r10.u32 + 12);
	// lwz r11,72(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 72);
	// mulli r9,r9,108
	ctx.r9.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(108));
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r8,12(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + r11.u64;
	// lwz r10,12(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// rlwinm. r10,r10,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82e9c82c
	if (cr0.eq) goto loc_82E9C82C;
	// subf r7,r11,r24
	ctx.r7.u64 = r24.u64 - r11.u64;
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r10,68(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 68);
	// li r9,108
	ctx.r9.s64 = 108;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// divw r11,r7,r9
	r11.u64 = uint32_t((ctx.r9.s32 && !(ctx.r7.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? ctx.r7.s32 / ctx.r9.s32 : 0);
	// clrlwi r9,r11,16
	ctx.r9.u64 = r11.u32 & 0xFFFF;
	// lhz r11,2(r10)
	r11.u64 = REX_LOAD_U16(ctx.r10.u32 + 2);
	// lhz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + r11.u64;
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// cmpw cr6,r7,r9
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r9.s32, xer);
	// bgt cr6,0x82e9c82c
	if (cr6.gt) goto loc_82E9C82C;
	// lhz r7,82(r8)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r8.u32 + 82);
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// add r7,r7,r11
	ctx.r7.u64 = ctx.r7.u64 + r11.u64;
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, xer);
	// bge cr6,0x82e9c82c
	if (!cr6.lt) goto loc_82E9C82C;
	// lhz r8,80(r8)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r8.u32 + 80);
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r6,26(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 26);
	// subf r10,r10,r8
	ctx.r10.u64 = ctx.r8.u64 - ctx.r10.u64;
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rldicr r8,r7,63,63
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u64, 63) & 0xFFFFFFFFFFFFFFFF;
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// lwz r5,4(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// addi r4,r11,1
	ctx.r4.s64 = r11.s64 + 1;
	// addi r11,r4,32
	r11.s64 = ctx.r4.s64 + 32;
	// clrldi r11,r11,32
	r11.u64 = r11.u64 & 0xFFFFFFFF;
	// srd r6,r8,r11
	ctx.r6.u64 = r11.u8 & 0x40 ? 0 : (ctx.r8.u64 >> (r11.u8 & 0x7F));
	// bl 0x82d99af8
	sub_82D99AF8(ctx, base);
loc_82E9C82C:
	// lwzu r10,4(r29)
	ea = 4 + r29.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	r29.u32 = ea;
loc_82E9C830:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82e9c784
	if (!cr6.eq) goto loc_82E9C784;
	// b 0x82e9d0a8
	goto loc_82E9D0A8;
loc_82E9C83C:
	// rlwinm r11,r8,20,0,11
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 20) & 0xFFF00000;
	// lwz r5,12(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 12);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// srawi r6,r11,31
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r6.s64 = r11.s32 >> 31;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82e9b5c8
	sub_82E9B5C8(ctx, base);
loc_82E9C854:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r5,0(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r10,r11,8,24,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFF;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// bgt cr6,0x82e9d0a8
	if (cr6.gt) goto loc_82E9D0A8;
	// lis r12,-32240
	r12.s64 = -2112880640;
	// rlwinm r0,r10,1,0,30
	r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,10296
	r12.s64 = r12.s64 + 10296;
	// lhzx r0,r12,r0
	r0.u64 = REX_LOAD_U16(r12.u32 + r0.u32);
	// lis r12,-32022
	r12.s64 = -2098593792;
	// addi r12,r12,-14188
	r12.s64 = r12.s64 + -14188;
	// nop 
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_82E9C894;
	case 1:
		goto loc_82E9D0A8;
	case 2:
		goto loc_82E9C8B4;
	case 3:
		goto loc_82E9D0A8;
	case 4:
		goto loc_82E9C8E4;
	case 5:
		goto loc_82E9D0A8;
	case 6:
		goto loc_82E9D0A8;
	case 7:
		goto loc_82E9D0A8;
	case 8:
		goto loc_82E9C904;
	case 9:
		goto loc_82E9C97C;
	case 10:
		goto loc_82E9C9F8;
	case 11:
		goto loc_82E9CA30;
	case 12:
		goto loc_82E9CB90;
	case 13:
		goto loc_82E9CCF0;
	case 14:
		goto loc_82E9CDC8;
	case 15:
		goto loc_82E9CF68;
	case 16:
		goto loc_82E9CE24;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82E9C894:
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// clrlwi r11,r11,8
	r11.u64 = r11.u32 & 0xFFFFFF;
	// lwz r4,0(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// lwz r11,64(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 64);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e9d0a8
	goto loc_82E9D0A8;
loc_82E9C8B4:
	// lwz r10,88(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 88);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82e9d0a8
	if (cr6.eq) goto loc_82E9D0A8;
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// clrlwi r11,r11,8
	r11.u64 = r11.u32 & 0xFFFFFF;
	// clrlwi r4,r23,16
	ctx.r4.u64 = r23.u32 & 0xFFFF;
	// lwz r5,0(r5)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// lwz r11,468(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 468);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e9d0a8
	goto loc_82E9D0A8;
loc_82E9C8E4:
	// lwz r11,88(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 88);
	// li r4,2
	ctx.r4.s64 = 2;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// beq cr6,0x82e9c8f8
	if (cr6.eq) goto loc_82E9C8F8;
	// lwz r4,0(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
loc_82E9C8F8:
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// bl 0x82d93368
	sub_82D93368(ctx, base);
	// b 0x82e9d0a8
	goto loc_82E9D0A8;
loc_82E9C904:
	// lwz r11,88(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 88);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// bne cr6,0x82e9c950
	if (!cr6.eq) goto loc_82E9C950;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,12(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 12);
	// bl 0x82d8cec0
	sub_82D8CEC0(ctx, base);
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(r11.s32, 8, xer);
	// beq cr6,0x82e9c944
	if (cr6.eq) goto loc_82E9C944;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(r11.s32, 9, xer);
	// bne cr6,0x82e9c950
	if (!cr6.eq) goto loc_82E9C950;
	// lwz r11,156(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 156);
	// rlwinm. r11,r11,0,20,20
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x800;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// b 0x82e9c94c
	goto loc_82E9C94C;
loc_82E9C944:
	// lwz r11,156(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 156);
	// rlwinm. r11,r11,0,18,18
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
loc_82E9C94C:
	// beq 0x82e9d0a8
	if (cr0.eq) goto loc_82E9D0A8;
loc_82E9C950:
	// clrlwi r4,r23,16
	ctx.r4.u64 = r23.u32 & 0xFFFF;
	// lwz r11,26(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 26);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r9,r4,32
	ctx.r9.s64 = ctx.r4.s64 + 32;
	// rldicr r10,r10,63,63
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 63) & 0xFFFFFFFFFFFFFFFF;
	// clrldi r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 & 0xFFFFFFFF;
	// lwz r5,4(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 4);
	// srd r6,r10,r9
	ctx.r6.u64 = ctx.r9.u8 & 0x40 ? 0 : (ctx.r10.u64 >> (ctx.r9.u8 & 0x7F));
	// bl 0x82d99af8
	sub_82D99AF8(ctx, base);
	// b 0x82e9d0a8
	goto loc_82E9D0A8;
loc_82E9C97C:
	// lwz r11,88(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 88);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// beq cr6,0x82e9d0a8
	if (cr6.eq) goto loc_82E9D0A8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// bne cr6,0x82e9c9e4
	if (!cr6.eq) goto loc_82E9C9E4;
	// lwz r11,26(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 26);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// rlwinm. r10,r10,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82e9d0a8
	if (cr0.eq) goto loc_82E9D0A8;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82e9c9d0
	if (cr6.eq) goto loc_82E9C9D0;
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e9c9d0
	if (cr6.eq) goto loc_82E9C9D0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82e9c9d4
	goto loc_82E9C9D4;
loc_82E9C9D0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82E9C9D4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82e9f840
	sub_82E9F840(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e9d0a8
	if (cr0.lt) goto loc_82E9D0A8;
loc_82E9C9E4:
	// lwz r11,26(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 26);
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r4,4(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82d91778
	sub_82D91778(ctx, base);
	// b 0x82e9d0a8
	goto loc_82E9D0A8;
loc_82E9C9F8:
	// lwz r11,88(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 88);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// beq cr6,0x82e9d0a8
	if (cr6.eq) goto loc_82E9D0A8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// bne cr6,0x82e9ca1c
	if (!cr6.eq) goto loc_82E9CA1C;
	// lwz r11,26(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 26);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// rlwinm. r11,r11,0,1,1
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e9d0a8
	if (cr0.eq) goto loc_82E9D0A8;
loc_82E9CA1C:
	// lwz r11,26(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 26);
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r4,4(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82d91570
	sub_82D91570(ctx, base);
	// b 0x82e9d0a8
	goto loc_82E9D0A8;
loc_82E9CA30:
	// lwz r10,88(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 88);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82e9d0a8
	if (cr6.eq) goto loc_82E9D0A8;
	// lwz r10,308(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 308);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// srawi. r10,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 31;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82e9ca58
	if (!cr0.eq) goto loc_82E9CA58;
	// lwz r9,16(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 16);
	// rlwinm. r9,r9,0,16,16
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x8000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e9d0a8
	if (cr0.eq) goto loc_82E9D0A8;
loc_82E9CA58:
	// cmplw cr6,r11,r21
	cr6.compare<uint32_t>(r11.u32, r21.u32, xer);
	// beq cr6,0x82e9cb08
	if (cr6.eq) goto loc_82E9CB08;
	// cmplw cr6,r11,r19
	cr6.compare<uint32_t>(r11.u32, r19.u32, xer);
	// beq cr6,0x82e9cabc
	if (cr6.eq) goto loc_82E9CABC;
	// cmplw cr6,r11,r17
	cr6.compare<uint32_t>(r11.u32, r17.u32, xer);
	// bne cr6,0x82e9d0a8
	if (!cr6.eq) goto loc_82E9D0A8;
	// lbz r11,54(r24)
	r11.u64 = REX_LOAD_U8(r24.u32 + 54);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82e9cab0
	if (cr0.eq) goto loc_82E9CAB0;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82e9cab0
	if (!cr6.eq) goto loc_82E9CAB0;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// rlwinm. r11,r11,0,16,16
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e9cab0
	if (cr0.eq) goto loc_82E9CAB0;
	// lhz r11,20(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 20);
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r6,40(r24)
	ctx.r6.u64 = REX_LOAD_U16(r24.u32 + 40);
	// rotlwi r11,r11,4
	r11.u64 = __builtin_rotateleft32(r11.u32, 4);
	// subf r5,r11,r5
	ctx.r5.u64 = ctx.r5.u64 - r11.u64;
loc_82E9CAA4:
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// bl 0x82d91448
	sub_82D91448(ctx, base);
	// b 0x82e9d0a8
	goto loc_82E9D0A8;
loc_82E9CAB0:
	// lhz r6,16(r31)
	ctx.r6.u64 = REX_LOAD_U16(r31.u32 + 16);
	// clrlwi r4,r23,16
	ctx.r4.u64 = r23.u32 & 0xFFFF;
	// b 0x82e9caa4
	goto loc_82E9CAA4;
loc_82E9CABC:
	// lbz r11,53(r24)
	r11.u64 = REX_LOAD_U8(r24.u32 + 53);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82e9cafc
	if (cr0.eq) goto loc_82E9CAFC;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82e9cafc
	if (!cr6.eq) goto loc_82E9CAFC;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// rlwinm. r11,r11,0,16,16
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e9cafc
	if (cr0.eq) goto loc_82E9CAFC;
	// lhz r11,20(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 20);
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r6,38(r24)
	ctx.r6.u64 = REX_LOAD_U16(r24.u32 + 38);
	// rotlwi r11,r11,2
	r11.u64 = __builtin_rotateleft32(r11.u32, 2);
	// subf r5,r11,r5
	ctx.r5.u64 = ctx.r5.u64 - r11.u64;
loc_82E9CAF0:
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// bl 0x82d91388
	sub_82D91388(ctx, base);
	// b 0x82e9d0a8
	goto loc_82E9D0A8;
loc_82E9CAFC:
	// lhz r6,16(r31)
	ctx.r6.u64 = REX_LOAD_U16(r31.u32 + 16);
	// clrlwi r4,r23,16
	ctx.r4.u64 = r23.u32 & 0xFFFF;
	// b 0x82e9caf0
	goto loc_82E9CAF0;
loc_82E9CB08:
	// lbz r11,52(r24)
	r11.u64 = REX_LOAD_U8(r24.u32 + 52);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82e9cb54
	if (cr0.eq) goto loc_82E9CB54;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82e9cb54
	if (!cr6.eq) goto loc_82E9CB54;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// rlwinm. r11,r11,0,16,16
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e9cb54
	if (cr0.eq) goto loc_82E9CB54;
	// lhz r6,36(r24)
	ctx.r6.u64 = REX_LOAD_U16(r24.u32 + 36);
	// li r11,1
	r11.s64 = 1;
	// lhz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 20);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r9,r6,-1
	ctx.r9.s64 = ctx.r6.s64 + -1;
	// rldicr r11,r11,63,63
	r11.u64 = __builtin_rotateleft64(r11.u64, 63) & 0xFFFFFFFFFFFFFFFF;
	// rotlwi r10,r10,4
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 4);
	// rldicl r9,r9,62,34
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u64, 62) & 0x3FFFFFFF;
	// subf r5,r10,r5
	ctx.r5.u64 = ctx.r5.u64 - ctx.r10.u64;
	// srad r7,r11,r9
	temp.u64 = ctx.r9.u64 & 0x7F;
	if (temp.u64 > 0x3F) temp.u64 = 0x3F;
	xer.ca = (r11.s64 < 0) & (((r11.s64 >> temp.u64) << temp.u64) != r11.s64);
	ctx.r7.s64 = r11.s64 >> temp.u64;
	// b 0x82e9cb84
	goto loc_82E9CB84;
loc_82E9CB54:
	// lhz r6,16(r31)
	ctx.r6.u64 = REX_LOAD_U16(r31.u32 + 16);
	// clrlwi r4,r23,16
	ctx.r4.u64 = r23.u32 & 0xFFFF;
	// li r10,1
	ctx.r10.s64 = 1;
	// add r11,r4,r6
	r11.u64 = ctx.r4.u64 + ctx.r6.u64;
	// rlwinm r9,r4,30,2,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rldicr r10,r10,63,63
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 63) & 0xFFFFFFFFFFFFFFFF;
	// rlwinm r11,r11,30,2,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// subf r11,r9,r11
	r11.u64 = r11.u64 - ctx.r9.u64;
	// clrldi r11,r11,32
	r11.u64 = r11.u64 & 0xFFFFFFFF;
	// srad r11,r10,r11
	temp.u64 = r11.u64 & 0x7F;
	if (temp.u64 > 0x3F) temp.u64 = 0x3F;
	xer.ca = (ctx.r10.s64 < 0) & (((ctx.r10.s64 >> temp.u64) << temp.u64) != ctx.r10.s64);
	r11.s64 = ctx.r10.s64 >> temp.u64;
	// srd r7,r11,r9
	ctx.r7.u64 = ctx.r9.u8 & 0x40 ? 0 : (r11.u64 >> (ctx.r9.u8 & 0x7F));
loc_82E9CB84:
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// bl 0x82d911d8
	sub_82D911D8(ctx, base);
	// b 0x82e9d0a8
	goto loc_82E9D0A8;
loc_82E9CB90:
	// lwz r10,88(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 88);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82e9d0a8
	if (cr6.eq) goto loc_82E9D0A8;
	// lwz r10,308(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 308);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// srawi. r10,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 31;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82e9cbb8
	if (!cr0.eq) goto loc_82E9CBB8;
	// lwz r9,16(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 16);
	// rlwinm. r9,r9,0,16,16
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x8000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e9d0a8
	if (cr0.eq) goto loc_82E9D0A8;
loc_82E9CBB8:
	// cmplw cr6,r11,r22
	cr6.compare<uint32_t>(r11.u32, r22.u32, xer);
	// beq cr6,0x82e9cc68
	if (cr6.eq) goto loc_82E9CC68;
	// cmplw cr6,r11,r20
	cr6.compare<uint32_t>(r11.u32, r20.u32, xer);
	// beq cr6,0x82e9cc1c
	if (cr6.eq) goto loc_82E9CC1C;
	// cmplw cr6,r11,r18
	cr6.compare<uint32_t>(r11.u32, r18.u32, xer);
	// bne cr6,0x82e9d0a8
	if (!cr6.eq) goto loc_82E9D0A8;
	// lbz r11,58(r24)
	r11.u64 = REX_LOAD_U8(r24.u32 + 58);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82e9cc10
	if (cr0.eq) goto loc_82E9CC10;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82e9cc10
	if (!cr6.eq) goto loc_82E9CC10;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// rlwinm. r11,r11,0,16,16
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e9cc10
	if (cr0.eq) goto loc_82E9CC10;
	// lhz r11,20(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 20);
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r6,48(r24)
	ctx.r6.u64 = REX_LOAD_U16(r24.u32 + 48);
	// rotlwi r11,r11,4
	r11.u64 = __builtin_rotateleft32(r11.u32, 4);
	// subf r5,r11,r5
	ctx.r5.u64 = ctx.r5.u64 - r11.u64;
loc_82E9CC04:
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// bl 0x82d91498
	sub_82D91498(ctx, base);
	// b 0x82e9d0a8
	goto loc_82E9D0A8;
loc_82E9CC10:
	// lhz r6,16(r31)
	ctx.r6.u64 = REX_LOAD_U16(r31.u32 + 16);
	// clrlwi r4,r23,16
	ctx.r4.u64 = r23.u32 & 0xFFFF;
	// b 0x82e9cc04
	goto loc_82E9CC04;
loc_82E9CC1C:
	// lbz r11,57(r24)
	r11.u64 = REX_LOAD_U8(r24.u32 + 57);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82e9cc5c
	if (cr0.eq) goto loc_82E9CC5C;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82e9cc5c
	if (!cr6.eq) goto loc_82E9CC5C;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// rlwinm. r11,r11,0,16,16
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e9cc5c
	if (cr0.eq) goto loc_82E9CC5C;
	// lhz r11,20(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 20);
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r6,46(r24)
	ctx.r6.u64 = REX_LOAD_U16(r24.u32 + 46);
	// rotlwi r11,r11,2
	r11.u64 = __builtin_rotateleft32(r11.u32, 2);
	// subf r5,r11,r5
	ctx.r5.u64 = ctx.r5.u64 - r11.u64;
loc_82E9CC50:
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// bl 0x82d913e8
	sub_82D913E8(ctx, base);
	// b 0x82e9d0a8
	goto loc_82E9D0A8;
loc_82E9CC5C:
	// lhz r6,16(r31)
	ctx.r6.u64 = REX_LOAD_U16(r31.u32 + 16);
	// clrlwi r4,r23,16
	ctx.r4.u64 = r23.u32 & 0xFFFF;
	// b 0x82e9cc50
	goto loc_82E9CC50;
loc_82E9CC68:
	// lbz r11,56(r24)
	r11.u64 = REX_LOAD_U8(r24.u32 + 56);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82e9ccb4
	if (cr0.eq) goto loc_82E9CCB4;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82e9ccb4
	if (!cr6.eq) goto loc_82E9CCB4;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// rlwinm. r11,r11,0,16,16
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e9ccb4
	if (cr0.eq) goto loc_82E9CCB4;
	// lhz r6,44(r24)
	ctx.r6.u64 = REX_LOAD_U16(r24.u32 + 44);
	// li r11,1
	r11.s64 = 1;
	// lhz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 20);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r9,r6,-1
	ctx.r9.s64 = ctx.r6.s64 + -1;
	// rldicr r11,r11,63,63
	r11.u64 = __builtin_rotateleft64(r11.u64, 63) & 0xFFFFFFFFFFFFFFFF;
	// rotlwi r10,r10,4
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 4);
	// rldicl r9,r9,62,34
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u64, 62) & 0x3FFFFFFF;
	// subf r5,r10,r5
	ctx.r5.u64 = ctx.r5.u64 - ctx.r10.u64;
	// srad r7,r11,r9
	temp.u64 = ctx.r9.u64 & 0x7F;
	if (temp.u64 > 0x3F) temp.u64 = 0x3F;
	xer.ca = (r11.s64 < 0) & (((r11.s64 >> temp.u64) << temp.u64) != r11.s64);
	ctx.r7.s64 = r11.s64 >> temp.u64;
	// b 0x82e9cce4
	goto loc_82E9CCE4;
loc_82E9CCB4:
	// lhz r6,16(r31)
	ctx.r6.u64 = REX_LOAD_U16(r31.u32 + 16);
	// clrlwi r4,r23,16
	ctx.r4.u64 = r23.u32 & 0xFFFF;
	// li r10,1
	ctx.r10.s64 = 1;
	// add r11,r4,r6
	r11.u64 = ctx.r4.u64 + ctx.r6.u64;
	// rlwinm r9,r4,30,2,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rldicr r10,r10,63,63
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 63) & 0xFFFFFFFFFFFFFFFF;
	// rlwinm r11,r11,30,2,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// subf r11,r9,r11
	r11.u64 = r11.u64 - ctx.r9.u64;
	// clrldi r11,r11,32
	r11.u64 = r11.u64 & 0xFFFFFFFF;
	// srad r11,r10,r11
	temp.u64 = r11.u64 & 0x7F;
	if (temp.u64 > 0x3F) temp.u64 = 0x3F;
	xer.ca = (ctx.r10.s64 < 0) & (((ctx.r10.s64 >> temp.u64) << temp.u64) != ctx.r10.s64);
	r11.s64 = ctx.r10.s64 >> temp.u64;
	// srd r7,r11,r9
	ctx.r7.u64 = ctx.r9.u8 & 0x40 ? 0 : (r11.u64 >> (ctx.r9.u8 & 0x7F));
loc_82E9CCE4:
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// bl 0x82d912b0
	sub_82D912B0(ctx, base);
	// b 0x82e9d0a8
	goto loc_82E9D0A8;
loc_82E9CCF0:
	// lhz r10,0(r5)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r5.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82e9d0a8
	if (cr0.eq) goto loc_82E9D0A8;
	// lhz r11,2(r5)
	r11.u64 = REX_LOAD_U16(ctx.r5.u32 + 2);
	// lwz r27,26(r31)
	r27.u64 = REX_LOAD_U32(r31.u32 + 26);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r29,r11,-1
	r29.s64 = r11.s64 + -1;
	// lwz r11,72(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 72);
	// mulli r26,r29,108
	r26.s64 = static_cast<int64_t>(r29.u64 * static_cast<uint64_t>(108));
	// add r28,r26,r11
	r28.u64 = r26.u64 + r11.u64;
	// cmplw cr6,r29,r27
	cr6.compare<uint32_t>(r29.u32, r27.u32, xer);
	// beq cr6,0x82e9cdb4
	if (cr6.eq) goto loc_82E9CDB4;
	// cmpwi cr6,r27,-1
	cr6.compare<int32_t>(r27.s32, -1, xer);
	// beq cr6,0x82e9cd4c
	if (cr6.eq) goto loc_82E9CD4C;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// lwz r11,72(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 72);
	// mulli r10,r27,108
	ctx.r10.s64 = static_cast<int64_t>(r27.u64 * static_cast<uint64_t>(108));
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// clrlwi r10,r10,1
	ctx.r10.u64 = ctx.r10.u32 & 0x7FFFFFFF;
	// stw r10,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r10.u32);
loc_82E9CD4C:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// stw r29,26(r31)
	REX_STORE_U32(r31.u32 + 26, r29.u32);
	// lwz r11,12(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 12);
	// or r11,r11,r16
	r11.u64 = r11.u64 | r16.u64;
	// stw r11,12(r28)
	REX_STORE_U32(r28.u32 + 12, r11.u32);
	// lhz r10,94(r30)
	ctx.r10.u64 = REX_LOAD_U16(r30.u32 + 94);
	// lhz r9,96(r30)
	ctx.r9.u64 = REX_LOAD_U16(r30.u32 + 96);
	// lwz r11,72(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 72);
	// add r11,r26,r11
	r11.u64 = r26.u64 + r11.u64;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mulli r10,r10,196
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(196));
	// rlwinm. r11,r11,0,2,2
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// lwz r11,196(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 196);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// mulli r11,r9,72
	r11.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(72));
	// lwz r10,60(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 60);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// beq 0x82e9cdb0
	if (cr0.eq) goto loc_82E9CDB0;
	// stw r28,8(r11)
	REX_STORE_U32(r11.u32 + 8, r28.u32);
	// b 0x82e9cdb4
	goto loc_82E9CDB4;
loc_82E9CDB0:
	// stw r28,12(r11)
	REX_STORE_U32(r11.u32 + 12, r28.u32);
loc_82E9CDB4:
	// li r5,-1
	ctx.r5.s64 = -1;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
loc_82E9CDBC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82e9c1c8
	sub_82E9C1C8(ctx, base);
	// b 0x82e9d0a8
	goto loc_82E9D0A8;
loc_82E9CDC8:
	// lhz r10,0(r5)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r5.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82e9d0a8
	if (cr0.eq) goto loc_82E9D0A8;
	// lwz r11,88(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 88);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// bne cr6,0x82e9cdf8
	if (!cr6.eq) goto loc_82E9CDF8;
	// addi r6,r31,32
	ctx.r6.s64 = r31.s64 + 32;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82e9bc20
	sub_82E9BC20(ctx, base);
	// b 0x82e9d0a8
	goto loc_82E9D0A8;
loc_82E9CDF8:
	// lhz r11,2(r5)
	r11.u64 = REX_LOAD_U16(ctx.r5.u32 + 2);
	// clrlwi r9,r10,16
	ctx.r9.u64 = ctx.r10.u32 & 0xFFFF;
	// lwz r10,72(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 72);
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// addis r11,r11,1
	r11.s64 = r11.s64 + 65536;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// mulli r11,r11,108
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(108));
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// b 0x82e9cdbc
	goto loc_82E9CDBC;
loc_82E9CE24:
	// lwz r3,22(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 22);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,76(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e9cebc
	if (cr6.eq) goto loc_82E9CEBC;
	// lwz r11,92(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 92);
	// lwz r10,40(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// lwz r9,0(r24)
	ctx.r9.u64 = REX_LOAD_U32(r24.u32 + 0);
	// add r27,r10,r9
	r27.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r29,r11,4
	r29.s64 = r11.s64 + 4;
	// lwz r28,0(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82e9cebc
	if (cr6.eq) goto loc_82E9CEBC;
loc_82E9CE6C:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r6,4(r29)
	ctx.r6.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r10,r4,r6
	ctx.r10.u64 = ctx.r4.u64 + ctx.r6.u64;
	// rlwinm r8,r4,30,2,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// add r5,r11,r27
	ctx.r5.u64 = r11.u64 + r27.u64;
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// rldicr r9,r9,63,63
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u64, 63) & 0xFFFFFFFFFFFFFFFF;
	// subf r11,r8,r10
	r11.u64 = ctx.r10.u64 - ctx.r8.u64;
	// clrldi r11,r11,32
	r11.u64 = r11.u64 & 0xFFFFFFFF;
	// srad r11,r9,r11
	temp.u64 = r11.u64 & 0x7F;
	if (temp.u64 > 0x3F) temp.u64 = 0x3F;
	xer.ca = (ctx.r9.s64 < 0) & (((ctx.r9.s64 >> temp.u64) << temp.u64) != ctx.r9.s64);
	r11.s64 = ctx.r9.s64 >> temp.u64;
	// srd r7,r11,r8
	ctx.r7.u64 = ctx.r8.u8 & 0x40 ? 0 : (r11.u64 >> (ctx.r8.u8 & 0x7F));
	// bl 0x82d912b0
	sub_82D912B0(ctx, base);
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// addi r29,r29,8
	r29.s64 = r29.s64 + 8;
	// bne 0x82e9ce6c
	if (!cr0.eq) goto loc_82E9CE6C;
loc_82E9CEBC:
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e9cf10
	if (cr6.eq) goto loc_82E9CF10;
	// lwz r11,96(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 96);
	// lwz r10,44(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 44);
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// lwz r9,0(r24)
	ctx.r9.u64 = REX_LOAD_U32(r24.u32 + 0);
	// add r27,r10,r9
	r27.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r28,0(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82e9cf10
	if (cr6.eq) goto loc_82E9CF10;
	// addi r29,r11,-4
	r29.s64 = r11.s64 + -4;
loc_82E9CEF0:
	// lwz r4,4(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwzu r6,8(r29)
	ea = 8 + r29.u32;
	ctx.r6.u64 = REX_LOAD_U32(ea);
	r29.u32 = ea;
	// rlwinm r11,r4,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// add r5,r11,r27
	ctx.r5.u64 = r11.u64 + r27.u64;
	// bl 0x82d913e8
	sub_82D913E8(ctx, base);
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// bne 0x82e9cef0
	if (!cr0.eq) goto loc_82E9CEF0;
loc_82E9CF10:
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e9d0a8
	if (cr6.eq) goto loc_82E9D0A8;
	// lwz r11,100(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 100);
	// lwz r10,48(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 48);
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// lwz r9,0(r24)
	ctx.r9.u64 = REX_LOAD_U32(r24.u32 + 0);
	// add r28,r10,r9
	r28.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r29,0(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82e9d0a8
	if (cr6.eq) goto loc_82E9D0A8;
	// addi r31,r11,-4
	r31.s64 = r11.s64 + -4;
loc_82E9CF44:
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwzu r6,8(r31)
	ea = 8 + r31.u32;
	ctx.r6.u64 = REX_LOAD_U32(ea);
	r31.u32 = ea;
	// rlwinm r11,r4,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// add r5,r11,r28
	ctx.r5.u64 = r11.u64 + r28.u64;
	// bl 0x82d91498
	sub_82D91498(ctx, base);
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// bne 0x82e9cf44
	if (!cr0.eq) goto loc_82E9CF44;
	// b 0x82e9d0a8
	goto loc_82E9D0A8;
loc_82E9CF68:
	// lwz r3,22(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 22);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,76(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e9d000
	if (cr6.eq) goto loc_82E9D000;
	// lwz r11,92(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 92);
	// lwz r10,40(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// lwz r9,0(r24)
	ctx.r9.u64 = REX_LOAD_U32(r24.u32 + 0);
	// add r27,r10,r9
	r27.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r29,r11,4
	r29.s64 = r11.s64 + 4;
	// lwz r28,0(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82e9d000
	if (cr6.eq) goto loc_82E9D000;
loc_82E9CFB0:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r6,4(r29)
	ctx.r6.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r10,r4,r6
	ctx.r10.u64 = ctx.r4.u64 + ctx.r6.u64;
	// rlwinm r8,r4,30,2,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// add r5,r11,r27
	ctx.r5.u64 = r11.u64 + r27.u64;
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// rldicr r9,r9,63,63
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u64, 63) & 0xFFFFFFFFFFFFFFFF;
	// subf r11,r8,r10
	r11.u64 = ctx.r10.u64 - ctx.r8.u64;
	// clrldi r11,r11,32
	r11.u64 = r11.u64 & 0xFFFFFFFF;
	// srad r11,r9,r11
	temp.u64 = r11.u64 & 0x7F;
	if (temp.u64 > 0x3F) temp.u64 = 0x3F;
	xer.ca = (ctx.r9.s64 < 0) & (((ctx.r9.s64 >> temp.u64) << temp.u64) != ctx.r9.s64);
	r11.s64 = ctx.r9.s64 >> temp.u64;
	// srd r7,r11,r8
	ctx.r7.u64 = ctx.r8.u8 & 0x40 ? 0 : (r11.u64 >> (ctx.r8.u8 & 0x7F));
	// bl 0x82d911d8
	sub_82D911D8(ctx, base);
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// addi r29,r29,8
	r29.s64 = r29.s64 + 8;
	// bne 0x82e9cfb0
	if (!cr0.eq) goto loc_82E9CFB0;
loc_82E9D000:
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e9d054
	if (cr6.eq) goto loc_82E9D054;
	// lwz r11,96(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 96);
	// lwz r10,44(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 44);
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// lwz r9,0(r24)
	ctx.r9.u64 = REX_LOAD_U32(r24.u32 + 0);
	// add r27,r10,r9
	r27.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r28,0(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82e9d054
	if (cr6.eq) goto loc_82E9D054;
	// addi r29,r11,-4
	r29.s64 = r11.s64 + -4;
loc_82E9D034:
	// lwz r4,4(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwzu r6,8(r29)
	ea = 8 + r29.u32;
	ctx.r6.u64 = REX_LOAD_U32(ea);
	r29.u32 = ea;
	// rlwinm r11,r4,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// add r5,r11,r27
	ctx.r5.u64 = r11.u64 + r27.u64;
	// bl 0x82d91388
	sub_82D91388(ctx, base);
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// bne 0x82e9d034
	if (!cr0.eq) goto loc_82E9D034;
loc_82E9D054:
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e9d0a8
	if (cr6.eq) goto loc_82E9D0A8;
	// lwz r11,100(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 100);
	// lwz r10,48(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 48);
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// lwz r9,0(r24)
	ctx.r9.u64 = REX_LOAD_U32(r24.u32 + 0);
	// add r28,r10,r9
	r28.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r29,0(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82e9d0a8
	if (cr6.eq) goto loc_82E9D0A8;
	// addi r31,r11,-4
	r31.s64 = r11.s64 + -4;
loc_82E9D088:
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwzu r6,8(r31)
	ea = 8 + r31.u32;
	ctx.r6.u64 = REX_LOAD_U32(ea);
	r31.u32 = ea;
	// rlwinm r11,r4,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// add r5,r11,r28
	ctx.r5.u64 = r11.u64 + r28.u64;
	// bl 0x82d91498
	sub_82D91498(ctx, base);
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// bne 0x82e9d088
	if (!cr0.eq) goto loc_82E9D088;
loc_82E9D0A8:
	// addi r1,r1,544
	ctx.r1.s64 = ctx.r1.s64 + 544;
	// b 0x82a90f38
	return;
}

DEFINE_REX_FUNC(sub_82F930B8) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x82f90048
	sub_82F90048(ctx, base);
	// li r11,60
	r11.s64 = 60;
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// sth r11,2(r30)
	REX_STORE_U16(r30.u32 + 2, r11.u16);
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm r11,r11,0,16,2
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFE000FFFF;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// addi r11,r30,4
	r11.s64 = r30.s64 + 4;
	// sth r10,6(r30)
	REX_STORE_U16(r30.u32 + 6, ctx.r10.u16);
	// lwz r9,4(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// rlwimi r9,r7,18,8,15
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 18) & 0xFF0000) | (ctx.r9.u64 & 0xFFFFFFFFFF00FFFF);
	// stw r9,4(r30)
	REX_STORE_U32(r30.u32 + 4, ctx.r9.u32);
	// lwz r9,16(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 16);
	// sth r9,2(r11)
	REX_STORE_U16(r11.u32 + 2, ctx.r9.u16);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r8,16(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 16);
	// rlwimi r8,r9,0,16,9
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFC0FFFF) | (ctx.r8.u64 & 0x3F0000);
	// rotlwi r9,r8,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// stw r8,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// lwz r8,16(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 16);
	// rlwimi r8,r9,0,9,7
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFF7FFFFF) | (ctx.r8.u64 & 0x800000);
	// oris r9,r8,64
	ctx.r9.u64 = ctx.r8.u64 | 4194304;
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwzu r9,4(r11)
	ea = 4 + r11.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// lwz r8,28(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 28);
	// rlwimi r9,r8,20,29,31
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 20) & 0x7) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFFF8);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r8,28(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 28);
	// rlwimi r9,r8,24,25,27
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 24) & 0x70) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFF8F);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r8,28(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 28);
	// rlwimi r9,r8,28,21,23
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 28) & 0x700) | (ctx.r9.u64 & 0xFFFFFFFFFFFFF8FF);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r8,28(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 28);
	// rlwimi r8,r9,0,20,16
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFF8FFF) | (ctx.r8.u64 & 0x7000);
	// rotlwi r9,r8,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// stw r8,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// lwz r8,28(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 28);
	// rlwimi r9,r8,20,28,28
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 20) & 0x8) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFFF7);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r8,28(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 28);
	// rlwimi r9,r8,24,24,24
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 24) & 0x80) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFF7F);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r8,28(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 28);
	// rlwimi r9,r8,28,20,20
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 28) & 0x800) | (ctx.r9.u64 & 0xFFFFFFFFFFFFF7FF);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r8,28(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 28);
	// rlwimi r9,r8,0,16,16
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x8000) | (ctx.r9.u64 & 0xFFFFFFFFFFFF7FFF);
	// oris r9,r9,16
	ctx.r9.u64 = ctx.r9.u64 | 1048576;
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r9,16(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 16);
	// rlwinm. r9,r9,0,8,8
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x800000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82f931d8
	if (cr0.eq) goto loc_82F931D8;
	// lwz r9,40(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 40);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_82F931D8:
	// li r9,48
	ctx.r9.s64 = 48;
	// li r8,0
	ctx.r8.s64 = 0;
	// sth r9,2(r11)
	REX_STORE_U16(r11.u32 + 2, ctx.r9.u16);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r9,r9,0,16,2
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFE000FFFF;
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// sth r9,2(r11)
	REX_STORE_U16(r11.u32 + 2, ctx.r9.u16);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwimi r6,r9,0,10,15
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x3F0000) | (ctx.r6.u64 & 0xFFFFFFFFFFC0FFFF);
	// stw r6,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r6.u32);
	// rotlwi r9,r6,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// lwz r6,4(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwimi r9,r6,0,8,8
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x800000) | (ctx.r9.u64 & 0xFFFFFFFFFF7FFFFF);
	// oris r9,r9,64
	ctx.r9.u64 = ctx.r9.u64 | 4194304;
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// stwu r8,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	r11.u32 = ea;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// clrlwi r9,r9,30
	ctx.r9.u64 = ctx.r9.u32 & 0x3;
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwinm. r9,r9,0,8,8
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x800000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82f9324c
	if (cr0.eq) goto loc_82F9324C;
	// lwz r9,12(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 12);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_82F9324C:
	// li r9,17
	ctx.r9.s64 = 17;
	// sth r10,2(r11)
	REX_STORE_U16(r11.u32 + 2, ctx.r10.u16);
	// lwz r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 0);
	// li r12,-17477
	r12.s64 = -17477;
	// rlwimi r5,r9,18,8,15
	ctx.r5.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 18) & 0xFF0000) | (ctx.r5.u64 & 0xFFFFFFFFFF00FFFF);
	// stw r5,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r5.u32);
	// lwzu r5,4(r11)
	ea = 4 + r11.u32;
	ctx.r5.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// and r5,r5,r12
	ctx.r5.u64 = ctx.r5.u64 & r12.u64;
	// ori r5,r5,13107
	ctx.r5.u64 = ctx.r5.u64 | 13107;
	// li r6,65
	ctx.r6.s64 = 65;
	// stw r5,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r5.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// sth r6,2(r11)
	REX_STORE_U16(r11.u32 + 2, ctx.r6.u16);
	// lwz r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r5,r5,0,16,2
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFFFFE000FFFF;
	// stw r5,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r5.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4);
	// sth r5,2(r11)
	REX_STORE_U16(r11.u32 + 2, ctx.r5.u16);
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwimi r4,r5,0,10,15
	ctx.r4.u64 = (__builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x3F0000) | (ctx.r4.u64 & 0xFFFFFFFFFFC0FFFF);
	// stw r4,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r4.u32);
	// rotlwi r5,r4,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r4.u32, 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwimi r5,r4,0,8,8
	ctx.r5.u64 = (__builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x800000) | (ctx.r5.u64 & 0xFFFFFFFFFF7FFFFF);
	// oris r5,r5,64
	ctx.r5.u64 = ctx.r5.u64 | 4194304;
	// stw r5,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r5.u32);
	// stwu r8,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	r11.u32 = ea;
	// lwz r5,8(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwinm r5,r5,0,26,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x30;
	// stw r5,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r5.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwinm. r5,r5,0,8,8
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x800000;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq 0x82f932e8
	if (cr0.eq) goto loc_82F932E8;
	// lwz r5,12(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 12);
	// stw r5,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r5.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_82F932E8:
	// sth r10,2(r11)
	REX_STORE_U16(r11.u32 + 2, ctx.r10.u16);
	// li r12,-17477
	r12.s64 = -17477;
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwimi r4,r9,18,8,15
	ctx.r4.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 18) & 0xFF0000) | (ctx.r4.u64 & 0xFFFFFFFFFF00FFFF);
	// stw r4,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r4.u32);
	// li r5,49
	ctx.r5.s64 = 49;
	// lwzu r3,4(r11)
	ea = 4 + r11.u32;
	ctx.r3.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// and r3,r3,r12
	ctx.r3.u64 = ctx.r3.u64 & r12.u64;
	// ori r3,r3,13107
	ctx.r3.u64 = ctx.r3.u64 | 13107;
	// li r4,45
	ctx.r4.s64 = 45;
	// stw r3,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r3.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// sth r10,2(r11)
	REX_STORE_U16(r11.u32 + 2, ctx.r10.u16);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwimi r3,r9,18,8,15
	ctx.r3.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 18) & 0xFF0000) | (ctx.r3.u64 & 0xFFFFFFFFFF00FFFF);
	// stw r3,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r3.u32);
	// lwzu r3,4(r11)
	ea = 4 + r11.u32;
	ctx.r3.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// and r3,r3,r12
	ctx.r3.u64 = ctx.r3.u64 & r12.u64;
	// ori r3,r3,13107
	ctx.r3.u64 = ctx.r3.u64 | 13107;
	// stw r3,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r3.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// sth r5,2(r11)
	REX_STORE_U16(r11.u32 + 2, ctx.r5.u16);
	// lwz r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r5,r5,0,16,2
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFFFFE000FFFF;
	// stw r5,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r5.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// sth r10,2(r11)
	REX_STORE_U16(r11.u32 + 2, ctx.r10.u16);
	// lwz r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwimi r5,r7,18,8,15
	ctx.r5.u64 = (__builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 18) & 0xFF0000) | (ctx.r5.u64 & 0xFFFFFFFFFF00FFFF);
	// stw r5,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r5.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// sth r10,2(r11)
	REX_STORE_U16(r11.u32 + 2, ctx.r10.u16);
	// lwz r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwimi r5,r7,18,8,15
	ctx.r5.u64 = (__builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 18) & 0xFF0000) | (ctx.r5.u64 & 0xFFFFFFFFFF00FFFF);
	// stw r5,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r5.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// sth r4,2(r11)
	REX_STORE_U16(r11.u32 + 2, ctx.r4.u16);
	// lwz r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r5,r5,0,16,2
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFFFFE000FFFF;
	// stw r5,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r5.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4);
	// sth r5,2(r11)
	REX_STORE_U16(r11.u32 + 2, ctx.r5.u16);
	// lwz r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwimi r5,r4,0,10,15
	ctx.r5.u64 = (__builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x3F0000) | (ctx.r5.u64 & 0xFFFFFFFFFFC0FFFF);
	// stw r5,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r5.u32);
	// rotlwi r5,r5,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r5.u32, 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwimi r5,r4,0,8,8
	ctx.r5.u64 = (__builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x800000) | (ctx.r5.u64 & 0xFFFFFFFFFF7FFFFF);
	// oris r5,r5,64
	ctx.r5.u64 = ctx.r5.u64 | 4194304;
	// stw r5,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r5.u32);
	// stwu r8,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	r11.u32 = ea;
	// lwz r5,8(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwinm r5,r5,0,28,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xC;
	// stw r5,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r5.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwinm. r5,r5,0,8,8
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x800000;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq 0x82f933e4
	if (cr0.eq) goto loc_82F933E4;
	// lwz r5,12(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 12);
	// stw r5,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r5.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_82F933E4:
	// sth r10,2(r11)
	REX_STORE_U16(r11.u32 + 2, ctx.r10.u16);
	// li r12,-17477
	r12.s64 = -17477;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwimi r10,r9,18,8,15
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 18) & 0xFF0000) | (ctx.r10.u64 & 0xFFFFFFFFFF00FFFF);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwzu r10,4(r11)
	ea = 4 + r11.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// and r10,r10,r12
	ctx.r10.u64 = ctx.r10.u64 & r12.u64;
	// ori r10,r10,13107
	ctx.r10.u64 = ctx.r10.u64 | 13107;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// sth r6,2(r11)
	REX_STORE_U16(r11.u32 + 2, ctx.r6.u16);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r10,r10,0,16,2
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFE000FFFF;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// sth r10,2(r11)
	REX_STORE_U16(r11.u32 + 2, ctx.r10.u16);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwimi r9,r10,0,10,15
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x3F0000) | (ctx.r9.u64 & 0xFFFFFFFFFFC0FFFF);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwimi r10,r9,0,8,8
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x800000) | (ctx.r10.u64 & 0xFFFFFFFFFF7FFFFF);
	// oris r10,r10,64
	ctx.r10.u64 = ctx.r10.u64 | 4194304;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// stwu r8,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	r11.u32 = ea;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwinm r10,r10,0,24,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xC0;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwinm. r10,r10,0,8,8
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x800000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82f93478
	if (cr0.eq) goto loc_82F93478;
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_82F93478:
	// sth r8,2(r11)
	REX_STORE_U16(r11.u32 + 2, ctx.r8.u16);
	// li r12,-26215
	r12.s64 = -26215;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwimi r10,r6,16,8,15
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 16) & 0xFF0000) | (ctx.r10.u64 & 0xFFFFFFFFFF00FFFF);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// stb r7,0(r11)
	REX_STORE_U8(r11.u32 + 0, ctx.r7.u8);
	// lwzu r10,4(r11)
	ea = 4 + r11.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// and r10,r10,r12
	ctx.r10.u64 = ctx.r10.u64 & r12.u64;
	// ori r10,r10,4369
	ctx.r10.u64 = ctx.r10.u64 | 4369;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// sth r8,2(r11)
	REX_STORE_U16(r11.u32 + 2, ctx.r8.u16);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwimi r10,r6,16,8,15
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 16) & 0xFF0000) | (ctx.r10.u64 & 0xFFFFFFFFFF00FFFF);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// stb r7,0(r11)
	REX_STORE_U8(r11.u32 + 0, ctx.r7.u8);
	// lwzu r10,4(r11)
	ea = 4 + r11.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// and r10,r10,r12
	ctx.r10.u64 = ctx.r10.u64 & r12.u64;
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
	// ori r10,r10,4369
	ctx.r10.u64 = ctx.r10.u64 | 4369;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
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

DEFINE_REX_FUNC(sub_82FC03A0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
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
	r29.s64 = ctx.r11.s64 + 28728;
	// addi r28,r10,6248
	r28.s64 = ctx.r10.s64 + 6248;
	// bne cr6,0x82fc03f4
	if (!cr6.eq) goto loc_82FC03F4;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,29056
	ctx.r5.s64 = ctx.r11.s64 + 29056;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,561
	ctx.r7.s64 = 561;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FC03F4:
	// cmpwi cr6,r30,16
	cr6.compare<int32_t>(r30.s32, 16, xer);
	// blt cr6,0x82fc0418
	if (cr6.lt) goto loc_82FC0418;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,6916
	ctx.r5.s64 = ctx.r11.s64 + 6916;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,562
	ctx.r7.s64 = 562;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FC0418:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// bge cr6,0x82fc043c
	if (!cr6.lt) goto loc_82FC043C;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,6904
	ctx.r5.s64 = ctx.r11.s64 + 6904;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,563
	ctx.r7.s64 = 563;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FC043C:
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
	// bne cr6,0x82fc04cc
	if (!cr6.eq) goto loc_82FC04CC;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// bne cr6,0x82fc04cc
	if (!cr6.eq) goto loc_82FC04CC;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82fc0488
	if (cr6.eq) goto loc_82FC0488;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82edc268
	sub_82EDC268(ctx, base);
loc_82FC0488:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x82fc04c4
	if (cr6.eq) goto loc_82FC04C4;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82fc04c4
	if (cr6.eq) goto loc_82FC04C4;
	// lis r11,-31965
	ctx.r11.s64 = -2094858240;
	// mtctr r26
	ctr.u64 = r26.u64;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r11,r11,26152
	ctx.r11.s64 = ctx.r11.s64 + 26152;
	// addi r4,r10,6344
	ctx.r4.s64 = ctx.r10.s64 + 6344;
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// lwz r5,4(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82FC04C4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82fc0528
	goto loc_82FC0528;
loc_82FC04CC:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82fc04e8
	if (cr6.eq) goto loc_82FC04E8;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82edc268
	sub_82EDC268(ctx, base);
loc_82FC04E8:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x82fc0524
	if (cr6.eq) goto loc_82FC0524;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82fc0524
	if (cr6.eq) goto loc_82FC0524;
	// lis r11,-31965
	ctx.r11.s64 = -2094858240;
	// mtctr r26
	ctr.u64 = r26.u64;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r11,r11,26152
	ctx.r11.s64 = ctx.r11.s64 + 26152;
	// addi r4,r10,6344
	ctx.r4.s64 = ctx.r10.s64 + 6344;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// lwz r5,4(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82FC0524:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FC0528:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82FD52E8) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82fc5480
	sub_82FC5480(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r3,r30,128
	ctx.r3.s64 = r30.s64 + 128;
	// bl 0x82fe1988
	sub_82FE1988(ctx, base);
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r4,20
	ctx.r4.s64 = 20;
	// lwz r27,1456(r11)
	r27.u64 = REX_LOAD_U32(r11.u32 + 1456);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82f9d358
	sub_82F9D358(ctx, base);
	// addic. r28,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	r28.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// stw r27,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r27.u32);
	// beq 0x82fd5340
	if (cr0.eq) goto loc_82FD5340;
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r4,1456(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 1456);
	// bl 0x82fc1868
	sub_82FC1868(ctx, base);
	// b 0x82fd5344
	goto loc_82FD5344;
loc_82FD5340:
	// li r28,0
	r28.s64 = 0;
loc_82FD5344:
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// li r4,20
	ctx.r4.s64 = 20;
	// lwz r26,1456(r11)
	r26.u64 = REX_LOAD_U32(r11.u32 + 1456);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82f9d358
	sub_82F9D358(ctx, base);
	// addic. r27,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	r27.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// stw r26,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r26.u32);
	// beq 0x82fd537c
	if (cr0.eq) goto loc_82FD537C;
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r4,1456(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 1456);
	// bl 0x82fc1868
	sub_82FC1868(ctx, base);
	// mr r23,r27
	r23.u64 = r27.u64;
	// b 0x82fd5380
	goto loc_82FD5380;
loc_82FD537C:
	// li r23,0
	r23.s64 = 0;
loc_82FD5380:
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// li r4,20
	ctx.r4.s64 = 20;
	// lwz r26,1456(r11)
	r26.u64 = REX_LOAD_U32(r11.u32 + 1456);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82f9d358
	sub_82F9D358(ctx, base);
	// addic. r27,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	r27.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// stw r26,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r26.u32);
	// beq 0x82fd53b8
	if (cr0.eq) goto loc_82FD53B8;
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r4,1456(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 1456);
	// bl 0x82fc1868
	sub_82FC1868(ctx, base);
	// mr r24,r27
	r24.u64 = r27.u64;
	// b 0x82fd53bc
	goto loc_82FD53BC;
loc_82FD53B8:
	// li r24,0
	r24.s64 = 0;
loc_82FD53BC:
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// li r4,20
	ctx.r4.s64 = 20;
	// lwz r26,1456(r11)
	r26.u64 = REX_LOAD_U32(r11.u32 + 1456);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82f9d358
	sub_82F9D358(ctx, base);
	// addic. r27,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	r27.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// stw r26,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r26.u32);
	// beq 0x82fd53f4
	if (cr0.eq) goto loc_82FD53F4;
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r4,1456(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 1456);
	// bl 0x82fc1868
	sub_82FC1868(ctx, base);
	// mr r26,r27
	r26.u64 = r27.u64;
	// b 0x82fd53f8
	goto loc_82FD53F8;
loc_82FD53F4:
	// li r26,0
	r26.s64 = 0;
loc_82FD53F8:
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// li r4,20
	ctx.r4.s64 = 20;
	// lwz r25,1456(r11)
	r25.u64 = REX_LOAD_U32(r11.u32 + 1456);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82f9d358
	sub_82F9D358(ctx, base);
	// addic. r27,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	r27.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// stw r25,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r25.u32);
	// beq 0x82fd542c
	if (cr0.eq) goto loc_82FD542C;
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r4,1456(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 1456);
	// bl 0x82fc1868
	sub_82FC1868(ctx, base);
	// b 0x82fd5430
	goto loc_82FD5430;
loc_82FD542C:
	// li r27,0
	r27.s64 = 0;
loc_82FD5430:
	// li r25,0
	r25.s64 = 0;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(r31.s32, 1, xer);
	// stw r25,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r25.u32);
	// blt cr6,0x82fd5470
	if (cr6.lt) goto loc_82FD5470;
loc_82FD5440:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lwzu r4,4(r29)
	ea = 4 + r29.u32;
	ctx.r4.u64 = REX_LOAD_U32(ea);
	r29.u32 = ea;
	// mr r9,r27
	ctx.r9.u64 = r27.u64;
	// mr r8,r26
	ctx.r8.u64 = r26.u64;
	// mr r7,r24
	ctx.r7.u64 = r24.u64;
	// mr r6,r23
	ctx.r6.u64 = r23.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82fd4918
	sub_82FD4918(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x82fd5440
	if (!cr0.eq) goto loc_82FD5440;
	// lwz r25,80(r1)
	r25.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
loc_82FD5470:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82fd5484
	if (cr6.eq) goto loc_82FD5484;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82fd75e8
	sub_82FD75E8(ctx, base);
loc_82FD5484:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x82fd5498
	if (cr6.eq) goto loc_82FD5498;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82fd75e8
	sub_82FD75E8(ctx, base);
loc_82FD5498:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x82fd54ac
	if (cr6.eq) goto loc_82FD54AC;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82fd75e8
	sub_82FD75E8(ctx, base);
loc_82FD54AC:
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, xer);
	// beq cr6,0x82fd54c0
	if (cr6.eq) goto loc_82FD54C0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x82fd75e8
	sub_82FD75E8(ctx, base);
loc_82FD54C0:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82fd54d4
	if (cr6.eq) goto loc_82FD54D4;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82fd75e8
	sub_82FD75E8(ctx, base);
loc_82FD54D4:
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// li r10,1
	ctx.r10.s64 = 1;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, xer);
	// stb r10,1396(r11)
	REX_STORE_U8(r11.u32 + 1396, ctx.r10.u8);
	// beq cr6,0x82fd54fc
	if (cr6.eq) goto loc_82FD54FC;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// lwz r3,12(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 12);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// addi r4,r11,15356
	ctx.r4.s64 = r11.s64 + 15356;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
loc_82FD54FC:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_82FF1E78) {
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
	// li r4,56
	ctx.r4.s64 = 56;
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
	// beq 0x82ff1ec4
	if (cr0.eq) goto loc_82FF1EC4;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82fe3cf0
	sub_82FE3CF0(ctx, base);
	// b 0x82ff1ec8
	goto loc_82FF1EC8;
loc_82FF1EC4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FF1EC8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82FF5470) {
	REX_FUNC_PROLOGUE();
	// stw r3,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r3.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82FF6100) {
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
	PPCRegister f30{};
	PPCRegister f31{};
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
	// bl 0x82a90f0c
	// stfd f30,-80(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -80, f30.u64);
	// stfd f31,-72(r1)
	REX_STORE_U64(ctx.r1.u32 + -72, f31.u64);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// addi r3,r4,-8
	ctx.r3.s64 = ctx.r4.s64 + -8;
	// bne cr6,0x82ff6130
	if (!cr6.eq) goto loc_82FF6130;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FF6130:
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// bl 0x82ff75c8
	sub_82FF75C8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82ff644c
	if (cr6.lt) goto loc_82FF644C;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// addi r31,r28,-8
	r31.s64 = r28.s64 + -8;
	// bne cr6,0x82ff6150
	if (!cr6.eq) goto loc_82FF6150;
	// li r31,0
	r31.s64 = 0;
loc_82FF6150:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ff75c8
	sub_82FF75C8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82ff644c
	if (cr6.lt) goto loc_82FF644C;
	// lbz r11,26(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 26);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x82ff6188
	if (!cr6.eq) goto loc_82FF6188;
	// lbz r11,25(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 25);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r11,89(r1)
	REX_STORE_U8(ctx.r1.u32 + 89, r11.u8);
	// bl 0x82ff7798
	sub_82FF7798(ctx, base);
loc_82FF6188:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82ff644c
	if (cr6.lt) goto loc_82FF644C;
	// bl 0x831f17dc
	__imp__KeRaiseIrqlToDpcLevel(ctx, base);
	// lis r11,-31960
	r11.s64 = -2094530560;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r25,r11,-9980
	r25.s64 = r11.s64 + -9980;
	// mr r31,r13
	r31.u64 = ctx.r13.u64;
	// lwz r11,4(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82ff61bc
	if (cr6.eq) goto loc_82FF61BC;
	// lwz r10,8(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 8);
	// cmplw cr6,r13,r10
	cr6.compare<uint32_t>(ctx.r13.u32, ctx.r10.u32, xer);
	// beq cr6,0x82ff61d0
	if (cr6.eq) goto loc_82FF61D0;
loc_82FF61BC:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x831f159c
	__imp__KeAcquireSpinLockAtRaisedIrql(ctx, base);
	// lwz r11,4(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 4);
	// stw r31,8(r25)
	REX_STORE_U32(r25.u32 + 8, r31.u32);
	// stb r30,12(r25)
	REX_STORE_U8(r25.u32 + 12, r30.u8);
loc_82FF61D0:
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// stw r10,4(r25)
	REX_STORE_U32(r25.u32 + 4, ctx.r10.u32);
	// lbz r11,16(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ff6324
	if (cr6.eq) goto loc_82FF6324;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r11,-32238
	r11.s64 = -2112749568;
	// li r28,0
	r28.s64 = 0;
	// li r30,0
	r30.s64 = 0;
	// lfs f30,-10836(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -10836);
	f30.f64 = double(temp.f32);
	// addi r29,r11,-14448
	r29.s64 = r11.s64 + -14448;
	// lfs f31,26156(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26156);
	f31.f64 = double(temp.f32);
loc_82FF6204:
	// lwz r11,20(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 20);
	// lbz r6,89(r1)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r1.u32 + 89);
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// lwz r8,96(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r7,112(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// addi r31,r11,4
	r31.s64 = r11.s64 + 4;
	// lbz r5,1(r11)
	ctx.r5.u64 = REX_LOAD_U8(r11.u32 + 1);
	// lfs f13,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lbz r11,0(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 0);
	// rotlwi r10,r5,10
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r5.u32, 10);
	// rotlwi r9,r11,10
	ctx.r9.u64 = __builtin_rotateleft32(r11.u32, 10);
	// add r3,r10,r8
	ctx.r3.u64 = ctx.r10.u64 + ctx.r8.u64;
	// add r4,r9,r7
	ctx.r4.u64 = ctx.r9.u64 + ctx.r7.u64;
	// cmplw cr6,r5,r6
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r6.u32, xer);
	// bge cr6,0x82ff630c
	if (!cr6.lt) goto loc_82FF630C;
	// lbz r9,105(r1)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r1.u32 + 105);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bge cr6,0x82ff62f4
	if (!cr6.lt) goto loc_82FF62F4;
	// lfs f0,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lvlx128 v62,r0,r31
	temp.u32 = r31.u32;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw128 v13,v62,0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v62.u32), 0xFF));
	// lvx128 v63,r0,r29
	ea = (r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lbz r8,26(r26)
	ctx.r8.u64 = REX_LOAD_U8(r26.u32 + 26);
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// addi r7,r1,144
	ctx.r7.s64 = ctx.r1.s64 + 144;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// fmuls f0,f12,f31
	f0.f64 = double(float(ctx.f12.f64 * f31.f64));
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lvlx128 v61,r0,r11
	temp.u32 = r11.u32;
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw128 v12,v61,0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v61.u32), 0xFF));
	// vmaddcfp128 v63,v12,v63,v13
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(v63.f32), simde_mm_load_ps(ctx.v13.f32)));
	// fmuls f11,f0,f30
	ctx.fpscr.disableFlushModeUnconditional();
	ctx.f11.f64 = double(float(f0.f64 * f30.f64));
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lvlx128 v60,r0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)v60.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw128 v62,v60,0
	simde_mm_store_si128((simde__m128i*)v62.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v60.u32), 0xFF));
	// stvx128 v62,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bne cr6,0x82ff62c0
	if (!cr6.eq) goto loc_82FF62C0;
	// li r7,256
	ctx.r7.s64 = 256;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// bl 0x82ff6018
	sub_82FF6018(ctx, base);
	// stfs f13,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// b 0x82ff630c
	goto loc_82FF630C;
loc_82FF62C0:
	// li r10,64
	ctx.r10.s64 = 64;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82FF62CC:
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// lvx128 v59,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v59.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmulfp128 v58,v59,v63
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v58.f32, simde_mm_mul_ps(simde_mm_load_ps(v59.f32), simde_mm_load_ps(v63.f32)));
	// vaddfp128 v63,v63,v62
	simde_mm_store_ps(v63.f32, simde_mm_add_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// stvx128 v58,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v58.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// bdnz 0x82ff62cc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82FF62CC;
	// stfs f13,0(r31)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// b 0x82ff630c
	goto loc_82FF630C;
loc_82FF62F4:
	// lbz r11,26(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 26);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ff630c
	if (cr6.eq) goto loc_82FF630C;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ab0040
	sub_82AB0040(ctx, base);
loc_82FF630C:
	// lbz r11,16(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 16);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r30,r30,12
	r30.s64 = r30.s64 + 12;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// blt cr6,0x82ff6204
	if (cr6.lt) goto loc_82FF6204;
	// b 0x82ff63fc
	goto loc_82FF63FC;
loc_82FF6324:
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(r29.u32, r28.u32, xer);
	// beq cr6,0x82ff6400
	if (cr6.eq) goto loc_82FF6400;
	// lbz r8,89(r1)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r1.u32 + 89);
	// li r30,0
	r30.s64 = 0;
	// lbz r9,105(r1)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r1.u32 + 105);
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// lwz r3,96(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// beq cr6,0x82ff6400
	if (cr6.eq) goto loc_82FF6400;
	// lis r11,-32238
	r11.s64 = -2112749568;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// li r31,0
	r31.s64 = 0;
	// addi r29,r11,-14448
	r29.s64 = r11.s64 + -14448;
	// addi r28,r10,3844
	r28.s64 = ctx.r10.s64 + 3844;
	// addi r27,r8,3840
	r27.s64 = ctx.r8.s64 + 3840;
loc_82FF6364:
	// lbz r11,26(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 26);
	// cmplw cr6,r30,r9
	cr6.compare<uint32_t>(r30.u32, ctx.r9.u32, xer);
	// bge cr6,0x82ff63c0
	if (!cr6.lt) goto loc_82FF63C0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82ff63b4
	if (!cr6.eq) goto loc_82FF63B4;
	// lvlx128 v57,r0,r28
	temp.u32 = r28.u32;
	simde_mm_store_si128((simde__m128i*)v57.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// vspltw128 v0,v57,0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v57.u32), 0xFF));
	// lvlx128 v56,r0,r27
	temp.u32 = r27.u32;
	simde_mm_store_si128((simde__m128i*)v56.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw128 v12,v56,0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v56.u32), 0xFF));
	// lvx128 v13,r0,r29
	ea = (r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// li r7,256
	ctx.r7.s64 = 256;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// stvx128 v0,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmaddfp v0,v0,v13,v12
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(ctx.v0.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v12.f32)));
	// stvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bl 0x82ff6018
	sub_82FF6018(ctx, base);
	// b 0x82ff63d4
	goto loc_82FF63D4;
loc_82FF63B4:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x82ab0620
	sub_82AB0620(ctx, base);
	// b 0x82ff63d4
	goto loc_82FF63D4;
loc_82FF63C0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ff63fc
	if (cr6.eq) goto loc_82FF63FC;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ab0040
	sub_82AB0040(ctx, base);
loc_82FF63D4:
	// lbz r8,89(r1)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r1.u32 + 89);
	// addi r31,r31,1024
	r31.s64 = r31.s64 + 1024;
	// lwz r10,112(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lbz r9,105(r1)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r1.u32 + 105);
	// add r4,r31,r10
	ctx.r4.u64 = r31.u64 + ctx.r10.u64;
	// add r3,r31,r11
	ctx.r3.u64 = r31.u64 + r11.u64;
	// cmplw cr6,r30,r8
	cr6.compare<uint32_t>(r30.u32, ctx.r8.u32, xer);
	// blt cr6,0x82ff6364
	if (cr6.lt) goto loc_82FF6364;
loc_82FF63FC:
	// lwz r10,4(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 4);
loc_82FF6400:
	// mr r11,r13
	r11.u64 = ctx.r13.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82ff6448
	if (cr6.eq) goto loc_82FF6448;
	// lwz r9,8(r25)
	ctx.r9.u64 = REX_LOAD_U32(r25.u32 + 8);
	// cmplw cr6,r13,r9
	cr6.compare<uint32_t>(ctx.r13.u32, ctx.r9.u32, xer);
	// bne cr6,0x82ff6448
	if (!cr6.eq) goto loc_82FF6448;
	// addic. r11,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	r11.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,4(r25)
	REX_STORE_U32(r25.u32 + 4, r11.u32);
	// bne 0x82ff6448
	if (!cr0.eq) goto loc_82FF6448;
	// li r11,0
	r11.s64 = 0;
	// lbz r31,12(r25)
	r31.u64 = REX_LOAD_U8(r25.u32 + 12);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,12(r25)
	REX_STORE_U8(r25.u32 + 12, r11.u8);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// stw r10,8(r25)
	REX_STORE_U32(r25.u32 + 8, ctx.r10.u32);
	// bl 0x831f158c
	__imp__KeReleaseSpinLockFromRaisedIrql(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831f17ec
	__imp__KfLowerIrql(ctx, base);
loc_82FF6448:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FF644C:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// lfd f30,-80(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -80);
	// lfd f31,-72(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_8301620C) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r10,36(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// lwzx r3,r11,r10
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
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

DEFINE_REX_FUNC(sub_83026A98) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x830392c0
	sub_830392C0(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f13,100(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// li r30,0
	r30.s64 = 0;
	// stw r30,80(r31)
	REX_STORE_U32(r31.u32 + 80, r30.u32);
	// stw r30,84(r31)
	REX_STORE_U32(r31.u32 + 84, r30.u32);
	// lfs f0,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// stfs f0,88(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 88, temp.u32);
	// lfs f0,92(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 92);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x83026ae0
	if (!cr6.lt) goto loc_83026AE0;
	// stfs f0,100(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 100, temp.u32);
loc_83026AE0:
	// lfs f0,96(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 96);
	f0.f64 = double(temp.f32);
	// lfs f13,100(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x83026af4
	if (!cr6.gt) goto loc_83026AF4;
	// stfs f0,100(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 100, temp.u32);
loc_83026AF4:
	// lwz r3,48(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 48);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83026b08
	if (cr6.eq) goto loc_83026B08;
	// bl 0x8305e558
	sub_8305E558(ctx, base);
	// stw r30,48(r31)
	REX_STORE_U32(r31.u32 + 48, r30.u32);
loc_83026B08:
	// li r5,40
	ctx.r5.s64 = 40;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,40
	ctx.r3.s64 = r31.s64 + 40;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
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

DEFINE_REX_FUNC(sub_83032948) {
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
	// lhz r11,500(r3)
	r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 500);
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// extsh r28,r11
	r28.s64 = r11.s16;
	// bne cr6,0x83032980
	if (!cr6.eq) goto loc_83032980;
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,87
	ctx.r3.u64 = ctx.r3.u64 | 87;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
loc_83032980:
	// lwz r11,440(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 440);
	// lwz r30,0(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lhz r29,0(r27)
	r29.u64 = REX_LOAD_U16(r27.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x830329a8
	if (cr6.eq) goto loc_830329A8;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830321b0
	sub_830321B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x83032a04
	if (cr6.lt) goto loc_83032A04;
loc_830329A8:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83032530
	sub_83032530(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x83032a04
	if (cr6.lt) goto loc_83032A04;
	// lwz r11,472(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 472);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x83032a04
	if (!cr6.eq) goto loc_83032A04;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// beq cr6,0x83032a04
	if (cr6.eq) goto loc_83032A04;
	// lwz r11,176(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 176);
	// clrlwi r7,r29,16
	ctx.r7.u64 = r29.u32 & 0xFFFF;
	// lbz r5,201(r30)
	ctx.r5.u64 = REX_LOAD_U8(r30.u32 + 201);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// lwz r3,568(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 568);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bne cr6,0x83032a00
	if (!cr6.eq) goto loc_83032A00;
	// bl 0x8304eb00
	sub_8304EB00(ctx, base);
	// sth r29,0(r27)
	REX_STORE_U16(r27.u32 + 0, r29.u16);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
loc_83032A00:
	// bl 0x8304e5a0
	sub_8304E5A0(ctx, base);
loc_83032A04:
	// sth r29,0(r27)
	REX_STORE_U16(r27.u32 + 0, r29.u16);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8303A8F8) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// li r30,0
	r30.s64 = 0;
	// bl 0x8303a570
	sub_8303A570(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8303a92c
	if (!cr0.eq) goto loc_8303A92C;
	// lis r30,-32761
	r30.s64 = -2147024896;
	// ori r30,r30,87
	r30.u64 = r30.u64 | 87;
	// b 0x8303aa78
	goto loc_8303AA78;
loc_8303A92C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83038ff0
	sub_83038FF0(ctx, base);
	// clrlwi r11,r3,16
	r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r10,-30569
	ctx.r10.s64 = -2003369984;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// ori r28,r10,1
	r28.u64 = ctx.r10.u64 | 1;
	// beq cr6,0x8303a9b0
	if (cr6.eq) goto loc_8303A9B0;
	// mr r30,r28
	r30.u64 = r28.u64;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x8303a9b0
	if (cr6.eq) goto loc_8303A9B0;
	// lhz r11,0(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 0);
	// cmplwi cr6,r11,65534
	cr6.compare<uint32_t>(r11.u32, 65534, xer);
	// bne cr6,0x8303a9a8
	if (!cr6.eq) goto loc_8303A9A8;
	// lis r11,-32238
	r11.s64 = -2112749568;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r9,r11,15536
	ctx.r9.s64 = r11.s64 + 15536;
	// li r8,3
	ctx.r8.s64 = 3;
	// addi r3,r31,24
	ctx.r3.s64 = r31.s64 + 24;
	// lwz r11,15536(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 15536);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r7,4(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r6,8(r9)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// lwz r9,12(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// stw r7,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r7.u32);
	// stw r6,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r6.u32);
	// stw r9,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, ctx.r9.u32);
	// stw r8,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// b 0x8303a9b0
	goto loc_8303A9B0;
loc_8303A9A8:
	// li r11,3
	r11.s64 = 3;
	// sth r11,0(r31)
	REX_STORE_U16(r31.u32 + 0, r11.u16);
loc_8303A9B0:
	// lhz r11,2(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 2);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bge cr6,0x8303a9d0
	if (!cr6.lt) goto loc_8303A9D0;
	// mr r30,r28
	r30.u64 = r28.u64;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x8303a9ec
	if (cr6.eq) goto loc_8303A9EC;
	// li r11,1
	r11.s64 = 1;
	// b 0x8303a9e8
	goto loc_8303A9E8;
loc_8303A9D0:
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(r11.u32, 64, xer);
	// ble cr6,0x8303a9ec
	if (!cr6.gt) goto loc_8303A9EC;
	// mr r30,r28
	r30.u64 = r28.u64;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x8303a9ec
	if (cr6.eq) goto loc_8303A9EC;
	// li r11,64
	r11.s64 = 64;
loc_8303A9E8:
	// sth r11,2(r31)
	REX_STORE_U16(r31.u32 + 2, r11.u16);
loc_8303A9EC:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r11,1000
	cr6.compare<uint32_t>(r11.u32, 1000, xer);
	// bge cr6,0x8303aa10
	if (!cr6.lt) goto loc_8303AA10;
	// mr r30,r28
	r30.u64 = r28.u64;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x8303aa30
	if (cr6.eq) goto loc_8303AA30;
	// li r11,1000
	r11.s64 = 1000;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// b 0x8303aa30
	goto loc_8303AA30;
loc_8303AA10:
	// lis r10,3
	ctx.r10.s64 = 196608;
	// ori r10,r10,3392
	ctx.r10.u64 = ctx.r10.u64 | 3392;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x8303aa30
	if (!cr6.gt) goto loc_8303AA30;
	// mr r30,r28
	r30.u64 = r28.u64;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x8303aa30
	if (cr6.eq) goto loc_8303AA30;
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
loc_8303AA30:
	// lhz r10,14(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 14);
	// li r11,32
	r11.s64 = 32;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// beq cr6,0x8303aa50
	if (cr6.eq) goto loc_8303AA50;
	// mr r30,r28
	r30.u64 = r28.u64;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x8303aa50
	if (cr6.eq) goto loc_8303AA50;
	// sth r11,14(r31)
	REX_STORE_U16(r31.u32 + 14, r11.u16);
loc_8303AA50:
	// lhz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 0);
	// cmplwi cr6,r10,65534
	cr6.compare<uint32_t>(ctx.r10.u32, 65534, xer);
	// bne cr6,0x8303aa78
	if (!cr6.eq) goto loc_8303AA78;
	// lhz r10,18(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 18);
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// beq cr6,0x8303aa78
	if (cr6.eq) goto loc_8303AA78;
	// mr r30,r28
	r30.u64 = r28.u64;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x8303aa78
	if (cr6.eq) goto loc_8303AA78;
	// sth r11,18(r31)
	REX_STORE_U16(r31.u32 + 18, r11.u16);
loc_8303AA78:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_83041AC8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r5,4
	cr6.compare<int32_t>(ctx.r5.s32, 4, xer);
	// lfs f11,-18608(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -18608);
	ctx.f11.f64 = double(temp.f32);
	// lfs f12,15592(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 15592);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,22524(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 22524);
	ctx.f13.f64 = double(temp.f32);
	// blt cr6,0x83041c30
	if (cr6.lt) goto loc_83041C30;
	// addi r11,r5,-4
	r11.s64 = ctx.r5.s64 + -4;
	// addi r9,r4,8
	ctx.r9.s64 = ctx.r4.s64 + 8;
	// rlwinm r10,r11,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r11,r3,-1
	r11.s64 = ctx.r3.s64 + -1;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_83041B08:
	// lfs f0,-8(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -8);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x83041b1c
	if (!cr6.lt) goto loc_83041B1C;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
	// b 0x83041b28
	goto loc_83041B28;
loc_83041B1C:
	// fcmpu cr6,f0,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f12.f64);
	// ble cr6,0x83041b28
	if (!cr6.gt) goto loc_83041B28;
	// fmr f0,f12
	f0.f64 = ctx.f12.f64;
loc_83041B28:
	// fmuls f10,f0,f11
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(f0.f64 * ctx.f11.f64));
	// lfs f0,-4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -4);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// fctiwz f9,f10
	ctx.f9.s64 = rex::ppc::fctiwz(ctx.f10.f64);
	// stfd f9,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, ctx.f9.u64);
	// lwz r8,-12(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// rlwinm r7,r8,4,0,27
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// srawi r6,r7,8
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0xFF) != 0);
	ctx.r6.s64 = ctx.r7.s32 >> 8;
	// stb r7,1(r11)
	REX_STORE_U8(r11.u32 + 1, ctx.r7.u8);
	// srawi r8,r7,16
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0xFFFF) != 0);
	ctx.r8.s64 = ctx.r7.s32 >> 16;
	// stb r6,2(r11)
	REX_STORE_U8(r11.u32 + 2, ctx.r6.u8);
	// stb r8,3(r11)
	REX_STORE_U8(r11.u32 + 3, ctx.r8.u8);
	// bge cr6,0x83041b64
	if (!cr6.lt) goto loc_83041B64;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
	// b 0x83041b70
	goto loc_83041B70;
loc_83041B64:
	// fcmpu cr6,f0,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f12.f64);
	// ble cr6,0x83041b70
	if (!cr6.gt) goto loc_83041B70;
	// fmr f0,f12
	f0.f64 = ctx.f12.f64;
loc_83041B70:
	// fmuls f10,f0,f11
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(f0.f64 * ctx.f11.f64));
	// lfs f0,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// fctiwz f9,f10
	ctx.f9.s64 = rex::ppc::fctiwz(ctx.f10.f64);
	// stfd f9,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, ctx.f9.u64);
	// lwz r8,-12(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// rlwinm r7,r8,4,0,27
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// srawi r6,r7,8
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0xFF) != 0);
	ctx.r6.s64 = ctx.r7.s32 >> 8;
	// stb r7,4(r11)
	REX_STORE_U8(r11.u32 + 4, ctx.r7.u8);
	// srawi r8,r7,16
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0xFFFF) != 0);
	ctx.r8.s64 = ctx.r7.s32 >> 16;
	// stb r6,5(r11)
	REX_STORE_U8(r11.u32 + 5, ctx.r6.u8);
	// stb r8,6(r11)
	REX_STORE_U8(r11.u32 + 6, ctx.r8.u8);
	// bge cr6,0x83041bac
	if (!cr6.lt) goto loc_83041BAC;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
	// b 0x83041bb8
	goto loc_83041BB8;
loc_83041BAC:
	// fcmpu cr6,f0,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f12.f64);
	// ble cr6,0x83041bb8
	if (!cr6.gt) goto loc_83041BB8;
	// fmr f0,f12
	f0.f64 = ctx.f12.f64;
loc_83041BB8:
	// fmuls f10,f0,f11
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(f0.f64 * ctx.f11.f64));
	// lfs f0,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// fctiwz f9,f10
	ctx.f9.s64 = rex::ppc::fctiwz(ctx.f10.f64);
	// stfd f9,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, ctx.f9.u64);
	// lwz r8,-12(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// rlwinm r7,r8,4,0,27
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// srawi r6,r7,8
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0xFF) != 0);
	ctx.r6.s64 = ctx.r7.s32 >> 8;
	// stb r7,7(r11)
	REX_STORE_U8(r11.u32 + 7, ctx.r7.u8);
	// srawi r8,r7,16
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0xFFFF) != 0);
	ctx.r8.s64 = ctx.r7.s32 >> 16;
	// stb r6,8(r11)
	REX_STORE_U8(r11.u32 + 8, ctx.r6.u8);
	// stb r8,9(r11)
	REX_STORE_U8(r11.u32 + 9, ctx.r8.u8);
	// bge cr6,0x83041bf4
	if (!cr6.lt) goto loc_83041BF4;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
	// b 0x83041c00
	goto loc_83041C00;
loc_83041BF4:
	// fcmpu cr6,f0,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f12.f64);
	// ble cr6,0x83041c00
	if (!cr6.gt) goto loc_83041C00;
	// fmr f0,f12
	f0.f64 = ctx.f12.f64;
loc_83041C00:
	// fmuls f0,f0,f11
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 * ctx.f11.f64));
	// addi r9,r9,16
	ctx.r9.s64 = ctx.r9.s64 + 16;
	// fctiwz f10,f0
	ctx.f10.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f10,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, ctx.f10.u64);
	// lwz r8,-12(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// rlwinm r7,r8,4,0,27
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// srawi r6,r7,8
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0xFF) != 0);
	ctx.r6.s64 = ctx.r7.s32 >> 8;
	// stb r7,10(r11)
	REX_STORE_U8(r11.u32 + 10, ctx.r7.u8);
	// srawi r8,r7,16
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0xFFFF) != 0);
	ctx.r8.s64 = ctx.r7.s32 >> 16;
	// stb r6,11(r11)
	REX_STORE_U8(r11.u32 + 11, ctx.r6.u8);
	// stbu r8,12(r11)
	ea = 12 + r11.u32;
	REX_STORE_U8(ea, ctx.r8.u8);
	r11.u32 = ea;
	// bdnz 0x83041b08
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83041B08;
loc_83041C30:
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// rlwinm r11,r10,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r9,r10,r5
	ctx.r9.u64 = ctx.r5.u64 - ctx.r10.u64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// add r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 + ctx.r4.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_83041C58:
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x83041c6c
	if (!cr6.lt) goto loc_83041C6C;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
	// b 0x83041c78
	goto loc_83041C78;
loc_83041C6C:
	// fcmpu cr6,f0,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f12.f64);
	// ble cr6,0x83041c78
	if (!cr6.gt) goto loc_83041C78;
	// fmr f0,f12
	f0.f64 = ctx.f12.f64;
loc_83041C78:
	// fmuls f0,f0,f11
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 * ctx.f11.f64));
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// fctiwz f10,f0
	ctx.f10.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f10,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, ctx.f10.u64);
	// lwz r9,-12(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// rlwinm r8,r9,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// srawi r7,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 8;
	// stb r8,1(r11)
	REX_STORE_U8(r11.u32 + 1, ctx.r8.u8);
	// srawi r6,r8,16
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFFFF) != 0);
	ctx.r6.s64 = ctx.r8.s32 >> 16;
	// stb r7,2(r11)
	REX_STORE_U8(r11.u32 + 2, ctx.r7.u8);
	// stbu r6,3(r11)
	ea = 3 + r11.u32;
	REX_STORE_U8(ea, ctx.r6.u8);
	r11.u32 = ea;
	// bdnz 0x83041c58
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83041C58;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830534A8) {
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
	// lis r11,8191
	r11.s64 = 536805376;
	// lwz r27,48(r3)
	r27.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// lwz r26,88(r3)
	r26.u64 = REX_LOAD_U32(ctx.r3.u32 + 88);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// ori r30,r11,65535
	r30.u64 = r11.u64 | 65535;
	// li r25,0
	r25.s64 = 0;
	// li r29,-1
	r29.s64 = -1;
	// cmplw cr6,r27,r30
	cr6.compare<uint32_t>(r27.u32, r30.u32, xer);
	// rlwinm r4,r27,3,0,28
	ctx.r4.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 3) & 0xFFFFFFF8;
	// ble cr6,0x830534e0
	if (!cr6.gt) goto loc_830534E0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
loc_830534E0:
	// lis r11,-31960
	r11.s64 = -2094530560;
	// lis r5,8343
	ctx.r5.s64 = 546766848;
	// addi r31,r11,-9816
	r31.s64 = r11.s64 + -9816;
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r5,r5,6
	ctx.r5.u64 = ctx.r5.u64 | 6;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830198d0
	sub_830198D0(ctx, base);
	// mr. r24,r3
	r24.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r24.s32, 0, xer);
	// bne 0x83053510
	if (!cr0.eq) goto loc_83053510;
	// lis r31,-32761
	r31.s64 = -2147024896;
	// ori r31,r31,14
	r31.u64 = r31.u64 | 14;
	// b 0x8305354c
	goto loc_8305354C;
loc_83053510:
	// cmplw cr6,r26,r30
	cr6.compare<uint32_t>(r26.u32, r30.u32, xer);
	// rlwinm r4,r26,3,0,28
	ctx.r4.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 3) & 0xFFFFFFF8;
	// ble cr6,0x83053520
	if (!cr6.gt) goto loc_83053520;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
loc_83053520:
	// lis r5,8343
	ctx.r5.s64 = 546766848;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r5,r5,6
	ctx.r5.u64 = ctx.r5.u64 | 6;
	// bl 0x830198d0
	sub_830198D0(ctx, base);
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
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// and r31,r10,r11
	r31.u64 = ctx.r10.u64 & r11.u64;
loc_8305354C:
	// lwz r8,40(r28)
	ctx.r8.u64 = REX_LOAD_U32(r28.u32 + 40);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x830535b0
	if (cr6.eq) goto loc_830535B0;
	// addi r9,r24,-4
	ctx.r9.s64 = r24.s64 + -4;
loc_83053560:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// blt cr6,0x830535b0
	if (cr6.lt) goto loc_830535B0;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x83053580
	if (cr6.eq) goto loc_83053580;
	// lwz r8,4(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x83053584
	goto loc_83053584;
loc_83053580:
	// li r11,0
	r11.s64 = 0;
loc_83053584:
	// lwz r7,44(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 44);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, r27.u32, xer);
	// stw r7,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r7.u32);
	// lwz r7,44(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 44);
	// lhz r7,12(r7)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r7.u32 + 12);
	// twllei r7,0
	if (ctx.r7.s32 == 0 || ctx.r7.u32 < 0u) ppc_trap(ctx, base, 0);
	// lwz r11,52(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 52);
	// divwu r11,r11,r7
	r11.u64 = uint32_t(ctx.r7.u32 ? r11.u32 / ctx.r7.u32 : 0);
	// stwu r11,8(r9)
	ea = 8 + ctx.r9.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r9.u32 = ea;
	// blt cr6,0x83053560
	if (cr6.lt) goto loc_83053560;
loc_830535B0:
	// lwz r8,80(r28)
	ctx.r8.u64 = REX_LOAD_U32(r28.u32 + 80);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x83053614
	if (cr6.eq) goto loc_83053614;
	// addi r9,r25,-4
	ctx.r9.s64 = r25.s64 + -4;
loc_830535C4:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// blt cr6,0x83053644
	if (cr6.lt) goto loc_83053644;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x830535e4
	if (cr6.eq) goto loc_830535E4;
	// lwz r8,4(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x830535e8
	goto loc_830535E8;
loc_830535E4:
	// li r11,0
	r11.s64 = 0;
loc_830535E8:
	// lwz r7,44(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 44);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r10,r26
	cr6.compare<uint32_t>(ctx.r10.u32, r26.u32, xer);
	// stw r7,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r7.u32);
	// lwz r7,44(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 44);
	// lhz r7,12(r7)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r7.u32 + 12);
	// twllei r7,0
	if (ctx.r7.s32 == 0 || ctx.r7.u32 < 0u) ppc_trap(ctx, base, 0);
	// lwz r11,52(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 52);
	// divwu r11,r11,r7
	r11.u64 = uint32_t(ctx.r7.u32 ? r11.u32 / ctx.r7.u32 : 0);
	// stwu r11,8(r9)
	ea = 8 + ctx.r9.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r9.u32 = ea;
	// blt cr6,0x830535c4
	if (cr6.lt) goto loc_830535C4;
loc_83053614:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// blt cr6,0x83053644
	if (cr6.lt) goto loc_83053644;
	// lwz r3,8(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 8);
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_83053644:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x83053654
	if (cr6.eq) goto loc_83053654;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x8305e558
	sub_8305E558(ctx, base);
loc_83053654:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x83053664
	if (cr6.eq) goto loc_83053664;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x8305e558
	sub_8305E558(ctx, base);
loc_83053664:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_83065810) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83065864
	if (cr6.eq) goto loc_83065864;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x83065864
	if (cr6.eq) goto loc_83065864;
	// lis r11,-31960
	r11.s64 = -2094530560;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// addi r9,r11,28004
	ctx.r9.s64 = r11.s64 + 28004;
	// addi r6,r10,-16004
	ctx.r6.s64 = ctx.r10.s64 + -16004;
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r10,4(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r8,0(r6)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// lwz r7,4(r6)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// lwz r9,8(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// lwz r6,8(r6)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// stw r10,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// stw r9,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// stw r8,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// stw r7,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, ctx.r7.u32);
	// stw r6,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r6.u32);
	// blr 
	return;
loc_83065864:
	// lis r11,-32236
	r11.s64 = -2112618496;
	// li r5,59
	ctx.r5.s64 = 59;
	// addi r4,r11,7640
	ctx.r4.s64 = r11.s64 + 7640;
	// lis r11,-31960
	r11.s64 = -2094530560;
	// addi r3,r11,27968
	ctx.r3.s64 = r11.s64 + 27968;
	// b 0x8223bb90
	sub_8223BB90(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_83068BE0) {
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
	// addi r3,r31,192
	ctx.r3.s64 = ctx.r31.s64 + 192;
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

DEFINE_REX_FUNC(sub_8306ABD8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister temp{};
	// lbz r11,324(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 324);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8306ac30
	if (cr0.eq) goto loc_8306AC30;
	// lwz r11,320(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 320);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// srawi r9,r11,10
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3FF) != 0);
	ctx.r9.s64 = r11.s32 >> 10;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// stw r10,320(r3)
	REX_STORE_U32(ctx.r3.u32 + 320, ctx.r10.u32);
	// rlwinm r9,r9,10,0,21
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 10) & 0xFFFFFC00;
	// lwz r10,308(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 308);
	// subf r11,r9,r11
	r11.u64 = r11.u64 - ctx.r9.u64;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8306ac20
	if (cr0.eq) goto loc_8306AC20;
	// lwz r9,312(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 312);
	// subf r9,r10,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r10.u64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x8306ac24
	if (cr6.lt) goto loc_8306AC24;
loc_8306AC20:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8306AC24:
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// blr 
	return;
loc_8306AC30:
	// b 0x82a972c0
	sub_82A972C0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_83070F10) {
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
	// addi r3,r11,32240
	ctx.r3.s64 = ctx.r11.s64 + 32240;
	// bl 0x83092458
	sub_83092458(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83073190) {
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
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lbz r7,80(r1)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// stb r10,0(r11)
	REX_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lbz r8,80(r1)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x83072b30
	sub_83072B30(ctx, base);
	// mulli r11,r30,196
	r11.s64 = static_cast<int64_t>(r30.u64 * static_cast<uint64_t>(196));
	// add r3,r11,r31
	ctx.r3.u64 = r11.u64 + r31.u64;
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

DEFINE_REX_FUNC(sub_83078960) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-1840
	ctx.r31.s64 = ctx.r12.s64 + -1840;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,200
	ctx.r3.s64 = ctx.r31.s64 + 200;
	// bl 0x83070b88
	sub_83070B88(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8307A300) {
	REX_FUNC_PROLOGUE();
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,20
	ctx.r3.s64 = ctx.r3.s64 + 20;
	// b 0x83060f90
	sub_83060F90(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8307A9F0) {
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
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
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

DEFINE_REX_FUNC(sub_8307C290) {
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
	// addi r31,r1,-288
	r31.s64 = ctx.r1.s64 + -288;
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r25,0
	r25.s64 = 0;
	// li r24,0
	r24.s64 = 0;
loc_8307C2B0:
	// lwz r11,100(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 100);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8307c2c8
	if (cr0.eq) goto loc_8307C2C8;
	// lwz r10,104(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 104);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
loc_8307C2C8:
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(r25.u32, r11.u32, xer);
	// bgt cr6,0x8307c624
	if (cr6.gt) goto loc_8307C624;
	// lwz r11,100(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 100);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8307c31c
	if (cr0.eq) goto loc_8307C31C;
	// lwz r10,104(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 104);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(r25.u32, r11.u32, xer);
	// bge cr6,0x8307c31c
	if (!cr6.lt) goto loc_8307C31C;
	// lwz r11,100(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 100);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8307c310
	if (cr0.eq) goto loc_8307C310;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r25,r10
	cr6.compare<uint32_t>(r25.u32, ctx.r10.u32, xer);
	// blt cr6,0x8307c314
	if (cr6.lt) goto loc_8307C314;
loc_8307C310:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8307C314:
	// lwzx r11,r11,r24
	r11.u64 = REX_LOAD_U32(r11.u32 + r24.u32);
	// b 0x8307c320
	goto loc_8307C320;
loc_8307C31C:
	// lwz r11,304(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 304);
loc_8307C320:
	// li r27,0
	r27.s64 = 0;
	// addi r29,r11,24
	r29.s64 = r11.s64 + 24;
loc_8307C328:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fe18
	sub_8306FE18(ctx, base);
	// cmplwi cr6,r3,50002
	cr6.compare<uint32_t>(ctx.r3.u32, 50002, xer);
	// bne cr6,0x8307c5c4
	if (!cr6.eq) goto loc_8307C5C4;
loc_8307C338:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fe18
	sub_8306FE18(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addis r11,r28,-1
	r11.s64 = r28.s64 + -65536;
	// addi r11,r11,15533
	r11.s64 = r11.s64 + 15533;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(r11.u32, 15, xer);
	// bgt cr6,0x8307c5f4
	if (cr6.gt) goto loc_8307C5F4;
	// lis r12,-32236
	r12.s64 = -2112618496;
	// addi r12,r12,20680
	r12.s64 = r12.s64 + 20680;
	// lbzx r0,r12,r11
	r0.u64 = REX_LOAD_U8(r12.u32 + r11.u32);
	// rlwinm r0,r0,2,0,29
	r0.u64 = __builtin_rotateleft64(r0.u32 | (r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-31992
	r12.s64 = -2096627712;
	// addi r12,r12,-15492
	r12.s64 = r12.s64 + -15492;
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// nop 
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_8307C5A0;
	case 1:
		goto loc_8307C37C;
	case 2:
		goto loc_8307C38C;
	case 3:
		goto loc_8307C39C;
	case 4:
		goto loc_8307C3E0;
	case 5:
		goto loc_8307C468;
	case 6:
		goto loc_8307C424;
	case 7:
		goto loc_8307C478;
	case 8:
		goto loc_8307C498;
	case 9:
		goto loc_8307C4DC;
	case 10:
		goto loc_8307C520;
	case 11:
		goto loc_8307C530;
	case 12:
		goto loc_8307C540;
	case 13:
		goto loc_8307C550;
	case 14:
		goto loc_8307C488;
	case 15:
		goto loc_8307C560;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_8307C37C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fd48
	sub_8306FD48(ctx, base);
	// stfs f1,-4(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r29.u32 + -4, temp.u32);
	// b 0x8307c5a0
	goto loc_8307C5A0;
loc_8307C38C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fd48
	sub_8306FD48(ctx, base);
	// stfs f1,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r29.u32 + 0, temp.u32);
	// b 0x8307c5a0
	goto loc_8307C5A0;
loc_8307C39C:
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
	// beq 0x8307c3c4
	if (cr0.eq) goto loc_8307C3C4;
	// lwz r9,12(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 12);
	// subf r9,r10,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r10.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x8307c3c8
	if (cr6.lt) goto loc_8307C3C8;
loc_8307C3C4:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8307C3C8:
	// lbzx r11,r10,r11
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + r11.u32);
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	r11.u64 = r11.u64 ^ 1;
	// stb r11,4(r29)
	REX_STORE_U8(r29.u32 + 4, r11.u8);
	// b 0x8307c5a0
	goto loc_8307C5A0;
loc_8307C3E0:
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
	// beq 0x8307c408
	if (cr0.eq) goto loc_8307C408;
	// lwz r9,12(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 12);
	// subf r9,r10,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r10.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x8307c40c
	if (cr6.lt) goto loc_8307C40C;
loc_8307C408:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8307C40C:
	// lbzx r11,r10,r11
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + r11.u32);
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	r11.u64 = r11.u64 ^ 1;
	// stb r11,5(r29)
	REX_STORE_U8(r29.u32 + 5, r11.u8);
	// b 0x8307c5a0
	goto loc_8307C5A0;
loc_8307C424:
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
	// beq 0x8307c44c
	if (cr0.eq) goto loc_8307C44C;
	// lwz r9,12(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 12);
	// subf r9,r10,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r10.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x8307c450
	if (cr6.lt) goto loc_8307C450;
loc_8307C44C:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8307C450:
	// lbzx r11,r10,r11
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + r11.u32);
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	r11.u64 = r11.u64 ^ 1;
	// stb r11,6(r29)
	REX_STORE_U8(r29.u32 + 6, r11.u8);
	// b 0x8307c5a0
	goto loc_8307C5A0;
loc_8307C468:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fd48
	sub_8306FD48(ctx, base);
	// stfs f1,8(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r29.u32 + 8, temp.u32);
	// b 0x8307c5a0
	goto loc_8307C5A0;
loc_8307C478:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fd48
	sub_8306FD48(ctx, base);
	// stfs f1,16(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r29.u32 + 16, temp.u32);
	// b 0x8307c5a0
	goto loc_8307C5A0;
loc_8307C488:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fd48
	sub_8306FD48(ctx, base);
	// stfs f1,12(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r29.u32 + 12, temp.u32);
	// b 0x8307c5a0
	goto loc_8307C5A0;
loc_8307C498:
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
	// beq 0x8307c4c0
	if (cr0.eq) goto loc_8307C4C0;
	// lwz r9,12(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 12);
	// subf r9,r10,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r10.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x8307c4c4
	if (cr6.lt) goto loc_8307C4C4;
loc_8307C4C0:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8307C4C4:
	// lbzx r11,r10,r11
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + r11.u32);
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	r11.u64 = r11.u64 ^ 1;
	// stb r11,20(r29)
	REX_STORE_U8(r29.u32 + 20, r11.u8);
	// b 0x8307c5a0
	goto loc_8307C5A0;
loc_8307C4DC:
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
	// beq 0x8307c504
	if (cr0.eq) goto loc_8307C504;
	// lwz r9,12(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 12);
	// subf r9,r10,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r10.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x8307c508
	if (cr6.lt) goto loc_8307C508;
loc_8307C504:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8307C508:
	// lbzx r11,r10,r11
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + r11.u32);
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	r11.u64 = r11.u64 ^ 1;
	// stb r11,21(r29)
	REX_STORE_U8(r29.u32 + 21, r11.u8);
	// b 0x8307c5a0
	goto loc_8307C5A0;
loc_8307C520:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fd48
	sub_8306FD48(ctx, base);
	// stfs f1,24(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r29.u32 + 24, temp.u32);
	// b 0x8307c5a0
	goto loc_8307C5A0;
loc_8307C530:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fd48
	sub_8306FD48(ctx, base);
	// stfs f1,28(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r29.u32 + 28, temp.u32);
	// b 0x8307c5a0
	goto loc_8307C5A0;
loc_8307C540:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fd48
	sub_8306FD48(ctx, base);
	// stfs f1,32(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r29.u32 + 32, temp.u32);
	// b 0x8307c5a0
	goto loc_8307C5A0;
loc_8307C550:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fd48
	sub_8306FD48(ctx, base);
	// stfs f1,36(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r29.u32 + 36, temp.u32);
	// b 0x8307c5a0
	goto loc_8307C5A0;
loc_8307C560:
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
	// beq 0x8307c588
	if (cr0.eq) goto loc_8307C588;
	// lwz r9,12(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 12);
	// subf r9,r10,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r10.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x8307c58c
	if (cr6.lt) goto loc_8307C58C;
loc_8307C588:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8307C58C:
	// lbzx r11,r10,r11
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + r11.u32);
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	r11.u64 = r11.u64 ^ 1;
	// stb r11,40(r29)
	REX_STORE_U8(r29.u32 + 40, r11.u8);
loc_8307C5A0:
	// cmplwi cr6,r28,50003
	cr6.compare<uint32_t>(r28.u32, 50003, xer);
	// bne cr6,0x8307c338
	if (!cr6.eq) goto loc_8307C338;
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r29,r29,48
	r29.s64 = r29.s64 + 48;
	// cmplwi cr6,r27,7
	cr6.compare<uint32_t>(r27.u32, 7, xer);
	// blt cr6,0x8307c328
	if (cr6.lt) goto loc_8307C328;
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// addi r24,r24,4
	r24.s64 = r24.s64 + 4;
	// b 0x8307c2b0
	goto loc_8307C2B0;
loc_8307C5C4:
	// lis r11,-32236
	r11.s64 = -2112618496;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// addi r4,r11,22408
	ctx.r4.s64 = r11.s64 + 22408;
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
loc_8307C5F4:
	// lis r11,-32236
	r11.s64 = -2112618496;
	// addi r3,r31,144
	ctx.r3.s64 = r31.s64 + 144;
	// addi r4,r11,22408
	ctx.r4.s64 = r11.s64 + 22408;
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
loc_8307C624:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fe18
	sub_8306FE18(ctx, base);
	// cmplwi cr6,r3,50001
	cr6.compare<uint32_t>(ctx.r3.u32, 50001, xer);
	// beq cr6,0x8307c664
	if (cr6.eq) goto loc_8307C664;
	// lis r11,-32236
	r11.s64 = -2112618496;
	// addi r3,r31,176
	ctx.r3.s64 = r31.s64 + 176;
	// addi r4,r11,22408
	ctx.r4.s64 = r11.s64 + 22408;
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
loc_8307C664:
	// addi r1,r31,288
	ctx.r1.s64 = r31.s64 + 288;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_830AEF90) {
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
	// lbz r11,8(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 8);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x830aefe8
	if (!cr0.eq) goto loc_830AEFE8;
	// addi r30,r3,20
	r30.s64 = ctx.r3.s64 + 20;
	// addi r4,r3,12
	ctx.r4.s64 = ctx.r3.s64 + 12;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// bl 0x830aed18
	sub_830AED18(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x830aefe0
	if (!cr0.eq) goto loc_830AEFE0;
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 32);
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// stw r10,4(r30)
	REX_STORE_U32(r30.u32 + 4, ctx.r10.u32);
loc_830AEFE0:
	// li r11,1
	r11.s64 = 1;
	// stb r11,8(r31)
	REX_STORE_U8(r31.u32 + 8, r11.u8);
loc_830AEFE8:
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

DEFINE_REX_FUNC(sub_830B3F58) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lbz r11,79(r4)
	r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 79);
	// stb r11,0(r3)
	REX_STORE_U8(ctx.r3.u32 + 0, r11.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830B46A0) {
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
	// lis r11,-31964
	r11.s64 = -2094792704;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,40
	ctx.r4.s64 = 40;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// lwz r3,10060(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 10060);
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// mr r27,r8
	r27.u64 = ctx.r8.u64;
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x830b4700
	if (cr0.eq) goto loc_830B4700;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x830b44b0
	sub_830B44B0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x830b4704
	goto loc_830B4704;
loc_830B4700:
	// li r31,0
	r31.s64 = 0;
loc_830B4704:
	// lis r11,-31964
	r11.s64 = -2094792704;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r11,-13064
	ctx.r4.s64 = r11.s64 + -13064;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x830982a8
	sub_830982A8(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x830b4738
	if (cr6.eq) goto loc_830B4738;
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
loc_830B4738:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_830BD7D0) {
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
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// bl 0x830d18e8
	sub_830D18E8(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,262
	ctx.r4.s64 = 262;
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

DEFINE_REX_FUNC(sub_830C0F60) {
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
	// stwu r1,-1456(r1)
	ea = -1456 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x830c1628
	if (cr6.eq) goto loc_830C1628;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lwz r11,728(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 728);
	// li r25,0
	r25.s64 = 0;
	// li r24,1
	r24.s64 = 1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// lfs f31,3844(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3844);
	f31.f64 = double(temp.f32);
	// bne cr6,0x830c13ec
	if (!cr6.eq) goto loc_830C13EC;
	// lbz r9,740(r3)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r3.u32 + 740);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x830c13ec
	if (cr0.eq) goto loc_830C13EC;
	// lwz r11,640(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 640);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x830c0fd0
	if (cr6.eq) goto loc_830C0FD0;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r9,644(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 644);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// mr r11,r25
	r11.u64 = r25.u64;
	// blt cr6,0x830c0fd4
	if (cr6.lt) goto loc_830C0FD4;
loc_830C0FD0:
	// mr r11,r24
	r11.u64 = r24.u64;
loc_830C0FD4:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830c0ff0
	if (cr0.eq) goto loc_830C0FF0;
	// lwa r11,64(r31)
	r11.s64 = int32_t(REX_LOAD_U32(r31.u32 + 64));
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// lwz r27,180(r31)
	r27.u64 = REX_LOAD_U32(r31.u32 + 180);
	// b 0x830c1004
	goto loc_830C1004;
loc_830C0FF0:
	// lwa r11,592(r31)
	r11.s64 = int32_t(REX_LOAD_U32(r31.u32 + 592));
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// lwz r10,548(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 548);
	// lwz r27,708(r31)
	r27.u64 = REX_LOAD_U32(r31.u32 + 708);
loc_830C1004:
	// fcfid f0,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(f0.s64);
	// lwz r30,20(r10)
	r30.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// lwz r10,1260(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 1260);
	// lwz r9,1256(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 1256);
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// stw r10,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stw r9,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm. r10,r10,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// beq 0x830c104c
	if (cr0.eq) goto loc_830C104C;
	// lis r10,255
	ctx.r10.s64 = 16711680;
	// clrlwi r11,r11,8
	r11.u64 = r11.u32 & 0xFFFFFF;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x830c104c
	if (!cr6.eq) goto loc_830C104C;
	// li r11,-1
	r11.s64 = -1;
loc_830C104C:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// li r26,2
	r26.s64 = 2;
	// lwz r9,180(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 180);
	// lwz r8,8(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r10,28(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
	// stw r9,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r9.u32);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// stw r11,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r11.u32);
	// lhz r11,30(r8)
	r11.u64 = REX_LOAD_U16(ctx.r8.u32 + 30);
	// rlwinm r11,r11,23,30,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 23) & 0x3;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// blt cr6,0x830c10a8
	if (cr6.lt) goto loc_830C10A8;
	// beq cr6,0x830c10a0
	if (cr6.eq) goto loc_830C10A0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// blt cr6,0x830c1094
	if (cr6.lt) goto loc_830C1094;
	// bne cr6,0x830c10ac
	if (!cr6.eq) goto loc_830C10AC;
	// stb r26,132(r1)
	REX_STORE_U8(ctx.r1.u32 + 132, r26.u8);
	// b 0x830c10ac
	goto loc_830C10AC;
loc_830C1094:
	// li r11,3
	r11.s64 = 3;
	// stb r11,132(r1)
	REX_STORE_U8(ctx.r1.u32 + 132, r11.u8);
	// b 0x830c10ac
	goto loc_830C10AC;
loc_830C10A0:
	// stb r24,132(r1)
	REX_STORE_U8(ctx.r1.u32 + 132, r24.u8);
	// b 0x830c10ac
	goto loc_830C10AC;
loc_830C10A8:
	// stb r25,132(r1)
	REX_STORE_U8(ctx.r1.u32 + 132, r25.u8);
loc_830C10AC:
	// lwa r11,64(r31)
	r11.s64 = int32_t(REX_LOAD_U32(r31.u32 + 64));
	// stfs f0,124(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lfs f0,712(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 712);
	f0.f64 = double(temp.f32);
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// stfs f0,116(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// li r4,45
	ctx.r4.s64 = 45;
	// lfd f0,80(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// stfs f0,120(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// lwz r3,12(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 12);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble 0x830c1108
	if (!cr0.gt) goto loc_830C1108;
	// lwz r3,12(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 12);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stfs f1,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
loc_830C1108:
	// lwz r11,112(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// addi r28,r1,336
	r28.s64 = ctx.r1.s64 + 336;
	// stw r27,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r27.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r11,256
	cr6.compare<uint32_t>(r11.u32, 256, xer);
	// ble cr6,0x830c1148
	if (!cr6.gt) goto loc_830C1148;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r3,16(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 16);
	// bl 0x830c08a0
	sub_830C08A0(ctx, base);
	// lwz r11,112(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,36(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r4,r11,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
loc_830C1148:
	// lwz r10,152(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 152);
	// addi r29,r31,144
	r29.s64 = r31.s64 + 144;
	// lwz r6,144(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 144);
	// fmr f0,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = f31.f64;
	// mr r11,r25
	r11.u64 = r25.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x830c11b4
	if (cr6.eq) goto loc_830C11B4;
	// addi r9,r6,2
	ctx.r9.s64 = ctx.r6.s64 + 2;
loc_830C1168:
	// lhz r8,2(r9)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r9.u32 + 2);
	// rlwinm. r8,r8,0,0,19
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFF000;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x830c11b4
	if (!cr0.eq) goto loc_830C11B4;
	// lhz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r9.u32 + 4);
	// rlwinm r8,r8,26,6,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 26) & 0x3FFFFFF;
	// clrlwi. r8,r8,31
	ctx.r8.u64 = ctx.r8.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// lhz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// beq 0x830c118c
	if (cr0.eq) goto loc_830C118C;
	// neg r8,r8
	ctx.r8.s64 = static_cast<int64_t>(-ctx.r8.u64);
loc_830C118C:
	// extsw r8,r8
	ctx.r8.s64 = ctx.r8.s32;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// std r8,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
	// blt cr6,0x830c1168
	if (cr6.lt) goto loc_830C1168;
loc_830C11B4:
	// lfs f13,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// stw r28,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r28.u32);
	// lfs f12,120(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lfs f11,124(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 - f0.f64));
	// fsubs f0,f11,f0
	f0.f64 = double(float(ctx.f11.f64 - f0.f64));
	// stfs f0,124(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
	// stfs f12,120(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmr f0,f31
	f0.f64 = f31.f64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x830c1284
	if (!cr6.lt) goto loc_830C1284;
	// rlwinm r9,r11,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r5,r11,r10
	ctx.r5.u64 = ctx.r10.u64 - r11.u64;
	// add r11,r9,r6
	r11.u64 = ctx.r9.u64 + ctx.r6.u64;
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
loc_830C11FC:
	// rlwinm r10,r7,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r10,r28
	ctx.r8.u64 = ctx.r10.u64 + r28.u64;
	// stfsx f0,r10,r28
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + r28.u32, temp.u32);
	// lhz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 4);
	// rlwinm r10,r10,26,6,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 26) & 0x3FFFFFF;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lhz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 0);
	// beq 0x830c1220
	if (cr0.eq) goto loc_830C1220;
	// neg r10,r10
	ctx.r10.s64 = static_cast<int64_t>(-ctx.r10.u64);
loc_830C1220:
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// lhz r9,2(r11)
	ctx.r9.u64 = REX_LOAD_U16(r11.u32 + 2);
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// rlwinm r9,r9,20,12,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 20) & 0xFFFFF;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
	// ble cr6,0x830c1274
	if (!cr6.gt) goto loc_830C1274;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x830c1274
	if (cr6.eq) goto loc_830C1274;
	// rlwinm r10,r7,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// addi r8,r8,-4
	ctx.r8.s64 = ctx.r8.s64 + -4;
loc_830C125C:
	// lwz r6,1256(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 1256);
	// li r4,160
	ctx.r4.s64 = 160;
	// sthx r4,r6,r10
	REX_STORE_U16(ctx.r6.u32 + ctx.r10.u32, ctx.r4.u16);
	// stfsu f31,4(r8)
	ctx.fpscr.disableFlushMode();
	ea = 4 + ctx.r8.u32;
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r8.u32 = ea;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// bdnz 0x830c125c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_830C125C;
loc_830C1274:
	// addic. r5,r5,-1
	xer.ca = ctx.r5.u32 > 0;
	ctx.r5.s64 = ctx.r5.s64 + -1;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// add r7,r9,r7
	ctx.r7.u64 = ctx.r9.u64 + ctx.r7.u64;
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// bne 0x830c11fc
	if (!cr0.eq) goto loc_830C11FC;
loc_830C1284:
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stfsx f0,r11,r28
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + r28.u32, temp.u32);
	// stb r25,140(r1)
	REX_STORE_U8(ctx.r1.u32 + 140, r25.u8);
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r3,24(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r30,r3,24
	r30.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x830c1388
	if (cr0.eq) goto loc_830C1388;
	// lbz r11,140(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 140);
	// lwz r10,136(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, r27.u32, xer);
	// stb r11,732(r31)
	REX_STORE_U8(r31.u32 + 732, r11.u8);
	// beq cr6,0x830c1388
	if (cr6.eq) goto loc_830C1388;
	// lwz r11,640(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 640);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x830c12e8
	if (cr6.eq) goto loc_830C12E8;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r9,644(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 644);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// mr r11,r25
	r11.u64 = r25.u64;
	// blt cr6,0x830c12ec
	if (cr6.lt) goto loc_830C12EC;
loc_830C12E8:
	// mr r11,r24
	r11.u64 = r24.u64;
loc_830C12EC:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x830c1314
	if (!cr0.eq) goto loc_830C1314;
	// lwz r11,708(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 708);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// ble cr6,0x830c1314
	if (!cr6.gt) goto loc_830C1314;
	// addi r4,r31,672
	ctx.r4.s64 = r31.s64 + 672;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x830d7710
	sub_830D7710(ctx, base);
	// addi r4,r31,544
	ctx.r4.s64 = r31.s64 + 544;
	// b 0x830c1370
	goto loc_830C1370;
loc_830C1314:
	// lwz r11,472(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 472);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x830c1334
	if (cr6.eq) goto loc_830C1334;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r9,476(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 476);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// mr r11,r25
	r11.u64 = r25.u64;
	// blt cr6,0x830c1338
	if (cr6.lt) goto loc_830C1338;
loc_830C1334:
	// mr r11,r24
	r11.u64 = r24.u64;
loc_830C1338:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x830c1360
	if (!cr0.eq) goto loc_830C1360;
	// lwz r11,540(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 540);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// ble cr6,0x830c1360
	if (!cr6.gt) goto loc_830C1360;
	// addi r4,r31,504
	ctx.r4.s64 = r31.s64 + 504;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x830d7710
	sub_830D7710(ctx, base);
	// addi r4,r31,376
	ctx.r4.s64 = r31.s64 + 376;
	// b 0x830c1370
	goto loc_830C1370;
loc_830C1360:
	// addi r4,r31,336
	ctx.r4.s64 = r31.s64 + 336;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x830d7710
	sub_830D7710(ctx, base);
	// addi r4,r31,208
	ctx.r4.s64 = r31.s64 + 208;
loc_830C1370:
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// bl 0x830bf9c0
	sub_830BF9C0(ctx, base);
	// lwz r11,136(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// stw r26,728(r31)
	REX_STORE_U32(r31.u32 + 728, r26.u32);
	// stw r25,724(r31)
	REX_STORE_U32(r31.u32 + 724, r25.u32);
	// stw r11,736(r31)
	REX_STORE_U32(r31.u32 + 736, r11.u32);
loc_830C1388:
	// addi r11,r1,336
	r11.s64 = ctx.r1.s64 + 336;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// beq cr6,0x830c13a8
	if (cr6.eq) goto loc_830C13A8;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r3,16(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 16);
	// bl 0x830c08a0
	sub_830C08A0(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_830C13A8:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x830bf718
	sub_830BF718(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,376
	ctx.r3.s64 = r31.s64 + 376;
	// bl 0x830bf9c0
	sub_830BF9C0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,208
	ctx.r3.s64 = r31.s64 + 208;
	// bl 0x830bf9c0
	sub_830BF9C0(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x830bf8d8
	sub_830BF8D8(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x830c1414
	if (cr6.eq) goto loc_830C1414;
	// lwz r11,728(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 728);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// bne cr6,0x830c1414
	if (!cr6.eq) goto loc_830C1414;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x830c162c
	goto loc_830C162C;
loc_830C13EC:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// bne cr6,0x830c1414
	if (!cr6.eq) goto loc_830C1414;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x830bf718
	sub_830BF718(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,544
	ctx.r3.s64 = r31.s64 + 544;
	// bl 0x830bf9c0
	sub_830BF9C0(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x830bf8d8
	sub_830BF8D8(ctx, base);
	// stw r24,728(r31)
	REX_STORE_U32(r31.u32 + 728, r24.u32);
loc_830C1414:
	// lbz r11,732(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 732);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x830c1628
	if (cr0.eq) goto loc_830C1628;
	// lwz r10,152(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 152);
	// addi r27,r31,144
	r27.s64 = r31.s64 + 144;
	// lwz r11,144(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 144);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r28,r10,r11
	r28.u64 = ctx.r10.u64 + r11.u64;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r11,r11,1968
	r11.s64 = r11.s64 + 1968;
	// sth r25,4(r28)
	REX_STORE_U16(r28.u32 + 4, r25.u16);
	// sth r25,6(r28)
	REX_STORE_U16(r28.u32 + 6, r25.u16);
	// lfs f0,32(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// lfd f29,0(r11)
	f29.u64 = REX_LOAD_U64(r11.u32 + 0);
	// ble cr6,0x830c1468
	if (!cr6.gt) goto loc_830C1468;
	// fadd f0,f0,f29
	f0.f64 = f0.f64 + f29.f64;
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// b 0x830c1478
	goto loc_830C1478;
loc_830C1468:
	// fsub f0,f0,f29
	ctx.fpscr.disableFlushMode();
	f0.f64 = f0.f64 - f29.f64;
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
loc_830C1478:
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x830c14ac
	if (cr6.eq) goto loc_830C14AC;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x830c1498
	if (cr6.lt) goto loc_830C1498;
	// lhz r9,6(r11)
	ctx.r9.u64 = REX_LOAD_U16(r11.u32 + 6);
	// andi. r9,r9,65471
	ctx.r9.u64 = ctx.r9.u64 & 65471;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// b 0x830c14a4
	goto loc_830C14A4;
loc_830C1498:
	// lhz r9,6(r11)
	ctx.r9.u64 = REX_LOAD_U16(r11.u32 + 6);
	// neg r10,r10
	ctx.r10.s64 = static_cast<int64_t>(-ctx.r10.u64);
	// ori r9,r9,64
	ctx.r9.u64 = ctx.r9.u64 | 64;
loc_830C14A4:
	// sth r9,6(r11)
	REX_STORE_U16(r11.u32 + 6, ctx.r9.u16);
	// sth r10,2(r11)
	REX_STORE_U16(r11.u32 + 2, ctx.r10.u16);
loc_830C14AC:
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// li r4,45
	ctx.r4.s64 = 45;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwz r3,12(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lhz r11,4(r28)
	r11.u64 = REX_LOAD_U16(r28.u32 + 4);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// clrlwi r11,r11,20
	r11.u64 = r11.u32 & 0xFFF;
	// sth r30,0(r28)
	REX_STORE_U16(r28.u32 + 0, r30.u16);
	// sth r11,4(r28)
	REX_STORE_U16(r28.u32 + 4, r11.u16);
	// lfs f1,1300(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 1300);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x830bd1a0
	sub_830BD1A0(ctx, base);
	// lwz r11,1296(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1296);
	// stw r11,64(r31)
	REX_STORE_U32(r31.u32 + 64, r11.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r11,20(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// lwz r3,12(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stfs f31,144(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f31,148(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// lwz r11,1264(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1264);
	// stfs f31,152(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// stfs f31,156(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lfs f0,1272(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 1272);
	f0.f64 = double(temp.f32);
	// fmuls f30,f0,f1
	f30.f64 = double(float(f0.f64 * ctx.f1.f64));
	// lwz r3,12(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lfs f13,1272(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 1272);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,27484(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 27484);
	f0.f64 = double(temp.f32);
	// fmadds f0,f12,f13,f0
	f0.f64 = double(float(std::fma(ctx.f12.f64, ctx.f13.f64, f0.f64)));
	// fcmpu cr6,f30,f0
	cr6.compare(f30.f64, f0.f64);
	// blt cr6,0x830c156c
	if (cr6.lt) goto loc_830C156C;
	// fmr f0,f30
	f0.f64 = f30.f64;
loc_830C156C:
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f31.f64);
	// ble cr6,0x830c1588
	if (!cr6.gt) goto loc_830C1588;
	// fadd f0,f0,f29
	f0.f64 = f0.f64 + f29.f64;
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwz r29,84(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// b 0x830c1598
	goto loc_830C1598;
loc_830C1588:
	// fsub f0,f0,f29
	ctx.fpscr.disableFlushMode();
	f0.f64 = f0.f64 - f29.f64;
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwz r29,84(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
loc_830C1598:
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwz r3,12(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// extsw r10,r29
	ctx.r10.s64 = r29.s32;
	// lwz r11,1296(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1296);
	// stw r29,36(r31)
	REX_STORE_U32(r31.u32 + 36, r29.u32);
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// stw r30,28(r31)
	REX_STORE_U32(r31.u32 + 28, r30.u32);
	// stw r25,168(r31)
	REX_STORE_U32(r31.u32 + 168, r25.u32);
	// stb r25,732(r31)
	REX_STORE_U8(r31.u32 + 732, r25.u8);
	// stw r28,16(r31)
	REX_STORE_U32(r31.u32 + 16, r28.u32);
	// stw r11,68(r31)
	REX_STORE_U32(r31.u32 + 68, r11.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// stfs f0,32(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 32, temp.u32);
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x830c1610
	if (cr6.eq) goto loc_830C1610;
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// lwz r10,12(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 12);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// mr r11,r25
	r11.u64 = r25.u64;
	// blt cr6,0x830c1614
	if (cr6.lt) goto loc_830C1614;
loc_830C1610:
	// mr r11,r24
	r11.u64 = r24.u64;
loc_830C1614:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x830c1628
	if (!cr0.eq) goto loc_830C1628;
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,8(r27)
	REX_STORE_U32(r27.u32 + 8, r11.u32);
loc_830C1628:
	// li r3,0
	ctx.r3.s64 = 0;
loc_830C162C:
	// addi r1,r1,1456
	ctx.r1.s64 = ctx.r1.s64 + 1456;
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

DEFINE_REX_FUNC(sub_8313F028) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8313F780) {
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lfs f13,4(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmr f20,f5
	f20.f64 = ctx.f5.f64;
	// lfs f29,0(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 0);
	f29.f64 = double(temp.f32);
	// fmr f17,f7
	f17.f64 = ctx.f7.f64;
	// lfs f24,0(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	f24.f64 = double(temp.f32);
	// fadds f7,f13,f2
	ctx.f7.f64 = double(float(ctx.f13.f64 + ctx.f2.f64));
	// lfs f26,4(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	f26.f64 = double(temp.f32);
	// fadds f12,f29,f3
	ctx.f12.f64 = double(float(f29.f64 + ctx.f3.f64));
	// fadds f9,f24,f3
	ctx.f9.f64 = double(float(f24.f64 + ctx.f3.f64));
	// lfs f5,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// fadds f0,f26,f2
	f0.f64 = double(float(f26.f64 + ctx.f2.f64));
	// lfs f23,4(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 4);
	f23.f64 = double(temp.f32);
	// lfs f25,0(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	f25.f64 = double(temp.f32);
	// fadds f11,f13,f4
	ctx.f11.f64 = double(float(ctx.f13.f64 + ctx.f4.f64));
	// fadds f8,f23,f4
	ctx.f8.f64 = double(float(f23.f64 + ctx.f4.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fmr f27,f4
	f27.f64 = ctx.f4.f64;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// fadds f10,f29,f1
	ctx.f10.f64 = double(float(f29.f64 + ctx.f1.f64));
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// fmuls f18,f5,f20
	f18.f64 = double(float(ctx.f5.f64 * f20.f64));
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// fadds f13,f25,f1
	ctx.f13.f64 = double(float(f25.f64 + ctx.f1.f64));
	// li r9,1
	ctx.r9.s64 = 1;
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// lfs f19,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f19.f64 = double(temp.f32);
	// fmr f31,f2
	f31.f64 = ctx.f2.f64;
	// li r29,1
	r29.s64 = 1;
	// fsubs f5,f9,f12
	ctx.f5.f64 = double(float(ctx.f9.f64 - ctx.f12.f64));
	// fsubs f4,f7,f0
	ctx.f4.f64 = double(float(ctx.f7.f64 - f0.f64));
	// fmr f28,f3
	f28.f64 = ctx.f3.f64;
	// fsubs f3,f8,f11
	ctx.f3.f64 = double(float(ctx.f8.f64 - ctx.f11.f64));
	// fsubs f2,f10,f13
	ctx.f2.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// fmuls f1,f5,f4
	ctx.f1.f64 = double(float(ctx.f5.f64 * ctx.f4.f64));
	// fmsubs f1,f3,f2,f1
	ctx.f1.f64 = double(float(std::fma(ctx.f3.f64, ctx.f2.f64, -ctx.f1.f64)));
	// fabs f22,f1
	f22.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// fcmpu cr6,f22,f6
	cr6.compare(f22.f64, ctx.f6.f64);
	// bge cr6,0x8313f85c
	if (!cr6.lt) goto loc_8313F85C;
	// fadds f7,f0,f7
	ctx.f7.f64 = double(float(f0.f64 + ctx.f7.f64));
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// fadds f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f10.f64));
	// li r11,0
	r11.s64 = 0;
	// lfs f0,-20960(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -20960);
	f0.f64 = double(temp.f32);
	// fadds f11,f7,f11
	ctx.f11.f64 = double(float(ctx.f7.f64 + ctx.f11.f64));
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fadds f12,f11,f8
	ctx.f12.f64 = double(float(ctx.f11.f64 + ctx.f8.f64));
	// fadds f13,f13,f9
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f9.f64));
	// fmuls f21,f12,f0
	f21.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmuls f22,f13,f0
	f22.f64 = double(float(ctx.f13.f64 * f0.f64));
	// b 0x8313f87c
	goto loc_8313F87C;
loc_8313F85C:
	// fsubs f12,f13,f12
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// li r11,1
	r11.s64 = 1;
	// fsubs f11,f0,f11
	ctx.f11.f64 = double(float(f0.f64 - ctx.f11.f64));
	// fmuls f12,f12,f3
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f3.f64));
	// fmsubs f12,f11,f5,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f11.f64, ctx.f5.f64, -ctx.f12.f64)));
	// fdivs f12,f12,f1
	ctx.f12.f64 = double(float(ctx.f12.f64 / ctx.f1.f64));
	// fmadds f22,f2,f12,f13
	f22.f64 = double(float(std::fma(ctx.f2.f64, ctx.f12.f64, ctx.f13.f64)));
	// fmadds f21,f4,f12,f0
	f21.f64 = double(float(std::fma(ctx.f4.f64, ctx.f12.f64, f0.f64)));
loc_8313F87C:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8313f8d4
	if (cr0.eq) goto loc_8313F8D4;
	// fsubs f0,f22,f29
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f22.f64 - f29.f64));
	// lfs f13,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f21,f13
	ctx.f13.f64 = double(float(f21.f64 - ctx.f13.f64));
	// fmuls f0,f0,f0
	f0.f64 = double(float(f0.f64 * f0.f64));
	// fmadds f0,f13,f13,f0
	f0.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, f0.f64)));
	// fsqrts f19,f0
	f19.f64 = double(float(sqrt(f0.f64)));
	// fcmpu cr6,f19,f18
	cr6.compare(f19.f64, f18.f64);
	// bgt cr6,0x8313f8cc
	if (cr6.gt) goto loc_8313F8CC;
	// stfs f22,80(r1)
	temp.f32 = float(f22.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f21,84(r1)
	temp.f32 = float(f21.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// bl 0x830b0048
	sub_830B0048(ctx, base);
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
loc_8313F8CC:
	// li r29,0
	r29.s64 = 0;
	// b 0x8313f954
	goto loc_8313F954;
loc_8313F8D4:
	// lfs f0,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	f0.f64 = double(temp.f32);
	// fsubs f12,f25,f10
	ctx.f12.f64 = double(float(f25.f64 - ctx.f10.f64));
	// fadds f0,f0,f31
	f0.f64 = double(float(f0.f64 + f31.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r10,1
	ctx.r10.s64 = 1;
	// lfs f13,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f11,f26,f0
	ctx.f11.f64 = double(float(f26.f64 - f0.f64));
	// fmuls f11,f11,f30
	ctx.f11.f64 = double(float(ctx.f11.f64 * f30.f64));
	// fmsubs f12,f12,f31,f11
	ctx.f12.f64 = double(float(std::fma(ctx.f12.f64, f31.f64, -ctx.f11.f64)));
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// blt cr6,0x8313f904
	if (cr6.lt) goto loc_8313F904;
	// li r10,0
	ctx.r10.s64 = 0;
loc_8313F904:
	// fsubs f12,f23,f0
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(f23.f64 - f0.f64));
	// li r11,1
	r11.s64 = 1;
	// fsubs f11,f24,f10
	ctx.f11.f64 = double(float(f24.f64 - ctx.f10.f64));
	// fmuls f12,f12,f30
	ctx.f12.f64 = double(float(ctx.f12.f64 * f30.f64));
	// fmsubs f12,f11,f31,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f11.f64, f31.f64, -ctx.f12.f64)));
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// blt cr6,0x8313f924
	if (cr6.lt) goto loc_8313F924;
	// li r11,0
	r11.s64 = 0;
loc_8313F924:
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, xer);
	// beq cr6,0x8313f954
	if (cr6.eq) goto loc_8313F954;
	// stfs f10,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// bl 0x830b0048
	sub_830B0048(ctx, base);
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
loc_8313F954:
	// clrlwi. r11,r9,24
	r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8313fad4
	if (cr0.eq) goto loc_8313FAD4;
	// lwz r11,348(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 348);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// beq cr6,0x8313fa68
	if (cr6.eq) goto loc_8313FA68;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// beq cr6,0x8313fa40
	if (cr6.eq) goto loc_8313FA40;
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// beq 0x8313f9d0
	if (cr0.eq) goto loc_8313F9D0;
	// lfs f13,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f30
	f0.f64 = double(float(f0.f64 + f30.f64));
	// fmadds f13,f30,f20,f13
	ctx.f13.f64 = double(float(std::fma(f30.f64, f20.f64, ctx.f13.f64)));
	// addi r29,r31,8
	r29.s64 = r31.s64 + 8;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fnmsubs f0,f31,f20,f0
	f0.f64 = double(float(rex::ppc::fnmsub(f31.f64, f20.f64, f0.f64)));
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fadds f0,f13,f31
	f0.f64 = double(float(ctx.f13.f64 + f31.f64));
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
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
	// lfs f13,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	f0.f64 = double(temp.f32);
	// fadds f0,f0,f27
	f0.f64 = double(float(f0.f64 + f27.f64));
	// fmadds f13,f27,f20,f13
	ctx.f13.f64 = double(float(std::fma(f27.f64, f20.f64, ctx.f13.f64)));
	// fnmsubs f0,f28,f20,f0
	f0.f64 = double(float(rex::ppc::fnmsub(f28.f64, f20.f64, f0.f64)));
	// b 0x8313faac
	goto loc_8313FAAC;
loc_8313F9D0:
	// lfs f12,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f0,f30
	ctx.f11.f64 = double(float(f0.f64 + f30.f64));
	// fsubs f13,f18,f17
	ctx.f13.f64 = double(float(f18.f64 - f17.f64));
	// addi r30,r31,8
	r30.s64 = r31.s64 + 8;
	// fsubs f9,f19,f17
	ctx.f9.f64 = double(float(f19.f64 - f17.f64));
	// fadds f10,f12,f31
	ctx.f10.f64 = double(float(ctx.f12.f64 + f31.f64));
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fadds f31,f0,f28
	f31.f64 = double(float(f0.f64 + f28.f64));
	// fadds f30,f12,f27
	f30.f64 = double(float(ctx.f12.f64 + f27.f64));
	// fsubs f0,f22,f11
	f0.f64 = double(float(f22.f64 - ctx.f11.f64));
	// fdivs f29,f13,f9
	f29.f64 = double(float(ctx.f13.f64 / ctx.f9.f64));
	// fsubs f12,f21,f10
	ctx.f12.f64 = double(float(f21.f64 - ctx.f10.f64));
	// fmadds f0,f0,f29,f11
	f0.f64 = double(float(std::fma(f0.f64, f29.f64, ctx.f11.f64)));
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmadds f0,f12,f29,f10
	f0.f64 = double(float(std::fma(ctx.f12.f64, f29.f64, ctx.f10.f64)));
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// bl 0x830b0048
	sub_830B0048(ctx, base);
	// fsubs f0,f22,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f22.f64 - f31.f64));
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// fsubs f13,f21,f30
	ctx.f13.f64 = double(float(f21.f64 - f30.f64));
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// fmadds f0,f0,f29,f31
	f0.f64 = double(float(std::fma(f0.f64, f29.f64, f31.f64)));
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// fmadds f0,f13,f29,f30
	f0.f64 = double(float(std::fma(ctx.f13.f64, f29.f64, f30.f64)));
	// b 0x8313fab8
	goto loc_8313FAB8;
loc_8313FA40:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lfs f2,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lfs f1,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// fmr f6,f27
	ctx.f6.f64 = f27.f64;
	// fmr f5,f28
	ctx.f5.f64 = f28.f64;
	// fmr f4,f31
	ctx.f4.f64 = f31.f64;
	// fmr f3,f30
	ctx.f3.f64 = f30.f64;
	// bl 0x8313f5e8
	sub_8313F5E8(ctx, base);
	// b 0x8313fad4
	goto loc_8313FAD4;
loc_8313FA68:
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r29,r31,8
	r29.s64 = r31.s64 + 8;
	// lfs f13,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f30
	f0.f64 = double(float(f0.f64 + f30.f64));
	// fadds f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 + f31.f64));
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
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
	// lfs f0,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f27
	f0.f64 = double(float(f0.f64 + f27.f64));
loc_8313FAAC:
	// fadds f13,f13,f28
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 + f28.f64));
	// stfs f13,80(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
loc_8313FAB8:
	// stfs f0,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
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
loc_8313FAD4:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// addi r12,r1,-40
	r12.s64 = ctx.r1.s64 + -40;
	// bl 0x82a95b68
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_83176228) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-16
	ctx.r3.s64 = ctx.r3.s64 + -16;
	// b 0x83176310
	sub_83176310(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_83176730) {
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
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// lwz r3,116(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 116);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r25,0
	r25.s64 = 0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 72);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r24,r3
	r24.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r24.s32, 0, xer);
	// beq 0x83176aec
	if (cr0.eq) goto loc_83176AEC;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x830990c8
	sub_830990C8(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r29,r25
	r29.u64 = r25.u64;
	// lwz r27,0(r11)
	r27.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lbz r11,0(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 0);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,105
	cr6.compare<int32_t>(r11.s32, 105, xer);
	// beq cr6,0x83176790
	if (cr6.eq) goto loc_83176790;
	// cmpwi cr6,r11,73
	cr6.compare<int32_t>(r11.s32, 73, xer);
	// bne cr6,0x831768c8
	if (!cr6.eq) goto loc_831768C8;
loc_83176790:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x83163030
	sub_83163030(ctx, base);
	// li r6,6
	ctx.r6.s64 = 6;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x831629c0
	sub_831629C0(ctx, base);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r10,r11,21224
	ctx.r10.s64 = r11.s64 + 21224;
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
loc_831767C0:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x831767e4
	if (cr0.eq) goto loc_831767E4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x831767c0
	if (cr6.eq) goto loc_831767C0;
loc_831767E4:
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r31,r9,27,31,31
	r31.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// addi r10,r11,12
	ctx.r10.s64 = r11.s64 + 12;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// lwz r8,12(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r9,r8,-1
	ctx.r9.s64 = ctx.r8.s64 + -1;
	// stw r9,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r9.u32);
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x83176814
	if (!cr6.eq) goto loc_83176814;
	// bl 0x83162508
	sub_83162508(ctx, base);
loc_83176814:
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8317689c
	if (!cr0.eq) goto loc_8317689C;
	// li r6,8
	ctx.r6.s64 = 8;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// bl 0x831629c0
	sub_831629C0(ctx, base);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r10,r11,21232
	ctx.r10.s64 = r11.s64 + 21232;
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
loc_83176840:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x83176864
	if (cr0.eq) goto loc_83176864;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x83176840
	if (cr6.eq) goto loc_83176840;
loc_83176864:
	// lwz r11,92(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r31,r9,27,31,31
	r31.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// addi r10,r11,12
	ctx.r10.s64 = r11.s64 + 12;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// lwz r8,12(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r9,r8,-1
	ctx.r9.s64 = ctx.r8.s64 + -1;
	// stw r9,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r9.u32);
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x83176894
	if (!cr6.eq) goto loc_83176894;
	// bl 0x83162508
	sub_83162508(ctx, base);
loc_83176894:
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x831768a0
	if (cr0.eq) goto loc_831768A0;
loc_8317689C:
	// li r29,1
	r29.s64 = 1;
loc_831768A0:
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
	// bne cr6,0x831768c8
	if (!cr6.eq) goto loc_831768C8;
	// bl 0x83162508
	sub_83162508(ctx, base);
loc_831768C8:
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x831769e8
	if (cr0.eq) goto loc_831769E8;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x830f0b00
	sub_830F0B00(ctx, base);
	// lwz r11,260(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 260);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r31,r11,16
	r31.s64 = r11.s64 + 16;
	// bne cr6,0x831768ec
	if (!cr6.eq) goto loc_831768EC;
	// mr r31,r25
	r31.u64 = r25.u64;
loc_831768EC:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r10,120(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 120);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r29,672(r10)
	r29.u64 = REX_LOAD_U32(ctx.r10.u32 + 672);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x830a8300
	sub_830A8300(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x83176964
	if (cr6.eq) goto loc_83176964;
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
loc_83176964:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x83176984
	if (cr6.eq) goto loc_83176984;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_83176984:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x831769c4
	if (cr6.eq) goto loc_831769C4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,52
	ctx.r4.s64 = 52;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x831769b0
	if (cr0.eq) goto loc_831769B0;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x831760b0
	sub_831760B0(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
loc_831769B0:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x83175de0
	sub_83175DE0(ctx, base);
	// b 0x831769d8
	goto loc_831769D8;
loc_831769C4:
	// lis r11,-32235
	r11.s64 = -2112552960;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// addi r4,r11,4992
	ctx.r4.s64 = r11.s64 + 4992;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x830f37f0
	sub_830F37F0(ctx, base);
loc_831769D8:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x83176ae4
	if (cr6.eq) goto loc_83176AE4;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// b 0x83176ae0
	goto loc_83176AE0;
loc_831769E8:
	// stw r25,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r25.u32);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// stw r25,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r25.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
	// bl 0x826d6540
	sub_826D6540(ctx, base);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x830b69e0
	sub_830B69E0(ctx, base);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// rlwinm r3,r11,0,0,29
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cntlzw r11,r10
	r11.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r31,r11,27,31,31
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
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
	// bne 0x83176a40
	if (!cr0.eq) goto loc_83176A40;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_83176A40:
	// lwz r3,96(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83176a68
	if (cr0.eq) goto loc_83176A68;
loc_83176A4C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83176a58
	if (cr6.eq) goto loc_83176A58;
	// bl 0x830990e0
	sub_830990E0(ctx, base);
loc_83176A58:
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x830990e0
	sub_830990E0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x83176af0
	goto loc_83176AF0;
loc_83176A68:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r11,r3,0,16,23
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFF00;
	// cmplwi cr6,r11,256
	cr6.compare<uint32_t>(r11.u32, 256, xer);
	// beq cr6,0x83176a8c
	if (cr6.eq) goto loc_83176A8C;
	// lwz r3,96(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// b 0x83176a4c
	goto loc_83176A4C;
loc_83176A8C:
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// mr r31,r11
	r31.u64 = r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83176ae4
	if (cr6.eq) goto loc_83176AE4;
	// lwz r11,120(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 120);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,52
	ctx.r4.s64 = 52;
	// lwz r3,672(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 672);
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83176ac4
	if (cr0.eq) goto loc_83176AC4;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x831760b0
	sub_831760B0(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
loc_83176AC4:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x83175de0
	sub_83175DE0(ctx, base);
	// lwz r3,96(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83176ae4
	if (cr6.eq) goto loc_83176AE4;
loc_83176AE0:
	// bl 0x830990e0
	sub_830990E0(ctx, base);
loc_83176AE4:
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x830990e0
	sub_830990E0(ctx, base);
loc_83176AEC:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
loc_83176AF0:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_831A34C0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x831a34d8
	if (!cr6.eq) goto loc_831A34D8;
	// lis r11,-31959
	r11.s64 = -2094465024;
	// lwz r11,-32004(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + -32004);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
loc_831A34D8:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,8
	ctx.r3.s64 = r11.s64 + 8;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831A4E48) {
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
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x831a3328
	sub_831A3328(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x831a4eac
	if (cr0.eq) goto loc_831A4EAC;
	// lis r31,-31959
	r31.s64 = -2094465024;
	// lwz r6,17188(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 17188);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x831a4e88
	if (!cr6.eq) goto loc_831A4E88;
	// bl 0x831a7988
	sub_831A7988(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// stw r6,17188(r31)
	REX_STORE_U32(r31.u32 + 17188, ctx.r6.u32);
loc_831A4E88:
	// lis r11,-31974
	r11.s64 = -2095448064;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r8,r11,19984
	ctx.r8.s64 = r11.s64 + 19984;
	// addi r4,r10,17624
	ctx.r4.s64 = ctx.r10.s64 + 17624;
	// li r7,32
	ctx.r7.s64 = 32;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831adec0
	sub_831ADEC0(ctx, base);
	// b 0x831a4eb0
	goto loc_831A4EB0;
loc_831A4EAC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_831A4EB0:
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

DEFINE_REX_FUNC(sub_831A9FB0) {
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
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwinm r4,r11,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x831a3030
	sub_831A3030(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// stw r11,16(r31)
	REX_STORE_U32(r31.u32 + 16, r11.u32);
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
	// clrlwi. r10,r30,31
	ctx.r10.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x831a9ffc
	if (cr0.eq) goto loc_831A9FFC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_831A9FFC:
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

DEFINE_REX_FUNC(sub_831AF158) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r27,0
	r27.s64 = 0;
	// lwz r30,12(r28)
	r30.u64 = REX_LOAD_U32(r28.u32 + 12);
	// cmplwi r30,0
	cr0.compare<uint32_t>(r30.u32, 0, xer);
	// beq 0x831af1d0
	if (cr0.eq) goto loc_831AF1D0;
	// mr r29,r27
	r29.u64 = r27.u64;
loc_831AF17C:
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// lwzx r31,r29,r11
	r31.u64 = REX_LOAD_U32(r29.u32 + r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x830abba0
	sub_830ABBA0(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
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
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831a3030
	sub_831A3030(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// bne 0x831af17c
	if (!cr0.eq) goto loc_831AF17C;
loc_831AF1D0:
	// addi r11,r28,4
	r11.s64 = r28.s64 + 4;
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r27,0(r11)
	REX_STORE_U32(r11.u32 + 0, r27.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r27,4(r11)
	REX_STORE_U32(r11.u32 + 4, r27.u32);
	// rlwinm r4,r10,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r27,8(r11)
	REX_STORE_U32(r11.u32 + 8, r27.u32);
	// bl 0x831a3030
	sub_831A3030(ctx, base);
	// lwz r3,16(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 16);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x831af200
	if (cr0.eq) goto loc_831AF200;
	// bl 0x831af058
	sub_831AF058(ctx, base);
loc_831AF200:
	// addi r3,r28,20
	ctx.r3.s64 = r28.s64 + 20;
	// bl 0x831aedb8
	sub_831AEDB8(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_831B6048) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// lfs f0,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// lfs f0,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,8(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// lfs f0,12(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f0,12(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// lwz r11,16(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// stw r11,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831B9EF0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r8,7
	ctx.r8.s64 = 7;
	// addi r11,r3,56
	r11.s64 = ctx.r3.s64 + 56;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r10,r4,-4
	ctx.r10.s64 = ctx.r4.s64 + -4;
	// addi r9,r11,-4
	ctx.r9.s64 = r11.s64 + -4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_831B9F18:
	// lwzu r8,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r8.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x831b9f18
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831B9F18;
	// lwz r10,740(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 740);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lwz r9,444(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 444);
	// lfs f13,3840(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x831ba018
	if (!cr6.gt) goto loc_831BA018;
	// lwz r10,448(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 448);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x831ba018
	if (!cr6.gt) goto loc_831BA018;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// lbz r8,744(r31)
	ctx.r8.u64 = REX_LOAD_U8(r31.u32 + 744);
	// extsw r7,r9
	ctx.r7.s64 = ctx.r9.s32;
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r7,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f0
	ctx.f10.f64 = double(f0.s64);
	// rlwinm r6,r8,0,28,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x8;
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// frsp f8,f10
	ctx.f8.f64 = double(float(ctx.f10.f64));
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// fdivs f12,f13,f8
	ctx.f12.f64 = double(float(ctx.f13.f64 / ctx.f8.f64));
	// fdivs f0,f13,f9
	f0.f64 = double(float(ctx.f13.f64 / ctx.f9.f64));
	// beq cr6,0x831b9fcc
	if (cr6.eq) goto loc_831B9FCC;
	// lfs f11,356(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 356);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,360(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 360);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f11,f0
	ctx.f9.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fmuls f8,f10,f12
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// lfs f7,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,60(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 60);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,64(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 64);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,68(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 68);
	ctx.f4.f64 = double(temp.f32);
	// fadds f3,f9,f7
	ctx.f3.f64 = double(float(ctx.f9.f64 + ctx.f7.f64));
	// stfs f3,0(r11)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// fadds f2,f6,f9
	ctx.f2.f64 = double(float(ctx.f6.f64 + ctx.f9.f64));
	// stfs f2,60(r31)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(r31.u32 + 60, temp.u32);
	// fadds f1,f5,f8
	ctx.f1.f64 = double(float(ctx.f5.f64 + ctx.f8.f64));
	// stfs f1,64(r31)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 64, temp.u32);
	// fadds f0,f4,f8
	f0.f64 = double(float(ctx.f4.f64 + ctx.f8.f64));
	// stfs f0,68(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 68, temp.u32);
	// b 0x831ba018
	goto loc_831BA018;
loc_831B9FCC:
	// lfs f11,72(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 72);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,356(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 356);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,360(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 360);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f10,f11
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// fmuls f7,f9,f11
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// lfs f6,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,60(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 60);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,64(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 64);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,68(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 68);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f2,f8,f0
	ctx.f2.f64 = double(float(ctx.f8.f64 * f0.f64));
	// fmuls f1,f7,f12
	ctx.f1.f64 = double(float(ctx.f7.f64 * ctx.f12.f64));
	// fadds f0,f2,f6
	f0.f64 = double(float(ctx.f2.f64 + ctx.f6.f64));
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// fadds f12,f5,f2
	ctx.f12.f64 = double(float(ctx.f5.f64 + ctx.f2.f64));
	// stfs f12,60(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 60, temp.u32);
	// fadds f11,f4,f1
	ctx.f11.f64 = double(float(ctx.f4.f64 + ctx.f1.f64));
	// stfs f11,64(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 64, temp.u32);
	// fadds f10,f3,f1
	ctx.f10.f64 = double(float(ctx.f3.f64 + ctx.f1.f64));
	// stfs f10,68(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 68, temp.u32);
loc_831BA018:
	// lfs f12,16(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	ctx.f12.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f11,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lbz r9,744(r31)
	ctx.r9.u64 = REX_LOAD_U8(r31.u32 + 744);
	// lfs f10,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f10,f11
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f11.f64));
	// lfs f7,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// rlwinm r8,r9,0,28,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x8;
	// lfs f6,20(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f5,f9,f7
	ctx.f5.f64 = double(float(ctx.f9.f64 - ctx.f7.f64));
	// fsubs f4,f6,f12
	ctx.f4.f64 = double(float(ctx.f6.f64 - ctx.f12.f64));
	// lfs f0,26148(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26148);
	f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fmuls f9,f12,f0
	ctx.f9.f64 = double(float(ctx.f12.f64 * f0.f64));
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// addi r10,r10,3844
	ctx.r10.s64 = ctx.r10.s64 + 3844;
	// fdivs f12,f13,f8
	ctx.f12.f64 = double(float(ctx.f13.f64 / ctx.f8.f64));
	// fdivs f11,f13,f5
	ctx.f11.f64 = double(float(ctx.f13.f64 / ctx.f5.f64));
	// fdivs f10,f13,f4
	ctx.f10.f64 = double(float(ctx.f13.f64 / ctx.f4.f64));
	// beq cr6,0x831ba0f4
	if (cr6.eq) goto loc_831BA0F4;
	// fmuls f9,f12,f0
	ctx.f9.f64 = double(float(ctx.f12.f64 * f0.f64));
	// stfs f9,592(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 592, temp.u32);
	// fmuls f8,f11,f0
	ctx.f8.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fmuls f7,f10,f0
	ctx.f7.f64 = double(float(ctx.f10.f64 * f0.f64));
	// lfs f0,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,596(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 596, temp.u32);
	// stfs f0,600(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 600, temp.u32);
	// lfs f5,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// lfs f6,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// fadds f4,f6,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 + ctx.f5.f64));
	// fmuls f3,f4,f12
	ctx.f3.f64 = double(float(ctx.f4.f64 * ctx.f12.f64));
	// stfs f8,612(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 612, temp.u32);
	// stfs f0,608(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 608, temp.u32);
	// stfs f0,616(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 616, temp.u32);
	// fneg f2,f3
	ctx.f2.u64 = ctx.f3.u64 ^ 0x8000000000000000;
	// stfs f2,604(r31)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(r31.u32 + 604, temp.u32);
	// lfs f1,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// lfs f12,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fadds f9,f1,f12
	ctx.f9.f64 = double(float(ctx.f1.f64 + ctx.f12.f64));
	// fmuls f8,f9,f11
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// stfs f7,632(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 632, temp.u32);
	// stfs f0,624(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 624, temp.u32);
	// stfs f0,628(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 628, temp.u32);
	// fneg f7,f8
	ctx.f7.u64 = ctx.f8.u64 ^ 0x8000000000000000;
	// stfs f7,620(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 620, temp.u32);
	// lfs f6,16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,20(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	ctx.f5.f64 = double(temp.f32);
	// fadds f4,f6,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 + ctx.f5.f64));
	// fmuls f3,f4,f10
	ctx.f3.f64 = double(float(ctx.f4.f64 * ctx.f10.f64));
	// stfs f0,648(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 648, temp.u32);
	// stfs f13,652(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 652, temp.u32);
	// fneg f2,f3
	ctx.f2.u64 = ctx.f3.u64 ^ 0x8000000000000000;
	// stfs f2,636(r31)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(r31.u32 + 636, temp.u32);
	// b 0x831ba180
	goto loc_831BA180;
loc_831BA0F4:
	// fmuls f0,f9,f12
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// stfs f0,592(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 592, temp.u32);
	// lfs f0,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// fmuls f8,f9,f11
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// stfs f0,596(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 596, temp.u32);
	// lfs f7,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// fadds f5,f7,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 + ctx.f6.f64));
	// fmuls f4,f5,f12
	ctx.f4.f64 = double(float(ctx.f5.f64 * ctx.f12.f64));
	// stfs f8,612(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 612, temp.u32);
	// stfs f0,604(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 604, temp.u32);
	// stfs f0,608(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 608, temp.u32);
	// fneg f3,f4
	ctx.f3.u64 = ctx.f4.u64 ^ 0x8000000000000000;
	// stfs f3,600(r31)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r31.u32 + 600, temp.u32);
	// lfs f2,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// fadds f12,f2,f1
	ctx.f12.f64 = double(float(ctx.f2.f64 + ctx.f1.f64));
	// stfs f0,620(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 620, temp.u32);
	// fmuls f11,f12,f11
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// stfs f0,624(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 624, temp.u32);
	// stfs f0,628(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 628, temp.u32);
	// fneg f8,f11
	ctx.f8.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f8,616(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 616, temp.u32);
	// lfs f7,16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,20(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	ctx.f6.f64 = double(temp.f32);
	// fadds f5,f7,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 + ctx.f6.f64));
	// fmuls f4,f5,f10
	ctx.f4.f64 = double(float(ctx.f5.f64 * ctx.f10.f64));
	// stfs f4,632(r31)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r31.u32 + 632, temp.u32);
	// lfs f3,20(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f2,f9,f3
	ctx.f2.f64 = double(float(ctx.f9.f64 * ctx.f3.f64));
	// fmuls f1,f2,f10
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f10.f64));
	// stfs f13,648(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 648, temp.u32);
	// stfs f0,652(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 652, temp.u32);
	// fneg f12,f1
	ctx.f12.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// stfs f12,636(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 636, temp.u32);
loc_831BA180:
	// stfs f0,640(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 640, temp.u32);
	// stfs f0,644(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 644, temp.u32);
	// lfs f12,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f12,f11
	cr6.compare(ctx.f12.f64, ctx.f11.f64);
	// bge cr6,0x831ba1a0
	if (!cr6.lt) goto loc_831BA1A0;
	// fmr f6,f12
	ctx.f6.f64 = ctx.f12.f64;
	// b 0x831ba1a4
	goto loc_831BA1A4;
loc_831BA1A0:
	// fmr f6,f11
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = ctx.f11.f64;
loc_831BA1A4:
	// fcmpu cr6,f12,f11
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f12.f64, ctx.f11.f64);
	// bge cr6,0x831ba1b4
	if (!cr6.lt) goto loc_831BA1B4;
	// fmr f7,f11
	ctx.f7.f64 = ctx.f11.f64;
	// b 0x831ba1b8
	goto loc_831BA1B8;
loc_831BA1B4:
	// fmr f7,f12
	ctx.fpscr.disableFlushMode();
	ctx.f7.f64 = ctx.f12.f64;
loc_831BA1B8:
	// lfs f12,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// lfs f10,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fcmpu cr6,f12,f10
	cr6.compare(ctx.f12.f64, ctx.f10.f64);
	// bge cr6,0x831ba1d0
	if (!cr6.lt) goto loc_831BA1D0;
	// fmr f8,f12
	ctx.f8.f64 = ctx.f12.f64;
	// b 0x831ba1d4
	goto loc_831BA1D4;
loc_831BA1D0:
	// fmr f8,f10
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = ctx.f10.f64;
loc_831BA1D4:
	// fcmpu cr6,f12,f10
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f12.f64, ctx.f10.f64);
	// blt cr6,0x831ba1e0
	if (cr6.lt) goto loc_831BA1E0;
	// fmr f10,f12
	ctx.f10.f64 = ctx.f12.f64;
loc_831BA1E0:
	// lfs f11,16(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// lfs f9,20(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// fcmpu cr6,f11,f9
	cr6.compare(ctx.f11.f64, ctx.f9.f64);
	// bge cr6,0x831ba1f8
	if (!cr6.lt) goto loc_831BA1F8;
	// fmr f12,f11
	ctx.f12.f64 = ctx.f11.f64;
	// b 0x831ba1fc
	goto loc_831BA1FC;
loc_831BA1F8:
	// fmr f12,f9
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f9.f64;
loc_831BA1FC:
	// fcmpu cr6,f11,f9
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f11.f64, ctx.f9.f64);
	// bge cr6,0x831ba208
	if (!cr6.lt) goto loc_831BA208;
	// fmr f11,f9
	ctx.f11.f64 = ctx.f9.f64;
loc_831BA208:
	// lbz r11,744(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 744);
	// stfs f0,100(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 100, temp.u32);
	// stfs f0,104(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 104, temp.u32);
	// rlwinm r10,r11,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8;
	// stfs f13,108(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 108, temp.u32);
	// stfs f0,112(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 112, temp.u32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// stfs f0,116(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 116, temp.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stfs f0,120(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 120, temp.u32);
	// stfs f13,124(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 124, temp.u32);
	// beq cr6,0x831ba29c
	if (cr6.eq) goto loc_831BA29C;
	// fneg f12,f12
	ctx.f12.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// stfs f12,128(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 128, temp.u32);
	// lfs f12,22524(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 22524);
	ctx.f12.f64 = double(temp.f32);
	// fneg f9,f6
	ctx.f9.u64 = ctx.f6.u64 ^ 0x8000000000000000;
	// stfs f0,132(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 132, temp.u32);
	// fneg f8,f8
	ctx.f8.u64 = ctx.f8.u64 ^ 0x8000000000000000;
	// stfs f0,136(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 136, temp.u32);
	// stfs f12,140(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 140, temp.u32);
	// stfs f11,144(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 144, temp.u32);
	// stfs f13,148(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 148, temp.u32);
	// stfs f0,152(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 152, temp.u32);
	// stfs f0,156(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 156, temp.u32);
	// stfs f9,160(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 160, temp.u32);
	// stfs f12,164(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 164, temp.u32);
	// stfs f0,168(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 168, temp.u32);
	// stfs f0,172(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 172, temp.u32);
	// stfs f7,176(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 176, temp.u32);
	// stfs f0,196(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 196, temp.u32);
	// stfs f13,200(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 200, temp.u32);
	// stfs f0,204(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 204, temp.u32);
	// stfs f8,208(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 208, temp.u32);
	// stfs f12,184(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 184, temp.u32);
	// stfs f0,188(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 188, temp.u32);
	// stfs f10,192(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 192, temp.u32);
	// b 0x831ba2fc
	goto loc_831BA2FC;
loc_831BA29C:
	// fneg f9,f12
	ctx.fpscr.disableFlushMode();
	ctx.f9.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// stfs f9,128(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 128, temp.u32);
	// lfs f13,22524(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 22524);
	ctx.f13.f64 = double(temp.f32);
	// fneg f6,f6
	ctx.f6.u64 = ctx.f6.u64 ^ 0x8000000000000000;
	// stfs f0,132(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 132, temp.u32);
	// fneg f5,f8
	ctx.f5.u64 = ctx.f8.u64 ^ 0x8000000000000000;
	// stfs f0,136(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 136, temp.u32);
	// stfs f13,140(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 140, temp.u32);
	// stfs f11,144(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 144, temp.u32);
	// stfs f12,148(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 148, temp.u32);
	// stfs f0,152(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 152, temp.u32);
	// stfs f6,156(r31)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r31.u32 + 156, temp.u32);
	// stfs f0,160(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 160, temp.u32);
	// stfs f9,164(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 164, temp.u32);
	// stfs f0,168(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 168, temp.u32);
	// stfs f7,172(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 172, temp.u32);
	// stfs f0,176(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 176, temp.u32);
	// stfs f0,196(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 196, temp.u32);
	// stfs f12,200(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 200, temp.u32);
	// stfs f5,204(r31)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r31.u32 + 204, temp.u32);
	// stfs f0,208(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 208, temp.u32);
	// stfs f9,184(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 184, temp.u32);
	// stfs f10,188(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 188, temp.u32);
	// stfs f0,192(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 192, temp.u32);
loc_831BA2FC:
	// stfs f0,180(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 180, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831b9400
	sub_831B9400(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831b9c40
	sub_831B9C40(ctx, base);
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

