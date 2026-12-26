#include "dao_funcs.125.h"

DEFINE_REX_FUNC(sub_82251D18) {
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
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,36(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 36);
	// mr r20,r3
	r20.u64 = ctx.r3.u64;
	// mr r22,r4
	r22.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r23,r6
	r23.u64 = ctx.r6.u64;
	// mr r21,r7
	r21.u64 = ctx.r7.u64;
	// lwz r31,0(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mr r29,r8
	r29.u64 = ctx.r8.u64;
	// mr r28,r9
	r28.u64 = ctx.r9.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// bl 0x82254470
	sub_82254470(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252698
	sub_82252698(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82251d8c
	if (cr6.eq) goto loc_82251D8C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82255170
	sub_82255170(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82251d8c
	if (cr0.eq) goto loc_82251D8C;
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
loc_82251D8C:
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,0(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 0);
	// li r25,0
	r25.s64 = 0;
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,43
	cr6.compare<int32_t>(r11.s32, 43, xer);
	// beq cr6,0x82251df0
	if (cr6.eq) goto loc_82251DF0;
	// cmpwi cr6,r11,45
	cr6.compare<int32_t>(r11.s32, 45, xer);
	// beq cr6,0x82251df0
	if (cr6.eq) goto loc_82251DF0;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(r11.s32, 48, xer);
	// bne cr6,0x82251de8
	if (!cr6.eq) goto loc_82251DE8;
	// lbz r11,1(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 1);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,120
	cr6.compare<int32_t>(r11.s32, 120, xer);
	// beq cr6,0x82251de0
	if (cr6.eq) goto loc_82251DE0;
	// cmpwi cr6,r11,88
	cr6.compare<int32_t>(r11.s32, 88, xer);
	// bne cr6,0x82251de8
	if (!cr6.eq) goto loc_82251DE8;
loc_82251DE0:
	// li r27,2
	r27.s64 = 2;
	// b 0x82251df4
	goto loc_82251DF4;
loc_82251DE8:
	// mr r27,r25
	r27.u64 = r25.u64;
	// b 0x82251df4
	goto loc_82251DF4;
loc_82251DF0:
	// li r27,1
	r27.s64 = 1;
loc_82251DF4:
	// lwz r10,120(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// lwz r30,100(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// mr r11,r30
	r11.u64 = r30.u64;
	// bge cr6,0x82251e0c
	if (!cr6.lt) goto loc_82251E0C;
	// addi r11,r1,100
	r11.s64 = ctx.r1.s64 + 100;
loc_82251E0C:
	// lbz r11,0(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 0);
	// cmplwi cr6,r11,127
	cr6.compare<uint32_t>(r11.u32, 127, xer);
	// beq cr6,0x82251ea8
	if (cr6.eq) goto loc_82251EA8;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// mr r11,r30
	r11.u64 = r30.u64;
	// bge cr6,0x82251e28
	if (!cr6.lt) goto loc_82251E28;
	// addi r11,r1,100
	r11.s64 = ctx.r1.s64 + 100;
loc_82251E28:
	// lbz r11,0(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 0);
	// extsb. r11,r11
	r11.s64 = r11.s8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// ble 0x82251ea8
	if (!cr0.gt) goto loc_82251EA8;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// bge cr6,0x82251e40
	if (!cr6.lt) goto loc_82251E40;
	// addi r30,r1,100
	r30.s64 = ctx.r1.s64 + 100;
loc_82251E40:
	// mr r31,r28
	r31.u64 = r28.u64;
	// b 0x82251e98
	goto loc_82251E98;
loc_82251E48:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82251ea8
	if (!cr6.gt) goto loc_82251EA8;
	// subf r10,r27,r31
	ctx.r10.u64 = r31.u64 - r27.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82251ea8
	if (!cr6.lt) goto loc_82251EA8;
	// subf r31,r11,r31
	r31.u64 = r31.u64 - r11.u64;
	// subf r11,r31,r28
	r11.u64 = r28.u64 - r31.u64;
	// add r5,r31,r29
	ctx.r5.u64 = r31.u64 + r29.u64;
	// addi r6,r11,1
	ctx.r6.s64 = r11.s64 + 1;
	// add r11,r31,r29
	r11.u64 = r31.u64 + r29.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// addi r3,r11,1
	ctx.r3.s64 = r11.s64 + 1;
	// bl 0x82a91068
	sub_82A91068(ctx, base);
	// stbx r25,r31,r29
	REX_STORE_U8(r31.u32 + r29.u32, r25.u8);
	// lbz r10,1(r30)
	ctx.r10.u64 = REX_LOAD_U8(r30.u32 + 1);
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// extsb. r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x82251e98
	if (!cr0.gt) goto loc_82251E98;
	// mr r30,r11
	r30.u64 = r11.u64;
loc_82251E98:
	// lbz r11,0(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 0);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,127
	cr6.compare<int32_t>(r11.s32, 127, xer);
	// bne cr6,0x82251e48
	if (!cr6.eq) goto loc_82251E48;
loc_82251EA8:
	// lwz r11,24(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 24);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82251ec0
	if (!cr6.gt) goto loc_82251EC0;
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(r11.u32, r28.u32, xer);
	// subf r31,r28,r11
	r31.u64 = r11.u64 - r28.u64;
	// bgt cr6,0x82251ec4
	if (cr6.gt) goto loc_82251EC4;
loc_82251EC0:
	// mr r31,r25
	r31.u64 = r25.u64;
loc_82251EC4:
	// lwz r11,16(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 16);
	// rlwinm r11,r11,0,23,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x1C0;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(r11.s32, 64, xer);
	// beq cr6,0x82251f4c
	if (cr6.eq) goto loc_82251F4C;
	// cmpwi cr6,r11,256
	cr6.compare<int32_t>(r11.s32, 256, xer);
	// beq cr6,0x82251f00
	if (cr6.eq) goto loc_82251F00;
	// std r26,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r26.u64);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82251f44
	if (cr6.eq) goto loc_82251F44;
loc_82251EE8:
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822527a8
	sub_822527A8(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x82251ee8
	if (!cr0.eq) goto loc_82251EE8;
	// b 0x82251f44
	goto loc_82251F44;
loc_82251F00:
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82251be0
	sub_82251BE0(ctx, base);
	// ld r11,0(r3)
	r11.u64 = REX_LOAD_U64(ctx.r3.u32 + 0);
	// add r29,r27,r29
	r29.u64 = r27.u64 + r29.u64;
	// subf r28,r27,r28
	r28.u64 = r28.u64 - r27.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// beq cr6,0x82251f44
	if (cr6.eq) goto loc_82251F44;
loc_82251F30:
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822527a8
	sub_822527A8(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x82251f30
	if (!cr0.eq) goto loc_82251F30;
loc_82251F44:
	// ld r26,80(r1)
	r26.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// mr r31,r25
	r31.u64 = r25.u64;
loc_82251F4C:
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82251c60
	sub_82251C60(ctx, base);
	// ld r11,0(r3)
	r11.u64 = REX_LOAD_U64(ctx.r3.u32 + 0);
	// stw r25,24(r23)
	REX_STORE_U32(r23.u32 + 24, r25.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// beq cr6,0x82251fa4
	if (cr6.eq) goto loc_82251FA4;
loc_82251F90:
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822527a8
	sub_822527A8(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x82251f90
	if (!cr0.eq) goto loc_82251F90;
loc_82251FA4:
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// std r11,0(r20)
	REX_STORE_U64(r20.u32 + 0, r11.u64);
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// mr r3,r20
	ctx.r3.u64 = r20.u64;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f48
	return;
}

DEFINE_REX_FUNC(sub_8225B8D8) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90efc
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r4,72
	ctx.r4.s64 = ctx.r4.s64 + 72;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// mr r30,r7
	r30.u64 = ctx.r7.u64;
	// mr r29,r8
	r29.u64 = ctx.r8.u64;
	// mr r23,r9
	r23.u64 = ctx.r9.u64;
	// mr r22,r10
	r22.u64 = ctx.r10.u64;
	// bl 0x8261ed38
	sub_8261ED38(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82559720
	sub_82559720(ctx, base);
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
	// mr. r24,r3
	r24.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r24.s32, 0, xer);
	// bne 0x8225b944
	if (!cr0.eq) goto loc_8225B944;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,0(r21)
	REX_STORE_U32(r21.u32 + 0, ctx.r10.u32);
	// b 0x8225bb08
	goto loc_8225BB08;
loc_8225B944:
	// lwz r11,316(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 316);
	// li r26,0
	r26.s64 = 0;
	// cmplwi cr6,r29,41
	cr6.compare<uint32_t>(r29.u32, 41, xer);
	// rlwinm r10,r11,0,21,21
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x400;
	// stw r26,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r26.u32);
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.u64 = static_cast<uint64_t>(0) - ctx.r10.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r10,r10,0,28,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xE;
	// addi r25,r10,28
	r25.s64 = ctx.r10.s64 + 28;
	// bne cr6,0x8225b9b8
	if (!cr6.eq) goto loc_8225B9B8;
	// clrlwi. r10,r23,24
	ctx.r10.u64 = r23.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8225b9b8
	if (cr0.eq) goto loc_8225B9B8;
	// mr r9,r25
	ctx.r9.u64 = r25.u64;
	// ori r8,r11,520
	ctx.r8.u64 = r11.u64 | 520;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x8225b770
	sub_8225B770(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8227c490
	sub_8227C490(ctx, base);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8225b9b0
	if (cr6.eq) goto loc_8225B9B0;
	// bl 0x8225a810
	sub_8225A810(ctx, base);
loc_8225B9B0:
	// stw r26,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r26.u32);
	// b 0x8225b9f8
	goto loc_8225B9F8;
loc_8225B9B8:
	// mr r9,r29
	ctx.r9.u64 = r29.u64;
	// ori r8,r11,8
	ctx.r8.u64 = r11.u64 | 8;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8225b770
	sub_8225B770(ctx, base);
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
	// beq cr6,0x8225b9f4
	if (cr6.eq) goto loc_8225B9F4;
	// bl 0x8225a810
	sub_8225A810(ctx, base);
loc_8225B9F4:
	// stw r26,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r26.u32);
loc_8225B9F8:
	// lwz r31,80(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8225bb04
	if (cr6.eq) goto loc_8225BB04;
	// lbz r11,311(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 311);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8225ba7c
	if (cr0.eq) goto loc_8225BA7C;
	// stw r30,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r30.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r27,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r27.u32);
	// addi r6,r1,104
	ctx.r6.s64 = ctx.r1.s64 + 104;
	// stw r26,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r26.u32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// stw r26,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r26.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r26,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r26.u32);
	// stw r26,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r26.u32);
	// lwz r29,44(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 44);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,108(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// mullw r5,r11,r30
	ctx.r5.s64 = int64_t(r11.s32) * int64_t(r30.s32);
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8225BA7C:
	// clrlwi. r11,r22,24
	r11.u64 = r22.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8225ba8c
	if (cr0.eq) goto loc_8225BA8C;
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x8225baa0
	goto loc_8225BAA0;
loc_8225BA8C:
	// clrlwi r11,r23,24
	r11.u64 = r23.u32 & 0xFF;
	// li r10,2
	ctx.r10.s64 = 2;
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r5,r11,r10
	ctx.r5.u64 = r11.u64 & ctx.r10.u64;
loc_8225BAA0:
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// lwz r4,44(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 44);
	// lwz r11,256(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 256);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8225bafc
	if (cr0.eq) goto loc_8225BAFC;
	// lwz r11,44(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 44);
	// addi r10,r31,4
	ctx.r10.s64 = r31.s64 + 4;
	// stw r31,0(r21)
	REX_STORE_U32(r21.u32 + 0, r31.u32);
	// stw r3,16(r11)
	REX_STORE_U32(r11.u32 + 16, ctx.r3.u32);
loc_8225BAD4:
	// mfmsr r8
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.r8.u64 = REX_CHECK_GLOBAL_LOCK();
	// mtmsrd r13,1
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	REX_ENTER_GLOBAL_LOCK();
	// lwarx r9,0,r10
	ea = ctx.r10.u32;
	ctx.reserved.u32 = *(uint32_t*)REX_RAW_ADDR(ea);
	ctx.r9.u64 = __builtin_bswap32(ctx.reserved.u32);
	ctx.reserve_valid = 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwcx. r9,0,r10
	ea = ctx.r10.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reserve_valid && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(REX_RAW_ADDR(ea)), ctx.reserved.s32, __builtin_bswap32(ctx.r9.s32));
	ctx.reserve_valid = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	REX_LEAVE_GLOBAL_LOCK();
	// bne 0x8225bad4
	if (!cr0.eq) goto loc_8225BAD4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8225a810
	sub_8225A810(ctx, base);
	// b 0x8225bb08
	goto loc_8225BB08;
loc_8225BAFC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8225a810
	sub_8225A810(ctx, base);
loc_8225BB04:
	// stw r26,0(r21)
	REX_STORE_U32(r21.u32 + 0, r26.u32);
loc_8225BB08:
	// lbz r11,96(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x8225bb2c
	if (!cr6.eq) goto loc_8225BB2C;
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
loc_8225BB2C:
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_8227E018) {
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f00
	// cmplw cr6,r4,r5
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r5.u32, xer);
	// beq cr6,0x8227e15c
	if (cr6.eq) goto loc_8227E15C;
	// lwz r30,12(r6)
	r30.u64 = REX_LOAD_U32(ctx.r6.u32 + 12);
	// addi r8,r4,20
	ctx.r8.s64 = ctx.r4.s64 + 20;
	// lwz r29,8(r6)
	r29.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// li r31,12
	r31.s64 = 12;
	// lwz r28,4(r6)
	r28.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// lwz r27,0(r6)
	r27.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
loc_8227E040:
	// lwz r11,-8(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + -8);
	// lwz r10,-16(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + -16);
	// subf r11,r11,r30
	r11.u64 = r30.u64 - r11.u64;
	// lwz r9,-12(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + -12);
	// subf r10,r10,r28
	ctx.r10.u64 = r28.u64 - ctx.r10.u64;
	// lwz r7,0(r4)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// subf r9,r9,r29
	ctx.r9.u64 = r29.u64 - ctx.r9.u64;
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// subf r7,r7,r27
	ctx.r7.u64 = r27.u64 - ctx.r7.u64;
	// and r11,r10,r11
	r11.u64 = ctx.r10.u64 & r11.u64;
	// rlwinm r10,r9,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// cntlzw r9,r7
	ctx.r9.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// and r11,r11,r10
	r11.u64 = r11.u64 & ctx.r10.u64;
	// rlwinm r10,r9,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// and. r11,r11,r10
	r11.u64 = r11.u64 & ctx.r10.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8227e140
	if (cr0.eq) goto loc_8227E140;
	// lwz r7,4(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r9,20(r6)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + 20);
	// lwz r11,24(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 24);
	// subf r26,r10,r7
	r26.u64 = ctx.r7.u64 - ctx.r10.u64;
	// subf r11,r9,r11
	r11.u64 = r11.u64 - ctx.r9.u64;
	// divw r26,r26,r31
	r26.u64 = uint32_t((r31.s32 && !(r26.s32 == INT32_MIN && r31.s32 == -1)) ? r26.s32 / r31.s32 : 0);
	// divw r11,r11,r31
	r11.u64 = uint32_t((r31.s32 && !(r11.s32 == INT32_MIN && r31.s32 == -1)) ? r11.s32 / r31.s32 : 0);
	// cmpw cr6,r26,r11
	cr6.compare<int32_t>(r26.s32, r11.s32, xer);
	// bne cr6,0x8227e130
	if (!cr6.eq) goto loc_8227E130;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// beq cr6,0x8227e120
	if (cr6.eq) goto loc_8227E120;
	// addi r11,r9,4
	r11.s64 = ctx.r9.s64 + 4;
	// subf r9,r9,r10
	ctx.r9.u64 = ctx.r10.u64 - ctx.r9.u64;
loc_8227E0C8:
	// lwz r25,4(r11)
	r25.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r26,8(r10)
	r26.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r24,0(r10)
	r24.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r23,-4(r11)
	r23.u64 = REX_LOAD_U32(r11.u32 + -4);
	// subf r26,r26,r25
	r26.u64 = r25.u64 - r26.u64;
	// lwzx r25,r9,r11
	r25.u64 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	// lwz r22,0(r11)
	r22.u64 = REX_LOAD_U32(r11.u32 + 0);
	// subf r24,r24,r23
	r24.u64 = r23.u64 - r24.u64;
	// cntlzw r26,r26
	r26.u64 = r26.u32 == 0 ? 32 : __builtin_clz(r26.u32);
	// subf r25,r25,r22
	r25.u64 = r22.u64 - r25.u64;
	// cntlzw r24,r24
	r24.u64 = r24.u32 == 0 ? 32 : __builtin_clz(r24.u32);
	// rlwinm r26,r26,27,31,31
	r26.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 27) & 0x1;
	// rlwinm r24,r24,27,31,31
	r24.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 27) & 0x1;
	// cntlzw r25,r25
	r25.u64 = r25.u32 == 0 ? 32 : __builtin_clz(r25.u32);
	// and r26,r26,r24
	r26.u64 = r26.u64 & r24.u64;
	// rlwinm r25,r25,27,31,31
	r25.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 27) & 0x1;
	// and. r26,r26,r25
	r26.u64 = r26.u64 & r25.u64;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// beq 0x8227e164
	if (cr0.eq) goto loc_8227E164;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// bne cr6,0x8227e0c8
	if (!cr6.eq) goto loc_8227E0C8;
loc_8227E120:
	// li r11,1
	r11.s64 = 1;
loc_8227E124:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// bne 0x8227e134
	if (!cr0.eq) goto loc_8227E134;
loc_8227E130:
	// li r11,0
	r11.s64 = 0;
loc_8227E134:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// bne 0x8227e144
	if (!cr0.eq) goto loc_8227E144;
loc_8227E140:
	// li r11,0
	r11.s64 = 0;
loc_8227E144:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8227e15c
	if (!cr0.eq) goto loc_8227E15C;
	// addi r4,r4,32
	ctx.r4.s64 = ctx.r4.s64 + 32;
	// addi r8,r8,32
	ctx.r8.s64 = ctx.r8.s64 + 32;
	// cmplw cr6,r4,r5
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r5.u32, xer);
	// bne cr6,0x8227e040
	if (!cr6.eq) goto loc_8227E040;
loc_8227E15C:
	// stw r4,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// b 0x82a90f50
	return;
loc_8227E164:
	// li r11,0
	r11.s64 = 0;
	// b 0x8227e124
	goto loc_8227E124;
}

DEFINE_REX_FUNC(sub_82299A40) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x82299a88
	if (cr6.eq) goto loc_82299A88;
loc_82299A64:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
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
	// addi r31,r31,16
	r31.s64 = r31.s64 + 16;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// bne cr6,0x82299a64
	if (!cr6.eq) goto loc_82299A64;
loc_82299A88:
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

DEFINE_REX_FUNC(sub_822A2830) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x822a2a08
	sub_822A2A08(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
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

DEFINE_REX_FUNC(sub_822A9F38) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -72, f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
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
	// bne cr6,0x822a9f6c
	if (!cr6.eq) goto loc_822A9F6C;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x822a9f78
	goto loc_822A9F78;
loc_822A9F6C:
	// lwz r10,12(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 12);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r9,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 2;
loc_822A9F78:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x822aa1ac
	if (cr6.eq) goto loc_822AA1AC;
	// lwz r31,8(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lis r10,16383
	ctx.r10.s64 = 1073676288;
	// subf r11,r11,r31
	r11.u64 = r31.u64 - r11.u64;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// subf r8,r11,r10
	ctx.r8.u64 = ctx.r10.u64 - r11.u64;
	// cmplw cr6,r8,r30
	cr6.compare<uint32_t>(ctx.r8.u32, r30.u32, xer);
	// bge cr6,0x822a9fa8
	if (!cr6.lt) goto loc_822A9FA8;
	// bl 0x8224f4f0
	sub_8224F4F0(ctx, base);
	// b 0x822aa1ac
	goto loc_822AA1AC;
loc_822A9FA8:
	// add r8,r11,r30
	ctx.r8.u64 = r11.u64 + r30.u64;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bge cr6,0x822aa0a4
	if (!cr6.lt) goto loc_822AA0A4;
	// rlwinm r11,r9,31,1,31
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7FFFFFFF;
	// li r26,0
	r26.s64 = 0;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x822a9fcc
	if (cr6.lt) goto loc_822A9FCC;
	// add r26,r11,r9
	r26.u64 = r11.u64 + ctx.r9.u64;
loc_822A9FCC:
	// cmplw cr6,r26,r8
	cr6.compare<uint32_t>(r26.u32, ctx.r8.u32, xer);
	// bge cr6,0x822a9fd8
	if (!cr6.lt) goto loc_822A9FD8;
	// mr r26,r8
	r26.u64 = ctx.r8.u64;
loc_822A9FD8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82346128
	sub_82346128(ctx, base);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// subf r11,r11,r28
	r11.u64 = r28.u64 - r11.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// srawi r27,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r27.s64 = r11.s32 >> 2;
	// rlwinm r11,r27,2,0,29
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// beq cr6,0x822aa018
	if (cr6.eq) goto loc_822AA018;
	// mtctr r30
	ctr.u64 = r30.u64;
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
loc_822AA00C:
	// lfs f0,0(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r25.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfsu f0,4(r11)
	ea = 4 + r11.u32;
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ea, temp.u32);
	r11.u32 = ea;
	// bdnz 0x822aa00c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822AA00C;
loc_822AA018:
	// lwz r5,4(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 4);
	// subf r11,r5,r28
	r11.u64 = r28.u64 - ctx.r5.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x822aa038
	if (cr0.eq) goto loc_822AA038;
	// rlwinm r4,r11,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// bl 0x82a91068
	sub_82A91068(ctx, base);
loc_822AA038:
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// subf r11,r28,r11
	r11.u64 = r11.u64 - r28.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x822aa064
	if (cr0.eq) goto loc_822AA064;
	// add r10,r27,r30
	ctx.r10.u64 = r27.u64 + r30.u64;
	// rlwinm r4,r11,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r10,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// add r3,r11,r31
	ctx.r3.u64 = r11.u64 + r31.u64;
	// bl 0x82a91068
	sub_82A91068(ctx, base);
loc_822AA064:
	// lwz r3,4(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// subf r11,r3,r11
	r11.u64 = r11.u64 - ctx.r3.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// add r30,r11,r30
	r30.u64 = r11.u64 + r30.u64;
	// beq cr6,0x822aa084
	if (cr6.eq) goto loc_822AA084;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_822AA084:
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
	// b 0x822aa1ac
	goto loc_822AA1AC;
loc_822AA0A4:
	// subf r11,r28,r31
	r11.u64 = r31.u64 - r28.u64;
	// lfs f31,0(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r25.u32 + 0);
	f31.f64 = double(temp.f32);
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, xer);
	// bge cr6,0x822aa138
	if (!cr6.lt) goto loc_822AA138;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x822aa0d8
	if (cr0.eq) goto loc_822AA0D8;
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
loc_822AA0D8:
	// lwz r4,8(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 8);
	// subf r11,r28,r4
	r11.u64 = ctx.r4.u64 - r28.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// subf. r11,r11,r30
	r11.u64 = r30.u64 - r11.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x822aa104
	if (cr0.eq) goto loc_822AA104;
	// stfs f31,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r4,4
	ctx.r3.s64 = ctx.r4.s64 + 4;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rlwinm r5,r11,0,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// bl 0x82a919c8
	sub_82A919C8(ctx, base);
loc_822AA104:
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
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
	// beq cr6,0x822aa1ac
	if (cr6.eq) goto loc_822AA1AC;
loc_822AA124:
	// stfs f31,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x822aa124
	if (!cr6.eq) goto loc_822AA124;
	// b 0x822aa1ac
	goto loc_822AA1AC;
loc_822AA138:
	// rlwinm r26,r30,2,0,29
	r26.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r30,r26,r31
	r30.u64 = r31.u64 - r26.u64;
	// subf r11,r30,r31
	r11.u64 = r31.u64 - r30.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r27,r6,r31
	r27.u64 = ctx.r6.u64 + r31.u64;
	// beq 0x822aa164
	if (cr0.eq) goto loc_822AA164;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a91068
	sub_82A91068(ctx, base);
loc_822AA164:
	// subf r11,r28,r30
	r11.u64 = r30.u64 - r28.u64;
	// stw r27,8(r29)
	REX_STORE_U32(r29.u32 + 8, r27.u32);
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// ble 0x822aa18c
	if (!cr0.gt) goto loc_822AA18C;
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
loc_822AA18C:
	// add r10,r26,r28
	ctx.r10.u64 = r26.u64 + r28.u64;
	// mr r11,r28
	r11.u64 = r28.u64;
	// cmplw cr6,r28,r10
	cr6.compare<uint32_t>(r28.u32, ctx.r10.u32, xer);
	// beq cr6,0x822aa1ac
	if (cr6.eq) goto loc_822AA1AC;
loc_822AA19C:
	// stfs f31,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x822aa19c
	if (!cr6.eq) goto loc_822AA19C;
loc_822AA1AC:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_822DC890) {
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
	// blt cr6,0x822dc8c0
	if (cr6.lt) goto loc_822DC8C0;
	// lwz r3,4(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// b 0x822dc8c4
	goto loc_822DC8C4;
loc_822DC8C0:
	// addi r3,r5,4
	ctx.r3.s64 = ctx.r5.s64 + 4;
loc_822DC8C4:
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lis r11,-32210
	r11.s64 = -2110914560;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r11,r11,15816
	r11.s64 = r11.s64 + 15816;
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

DEFINE_REX_FUNC(sub_822E2050) {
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
	// blt cr6,0x822e2080
	if (cr6.lt) goto loc_822E2080;
	// lwz r3,4(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// b 0x822e2084
	goto loc_822E2084;
loc_822E2080:
	// addi r3,r5,4
	ctx.r3.s64 = ctx.r5.s64 + 4;
loc_822E2084:
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lis r11,-32210
	r11.s64 = -2110914560;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r11,r11,21384
	r11.s64 = r11.s64 + 21384;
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

DEFINE_REX_FUNC(sub_822E7850) {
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
	// beq 0x822e788c
	if (cr0.eq) goto loc_822E788C;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r9,r11,31124
	ctx.r9.s64 = r11.s64 + 31124;
	// lwz r11,9040(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 9040);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,9040(r10)
	REX_STORE_U32(ctx.r10.u32 + 9040, r11.u32);
	// b 0x822e7890
	goto loc_822E7890;
loc_822E788C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822E7890:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822EAAB8) {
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
	// lwz r10,-4008(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + -4008);
	// lis r7,-31964
	ctx.r7.s64 = -2094792704;
	// addi r5,r11,6432
	ctx.r5.s64 = r11.s64 + 6432;
	// lwz r11,-8848(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + -8848);
	// addi r7,r7,4736
	ctx.r7.s64 = ctx.r7.s64 + 4736;
	// clrlwi. r4,r10,31
	ctx.r4.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x822eab08
	if (!cr0.eq) goto loc_822EAB08;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// clrlwi. r4,r11,31
	ctx.r4.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r10,-4008(r9)
	REX_STORE_U32(ctx.r9.u32 + -4008, ctx.r10.u32);
	// bne 0x822eab04
	if (!cr0.eq) goto loc_822EAB04;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r6,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r6.u32);
	// stw r11,-8848(r8)
	REX_STORE_U32(ctx.r8.u32 + -8848, r11.u32);
loc_822EAB04:
	// stw r7,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r7.u32);
loc_822EAB08:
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

DEFINE_REX_FUNC(sub_822F0A40) {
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
	// addi r31,r11,-3168
	r31.s64 = r11.s64 + -3168;
	// lwz r11,-5276(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -5276);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x822f0a8c
	if (!cr0.eq) goto loc_822F0A8C;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r11,-5276(r10)
	REX_STORE_U32(ctx.r10.u32 + -5276, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r9,21036
	ctx.r4.s64 = ctx.r9.s64 + 21036;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-17120
	ctx.r3.s64 = r11.s64 + -17120;
	// bl 0x82a91380
	sub_82A91380(ctx, base);
loc_822F0A8C:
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

DEFINE_REX_FUNC(sub_822F4FD8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r11,556(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 556);
	// addi r3,r3,556
	ctx.r3.s64 = ctx.r3.s64 + 556;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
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

DEFINE_REX_FUNC(sub_822FC920) {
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
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// bl 0x822fc810
	sub_822FC810(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// bne 0x822fc94c
	if (!cr0.eq) goto loc_822FC94C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822fcab8
	goto loc_822FCAB8;
loc_822FC94C:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x822c8e20
	sub_822C8E20(ctx, base);
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// ble cr6,0x822fcab4
	if (!cr6.gt) goto loc_822FCAB4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822f9a40
	sub_822F9A40(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x822fca64
	if (cr0.eq) goto loc_822FCA64;
	// mr r29,r31
	r29.u64 = r31.u64;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// ble cr6,0x822fcab4
	if (!cr6.gt) goto loc_822FCAB4;
	// lis r11,14743
	r11.s64 = 966197248;
	// li r27,0
	r27.s64 = 0;
	// ori r28,r11,16674
	r28.u64 = r11.u64 | 16674;
loc_822FC988:
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// lhz r4,756(r31)
	ctx.r4.u64 = REX_LOAD_U16(r31.u32 + 756);
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x8263fd30
	sub_8263FD30(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, xer);
	// ble cr6,0x822fca48
	if (!cr6.gt) goto loc_822FCA48;
	// stw r27,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r27.u32);
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// lhz r4,756(r31)
	ctx.r4.u64 = REX_LOAD_U16(r31.u32 + 756);
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x8263fd30
	sub_8263FD30(ctx, base);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,456(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 456);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// lhz r4,756(r31)
	ctx.r4.u64 = REX_LOAD_U16(r31.u32 + 756);
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x8263fd30
	sub_8263FD30(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// li r3,1440
	ctx.r3.s64 = 1440;
	// subf r30,r11,r30
	r30.u64 = r30.u64 - r11.u64;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822fca1c
	if (cr0.eq) goto loc_822FCA1C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x822f5ec0
	sub_822F5EC0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// b 0x822fca20
	goto loc_822FCA20;
loc_822FCA1C:
	// mr r29,r27
	r29.u64 = r27.u64;
loc_822FCA20:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stw r29,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r29.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x822f9af0
	sub_822F9AF0(ctx, base);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x822c8e20
	sub_822C8E20(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// bgt cr6,0x822fc988
	if (cr6.gt) goto loc_822FC988;
	// b 0x822fcab4
	goto loc_822FCAB4;
loc_822FCA48:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,456(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 456);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x822fcab4
	goto loc_822FCAB4;
loc_822FCA64:
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// ble cr6,0x822fcab4
	if (!cr6.gt) goto loc_822FCAB4;
	// addi r30,r30,-1
	r30.s64 = r30.s64 + -1;
	// li r27,0
	r27.s64 = 0;
loc_822FCA74:
	// li r3,1440
	ctx.r3.s64 = 1440;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822fca90
	if (cr0.eq) goto loc_822FCA90;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x822f5ec0
	sub_822F5EC0(ctx, base);
	// b 0x822fca94
	goto loc_822FCA94;
loc_822FCA90:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
loc_822FCA94:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stw r3,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// bl 0x822f9af0
	sub_822F9AF0(ctx, base);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x822c8e20
	sub_822C8E20(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// bne 0x822fca74
	if (!cr0.eq) goto loc_822FCA74;
loc_822FCAB4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_822FCAB8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82342270) {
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
	// lis r30,-31964
	r30.s64 = -2094792704;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,9296(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9296);
	// bl 0x8263f2e8
	sub_8263F2E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823422a8
	if (!cr0.eq) goto loc_823422A8;
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x823422f8
	goto loc_823422F8;
loc_823422A8:
	// lwz r31,80(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// li r4,-1
	ctx.r4.s64 = -1;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x823422bc
	if (cr6.eq) goto loc_823422BC;
	// lwz r4,32(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 32);
loc_823422BC:
	// lwz r3,9296(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9296);
	// bl 0x8263ee00
	sub_8263EE00(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823422d4
	if (!cr0.eq) goto loc_823422D4;
	// li r3,-638
	ctx.r3.s64 = -638;
	// b 0x823422f8
	goto loc_823422F8;
loc_823422D4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x823422f4
	if (cr6.eq) goto loc_823422F4;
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
loc_823422F4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823422F8:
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

DEFINE_REX_FUNC(sub_8234FC88) {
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
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne cr6,0x8234fcb4
	if (!cr6.eq) goto loc_8234FCB4;
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8234fd54
	if (cr0.eq) goto loc_8234FD54;
	// bl 0x823d1f30
	sub_823D1F30(ctx, base);
	// b 0x8234fd58
	goto loc_8234FD58;
loc_8234FCB4:
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bne cr6,0x8234fcf8
	if (!cr6.eq) goto loc_8234FCF8;
	// li r3,48
	ctx.r3.s64 = 48;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8234fd54
	if (cr0.eq) goto loc_8234FD54;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// li r10,-1
	ctx.r10.s64 = -1;
	// lfs f0,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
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
	// stfs f0,16(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// stfs f0,20(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// stfs f0,24(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// stw r10,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, ctx.r10.u32);
	// b 0x8234fd58
	goto loc_8234FD58;
loc_8234FCF8:
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// bne cr6,0x8234fd28
	if (!cr6.eq) goto loc_8234FD28;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r11,380(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 380);
	// lwz r11,108(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 108);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8234fd58
	if (cr6.eq) goto loc_8234FD58;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x8246c160
	sub_8246C160(ctx, base);
	// b 0x8234fd58
	goto loc_8234FD58;
loc_8234FD28:
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// beq cr6,0x8234fd38
	if (cr6.eq) goto loc_8234FD38;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// bne cr6,0x8234fd54
	if (!cr6.eq) goto loc_8234FD54;
loc_8234FD38:
	// li r3,124
	ctx.r3.s64 = 124;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8234fd54
	if (cr0.eq) goto loc_8234FD54;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8252a5e8
	sub_8252A5E8(ctx, base);
	// b 0x8234fd58
	goto loc_8234FD58;
loc_8234FD54:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8234FD58:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8235A7B8) {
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
	// li r11,-1
	r11.s64 = -1;
	// lis r31,-31964
	r31.s64 = -2094792704;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263f3e8
	sub_8263F3E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8235a7f0
	if (!cr0.eq) goto loc_8235A7F0;
loc_8235A7E8:
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x8235a838
	goto loc_8235A838;
loc_8235A7F0:
	// li r11,0
	r11.s64 = 0;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8235a7e8
	if (cr0.eq) goto loc_8235A7E8;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x824a6d00
	sub_824A6D00(ctx, base);
	// lwz r11,9292(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x8263f450
	sub_8263F450(ctx, base);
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
loc_8235A838:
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

DEFINE_REX_FUNC(sub_82361308) {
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
	// li r11,0
	r11.s64 = 0;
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
	// bne 0x82361348
	if (!cr0.eq) goto loc_82361348;
loc_82361340:
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x8236136c
	goto loc_8236136C;
loc_82361348:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82361340
	if (cr0.eq) goto loc_82361340;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x824a91e0
	sub_824A91E0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_8236136C:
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

DEFINE_REX_FUNC(sub_82365BD8) {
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
	// bne 0x82365c18
	if (!cr0.eq) goto loc_82365C18;
loc_82365C00:
	// li r3,-639
	ctx.r3.s64 = -639;
loc_82365C04:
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
loc_82365C18:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82365c00
	if (cr0.eq) goto loc_82365C00;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x824b3fe8
	sub_824B3FE8(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82365c50
	if (cr6.lt) goto loc_82365C50;
	// lwz r4,4(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82365c54
	goto loc_82365C54;
loc_82365C50:
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
loc_82365C54:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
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
	// bne 0x82365cb8
	if (!cr0.eq) goto loc_82365CB8;
	// li r31,-638
	r31.s64 = -638;
loc_82365CA0:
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
	// b 0x82365c04
	goto loc_82365C04;
loc_82365CB8:
	// li r31,0
	r31.s64 = 0;
	// b 0x82365ca0
	goto loc_82365CA0;
}

DEFINE_REX_FUNC(sub_823786C0) {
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
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// li r26,0
	r26.s64 = 0;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// stw r26,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r26.u32);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// stw r26,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r26.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stw r26,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r26.u32);
	// beq cr6,0x82378810
	if (cr6.eq) goto loc_82378810;
	// li r5,16015
	ctx.r5.s64 = 16015;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x82645e40
	sub_82645E40(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r9,8(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stw r11,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r11.u32);
	// stw r10,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// stw r9,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r9.u32);
	// beq cr6,0x82378810
	if (cr6.eq) goto loc_82378810;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x826460e0
	sub_826460E0(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// mr r30,r26
	r30.u64 = r26.u64;
	// beq 0x82378940
	if (cr0.eq) goto loc_82378940;
loc_82378734:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x82646328
	sub_82646328(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r9,8(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// stw r10,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// stw r9,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// beq cr6,0x82378800
	if (cr6.eq) goto loc_82378800;
	// li r11,-1
	r11.s64 = -1;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// li r4,23
	ctx.r4.s64 = 23;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x822b2b90
	sub_822B2B90(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,832
	ctx.r3.s64 = 832;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823787a0
	if (cr0.eq) goto loc_823787A0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x824d6cb8
	sub_824D6CB8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x823787a4
	goto loc_823787A4;
loc_823787A0:
	// mr r31,r26
	r31.u64 = r26.u64;
loc_823787A4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82378800
	if (cr6.eq) goto loc_82378800;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824d7028
	sub_824D7028(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823787e4
	if (!cr0.eq) goto loc_823787E4;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82378800
	goto loc_82378800;
loc_823787E4:
	// lwz r11,248(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 248);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r31,304
	ctx.r5.s64 = r31.s64 + 304;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82378800:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// blt cr6,0x82378734
	if (cr6.lt) goto loc_82378734;
	// b 0x82378940
	goto loc_82378940;
loc_82378810:
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r30,r27,24
	r30.s64 = r27.s64 + 24;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r6,r11,27184
	ctx.r6.s64 = r11.s64 + 27184;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a058
	sub_8264A058(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82378940
	if (cr0.eq) goto loc_82378940;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r29,r26
	r29.u64 = r26.u64;
	// bl 0x8264a128
	sub_8264A128(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82378940
	if (cr0.eq) goto loc_82378940;
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r28,r11,27116
	r28.s64 = r11.s64 + 27116;
loc_82378854:
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a1f8
	sub_8264A1F8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82378928
	if (cr0.eq) goto loc_82378928;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a008
	sub_8264A008(ctx, base);
	// cmplwi cr6,r3,5
	cr6.compare<uint32_t>(ctx.r3.u32, 5, xer);
	// bne cr6,0x82378928
	if (!cr6.eq) goto loc_82378928;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r7,-1
	ctx.r7.s64 = -1;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a5c8
	sub_8264A5C8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,832
	ctx.r3.s64 = 832;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823788c0
	if (cr0.eq) goto loc_823788C0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x824d6cb8
	sub_824D6CB8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x823788c4
	goto loc_823788C4;
loc_823788C0:
	// mr r31,r26
	r31.u64 = r26.u64;
loc_823788C4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82378928
	if (cr6.eq) goto loc_82378928;
	// subfic r11,r27,0
	xer.ca = r27.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r27.u64;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// and r4,r11,r30
	ctx.r4.u64 = r11.u64 & r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824d7028
	sub_824D7028(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8237890c
	if (!cr0.eq) goto loc_8237890C;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82378928
	goto loc_82378928;
loc_8237890C:
	// lwz r11,248(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 248);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r31,304
	ctx.r5.s64 = r31.s64 + 304;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82378928:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// bl 0x8264a128
	sub_8264A128(ctx, base);
	// cmplw cr6,r29,r3
	cr6.compare<uint32_t>(r29.u32, ctx.r3.u32, xer);
	// blt cr6,0x82378854
	if (cr6.lt) goto loc_82378854;
loc_82378940:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82393830) {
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
	// lbz r11,208(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 208);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82393918
	if (cr0.eq) goto loc_82393918;
	// li r11,0
	r11.s64 = 0;
	// lwz r10,-140(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + -140);
	// addi r31,r3,-140
	r31.s64 = ctx.r3.s64 + -140;
	// stb r11,208(r3)
	REX_STORE_U8(ctx.r3.u32 + 208, r11.u8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,52(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 52);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,16
	r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bne cr6,0x823938ac
	if (!cr6.eq) goto loc_823938AC;
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// lwz r11,824(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 824);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8239389c
	if (!cr6.eq) goto loc_8239389C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82391e20
	sub_82391E20(ctx, base);
	// b 0x82393918
	goto loc_82393918;
loc_8239389C:
	// lwz r11,180(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 180);
	// li r10,22
	ctx.r10.s64 = 22;
	// stw r10,176(r11)
	REX_STORE_U32(r11.u32 + 176, ctx.r10.u32);
	// b 0x82393918
	goto loc_82393918;
loc_823938AC:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,52(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 52);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,16
	r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, xer);
	// bne cr6,0x823938ec
	if (!cr6.eq) goto loc_823938EC;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,11
	ctx.r9.s64 = 11;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// stb r10,561(r11)
	REX_STORE_U8(r11.u32 + 561, ctx.r10.u8);
	// lwz r11,180(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 180);
	// stw r9,164(r11)
	REX_STORE_U32(r11.u32 + 164, ctx.r9.u32);
	// b 0x82393918
	goto loc_82393918;
loc_823938EC:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,56(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 56);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,8392(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// bl 0x822853f8
	sub_822853F8(ctx, base);
loc_82393918:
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

DEFINE_REX_FUNC(sub_823A6010) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lbz r11,189(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 189);
	// andi. r11,r11,239
	r11.u64 = r11.u64 & 239;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stb r11,189(r3)
	REX_STORE_U8(ctx.r3.u32 + 189, r11.u8);
	// b 0x823a6020
	sub_823A6020(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823A70F0) {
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
	// bl 0x82a90f00
	// addi r12,r1,-88
	r12.s64 = ctx.r1.s64 + -88;
	// bl 0x82a95b44
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	f29.f64 = ctx.f1.f64;
	// lwz r11,460(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 460);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823a76f0
	if (!cr0.eq) goto loc_823A76F0;
	// lis r11,-32234
	r11.s64 = -2112487424;
	// li r24,0
	r24.s64 = 0;
	// addi r29,r11,-2400
	r29.s64 = r11.s64 + -2400;
	// lwz r11,2320(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 2320);
	// addi r30,r27,2304
	r30.s64 = r27.s64 + 2304;
	// lfs f0,-224(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + -224);
	f0.f64 = double(temp.f32);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// fmuls f0,f29,f0
	f0.f64 = double(float(f29.f64 * f0.f64));
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwz r31,84(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bne cr6,0x823a719c
	if (!cr6.eq) goto loc_823A719C;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x823a7190
	if (!cr6.gt) goto loc_823A7190;
	// subf r10,r31,r10
	ctx.r10.u64 = ctx.r10.u64 - r31.u64;
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// lwz r11,240(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 240);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x823a71c0
	if (cr6.eq) goto loc_823A71C0;
	// lwz r3,2320(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 2320);
	// bl 0x825303f8
	sub_825303F8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8252f610
	sub_8252F610(ctx, base);
	// b 0x823a71c0
	goto loc_823A71C0;
loc_823A7190:
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// b 0x823a71c0
	goto loc_823A71C0;
loc_823A719C:
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bne cr6,0x823a71c0
	if (!cr6.eq) goto loc_823A71C0;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x823a71bc
	if (!cr6.gt) goto loc_823A71BC;
	// subf r10,r31,r10
	ctx.r10.u64 = ctx.r10.u64 - r31.u64;
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// b 0x823a71c0
	goto loc_823A71C0;
loc_823A71BC:
	// stw r24,0(r11)
	REX_STORE_U32(r11.u32 + 0, r24.u32);
loc_823A71C0:
	// lbz r11,117(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 117);
	// mr r22,r24
	r22.u64 = r24.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x823a71d8
	if (!cr0.eq) goto loc_823A71D8;
	// mr r11,r24
	r11.u64 = r24.u64;
	// b 0x823a7200
	goto loc_823A7200;
loc_823A71D8:
	// lwz r10,112(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 112);
	// lbz r11,118(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 118);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x823a7200
	if (cr6.eq) goto loc_823A7200;
	// lbz r9,116(r30)
	ctx.r9.u64 = REX_LOAD_U8(r30.u32 + 116);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x823a7200
	if (cr0.eq) goto loc_823A7200;
	// lbz r10,112(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 112);
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
loc_823A7200:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r23,-1
	r23.s64 = -1;
	// lis r25,-31954
	r25.s64 = -2094137344;
	// beq 0x823a769c
	if (cr0.eq) goto loc_823A769C;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stw r31,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r31.u32);
	// stw r24,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, r24.u32);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// stw r24,168(r1)
	REX_STORE_U32(ctx.r1.u32 + 168, r24.u32);
	// addi r26,r11,-27328
	r26.s64 = r11.s64 + -27328;
	// lwz r10,0(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 0);
	// lfs f31,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f31.f64 = double(temp.f32);
	// stfs f31,112(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f31,116(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f31,120(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// lwz r11,160(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 160);
	// stfs f31,128(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f31,132(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f31,136(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f31,144(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f31,148(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// stfs f31,152(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r28,r27,320
	r28.s64 = r27.s64 + 320;
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r3,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, ctx.r3.u32);
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// lfs f30,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	f30.f64 = double(temp.f32);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// lvx128 v63,r0,r28
	ea = (r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lis r7,-32234
	ctx.r7.s64 = -2112487424;
	// stvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r31,r27,304
	r31.s64 = r27.s64 + 304;
	// stfs f31,136(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// lvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum3fp128 v63,v63,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v63.f32)));
	// lfs f13,-4284(r7)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -4284);
	ctx.f13.f64 = double(temp.f32);
	// stvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v63,r0,r31
	ea = (r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f0,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bgt cr6,0x823a7304
	if (cr6.gt) goto loc_823A7304;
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
	// bne 0x823a72f0
	if (!cr0.eq) goto loc_823A72F0;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// lfs f12,-740(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + -740);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,0(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// fmr f13,f31
	ctx.f13.f64 = f31.f64;
	// stfs f31,4(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// fmr f0,f31
	f0.f64 = f31.f64;
	// stfs f31,8(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// stw r10,-8584(r9)
	REX_STORE_U32(ctx.r9.u32 + -8584, ctx.r10.u32);
	// b 0x823a72fc
	goto loc_823A72FC;
loc_823A72F0:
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
loc_823A72FC:
	// stfs f12,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// b 0x823a7358
	goto loc_823A7358;
loc_823A7304:
	// frsqrte f12,f0
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = rex::ppc::frsqrte(f0.f64);
	// lfs f13,-4(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,128(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,132(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f10.f64 = double(temp.f32);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f9,f0,f12
	ctx.f9.f64 = double(float(f0.f64 * ctx.f12.f64));
	// fnmsubs f9,f9,f12,f13
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, ctx.f12.f64, ctx.f13.f64)));
	// fmuls f9,f9,f30
	ctx.f9.f64 = double(float(ctx.f9.f64 * f30.f64));
	// fmuls f12,f9,f12
	ctx.f12.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// fmuls f9,f0,f12
	ctx.f9.f64 = double(float(f0.f64 * ctx.f12.f64));
	// fnmsubs f9,f9,f12,f13
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, ctx.f12.f64, ctx.f13.f64)));
	// fmuls f9,f9,f30
	ctx.f9.f64 = double(float(ctx.f9.f64 * f30.f64));
	// fmuls f12,f9,f12
	ctx.f12.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// fmuls f0,f0,f12
	f0.f64 = double(float(f0.f64 * ctx.f12.f64));
	// fnmsubs f0,f0,f12,f13
	f0.f64 = double(float(rex::ppc::fnmsub(f0.f64, ctx.f12.f64, ctx.f13.f64)));
	// fmuls f0,f0,f30
	f0.f64 = double(float(f0.f64 * f30.f64));
	// fmuls f0,f0,f12
	f0.f64 = double(float(f0.f64 * ctx.f12.f64));
	// fmuls f13,f11,f0
	ctx.f13.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f13,80(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f13,f10,f0
	ctx.f13.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmuls f0,f0,f31
	f0.f64 = double(float(f0.f64 * f31.f64));
loc_823A7358:
	// stfs f0,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bl 0x823cac38
	sub_823CAC38(ctx, base);
	// li r11,416
	r11.s64 = 416;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// lwz r3,208(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 208);
	// lvx128 v63,r27,r11
	ea = (r27.u32 + r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bl 0x822860d8
	sub_822860D8(ctx, base);
	// stw r3,168(r1)
	REX_STORE_U32(ctx.r1.u32 + 168, ctx.r3.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8252e678
	sub_8252E678(ctx, base);
	// lwz r10,16(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 16);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x823a7638
	if (cr0.eq) goto loc_823A7638;
	// lwz r8,8392(r25)
	ctx.r8.u64 = REX_LOAD_U32(r25.u32 + 8392);
	// lwz r11,212(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x823a73c4
	if (cr6.eq) goto loc_823A73C4;
	// lwz r11,96(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 96);
	// b 0x823a73c8
	goto loc_823A73C8;
loc_823A73C4:
	// mr r11,r23
	r11.u64 = r23.u64;
loc_823A73C8:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x823a74fc
	if (!cr6.eq) goto loc_823A74FC;
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// li r10,12
	ctx.r10.s64 = 12;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwz r9,120(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 120);
	// lwz r11,116(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 116);
	// subf r11,r11,r9
	r11.u64 = ctx.r9.u64 - r11.u64;
	// divw. r11,r11,r10
	r11.u64 = uint32_t((ctx.r10.s32 && !(r11.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? r11.s32 / ctx.r10.s32 : 0);
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// ble 0x823a74fc
	if (!cr0.gt) goto loc_823A74FC;
	// lbz r11,244(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 244);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x823a74fc
	if (!cr0.eq) goto loc_823A74FC;
	// lwz r11,2644(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 2644);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x823a74a0
	if (cr6.eq) goto loc_823A74A0;
	// lwz r9,16(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 16);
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
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// lvx128 v63,r0,r31
	ea = (r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lis r6,-31964
	ctx.r6.s64 = -2094792704;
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
	// vsubfp128 v63,v63,v62
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, simde_mm_sub_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f13,84(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f31,104(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum3fp128 v63,v63,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v63.f32)));
	// lfs f0,6832(r6)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 6832);
	f0.f64 = double(temp.f32);
	// stvx128 v63,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f13,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// blt cr6,0x823a74a0
	if (cr6.lt) goto loc_823A74A0;
	// li r22,1
	r22.s64 = 1;
loc_823A74A0:
	// lwz r11,280(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 280);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823a74c4
	if (cr6.eq) goto loc_823A74C4;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x823a74c4
	if (cr6.eq) goto loc_823A74C4;
	// lwz r10,92(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x823a74c8
	goto loc_823A74C8;
loc_823A74C4:
	// mr r10,r24
	ctx.r10.u64 = r24.u64;
loc_823A74C8:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x823a74fc
	if (cr6.eq) goto loc_823A74FC;
	// lbz r11,0(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x823a74fc
	if (!cr0.eq) goto loc_823A74FC;
	// lfs f0,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	f0.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bge cr6,0x823a74f0
	if (!cr6.lt) goto loc_823A74F0;
	// mr r11,r24
	r11.u64 = r24.u64;
loc_823A74F0:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823a74fc
	if (!cr0.eq) goto loc_823A74FC;
	// stfs f30,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
loc_823A74FC:
	// lwz r11,116(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 116);
	// addi r31,r27,116
	r31.s64 = r27.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,96(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 96);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823a752c
	if (cr0.eq) goto loc_823A752C;
	// lwz r11,192(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 192);
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x823a7530
	goto loc_823A7530;
loc_823A752C:
	// mr r11,r24
	r11.u64 = r24.u64;
loc_823A7530:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823a756c
	if (!cr0.eq) goto loc_823A756C;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f29.f64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x823a9ca8
	sub_823A9CA8(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r28
	ea = (r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// lwz r11,128(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 128);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x823a769c
	goto loc_823A769C;
loc_823A756C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,96(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 96);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823a769c
	if (cr0.eq) goto loc_823A769C;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,96(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 96);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r31,r3,128
	r31.s64 = ctx.r3.s64 + 128;
	// lwz r3,64(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 64);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823a769c
	if (cr6.eq) goto loc_823A769C;
	// bl 0x82634568
	sub_82634568(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823a769c
	if (!cr0.eq) goto loc_823A769C;
	// lfs f0,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f2,4(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// fneg f1,f0
	ctx.f1.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f13,8(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// stfs f2,100(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f13,104(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x82a96a88
	sub_82A96A88(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// lfs f30,176(r26)
	temp.u32 = REX_LOAD_U32(r26.u32 + 176);
	f30.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// fmuls f28,f0,f30
	f28.f64 = double(float(f0.f64 * f30.f64));
	// bl 0x8262f4e0
	sub_8262F4E0(ctx, base);
	// lfs f0,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 128);
	f0.f64 = double(temp.f32);
	// fmr f27,f1
	f27.f64 = ctx.f1.f64;
	// lfs f2,132(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f2.f64 = double(temp.f32);
	// fneg f1,f0
	ctx.f1.u64 = f0.u64 ^ 0x8000000000000000;
	// bl 0x82a96a88
	sub_82A96A88(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// fmuls f30,f0,f30
	f30.f64 = double(float(f0.f64 * f30.f64));
	// bl 0x8262f4e0
	sub_8262F4E0(ctx, base);
	// fmr f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = ctx.f1.f64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// fmr f3,f31
	ctx.f3.f64 = f31.f64;
	// fsubs f1,f30,f28
	ctx.f1.f64 = double(float(f30.f64 - f28.f64));
	// fsubs f2,f0,f27
	ctx.f2.f64 = double(float(f0.f64 - f27.f64));
	// bl 0x8262ef88
	sub_8262EF88(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82530fb0
	sub_82530FB0(ctx, base);
	// b 0x823a769c
	goto loc_823A769C;
loc_823A7638:
	// lwz r11,8392(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 8392);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x823a7650
	if (cr6.eq) goto loc_823A7650;
	// lwz r11,96(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 96);
	// b 0x823a7654
	goto loc_823A7654;
loc_823A7650:
	// mr r11,r23
	r11.u64 = r23.u64;
loc_823A7654:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x823a769c
	if (!cr6.eq) goto loc_823A769C;
	// lwz r11,8392(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 8392);
	// lwz r10,280(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 280);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x823a7684
	if (cr6.eq) goto loc_823A7684;
	// rotlwi r11,r10,0
	r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x823a7684
	if (cr6.eq) goto loc_823A7684;
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x823a7688
	goto loc_823A7688;
loc_823A7684:
	// mr r11,r24
	r11.u64 = r24.u64;
loc_823A7688:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823a769c
	if (cr6.eq) goto loc_823A769C;
	// lfs f0,8(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r26.u32 + 8);
	f0.f64 = double(temp.f32);
	// stb r24,0(r11)
	REX_STORE_U8(r11.u32 + 0, r24.u8);
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
loc_823A769C:
	// lwz r11,8392(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 8392);
	// lwz r10,16(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 16);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x823a76b8
	if (cr6.eq) goto loc_823A76B8;
	// lwz r11,96(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 96);
	// b 0x823a76bc
	goto loc_823A76BC;
loc_823A76B8:
	// mr r11,r23
	r11.u64 = r23.u64;
loc_823A76BC:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x823a76f0
	if (!cr6.eq) goto loc_823A76F0;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// clrlwi r10,r22,24
	ctx.r10.u64 = r22.u32 & 0xFF;
	// addi r3,r11,2564
	ctx.r3.s64 = r11.s64 + 2564;
	// lbz r11,12(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 12);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x823a76f0
	if (cr6.eq) goto loc_823A76F0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_823A76F0:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f29.f64;
	// bl 0x823cbd48
	sub_823CBD48(ctx, base);
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// addi r12,r1,-88
	r12.s64 = ctx.r1.s64 + -88;
	// bl 0x82a95b90
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_823F11E4) {
	REX_FUNC_PROLOGUE();
	// lwz r3,1504(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 1504);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82425568) {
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
	// addi r31,r11,3040
	r31.s64 = r11.s64 + 3040;
	// lwz r11,3036(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 3036);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x824255b4
	if (!cr0.eq) goto loc_824255B4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// stw r11,3036(r10)
	REX_STORE_U32(ctx.r10.u32 + 3036, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r9,6468
	ctx.r4.s64 = ctx.r9.s64 + 6468;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-12368
	ctx.r3.s64 = r11.s64 + -12368;
	// bl 0x82a91380
	sub_82A91380(ctx, base);
loc_824255B4:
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

DEFINE_REX_FUNC(sub_8242AFC8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r8,-31953
	ctx.r8.s64 = -2094071808;
	// lwz r9,3504(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 3504);
	// clrlwi. r11,r9,31
	r11.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r7,r10,7528
	ctx.r7.s64 = ctx.r10.s64 + 7528;
	// addi r10,r11,4728
	ctx.r10.s64 = r11.s64 + 4728;
	// ori r11,r9,1
	r11.u64 = ctx.r9.u64 | 1;
	// stw r11,3504(r8)
	REX_STORE_U32(ctx.r8.u32 + 3504, r11.u32);
	// stw r10,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8242FD68) {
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
	// addi r31,r11,7592
	r31.s64 = r11.s64 + 7592;
	// lwz r11,8804(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8804);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8242fda8
	if (!cr0.eq) goto loc_8242FDA8;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r11,8804(r10)
	REX_STORE_U32(ctx.r10.u32 + 8804, r11.u32);
	// bl 0x823c8e98
	sub_823C8E98(ctx, base);
	// stw r3,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r3.u32);
loc_8242FDA8:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x8242fdcc
	if (!cr6.eq) goto loc_8242FDCC;
	// bl 0x823c8e98
	sub_823C8E98(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x8242fdcc
	if (!cr6.eq) goto loc_8242FDCC;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8224dd90
	sub_8224DD90(ctx, base);
loc_8242FDCC:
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

DEFINE_REX_FUNC(sub_82438D40) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-28
	ctx.r3.s64 = ctx.r3.s64 + -28;
	// b 0x82438368
	sub_82438368(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82439980) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,-1
	r11.s64 = -1;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r4,r10,17024
	ctx.r4.s64 = ctx.r10.s64 + 17024;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x82a94078
	sub_82A94078(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82285e58
	sub_82285E58(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82439a1c
	if (cr6.eq) goto loc_82439A1C;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82439a1c
	if (cr6.eq) goto loc_82439A1C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823c0f98
	sub_823C0F98(ctx, base);
	// li r11,2
	r11.s64 = 2;
	// stb r3,104(r1)
	REX_STORE_U8(ctx.r1.u32 + 104, ctx.r3.u8);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// stw r11,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,28(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 28);
	// addi r4,r10,16972
	ctx.r4.s64 = ctx.r10.s64 + 16972;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82439A1C:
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

DEFINE_REX_FUNC(sub_82447AA0) {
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
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8224da98
	sub_8224DA98(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r11,r11,19340
	r11.s64 = r11.s64 + 19340;
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// lis r8,-32231
	ctx.r8.s64 = -2112290816;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r10,r10,19360
	ctx.r10.s64 = ctx.r10.s64 + 19360;
	// addi r9,r9,19376
	ctx.r9.s64 = ctx.r9.s64 + 19376;
	// addi r11,r8,19468
	r11.s64 = ctx.r8.s64 + 19468;
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// stw r9,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r9.u32);
	// lis r7,-32233
	ctx.r7.s64 = -2112421888;
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// li r11,0
	r11.s64 = 0;
	// addi r8,r7,-7876
	ctx.r8.s64 = ctx.r7.s64 + -7876;
	// addi r10,r10,1840
	ctx.r10.s64 = ctx.r10.s64 + 1840;
	// stw r11,104(r31)
	REX_STORE_U32(r31.u32 + 104, r11.u32);
	// addi r9,r9,1932
	ctx.r9.s64 = ctx.r9.s64 + 1932;
	// stw r11,100(r31)
	REX_STORE_U32(r31.u32 + 100, r11.u32);
	// lis r7,-32233
	ctx.r7.s64 = -2112421888;
	// stw r8,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r8.u32);
	// lis r6,-32233
	ctx.r6.s64 = -2112421888;
	// stw r10,92(r31)
	REX_STORE_U32(r31.u32 + 92, ctx.r10.u32);
	// stw r9,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r9.u32);
	// addi r10,r7,1504
	ctx.r10.s64 = ctx.r7.s64 + 1504;
	// addi r9,r6,1596
	ctx.r9.s64 = ctx.r6.s64 + 1596;
	// stw r11,120(r31)
	REX_STORE_U32(r31.u32 + 120, r11.u32);
	// stw r11,116(r31)
	REX_STORE_U32(r31.u32 + 116, r11.u32);
	// addi r29,r31,92
	r29.s64 = r31.s64 + 92;
	// stw r8,112(r31)
	REX_STORE_U32(r31.u32 + 112, ctx.r8.u32);
	// addi r28,r31,108
	r28.s64 = r31.s64 + 108;
	// stw r10,108(r31)
	REX_STORE_U32(r31.u32 + 108, ctx.r10.u32);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// stw r9,112(r31)
	REX_STORE_U32(r31.u32 + 112, ctx.r9.u32);
	// addi r11,r29,4
	r11.s64 = r29.s64 + 4;
	// addi r11,r28,4
	r11.s64 = r28.s64 + 4;
	// addi r30,r31,28
	r30.s64 = r31.s64 + 28;
	// addi r27,r31,124
	r27.s64 = r31.s64 + 124;
	// bl 0x826244e0
	sub_826244E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x822f52d8
	sub_822F52D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,184
	ctx.r3.s64 = ctx.r1.s64 + 184;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,14800
	ctx.r4.s64 = r11.s64 + 14800;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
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
	// addi r4,r11,19252
	ctx.r4.s64 = r11.s64 + 19252;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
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
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,19272
	ctx.r4.s64 = r11.s64 + 19272;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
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
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82456490) {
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
	// bl 0x824579c8
	sub_824579C8(ctx, base);
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lwz r11,8564(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8564);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,8564(r10)
	REX_STORE_U32(ctx.r10.u32 + 8564, r11.u32);
	// bne 0x824564d0
	if (!cr0.eq) goto loc_824564D0;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r3,r11,13532
	ctx.r3.s64 = r11.s64 + 13532;
	// bl 0x824579c8
	sub_824579C8(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r3,r11,13548
	ctx.r3.s64 = r11.s64 + 13548;
	// bl 0x824579c8
	sub_824579C8(ctx, base);
loc_824564D0:
	// lwz r3,20(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 20);
	// addi r31,r30,16
	r31.s64 = r30.s64 + 16;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824564e4
	if (cr6.eq) goto loc_824564E4;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_824564E4:
	// li r29,0
	r29.s64 = 0;
	// stw r29,4(r31)
	REX_STORE_U32(r31.u32 + 4, r29.u32);
	// stw r29,8(r31)
	REX_STORE_U32(r31.u32 + 8, r29.u32);
	// stw r29,12(r31)
	REX_STORE_U32(r31.u32 + 12, r29.u32);
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82456504
	if (cr6.eq) goto loc_82456504;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82456504:
	// stw r29,4(r30)
	REX_STORE_U32(r30.u32 + 4, r29.u32);
	// stw r29,8(r30)
	REX_STORE_U32(r30.u32 + 8, r29.u32);
	// stw r29,12(r30)
	REX_STORE_U32(r30.u32 + 12, r29.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8245E158) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r11,-31964
	r11.s64 = -2094792704;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r11,9308(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 9308);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x8262a3e8
	sub_8262A3E8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8245e1b0
	if (cr0.eq) goto loc_8245E1B0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r5,-21597
	ctx.r5.s64 = -1415380992;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// ori r5,r5,32417
	ctx.r5.u64 = ctx.r5.u64 | 32417;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8245E1B0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82463C28) {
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
	// stwu r1,-1024(r1)
	ea = -1024 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// std r3,1040(r1)
	REX_STORE_U64(ctx.r1.u32 + 1040, ctx.r3.u64);
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82a95168
	sub_82A95168(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// lwz r11,20(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// lwz r29,12(r10)
	r29.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r28,16(r10)
	r28.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// addi r25,r11,1900
	r25.s64 = r11.s64 + 1900;
	// lwz r23,8(r10)
	r23.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r22,4(r10)
	r22.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8396(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82463c84
	if (cr6.eq) goto loc_82463C84;
	// addi r4,r11,296
	ctx.r4.s64 = r11.s64 + 296;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
loc_82463C84:
	// lis r11,-32231
	r11.s64 = -2112290816;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// addi r31,r11,22548
	r31.s64 = r11.s64 + 22548;
	// bne cr6,0x82463d10
	if (!cr6.eq) goto loc_82463D10;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// addi r4,r11,-712
	ctx.r4.s64 = r11.s64 + -712;
	// bl 0x8261c3a0
	sub_8261C3A0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82463d10
	if (cr0.eq) goto loc_82463D10;
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,22536
	ctx.r4.s64 = r11.s64 + 22536;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
loc_82463CCC:
	// addi r5,r1,304
	ctx.r5.s64 = ctx.r1.s64 + 304;
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261c7f0
	sub_8261C7F0(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82463cf0
	if (cr6.eq) goto loc_82463CF0;
	// lwz r11,324(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 324);
	// add r6,r11,r3
	ctx.r6.u64 = r11.u64 + ctx.r3.u64;
	// b 0x82463ccc
	goto loc_82463CCC;
loc_82463CF0:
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
loc_82463D10:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r27,r11,-5576
	r27.s64 = r11.s64 + -5576;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
loc_82463D34:
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// addi r4,r1,720
	ctx.r4.s64 = ctx.r1.s64 + 720;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261c7f0
	sub_8261C7F0(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82463d58
	if (cr6.eq) goto loc_82463D58;
	// lwz r11,196(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 196);
	// add r6,r11,r3
	ctx.r6.u64 = r11.u64 + ctx.r3.u64;
	// b 0x82463d34
	goto loc_82463D34;
loc_82463D58:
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
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// addi r26,r30,4
	r26.s64 = r30.s64 + 4;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82463d90
	if (cr6.lt) goto loc_82463D90;
	// lwz r4,4(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 4);
	// b 0x82463d94
	goto loc_82463D94;
loc_82463D90:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
loc_82463D94:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// addi r24,r11,22500
	r24.s64 = r11.s64 + 22500;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// addi r4,r11,22556
	ctx.r4.s64 = r11.s64 + 22556;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
loc_82463DC8:
	// addi r5,r1,432
	ctx.r5.s64 = ctx.r1.s64 + 432;
	// addi r4,r1,592
	ctx.r4.s64 = ctx.r1.s64 + 592;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261c7f0
	sub_8261C7F0(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82463dec
	if (cr6.eq) goto loc_82463DEC;
	// lwz r11,452(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 452);
	// add r6,r11,r3
	ctx.r6.u64 = r11.u64 + ctx.r3.u64;
	// b 0x82463dc8
	goto loc_82463DC8;
loc_82463DEC:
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
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82463e20
	if (cr6.lt) goto loc_82463E20;
	// lwz r4,0(r26)
	ctx.r4.u64 = REX_LOAD_U32(r26.u32 + 0);
	// b 0x82463e24
	goto loc_82463E24;
loc_82463E20:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
loc_82463E24:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r29,r11,22568
	r29.s64 = r11.s64 + 22568;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// addi r4,r11,22576
	ctx.r4.s64 = r11.s64 + 22576;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
loc_82463E58:
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// addi r4,r1,816
	ctx.r4.s64 = ctx.r1.s64 + 816;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261c7f0
	sub_8261C7F0(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82463e7c
	if (cr6.eq) goto loc_82463E7C;
	// lwz r11,260(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 260);
	// add r6,r11,r3
	ctx.r6.u64 = r11.u64 + ctx.r3.u64;
	// b 0x82463e58
	goto loc_82463E58;
loc_82463E7C:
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
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32234
	r11.s64 = -2112487424;
	// rlwinm r10,r28,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-2172
	r11.s64 = r11.s64 + -2172;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// lwzx r4,r10,r11
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// bl 0x82624550
	sub_82624550(ctx, base);
	// lbz r11,0(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82463ec8
	if (!cr0.eq) goto loc_82463EC8;
	// bl 0x82624828
	sub_82624828(ctx, base);
loc_82463EC8:
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 32);
	// addi r11,r31,8
	r11.s64 = r31.s64 + 8;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// blt cr6,0x82463ee0
	if (cr6.lt) goto loc_82463EE0;
	// lwz r5,4(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x82463ee4
	goto loc_82463EE4;
loc_82463EE0:
	// addi r5,r11,4
	ctx.r5.s64 = r11.s64 + 4;
loc_82463EE4:
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82463ef8
	if (cr6.lt) goto loc_82463EF8;
	// lwz r4,0(r26)
	ctx.r4.u64 = REX_LOAD_U32(r26.u32 + 0);
	// b 0x82463efc
	goto loc_82463EFC;
loc_82463EF8:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
loc_82463EFC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,856
	ctx.r3.s64 = ctx.r1.s64 + 856;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// addi r4,r11,22588
	ctx.r4.s64 = r11.s64 + 22588;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
loc_82463F34:
	// addi r5,r1,368
	ctx.r5.s64 = ctx.r1.s64 + 368;
	// addi r4,r1,656
	ctx.r4.s64 = ctx.r1.s64 + 656;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261c7f0
	sub_8261C7F0(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82463f58
	if (cr6.eq) goto loc_82463F58;
	// lwz r11,388(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 388);
	// add r6,r11,r3
	ctx.r6.u64 = r11.u64 + ctx.r3.u64;
	// b 0x82463f34
	goto loc_82463F34;
loc_82463F58:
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
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82463f8c
	if (cr6.lt) goto loc_82463F8C;
	// lwz r4,0(r26)
	ctx.r4.u64 = REX_LOAD_U32(r26.u32 + 0);
	// b 0x82463f90
	goto loc_82463F90;
loc_82463F8C:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
loc_82463F90:
	// addi r31,r28,1
	r31.s64 = r28.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// addi r4,r11,22596
	ctx.r4.s64 = r11.s64 + 22596;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
loc_82463FC0:
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,784
	ctx.r4.s64 = ctx.r1.s64 + 784;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261c7f0
	sub_8261C7F0(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82463fe4
	if (cr6.eq) goto loc_82463FE4;
	// lwz r11,132(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// add r6,r11,r3
	ctx.r6.u64 = r11.u64 + ctx.r3.u64;
	// b 0x82463fc0
	goto loc_82463FC0;
loc_82463FE4:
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
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82464018
	if (cr6.lt) goto loc_82464018;
	// lwz r4,0(r26)
	ctx.r4.u64 = REX_LOAD_U32(r26.u32 + 0);
	// b 0x8246401c
	goto loc_8246401C;
loc_82464018:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
loc_8246401C:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// addi r4,r11,22608
	ctx.r4.s64 = r11.s64 + 22608;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
loc_82464048:
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,528
	ctx.r4.s64 = ctx.r1.s64 + 528;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261c7f0
	sub_8261C7F0(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x8246406c
	if (cr6.eq) goto loc_8246406C;
	// lwz r11,164(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// add r6,r11,r3
	ctx.r6.u64 = r11.u64 + ctx.r3.u64;
	// b 0x82464048
	goto loc_82464048;
loc_8246406C:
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
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x824640a0
	if (cr6.lt) goto loc_824640A0;
	// lwz r4,0(r26)
	ctx.r4.u64 = REX_LOAD_U32(r26.u32 + 0);
	// b 0x824640a4
	goto loc_824640A4;
loc_824640A0:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
loc_824640A4:
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// addi r4,r11,22624
	ctx.r4.s64 = r11.s64 + 22624;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
loc_824640D0:
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// addi r4,r1,560
	ctx.r4.s64 = ctx.r1.s64 + 560;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261c7f0
	sub_8261C7F0(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x824640f4
	if (cr6.eq) goto loc_824640F4;
	// lwz r11,228(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 228);
	// add r6,r11,r3
	ctx.r6.u64 = r11.u64 + ctx.r3.u64;
	// b 0x824640d0
	goto loc_824640D0;
loc_824640F4:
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
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmpwi cr6,r23,13
	cr6.compare<int32_t>(r23.s32, 13, xer);
	// blt cr6,0x82464124
	if (cr6.lt) goto loc_82464124;
	// addi r5,r23,-12
	ctx.r5.s64 = r23.s64 + -12;
	// b 0x82464134
	goto loc_82464134;
loc_82464124:
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(r23.s32, 0, xer);
	// li r5,12
	ctx.r5.s64 = 12;
	// beq cr6,0x82464134
	if (cr6.eq) goto loc_82464134;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
loc_82464134:
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82464148
	if (cr6.lt) goto loc_82464148;
	// lwz r4,0(r26)
	ctx.r4.u64 = REX_LOAD_U32(r26.u32 + 0);
	// b 0x8246414c
	goto loc_8246414C;
loc_82464148:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
loc_8246414C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// addi r4,r11,22636
	ctx.r4.s64 = r11.s64 + 22636;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
loc_82464174:
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// addi r4,r1,624
	ctx.r4.s64 = ctx.r1.s64 + 624;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261c7f0
	sub_8261C7F0(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82464198
	if (cr6.eq) goto loc_82464198;
	// lwz r11,292(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 292);
	// add r6,r11,r3
	ctx.r6.u64 = r11.u64 + ctx.r3.u64;
	// b 0x82464174
	goto loc_82464174;
loc_82464198:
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
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x824641cc
	if (cr6.lt) goto loc_824641CC;
	// lwz r4,0(r26)
	ctx.r4.u64 = REX_LOAD_U32(r26.u32 + 0);
	// b 0x824641d0
	goto loc_824641D0;
loc_824641CC:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
loc_824641D0:
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// addi r4,r11,22648
	ctx.r4.s64 = r11.s64 + 22648;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
loc_824641FC:
	// addi r5,r1,336
	ctx.r5.s64 = ctx.r1.s64 + 336;
	// addi r4,r1,688
	ctx.r4.s64 = ctx.r1.s64 + 688;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261c7f0
	sub_8261C7F0(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82464220
	if (cr6.eq) goto loc_82464220;
	// lwz r11,356(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 356);
	// add r6,r11,r3
	ctx.r6.u64 = r11.u64 + ctx.r3.u64;
	// b 0x824641fc
	goto loc_824641FC;
loc_82464220:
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
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmpwi cr6,r23,12
	cr6.compare<int32_t>(r23.s32, 12, xer);
	// lis r4,5
	ctx.r4.s64 = 327680;
	// blt cr6,0x82464254
	if (cr6.lt) goto loc_82464254;
	// ori r4,r4,9280
	ctx.r4.u64 = ctx.r4.u64 | 9280;
	// b 0x82464258
	goto loc_82464258;
loc_82464254:
	// ori r4,r4,9279
	ctx.r4.u64 = ctx.r4.u64 | 9279;
loc_82464258:
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// bl 0x82624550
	sub_82624550(ctx, base);
	// lbz r11,0(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82464274
	if (!cr0.eq) goto loc_82464274;
	// bl 0x82624828
	sub_82624828(ctx, base);
loc_82464274:
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 32);
	// addi r11,r31,8
	r11.s64 = r31.s64 + 8;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// blt cr6,0x8246428c
	if (cr6.lt) goto loc_8246428C;
	// lwz r5,4(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x82464290
	goto loc_82464290;
loc_8246428C:
	// addi r5,r11,4
	ctx.r5.s64 = r11.s64 + 4;
loc_82464290:
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x824642a4
	if (cr6.lt) goto loc_824642A4;
	// lwz r4,0(r26)
	ctx.r4.u64 = REX_LOAD_U32(r26.u32 + 0);
	// b 0x824642a8
	goto loc_824642A8;
loc_824642A4:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
loc_824642A8:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,904
	ctx.r3.s64 = ctx.r1.s64 + 904;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// addi r4,r11,22512
	ctx.r4.s64 = r11.s64 + 22512;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
loc_824642E0:
	// addi r5,r1,400
	ctx.r5.s64 = ctx.r1.s64 + 400;
	// addi r4,r1,752
	ctx.r4.s64 = ctx.r1.s64 + 752;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261c7f0
	sub_8261C7F0(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82464304
	if (cr6.eq) goto loc_82464304;
	// lwz r11,420(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 420);
	// add r6,r11,r3
	ctx.r6.u64 = r11.u64 + ctx.r3.u64;
	// b 0x824642e0
	goto loc_824642E0;
loc_82464304:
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
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82464338
	if (cr6.lt) goto loc_82464338;
	// lwz r4,0(r26)
	ctx.r4.u64 = REX_LOAD_U32(r26.u32 + 0);
	// b 0x8246433c
	goto loc_8246433C;
loc_82464338:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
loc_8246433C:
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,1024
	ctx.r1.s64 = ctx.r1.s64 + 1024;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_824B4C60) {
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
	// lis r11,-31954
	r11.s64 = -2094137344;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,8392(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// bl 0x82285db8
	sub_82285DB8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824b4c90
	if (cr0.eq) goto loc_824B4C90;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x823fb108
	sub_823FB108(ctx, base);
loc_824B4C90:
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

DEFINE_REX_FUNC(sub_824B7388) {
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
	// lis r31,-31954
	r31.s64 = -2094137344;
	// lwz r3,8392(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824b73ec
	if (cr6.eq) goto loc_824B73EC;
	// bl 0x82283800
	sub_82283800(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824b73ec
	if (cr0.eq) goto loc_824B73EC;
	// lwz r3,8392(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8392);
	// bl 0x82283800
	sub_82283800(ctx, base);
	// lwz r11,984(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 984);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x824b73ec
	if (cr6.eq) goto loc_824B73EC;
	// lwz r3,8392(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8392);
	// bl 0x82283800
	sub_82283800(ctx, base);
	// lwz r11,984(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 984);
	// lwz r11,140(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 140);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x824b73e4
	if (!cr6.eq) goto loc_824B73E4;
	// li r11,-1
	r11.s64 = -1;
loc_824B73E4:
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// b 0x824b73f0
	goto loc_824B73F0;
loc_824B73EC:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_824B73F0:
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

DEFINE_REX_FUNC(sub_824C56F8) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r29,r3,1280
	r29.s64 = ctx.r3.s64 + 1280;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x8261bdb0
	sub_8261BDB0(ctx, base);
	// lwz r11,336(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 336);
	// lwz r3,640(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 640);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824c5740
	if (cr6.eq) goto loc_824C5740;
	// lwz r4,444(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 444);
	// bl 0x82462540
	sub_82462540(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x824c5744
	goto loc_824C5744;
loc_824C5740:
	// li r30,0
	r30.s64 = 0;
loc_824C5744:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x824c5774
	if (cr6.eq) goto loc_824C5774;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x824c575c
	if (cr6.eq) goto loc_824C575C;
	// stw r11,1192(r31)
	REX_STORE_U32(r31.u32 + 1192, r11.u32);
loc_824C575C:
	// lwz r11,1188(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1188);
	// lfs f0,12(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	f0.f64 = double(temp.f32);
	// stw r11,8(r30)
	REX_STORE_U32(r30.u32 + 8, r11.u32);
	// stfs f0,1308(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 1308, temp.u32);
	// lwz r11,1340(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1340);
	// stw r11,16(r30)
	REX_STORE_U32(r30.u32 + 16, r11.u32);
loc_824C5774:
	// lbz r11,1327(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 1327);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x824c57ec
	if (!cr0.eq) goto loc_824C57EC;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lwz r5,1192(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 1192);
	// cmpwi cr6,r5,-1
	cr6.compare<int32_t>(ctx.r5.s32, -1, xer);
	// lfs f31,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f31.f64 = double(temp.f32);
	// stfs f31,1312(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 1312, temp.u32);
	// bne cr6,0x824c579c
	if (!cr6.eq) goto loc_824C579C;
	// stfs f31,1320(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 1320, temp.u32);
loc_824C579C:
	// lwz r11,1188(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1188);
	// cmpw cr6,r11,r5
	cr6.compare<int32_t>(r11.s32, ctx.r5.s32, xer);
	// beq cr6,0x824c57e8
	if (cr6.eq) goto loc_824C57E8;
	// cmpwi cr6,r5,-1
	cr6.compare<int32_t>(ctx.r5.s32, -1, xer);
	// beq cr6,0x824c57e8
	if (cr6.eq) goto loc_824C57E8;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r31,1252
	ctx.r3.s64 = r31.s64 + 1252;
	// addi r4,r11,-31248
	ctx.r4.s64 = r11.s64 + -31248;
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r6,1188(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 1188);
	// addi r4,r11,-31200
	ctx.r4.s64 = r11.s64 + -31200;
	// lwz r5,1192(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 1192);
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x824c57ec
	if (cr6.eq) goto loc_824C57EC;
	// stfs f31,12(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r30.u32 + 12, temp.u32);
	// b 0x824c57ec
	goto loc_824C57EC;
loc_824C57E8:
	// stfs f31,1320(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 1320, temp.u32);
loc_824C57EC:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_824D52F0) {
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
	// lis r11,3276
	r11.s64 = 214695936;
	// lwz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// ori r11,r11,52427
	r11.u64 = r11.u64 | 52427;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// blt cr6,0x824d5368
	if (cr6.lt) goto loc_824D5368;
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
loc_824D5368:
	// li r3,36
	ctx.r3.s64 = 36;
	// lwz r29,4(r28)
	r29.u64 = REX_LOAD_U32(r28.u32 + 4);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// li r25,0
	r25.s64 = 0;
	// beq 0x824d53b0
	if (cr0.eq) goto loc_824D53B0;
	// li r11,5
	r11.s64 = 5;
	// stw r29,0(r30)
	REX_STORE_U32(r30.u32 + 0, r29.u32);
	// addi r9,r30,8
	ctx.r9.s64 = r30.s64 + 8;
	// stw r31,4(r30)
	REX_STORE_U32(r30.u32 + 4, r31.u32);
	// addi r10,r27,-4
	ctx.r10.s64 = r27.s64 + -4;
	// stw r29,8(r30)
	REX_STORE_U32(r30.u32 + 8, r29.u32);
	// mtctr r11
	ctr.u64 = r11.u64;
loc_824D539C:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	r11.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x824d539c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824D539C;
	// stb r25,32(r30)
	REX_STORE_U8(r30.u32 + 32, r25.u8);
	// stb r25,33(r30)
	REX_STORE_U8(r30.u32 + 33, r25.u8);
loc_824D53B0:
	// lwz r10,8(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 8);
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// stw r10,8(r28)
	REX_STORE_U32(r28.u32 + 8, ctx.r10.u32);
	// bne cr6,0x824d53dc
	if (!cr6.eq) goto loc_824D53DC;
	// stw r30,4(r11)
	REX_STORE_U32(r11.u32 + 4, r30.u32);
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// stw r30,0(r11)
	REX_STORE_U32(r11.u32 + 0, r30.u32);
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// b 0x824d5414
	goto loc_824D5414;
loc_824D53DC:
	// clrlwi. r11,r26,24
	r11.u64 = r26.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824d5400
	if (cr0.eq) goto loc_824D5400;
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(r31.u32, ctx.r10.u32, xer);
	// bne cr6,0x824d5418
	if (!cr6.eq) goto loc_824D5418;
	// stw r30,0(r11)
	REX_STORE_U32(r11.u32 + 0, r30.u32);
	// b 0x824d5418
	goto loc_824D5418;
loc_824D5400:
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(r31.u32, ctx.r10.u32, xer);
	// bne cr6,0x824d5418
	if (!cr6.eq) goto loc_824D5418;
loc_824D5414:
	// stw r30,8(r11)
	REX_STORE_U32(r11.u32 + 8, r30.u32);
loc_824D5418:
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r11,r30,4
	r11.s64 = r30.s64 + 4;
	// li r29,1
	r29.s64 = 1;
	// mr r31,r30
	r31.u64 = r30.u64;
	// b 0x824d5508
	goto loc_824D5508;
loc_824D542C:
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x824d5490
	if (!cr6.eq) goto loc_824D5490;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lbz r9,32(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x824d54a0
	if (cr0.eq) goto loc_824D54A0;
	// lwz r11,8(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// bne cr6,0x824d5468
	if (!cr6.eq) goto loc_824D5468;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x824cfca0
	sub_824CFCA0(ctx, base);
loc_824D5468:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// stb r29,32(r11)
	REX_STORE_U8(r11.u32 + 32, r29.u8);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stb r25,32(r11)
	REX_STORE_U8(r11.u32 + 32, r25.u8);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x824cfd08
	sub_824CFD08(ctx, base);
	// b 0x824d5500
	goto loc_824D5500;
loc_824D5490:
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lbz r9,32(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x824d54c4
	if (!cr0.eq) goto loc_824D54C4;
loc_824D54A0:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stb r29,32(r9)
	REX_STORE_U8(ctx.r9.u32 + 32, r29.u8);
	// stb r29,32(r10)
	REX_STORE_U8(ctx.r10.u32 + 32, r29.u8);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stb r25,32(r10)
	REX_STORE_U8(ctx.r10.u32 + 32, r25.u8);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r31,4(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x824d5500
	goto loc_824D5500;
loc_824D54C4:
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// bne cr6,0x824d54dc
	if (!cr6.eq) goto loc_824D54DC;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x824cfd08
	sub_824CFD08(ctx, base);
loc_824D54DC:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// stb r29,32(r11)
	REX_STORE_U8(r11.u32 + 32, r29.u8);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stb r25,32(r11)
	REX_STORE_U8(r11.u32 + 32, r25.u8);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x824cfca0
	sub_824CFCA0(ctx, base);
loc_824D5500:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r11,r31,4
	r11.s64 = r31.s64 + 4;
loc_824D5508:
	// lbz r10,32(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x824d542c
	if (cr0.eq) goto loc_824D542C;
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// stw r30,0(r24)
	REX_STORE_U32(r24.u32 + 0, r30.u32);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stb r29,32(r11)
	REX_STORE_U8(r11.u32 + 32, r29.u8);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_824FA5D8) {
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
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824fa630
	if (cr6.eq) goto loc_824FA630;
	// lwz r11,160(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 160);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16212
	ctx.r4.s64 = 16212;
	// lwz r29,148(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 148);
	// addi r30,r31,148
	r30.s64 = r31.s64 + 148;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x822b2b90
	sub_822B2B90(ctx, base);
	// lwz r11,88(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 88);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824fa508
	sub_824FA508(ctx, base);
loc_824FA630:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_824FFAD0) {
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
	// li r30,0
	r30.s64 = 0;
	// stw r4,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// stw r30,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r30.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r30,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r30.u32);
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// stw r30,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r30.u32);
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// stw r30,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r30.u32);
	// addi r28,r3,4
	r28.s64 = ctx.r3.s64 + 4;
	// stw r30,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r30.u32);
	// addi r27,r3,20
	r27.s64 = ctx.r3.s64 + 20;
	// stw r30,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, r30.u32);
	// stw r30,40(r3)
	REX_STORE_U32(ctx.r3.u32 + 40, r30.u32);
	// stw r30,44(r3)
	REX_STORE_U32(ctx.r3.u32 + 44, r30.u32);
	// stw r30,48(r3)
	REX_STORE_U32(ctx.r3.u32 + 48, r30.u32);
	// stw r30,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, r30.u32);
	// stw r30,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, r30.u32);
	// stw r30,64(r3)
	REX_STORE_U32(ctx.r3.u32 + 64, r30.u32);
	// stw r30,72(r3)
	REX_STORE_U32(ctx.r3.u32 + 72, r30.u32);
	// stw r30,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, r30.u32);
	// stw r30,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, r30.u32);
	// stw r30,88(r3)
	REX_STORE_U32(ctx.r3.u32 + 88, r30.u32);
	// stw r30,92(r3)
	REX_STORE_U32(ctx.r3.u32 + 92, r30.u32);
	// stw r30,96(r3)
	REX_STORE_U32(ctx.r3.u32 + 96, r30.u32);
	// bl 0x824ffc58
	sub_824FFC58(ctx, base);
	// mr r29,r26
	r29.u64 = r26.u64;
loc_824FFB4C:
	// lwz r10,4(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 4);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// srawi. r5,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	ctx.r5.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq 0x824ffbc4
	if (cr0.eq) goto loc_824FFBC4;
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 24);
	// mr r11,r30
	r11.u64 = r30.u64;
loc_824FFB78:
	// lwzx r8,r11,r4
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + ctx.r4.u32);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x824ffbb4
	if (cr6.eq) goto loc_824FFBB4;
	// clrlwi. r8,r6,24
	ctx.r8.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x824ffb9c
	if (!cr0.eq) goto loc_824FFB9C;
	// lwz r9,56(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 56);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwzx r9,r9,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	// b 0x824ffbb0
	goto loc_824FFBB0;
loc_824FFB9C:
	// lwz r8,56(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 56);
	// lwzx r8,r8,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + r11.u32);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bge cr6,0x824ffbb4
	if (!cr6.lt) goto loc_824FFBB4;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
loc_824FFBB0:
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
loc_824FFBB4:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// blt cr6,0x824ffb78
	if (cr6.lt) goto loc_824FFB78;
loc_824FFBC4:
	// clrlwi. r11,r6,24
	r11.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824ffbdc
	if (cr0.eq) goto loc_824FFBDC;
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 24);
	// rlwinm r9,r7,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r29,r7
	r29.u64 = ctx.r7.u64;
	// stwx r30,r9,r10
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, r30.u32);
loc_824FFBDC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824ffc0c
	if (cr6.eq) goto loc_824FFC0C;
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// rlwinm r10,r29,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,1
	ctx.r9.s64 = 1;
	// cmplw cr6,r29,r25
	cr6.compare<uint32_t>(r29.u32, r25.u32, xer);
	// stwx r9,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r9.u32);
	// beq cr6,0x824ffc0c
	if (cr6.eq) goto loc_824FFC0C;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824ffd88
	sub_824FFD88(ctx, base);
	// b 0x824ffb4c
	goto loc_824FFB4C;
loc_824FFC0C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x822b1708
	sub_822B1708(ctx, base);
	// cmplw cr6,r29,r25
	cr6.compare<uint32_t>(r29.u32, r25.u32, xer);
	// bne cr6,0x824ffc4c
	if (!cr6.eq) goto loc_824FFC4C;
	// b 0x824ffc44
	goto loc_824FFC44;
loc_824FFC28:
	// lwz r11,88(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 88);
	// rlwinm r30,r29,2,0,29
	r30.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// add r4,r11,r30
	ctx.r4.u64 = r11.u64 + r30.u64;
	// bl 0x823c67e0
	sub_823C67E0(ctx, base);
	// lwz r11,72(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 72);
	// lwzx r29,r11,r30
	r29.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
loc_824FFC44:
	// cmplw cr6,r29,r26
	cr6.compare<uint32_t>(r29.u32, r26.u32, xer);
	// bne cr6,0x824ffc28
	if (!cr6.eq) goto loc_824FFC28;
loc_824FFC4C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82515650) {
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
	// bl 0x825156a0
	sub_825156A0(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82515680
	if (cr0.eq) goto loc_82515680;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82515680:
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

DEFINE_REX_FUNC(sub_82517190) {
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
	// stwu r1,-576(r1)
	ea = -576 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lwz r3,1260(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 1260);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825171c0
	if (cr6.eq) goto loc_825171C0;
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
loc_825171C0:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r11,r11,-27328
	r11.s64 = r11.s64 + -27328;
	// lfd f2,1144(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f2.u64 = REX_LOAD_U64(r11.u32 + 1144);
	// lfd f1,16(r11)
	ctx.f1.u64 = REX_LOAD_U64(r11.u32 + 16);
	// stfd f2,32(r1)
	REX_STORE_U64(ctx.r1.u32 + 32, ctx.f2.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r1.u32 + 32);
	// stfd f1,24(r1)
	REX_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = REX_LOAD_U64(ctx.r1.u32 + 24);
	// bl 0x82537c70
	sub_82537C70(ctx, base);
	// stw r3,1260(r28)
	REX_STORE_U32(r28.u32 + 1260, ctx.r3.u32);
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r24,r3
	r24.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r24.s32, 0, xer);
	// beq 0x8251742c
	if (cr0.eq) goto loc_8251742C;
	// lwz r11,1064(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 1064);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x8251721c
	if (!cr6.gt) goto loc_8251721C;
	// addi r3,r28,1060
	ctx.r3.s64 = r28.s64 + 1060;
	// bl 0x8251b528
	sub_8251B528(ctx, base);
loc_8251721C:
	// addi r22,r28,1060
	r22.s64 = r28.s64 + 1060;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x8251b460
	sub_8251B460(ctx, base);
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r27,0
	r27.s64 = 0;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// addi r21,r11,5036
	r21.s64 = r11.s64 + 5036;
	// beq cr6,0x825173d8
	if (cr6.eq) goto loc_825173D8;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r25,r28,1096
	r25.s64 = r28.s64 + 1096;
	// li r26,0
	r26.s64 = 0;
	// addi r23,r11,-13584
	r23.s64 = r11.s64 + -13584;
loc_82517250:
	// lwz r10,4(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 4);
	// lwz r11,4(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x82517278
	goto loc_82517278;
loc_8251725C:
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmpw cr6,r9,r27
	cr6.compare<int32_t>(ctx.r9.s32, r27.s32, xer);
	// bge cr6,0x82517270
	if (!cr6.lt) goto loc_82517270;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// b 0x82517278
	goto loc_82517278;
loc_82517270:
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_82517278:
	// lbz r9,21(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x8251725c
	if (cr0.eq) goto loc_8251725C;
	// lwz r9,4(r25)
	ctx.r9.u64 = REX_LOAD_U32(r25.u32 + 4);
	// stw r10,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x825172a8
	if (cr6.eq) goto loc_825172A8;
	// lwz r11,12(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(r27.s32, r11.s32, xer);
	// blt cr6,0x825172a8
	if (cr6.lt) goto loc_825172A8;
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// b 0x825172b0
	goto loc_825172B0;
loc_825172A8:
	// stw r9,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// addi r11,r1,116
	r11.s64 = ctx.r1.s64 + 116;
loc_825172B0:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// bne cr6,0x825172c4
	if (!cr6.eq) goto loc_825172C4;
	// addi r11,r25,16
	r11.s64 = r25.s64 + 16;
loc_825172C4:
	// lwz r30,0(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x82516dc0
	sub_82516DC0(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x825173c8
	if (cr0.eq) goto loc_825173C8;
	// stw r30,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r30.u32);
	// addi r29,r28,1116
	r29.s64 = r28.s64 + 1116;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8252ddb8
	sub_8252DDB8(ctx, base);
	// addi r5,r3,24
	ctx.r5.s64 = ctx.r3.s64 + 24;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8264b620
	sub_8264B620(ctx, base);
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// li r5,65
	ctx.r5.s64 = 65;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r5,r1,400
	ctx.r5.s64 = ctx.r1.s64 + 400;
	// addi r4,r31,109
	ctx.r4.s64 = r31.s64 + 109;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8264b5c8
	sub_8264B5C8(ctx, base);
	// stw r30,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r30.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8252ddb8
	sub_8252DDB8(ctx, base);
	// addi r4,r3,24
	ctx.r4.s64 = ctx.r3.s64 + 24;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8264b620
	sub_8264B620(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,612(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// beq cr6,0x825173a0
	if (cr6.eq) goto loc_825173A0;
	// lwz r11,4(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 4);
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, xer);
	// blt cr6,0x82517390
	if (cr6.lt) goto loc_82517390;
	// mr r11,r21
	r11.u64 = r21.u64;
	// b 0x82517398
	goto loc_82517398;
loc_82517390:
	// lwz r11,0(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 0);
	// add r11,r11,r26
	r11.u64 = r11.u64 + r26.u64;
loc_82517398:
	// stw r31,0(r11)
	REX_STORE_U32(r11.u32 + 0, r31.u32);
	// b 0x825173b8
	goto loc_825173B8;
loc_825173A0:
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
loc_825173B8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_825173C8:
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r26,r26,4
	r26.s64 = r26.s64 + 4;
	// cmplw cr6,r27,r24
	cr6.compare<uint32_t>(r27.u32, r24.u32, xer);
	// blt cr6,0x82517250
	if (cr6.lt) goto loc_82517250;
loc_825173D8:
	// lwz r29,1064(r28)
	r29.u64 = REX_LOAD_U32(r28.u32 + 1064);
	// li r30,0
	r30.s64 = 0;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// ble cr6,0x8251742c
	if (!cr6.gt) goto loc_8251742C;
	// li r31,0
	r31.s64 = 0;
loc_825173EC:
	// lwz r11,4(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 4);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// blt cr6,0x82517400
	if (cr6.lt) goto loc_82517400;
	// mr r11,r21
	r11.u64 = r21.u64;
	// b 0x82517408
	goto loc_82517408;
loc_82517400:
	// lwz r11,0(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 0);
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
loc_82517408:
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8251741c
	if (cr6.eq) goto loc_8251741C;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82650990
	sub_82650990(ctx, base);
loc_8251741C:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// cmpw cr6,r30,r29
	cr6.compare<int32_t>(r30.s32, r29.s32, xer);
	// blt cr6,0x825173ec
	if (cr6.lt) goto loc_825173EC;
loc_8251742C:
	// li r11,0
	r11.s64 = 0;
	// stw r11,1328(r28)
	REX_STORE_U32(r28.u32 + 1328, r11.u32);
	// addi r1,r1,576
	ctx.r1.s64 = ctx.r1.s64 + 576;
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_825394E8) {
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
	// lwz r11,612(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 612);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82539784
	if (cr6.eq) goto loc_82539784;
	// bl 0x8261fbd0
	sub_8261FBD0(ctx, base);
	// addi r26,r31,760
	r26.s64 = r31.s64 + 760;
	// li r25,0
	r25.s64 = 0;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r25
	r30.u64 = r25.u64;
	// bl 0x826211d0
	sub_826211D0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82539558
	if (cr0.eq) goto loc_82539558;
	// b 0x82539540
	goto loc_82539540;
loc_82539538:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82aafb48
	sub_82AAFB48(ctx, base);
loc_82539540:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82620fd0
	sub_82620FD0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82539538
	if (cr6.eq) goto loc_82539538;
loc_82539558:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x826266d0
	sub_826266D0(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826211d0
	sub_826211D0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825395a4
	if (cr0.eq) goto loc_825395A4;
	// b 0x8253958c
	goto loc_8253958C;
loc_82539584:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82aafb48
	sub_82AAFB48(ctx, base);
loc_8253958C:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82620fd0
	sub_82620FD0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82539584
	if (cr6.eq) goto loc_82539584;
loc_825395A4:
	// addi r11,r30,-2
	r11.s64 = r30.s64 + -2;
	// clrlwi. r10,r27,24
	ctx.r10.u64 = r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// beq 0x82539678
	if (cr0.eq) goto loc_82539678;
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82539664
	if (!cr0.eq) goto loc_82539664;
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x825395f4
	if (cr0.eq) goto loc_825395F4;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261ee90
	sub_8261EE90(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// stw r31,24(r30)
	REX_STORE_U32(r30.u32 + 24, r31.u32);
	// mr r27,r30
	r27.u64 = r30.u64;
	// addi r11,r11,-11596
	r11.s64 = r11.s64 + -11596;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// b 0x825395f8
	goto loc_825395F8;
loc_825395F4:
	// mr r27,r25
	r27.u64 = r25.u64;
loc_825395F8:
	// addi r11,r28,166
	r11.s64 = r28.s64 + 166;
	// rlwinm r30,r11,2,0,29
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r30,r31
	r11.u64 = REX_LOAD_U32(r30.u32 + r31.u32);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x82539620
	if (!cr6.eq) goto loc_82539620;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8253a070
	sub_8253A070(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82539774
	if (cr0.eq) goto loc_82539774;
loc_82539620:
	// addi r11,r28,168
	r11.s64 = r28.s64 + 168;
	// stw r25,612(r31)
	REX_STORE_U32(r31.u32 + 612, r25.u32);
	// lwzx r9,r30,r31
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + r31.u32);
	// li r28,1
	r28.s64 = 1;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stb r25,87(r1)
	REX_STORE_U8(ctx.r1.u32 + 87, r25.u8);
	// li r8,-1
	ctx.r8.s64 = -1;
	// stb r28,95(r1)
	REX_STORE_U8(ctx.r1.u32 + 95, r28.u8);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwzx r10,r11,r31
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + r31.u32);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82621268
	sub_82621268(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82539670
	if (!cr0.eq) goto loc_82539670;
loc_82539664:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82539b20
	sub_82539B20(ctx, base);
	// b 0x82539774
	goto loc_82539774;
loc_82539670:
	// stb r28,881(r31)
	REX_STORE_U8(r31.u32 + 881, r28.u8);
	// b 0x82539774
	goto loc_82539774;
loc_82539678:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x825396e0
	if (!cr0.eq) goto loc_825396E0;
	// addi r11,r28,166
	r11.s64 = r28.s64 + 166;
	// rlwinm r30,r11,2,0,29
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r30,r31
	r11.u64 = REX_LOAD_U32(r30.u32 + r31.u32);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x825396a8
	if (!cr6.eq) goto loc_825396A8;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8253a070
	sub_8253A070(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82539774
	if (cr0.eq) goto loc_82539774;
loc_825396A8:
	// addi r11,r28,168
	r11.s64 = r28.s64 + 168;
	// lwzx r9,r30,r31
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + r31.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r25,87(r1)
	REX_STORE_U8(ctx.r1.u32 + 87, r25.u8);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r8,-1
	ctx.r8.s64 = -1;
	// stb r10,95(r1)
	REX_STORE_U8(ctx.r1.u32 + 95, ctx.r10.u8);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// lwzx r10,r11,r31
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + r31.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82621268
	sub_82621268(ctx, base);
loc_825396E0:
	// stw r25,612(r31)
	REX_STORE_U32(r31.u32 + 612, r25.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82539250
	sub_82539250(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82539764
	if (!cr0.gt) goto loc_82539764;
	// mr r30,r25
	r30.u64 = r25.u64;
	// mr r29,r25
	r29.u64 = r25.u64;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lis r27,-31954
	r27.s64 = -2094137344;
loc_82539704:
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
	// lwz r9,804(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 804);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8848(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8848);
	// add r10,r29,r10
	ctx.r10.u64 = r29.u64 + ctx.r10.u64;
	// lwzx r9,r9,r30
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + r30.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82539754
	if (!cr6.eq) goto loc_82539754;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// addi r4,r10,192
	ctx.r4.s64 = ctx.r10.s64 + 192;
	// lwz r11,4(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,804(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 804);
	// stwx r3,r11,r30
	REX_STORE_U32(r11.u32 + r30.u32, ctx.r3.u32);
loc_82539754:
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// addi r29,r29,336
	r29.s64 = r29.s64 + 336;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bne 0x82539704
	if (!cr0.eq) goto loc_82539704;
loc_82539764:
	// stw r25,804(r31)
	REX_STORE_U32(r31.u32 + 804, r25.u32);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82539300
	sub_82539300(ctx, base);
loc_82539774:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82539784:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_8255BCC0) {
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
	// bl 0x82a90f00
	// addi r12,r1,-88
	r12.s64 = ctx.r1.s64 + -88;
	// bl 0x82a95b24
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lfs f0,28(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 28);
	f0.f64 = double(temp.f32);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// fadds f0,f1,f0
	f0.f64 = double(float(ctx.f1.f64 + f0.f64));
	// addi r9,r11,-640
	ctx.r9.s64 = r11.s64 + -640;
	// stfs f0,28(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// addi r8,r10,-27328
	ctx.r8.s64 = ctx.r10.s64 + -27328;
	// fmr f22,f1
	f22.f64 = ctx.f1.f64;
	// lis r7,-32234
	ctx.r7.s64 = -2112487424;
	// lis r6,-31964
	ctx.r6.s64 = -2094792704;
	// lfs f23,-640(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -640);
	f23.f64 = double(temp.f32);
	// lfs f31,-27328(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -27328);
	f31.f64 = double(temp.f32);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// lfs f24,-2500(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -2500);
	f24.f64 = double(temp.f32);
	// addi r28,r3,4
	r28.s64 = ctx.r3.s64 + 4;
	// lfs f28,-2032(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -2032);
	f28.f64 = double(temp.f32);
	// addi r31,r3,380
	r31.s64 = ctx.r3.s64 + 380;
	// lfs f27,-3036(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -3036);
	f27.f64 = double(temp.f32);
	// subfic r23,r3,-4
	xer.ca = ctx.r3.u32 <= 4294967292;
	r23.u64 = static_cast<uint64_t>(-4) - ctx.r3.u64;
	// lfs f29,-4188(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + -4188);
	f29.f64 = double(temp.f32);
	// li r24,5
	r24.s64 = 5;
	// lfs f30,420(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 420);
	f30.f64 = double(temp.f32);
	// li r26,15
	r26.s64 = 15;
	// lfs f26,416(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 416);
	f26.f64 = double(temp.f32);
	// lfd f25,16(r8)
	f25.u64 = REX_LOAD_U64(ctx.r8.u32 + 16);
loc_8255BD38:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83065810
	sub_83065810(ctx, base);
	// lwz r10,456(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 456);
	// add r11,r23,r28
	r11.u64 = r23.u64 + r28.u64;
	// lfs f0,28(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r25.u32 + 28);
	f0.f64 = double(temp.f32);
	// li r6,0
	ctx.r6.s64 = 0;
	// lfs f4,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f4.f64 = double(temp.f32);
	// li r5,1
	ctx.r5.s64 = 1;
	// lfs f3,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f3.f64 = double(temp.f32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lfs f2,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f2.f64 = double(temp.f32);
	// lfsx f13,r11,r10
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// fadds f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 + f0.f64));
	// bl 0x8306b408
	sub_8306B408(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8306a900
	sub_8306A900(ctx, base);
	// mr. r27,r3
	r27.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// li r29,0
	r29.s64 = 0;
	// ble 0x8255bec0
	if (!cr0.gt) goto loc_8255BEC0;
	// li r30,0
	r30.s64 = 0;
loc_8255BD8C:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8306a928
	sub_8306A928(ctx, base);
	// addi r10,r3,16
	ctx.r10.s64 = ctx.r3.s64 + 16;
	// addi r9,r3,32
	ctx.r9.s64 = ctx.r3.s64 + 32;
	// lvx128 v62,r3,r26
	ea = (ctx.r3.u32 + r26.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r8,r3,48
	ctx.r8.s64 = ctx.r3.s64 + 48;
	// lvx128 v63,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvsl v7,r0,r3
	temp.u32 = ctx.r3.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_load_si128((simde__m128i*)&VectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// vperm128 v63,v63,v62,v7
	simde_mm_store_si128((simde__m128i*)v63.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// lvx128 v60,r10,r26
	ea = (ctx.r10.u32 + r26.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v60.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lvx128 v61,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r22,r1,160
	r22.s64 = ctx.r1.s64 + 160;
	// lvsl v0,r0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)&VectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// lwz r11,-344(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + -344);
	// vperm128 v61,v61,v60,v0
	simde_mm_store_si128((simde__m128i*)v61.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v61.u8), simde_mm_load_si128((simde__m128i*)v60.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// lvx128 v59,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v59.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v58,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v58.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// lvx128 v57,r9,r26
	ea = (ctx.r9.u32 + r26.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v57.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r7,r30,48
	ctx.r7.s64 = r30.s64 + 48;
	// lvx128 v56,r8,r26
	ea = (ctx.r8.u32 + r26.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v56.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// lvsl v0,r0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)&VectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// lvsl v7,r0,r8
	temp.u32 = ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_load_si128((simde__m128i*)&VectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// vperm128 v62,v59,v57,v0
	simde_mm_store_si128((simde__m128i*)v62.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v59.u8), simde_mm_load_si128((simde__m128i*)v57.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v60,v58,v56,v7
	simde_mm_store_si128((simde__m128i*)v60.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v58.u8), simde_mm_load_si128((simde__m128i*)v56.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// stvx128 v63,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v61,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v61.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// cmpw cr6,r29,r27
	cr6.compare<int32_t>(r29.s32, r27.s32, xer);
	// stvx128 v62,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v60,r0,r22
	ea = (r22.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v60.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f13,124(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f12.f64 = double(temp.f32);
	// lfs f20,116(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	f20.f64 = double(temp.f32);
	// lfs f11,128(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,132(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,140(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,144(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,148(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,152(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,156(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 156);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,160(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,164(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,168(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f1.f64 = double(temp.f32);
	// lfs f21,172(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 172);
	f21.f64 = double(temp.f32);
	// lfs f0,120(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	f0.f64 = double(temp.f32);
	// stfs f0,8(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f20,4(r11)
	temp.f32 = float(f20.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// stfs f12,0(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f13,12(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// lwz r11,-344(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + -344);
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// stfs f11,16(r11)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + 16, temp.u32);
	// addi r10,r11,16
	ctx.r10.s64 = r11.s64 + 16;
	// stfs f10,20(r11)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 20, temp.u32);
	// addi r30,r30,64
	r30.s64 = r30.s64 + 64;
	// stfs f9,24(r11)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + 24, temp.u32);
	// stfs f8,28(r11)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r11.u32 + 28, temp.u32);
	// lwz r11,-344(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + -344);
	// add r11,r7,r11
	r11.u64 = ctx.r7.u64 + r11.u64;
	// stfs f7,-16(r11)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r11.u32 + -16, temp.u32);
	// addi r10,r11,-16
	ctx.r10.s64 = r11.s64 + -16;
	// stfs f6,-12(r11)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r11.u32 + -12, temp.u32);
	// stfs f5,-8(r11)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r11.u32 + -8, temp.u32);
	// stfs f4,-4(r11)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r11.u32 + -4, temp.u32);
	// lwz r11,-344(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + -344);
	// add r11,r7,r11
	r11.u64 = ctx.r7.u64 + r11.u64;
	// stfs f3,0(r11)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f2,4(r11)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// stfs f1,8(r11)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f21,12(r11)
	temp.f32 = float(f21.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// blt cr6,0x8255bd8c
	if (cr6.lt) goto loc_8255BD8C;
loc_8255BEC0:
	// cmplwi cr6,r27,7
	cr6.compare<uint32_t>(r27.u32, 7, xer);
	// bge cr6,0x8255bf48
	if (!cr6.lt) goto loc_8255BF48;
	// subfic r11,r27,7
	xer.ca = r27.u32 <= 7;
	r11.u64 = static_cast<uint64_t>(7) - r27.u64;
	// rlwinm r10,r27,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 6) & 0xFFFFFFC0;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_8255BED4:
	// lwz r11,-344(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + -344);
	// addi r9,r10,48
	ctx.r9.s64 = ctx.r10.s64 + 48;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stfs f24,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f24.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f31,4(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// stfs f31,8(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f31,12(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// lwz r11,-344(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + -344);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stfs f31,16(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 16, temp.u32);
	// addi r8,r11,16
	ctx.r8.s64 = r11.s64 + 16;
	// stfs f24,20(r11)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(r11.u32 + 20, temp.u32);
	// addi r10,r10,64
	ctx.r10.s64 = ctx.r10.s64 + 64;
	// stfs f31,24(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 24, temp.u32);
	// stfs f31,28(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 28, temp.u32);
	// lwz r11,-344(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + -344);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// stfs f31,-12(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + -12, temp.u32);
	// addi r8,r11,-16
	ctx.r8.s64 = r11.s64 + -16;
	// stfs f24,-8(r11)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(r11.u32 + -8, temp.u32);
	// stfs f31,-4(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + -4, temp.u32);
	// stfs f31,-16(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + -16, temp.u32);
	// lwz r11,-344(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + -344);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// stfs f31,0(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f31,4(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// stfs f31,8(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f24,12(r11)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// bdnz 0x8255bed4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8255BED4;
loc_8255BF48:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r4,-184(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + -184);
	// bl 0x8306a960
	sub_8306A960(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r4,-264(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + -264);
	// bl 0x8306a958
	sub_8306A958(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8306a930
	sub_8306A930(ctx, base);
	// cmpwi cr6,r3,20
	cr6.compare<int32_t>(ctx.r3.s32, 20, xer);
	// bge cr6,0x8255bf94
	if (!cr6.lt) goto loc_8255BF94;
	// subfic r10,r3,20
	xer.ca = ctx.r3.u32 <= 20;
	ctx.r10.u64 = static_cast<uint64_t>(20) - ctx.r3.u64;
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8255BF7C:
	// lwz r10,-264(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + -264);
	// stfsx f31,r10,r11
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r10.u32 + r11.u32, temp.u32);
	// lwz r10,-184(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + -184);
	// stfsx f31,r10,r11
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r10.u32 + r11.u32, temp.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x8255bf7c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8255BF7C;
loc_8255BF94:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8306a4f8
	sub_8306A4F8(ctx, base);
	// fmr f2,f25
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f25.f64;
	// bl 0x82a964b8
	sub_82A964B8(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// lfs f13,348(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 348);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f29
	f0.f64 = double(float(f0.f64 * f29.f64));
	// fmadds f21,f0,f22,f13
	f21.f64 = double(float(std::fma(f0.f64, f22.f64, ctx.f13.f64)));
	// stfs f21,348(r28)
	temp.f32 = float(f21.f64);
	REX_STORE_U32(r28.u32 + 348, temp.u32);
	// fmuls f1,f21,f28
	ctx.f1.f64 = double(float(f21.f64 * f28.f64));
	// bl 0x82a95a28
	sub_82A95A28(ctx, base);
	// frsp f20,f1
	ctx.fpscr.disableFlushMode();
	f20.f64 = double(float(ctx.f1.f64));
	// fmuls f1,f21,f26
	ctx.f1.f64 = double(float(f21.f64 * f26.f64));
	// bl 0x82a95948
	sub_82A95948(ctx, base);
	// frsp f19,f1
	ctx.fpscr.disableFlushMode();
	f19.f64 = double(float(ctx.f1.f64));
	// fmuls f1,f21,f27
	ctx.f1.f64 = double(float(f21.f64 * f27.f64));
	// bl 0x82a95a28
	sub_82A95A28(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// stfs f31,0(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// fmuls f13,f20,f30
	ctx.f13.f64 = double(float(f20.f64 * f30.f64));
	// stfs f31,4(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f13,-4(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + -4, temp.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// fmuls f0,f0,f19
	f0.f64 = double(float(f0.f64 * f19.f64));
	// fmuls f0,f0,f30
	f0.f64 = double(float(f0.f64 * f30.f64));
	// stfs f0,-8(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + -8, temp.u32);
	// bl 0x8306a930
	sub_8306A930(ctx, base);
	// lwz r11,-104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + -104);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x8255c040
	if (!cr0.gt) goto loc_8255C040;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r3
	ctr.u64 = ctx.r3.u64;
loc_8255C014:
	// lwz r9,-184(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + -184);
	// lfsx f0,r9,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	f0.f64 = double(temp.f32);
	// fmuls f0,f0,f23
	f0.f64 = double(float(f0.f64 * f23.f64));
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// lwz r9,-264(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + -264);
	// lfsx f0,r9,r10
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	f0.f64 = double(temp.f32);
	// fmuls f0,f0,f23
	f0.f64 = double(float(f0.f64 * f23.f64));
	// stfsu f0,4(r11)
	ea = 4 + r11.u32;
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ea, temp.u32);
	r11.u32 = ea;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// bdnz 0x8255c014
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8255C014;
loc_8255C040:
	// subfic r5,r3,80
	xer.ca = ctx.r3.u32 <= 80;
	ctx.r5.u64 = static_cast<uint64_t>(80) - ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// addic. r24,r24,-1
	xer.ca = r24.u32 > 0;
	r24.s64 = r24.s64 + -1;
	cr0.compare<int32_t>(r24.s32, 0, xer);
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// addi r31,r31,16
	r31.s64 = r31.s64 + 16;
	// bne 0x8255bd38
	if (!cr0.eq) goto loc_8255BD38;
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// addi r12,r1,-88
	r12.s64 = ctx.r1.s64 + -88;
	// bl 0x82a95b70
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_8257A108) {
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
	// lis r11,-32230
	r11.s64 = -2112225280;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r11,-2516
	ctx.r4.s64 = r11.s64 + -2516;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8257a15c
	if (!cr0.eq) goto loc_8257A15C;
	// li r11,0
	r11.s64 = 0;
	// stb r11,0(r30)
	REX_STORE_U8(r30.u32 + 0, r11.u8);
	// lwz r11,24(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 24);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x8257a2bc
	if (!cr6.eq) goto loc_8257A2BC;
	// li r11,2
	r11.s64 = 2;
	// stw r11,24(r28)
	REX_STORE_U32(r28.u32 + 24, r11.u32);
	// b 0x8257a1b0
	goto loc_8257A1B0;
loc_8257A15C:
	// lis r11,-32230
	r11.s64 = -2112225280;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r4,r11,-2504
	ctx.r4.s64 = r11.s64 + -2504;
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8257a1b8
	if (!cr0.eq) goto loc_8257A1B8;
	// li r11,1
	r11.s64 = 1;
	// stb r11,0(r30)
	REX_STORE_U8(r30.u32 + 0, r11.u8);
	// lwz r11,36(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8257a1a0
	if (cr6.eq) goto loc_8257A1A0;
	// lwz r11,16(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 16);
	// addi r4,r31,16
	ctx.r4.s64 = r31.s64 + 16;
	// addi r3,r11,152
	ctx.r3.s64 = r11.s64 + 152;
	// bl 0x822d12d0
	sub_822D12D0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8257a1b0
	if (!cr0.eq) goto loc_8257A1B0;
loc_8257A1A0:
	// lwz r11,16(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 16);
	// addi r3,r11,152
	ctx.r3.s64 = r11.s64 + 152;
loc_8257A1A8:
	// addi r4,r31,16
	ctx.r4.s64 = r31.s64 + 16;
	// bl 0x82250598
	sub_82250598(ctx, base);
loc_8257A1B0:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8257a2c0
	goto loc_8257A2C0;
loc_8257A1B8:
	// lis r11,-32230
	r11.s64 = -2112225280;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r4,r11,-2492
	ctx.r4.s64 = r11.s64 + -2492;
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8257a1e4
	if (!cr0.eq) goto loc_8257A1E4;
	// li r11,1
	r11.s64 = 1;
	// stb r11,0(r30)
	REX_STORE_U8(r30.u32 + 0, r11.u8);
	// lwz r11,16(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 16);
	// addi r3,r11,168
	ctx.r3.s64 = r11.s64 + 168;
	// b 0x8257a1a8
	goto loc_8257A1A8;
loc_8257A1E4:
	// lis r11,-32230
	r11.s64 = -2112225280;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r4,r11,-2472
	ctx.r4.s64 = r11.s64 + -2472;
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8257a2bc
	if (!cr0.eq) goto loc_8257A2BC;
	// li r11,1
	r11.s64 = 1;
	// stb r11,0(r30)
	REX_STORE_U8(r30.u32 + 0, r11.u8);
	// lbz r11,100(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 100);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8257a1b0
	if (cr0.eq) goto loc_8257A1B0;
	// lwz r11,16(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 16);
	// addi r4,r11,40
	ctx.r4.s64 = r11.s64 + 40;
	// lwz r11,52(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 52);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8257a244
	if (cr6.eq) goto loc_8257A244;
	// addi r5,r31,52
	ctx.r5.s64 = r31.s64 + 52;
	// lwz r30,8(r4)
	r30.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82580260
	sub_82580260(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, xer);
	// li r11,1
	r11.s64 = 1;
	// bne cr6,0x8257a248
	if (!cr6.eq) goto loc_8257A248;
loc_8257A244:
	// li r11,0
	r11.s64 = 0;
loc_8257A248:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8257a1b0
	if (!cr0.eq) goto loc_8257A1B0;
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
	// lwz r11,16(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 16);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r31,52
	ctx.r4.s64 = r31.s64 + 52;
	// addi r3,r11,40
	ctx.r3.s64 = r11.s64 + 40;
	// bl 0x8257ba58
	sub_8257BA58(ctx, base);
	// lfs f0,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// lfs f0,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,8(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// lfs f0,12(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f0,12(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// stw r11,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r11.u32);
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r11.u32);
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// stw r11,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r11.u32);
	// lbz r11,28(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 28);
	// stb r11,28(r3)
	REX_STORE_U8(ctx.r3.u32 + 28, r11.u8);
	// lwz r11,32(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 32);
	// stw r11,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, r11.u32);
	// b 0x8257a1b0
	goto loc_8257A1B0;
loc_8257A2BC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8257A2C0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_825ADA50) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r30,0
	r30.s64 = 0;
	// lis r10,27246
	ctx.r10.s64 = 1785593856;
	// li r9,14
	ctx.r9.s64 = 14;
	// ori r10,r10,29728
	ctx.r10.u64 = ctx.r10.u64 | 29728;
	// std r30,0(r11)
	REX_STORE_U64(r11.u32 + 0, r30.u64);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// std r30,8(r11)
	REX_STORE_U64(r11.u32 + 8, r30.u64);
	// stw r9,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// stw r30,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r30.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r30,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r30.u32);
	// li r4,6078
	ctx.r4.s64 = 6078;
	// stw r30,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r30.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r10,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// li r11,4
	r11.s64 = 4;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// li r4,6079
	ctx.r4.s64 = 6079;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// li r31,10
	r31.s64 = 10;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// li r4,6081
	ctx.r4.s64 = 6081;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,6082
	ctx.r4.s64 = 6082;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,6083
	ctx.r4.s64 = 6083;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,6084
	ctx.r4.s64 = 6084;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,6085
	ctx.r4.s64 = 6085;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,6086
	ctx.r4.s64 = 6086;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// li r31,8
	r31.s64 = 8;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// li r4,6087
	ctx.r4.s64 = 6087;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,6088
	ctx.r4.s64 = 6088;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,6089
	ctx.r4.s64 = 6089;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// lis r11,8192
	r11.s64 = 536870912;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// ori r11,r11,65535
	r11.u64 = r11.u64 | 65535;
	// li r4,6080
	ctx.r4.s64 = 6080;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8227de38
	sub_8227DE38(ctx, base);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// stw r3,792(r29)
	REX_STORE_U32(r29.u32 + 792, ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x825adbb8
	if (cr6.eq) goto loc_825ADBB8;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_825ADBB8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_825C5690) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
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
	// bl 0x82a90f04
	// addi r12,r1,-80
	r12.s64 = ctx.r1.s64 + -80;
	// bl 0x82a95b10
	// li r12,-240
	r12.s64 = -240;
	// stvx128 v127,r1,r12
	ea = (ctx.r1.u32 + r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v127.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stwu r1,-656(r1)
	ea = -656 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lwz r29,32(r3)
	r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// lfs f0,124(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 124);
	f0.f64 = double(temp.f32);
	// lis r10,-32234
	ctx.r10.s64 = -2112487424;
	// addi r24,r11,-27328
	r24.s64 = r11.s64 + -27328;
	// stfs f0,104(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lhz r11,36(r3)
	r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 36);
	// addi r25,r10,-31008
	r25.s64 = ctx.r10.s64 + -31008;
	// lis r8,-32230
	ctx.r8.s64 = -2112225280;
	// mulli r10,r11,176
	ctx.r10.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(176));
	// lwz r11,68(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 68);
	// lfs f13,372(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 372);
	ctx.f13.f64 = double(temp.f32);
	// lfs f27,0(r24)
	temp.u32 = REX_LOAD_U32(r24.u32 + 0);
	f27.f64 = double(temp.f32);
	// stfs f27,96(r1)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f28,27868(r25)
	temp.u32 = REX_LOAD_U32(r25.u32 + 27868);
	f28.f64 = double(temp.f32);
	// stfs f27,100(r1)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f28,108(r1)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// lfs f12,376(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 376);
	ctx.f12.f64 = double(temp.f32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stfs f13,180(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// li r9,48
	ctx.r9.s64 = 48;
	// stfs f12,184(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// li r28,32
	r28.s64 = 32;
	// lfs f0,368(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 368);
	f0.f64 = double(temp.f32);
	// li r30,16
	r30.s64 = 16;
	// stfs f0,176(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// addi r8,r8,-4752
	ctx.r8.s64 = ctx.r8.s64 + -4752;
	// lfs f11,380(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 380);
	ctx.f11.f64 = double(temp.f32);
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v61,r11,r9
	ea = (r11.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vor128 v62,v63,v63
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_load_si128((simde__m128i*)v63.u8));
	// lvx128 v60,r11,r28
	ea = (r11.u32 + r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v60.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vor128 v57,v61,v61
	simde_mm_store_si128((simde__m128i*)v57.u8, simde_mm_load_si128((simde__m128i*)v61.u8));
	// lvx128 v59,r11,r30
	ea = (r11.u32 + r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v59.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vor128 v56,v60,v60
	simde_mm_store_si128((simde__m128i*)v56.u8, simde_mm_load_si128((simde__m128i*)v60.u8));
	// lvx128 v58,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v58.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vor128 v55,v59,v59
	simde_mm_store_si128((simde__m128i*)v55.u8, simde_mm_load_si128((simde__m128i*)v59.u8));
	// vmsum4fp128 v61,v58,v61
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v61.f32, rex::ppc::vmx_dot4_ps(simde_mm_load_ps(v58.f32), simde_mm_load_ps(v61.f32)));
	// lis r7,-32231
	ctx.r7.s64 = -2112290816;
	// vmsum4fp128 v60,v58,v60
	simde_mm_store_ps(v60.f32, rex::ppc::vmx_dot4_ps(simde_mm_load_ps(v58.f32), simde_mm_load_ps(v60.f32)));
	// lis r6,-32231
	ctx.r6.s64 = -2112290816;
	// vmsum4fp128 v59,v58,v59
	simde_mm_store_ps(v59.f32, rex::ppc::vmx_dot4_ps(simde_mm_load_ps(v58.f32), simde_mm_load_ps(v59.f32)));
	// addi r7,r7,-27376
	ctx.r7.s64 = ctx.r7.s64 + -27376;
	// vmsum4fp128 v58,v58,v63
	simde_mm_store_ps(v58.f32, rex::ppc::vmx_dot4_ps(simde_mm_load_ps(v58.f32), simde_mm_load_ps(v63.f32)));
	// addi r6,r6,-27360
	ctx.r6.s64 = ctx.r6.s64 + -27360;
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// stfs f11,188(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 188, temp.u32);
	// lvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum4fp128 v57,v63,v57
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v57.f32, rex::ppc::vmx_dot4_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v57.f32)));
	// vmsum4fp128 v56,v63,v56
	simde_mm_store_ps(v56.f32, rex::ppc::vmx_dot4_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v56.f32)));
	// lvx128 v0,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum4fp128 v55,v63,v55
	simde_mm_store_ps(v55.f32, rex::ppc::vmx_dot4_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v55.f32)));
	// lvx128 v7,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum4fp128 v63,v63,v62
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot4_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// vperm128 v62,v60,v61,v0
	simde_mm_store_si128((simde__m128i*)v62.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v60.u8), simde_mm_load_si128((simde__m128i*)v61.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v61,v58,v59,v0
	simde_mm_store_si128((simde__m128i*)v61.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v58.u8), simde_mm_load_si128((simde__m128i*)v59.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// vperm128 v62,v61,v62,v7
	simde_mm_store_si128((simde__m128i*)v62.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v61.u8), simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// stvx128 v62,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f18,104(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	f18.f64 = double(temp.f32);
	// vperm128 v61,v56,v57,v0
	simde_mm_store_si128((simde__m128i*)v61.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v56.u8), simde_mm_load_si128((simde__m128i*)v57.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// lfs f20,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f20.f64 = double(temp.f32);
	// lfs f19,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	f19.f64 = double(temp.f32);
	// vperm128 v63,v63,v55,v0
	simde_mm_store_si128((simde__m128i*)v63.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)v55.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// stfs f19,164(r1)
	temp.f32 = float(f19.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// vperm128 v63,v63,v61,v7
	simde_mm_store_si128((simde__m128i*)v63.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)v61.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// stfs f20,160(r1)
	temp.f32 = float(f20.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stfs f18,168(r1)
	temp.f32 = float(f18.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f13,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,128(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,132(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	f0.f64 = double(temp.f32);
	// stfs f0,100(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f12,96(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f13,104(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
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
	// lbz r11,145(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 145);
	// lfd f0,752(r29)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(r29.u32 + 752);
	// fmul f0,f1,f0
	f0.f64 = ctx.f1.f64 * f0.f64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x825c5874
	if (cr0.eq) goto loc_825C5874;
	// lwz r11,140(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 140);
	// li r29,0
	r29.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x825c5868
	if (!cr6.gt) goto loc_825C5868;
	// li r30,0
	r30.s64 = 0;
loc_825C5828:
	// lwz r11,128(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 128);
	// li r5,12
	ctx.r5.s64 = 12;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// add r3,r11,r30
	ctx.r3.u64 = r11.u64 + r30.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r11,128(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 128);
	// li r5,12
	ctx.r5.s64 = 12;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r11,140(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 140);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r30,r30,32
	r30.s64 = r30.s64 + 32;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(r29.s32, r11.s32, xer);
	// blt cr6,0x825c5828
	if (cr6.lt) goto loc_825C5828;
loc_825C5868:
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,145(r31)
	REX_STORE_U8(r31.u32 + 145, ctx.r9.u8);
	// b 0x825c6070
	goto loc_825C6070;
loc_825C5874:
	// lfd f13,800(r24)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(r24.u32 + 800);
	// li r10,0
	ctx.r10.s64 = 0;
	// fmul f13,f0,f13
	ctx.f13.f64 = f0.f64 * ctx.f13.f64;
	// lwz r9,140(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 140);
	// xoris r8,r10,32768
	ctx.r8.u64 = ctx.r10.u64 ^ 2147483648;
	// fctiwz f13,f13
	ctx.f13.s64 = rex::ppc::fctiwz(ctx.f13.f64);
	// stfd f13,112(r1)
	REX_STORE_U64(ctx.r1.u32 + 112, ctx.f13.u64);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// subf r10,r10,r11
	ctx.r10.u64 = r11.u64 - ctx.r10.u64;
	// addc r10,r10,r8
	xer.ca = ctx.r10.u32 + ctx.r8.u32 < ctx.r10.u32;
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & r11.u64;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bge cr6,0x825c58b4
	if (!cr6.lt) goto loc_825C58B4;
	// mr r27,r9
	r27.u64 = ctx.r9.u64;
	// b 0x825c58cc
	goto loc_825C58CC;
loc_825C58B4:
	// li r10,0
	ctx.r10.s64 = 0;
	// xoris r8,r10,32768
	ctx.r8.u64 = ctx.r10.u64 ^ 2147483648;
	// subf r10,r10,r11
	ctx.r10.u64 = r11.u64 - ctx.r10.u64;
	// addc r10,r10,r8
	xer.ca = ctx.r10.u32 + ctx.r8.u32 < ctx.r10.u32;
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r27,r10,r11
	r27.u64 = ctx.r10.u64 & r11.u64;
loc_825C58CC:
	// lwz r29,128(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 128);
	// lbz r11,146(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 146);
	// addi r23,r29,16
	r23.s64 = r29.s64 + 16;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x825c5a40
	if (cr0.eq) goto loc_825C5A40;
	// frsp f0,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64));
	// lfs f13,176(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 176);
	ctx.f13.f64 = double(temp.f32);
	// li r5,12
	ctx.r5.s64 = 12;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fadds f0,f0,f13
	f0.f64 = double(float(f0.f64 + ctx.f13.f64));
	// stfs f0,176(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 176, temp.u32);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r11,128(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 128);
	// li r5,12
	ctx.r5.s64 = 12;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r11,r1,176
	r11.s64 = ctx.r1.s64 + 176;
	// li r10,160
	ctx.r10.s64 = 160;
	// li r9,1
	ctx.r9.s64 = 1;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r31,r10
	ea = (r31.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r11,140(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 140);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// ble cr6,0x825c5a24
	if (!cr6.gt) goto loc_825C5A24;
	// mr r10,r28
	ctx.r10.u64 = r28.u64;
loc_825C5938:
	// lfs f0,176(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 176);
	f0.f64 = double(temp.f32);
	// lwz r11,128(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 128);
	// fsubs f13,f28,f0
	ctx.f13.f64 = double(float(f28.f64 - f0.f64));
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lfs f12,16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,20(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,24(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 24);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,-16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -16);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,-12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -12);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f10,f10,f13
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfs f7,-8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -8);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f12,f13,f12
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fmuls f11,f11,f13
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// stfs f10,104(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f12,96(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f12,f0,f9
	ctx.f12.f64 = double(float(f0.f64 * ctx.f9.f64));
	// stfs f11,100(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmuls f11,f8,f0
	ctx.f11.f64 = double(float(ctx.f8.f64 * f0.f64));
	// fmuls f10,f7,f0
	ctx.f10.f64 = double(float(ctx.f7.f64 * f0.f64));
	// stfs f10,168(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stfs f12,160(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stfs f11,164(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// lvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v62,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f12,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f12,f12,f13
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// lfs f10,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f11,f11,f13
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// fmuls f13,f10,f13
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfs f9,-32(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -32);
	ctx.f9.f64 = double(temp.f32);
	// lfs f10,-28(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -28);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f0,f9
	ctx.f9.f64 = double(float(f0.f64 * ctx.f9.f64));
	// lfs f8,-24(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -24);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f10,f10,f0
	ctx.f10.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmuls f0,f8,f0
	f0.f64 = double(float(ctx.f8.f64 * f0.f64));
	// stfs f12,128(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f11,132(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f13,136(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f9,80(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f10,84(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lvx128 v61,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v60,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v60.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v61,v60,v61
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v61.f32, simde_mm_add_ps(simde_mm_load_ps(v60.f32), simde_mm_load_ps(v61.f32)));
	// stvx128 v61,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v61.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v63,v62,v63
	simde_mm_store_ps(v63.f32, simde_mm_add_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v63.f32)));
	// lwz r11,128(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 128);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// stvx128 v63,r11,r30
	ea = (r11.u32 + r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r11,140(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 140);
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, r11.s32, xer);
	// blt cr6,0x825c5938
	if (cr6.lt) goto loc_825C5938;
loc_825C5A24:
	// lfs f0,176(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 176);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f28
	cr6.compare(f0.f64, f28.f64);
	// blt cr6,0x825c6080
	if (cr6.lt) goto loc_825C6080;
	// li r11,0
	r11.s64 = 0;
	// stfs f27,176(r31)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(r31.u32 + 176, temp.u32);
	// stb r11,146(r31)
	REX_STORE_U8(r31.u32 + 146, r11.u8);
	// b 0x825c6080
	goto loc_825C6080;
loc_825C5A40:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// ble cr6,0x825c5a6c
	if (!cr6.gt) goto loc_825C5A6C;
	// subf. r11,r27,r9
	r11.u64 = ctx.r9.u64 - r27.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// blt 0x825c5a6c
	if (cr0.lt) goto loc_825C5A6C;
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// ble 0x825c5a6c
	if (!cr0.gt) goto loc_825C5A6C;
	// rlwinm r10,r27,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 5) & 0xFFFFFFE0;
	// rlwinm r5,r11,5,0,26
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// add r3,r10,r29
	ctx.r3.u64 = ctx.r10.u64 + r29.u64;
	// bl 0x82a91a70
	sub_82A91A70(ctx, base);
loc_825C5A6C:
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// lvx128 v62,r0,r29
	ea = (r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lfs f31,28608(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r25.u32 + 28608);
	f31.f64 = double(temp.f32);
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lfs f29,28604(r25)
	temp.u32 = REX_LOAD_U32(r25.u32 + 28604);
	f29.f64 = double(temp.f32);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// lfs f12,27848(r25)
	temp.u32 = REX_LOAD_U32(r25.u32 + 27848);
	ctx.f12.f64 = double(temp.f32);
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// extsw r11,r27
	r11.s64 = r27.s32;
	// vsubfp128 v61,v63,v62
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v61.f32, simde_mm_sub_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// addi r7,r1,144
	ctx.r7.s64 = ctx.r1.s64 + 144;
	// std r11,112(r1)
	REX_STORE_U64(ctx.r1.u32 + 112, r11.u64);
	// lfd f0,112(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// lvx128 v60,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v60.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// stvx128 v61,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v61.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vsubfp128 v63,v60,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, simde_mm_sub_ps(simde_mm_load_ps(v60.f32), simde_mm_load_ps(v63.f32)));
	// lfs f11,80(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f11.f64 = double(temp.f32);
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// lfs f10,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f10.f64 = double(temp.f32);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// lfs f13,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * f31.f64));
	// stfs f13,88(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fmuls f13,f11,f31
	ctx.f13.f64 = double(float(ctx.f11.f64 * f31.f64));
	// fmuls f10,f10,f31
	ctx.f10.f64 = double(float(ctx.f10.f64 * f31.f64));
	// stfs f10,84(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f13,80(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// vmsum3fp128 v61,v63,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v61.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v63.f32)));
	// lvx128 v127,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// fdivs f17,f28,f0
	ctx.fpscr.disableFlushModeUnconditional();
	f17.f64 = double(float(f28.f64 / f0.f64));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vsubfp128 v63,v62,v127
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, simde_mm_sub_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vmsum3fp128 v63,v63,v63
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v63.f32)));
	// stvx128 v61,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v61.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f13,144(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lis r5,-32234
	ctx.r5.s64 = -2112487424;
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// fmr f30,f17
	f30.f64 = f17.f64;
	// lis r11,-31953
	r11.s64 = -2094071808;
	// addi r11,r11,-8576
	r11.s64 = r11.s64 + -8576;
	// lfs f10,-4284(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + -4284);
	ctx.f10.f64 = double(temp.f32);
	// lwz r10,-8584(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + -8584);
	// fcmpu cr6,f13,f10
	cr6.compare(ctx.f13.f64, ctx.f10.f64);
	// stvx128 v63,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f0,144(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 144);
	f0.f64 = double(temp.f32);
	// frsqrte f11,f0
	ctx.f11.f64 = rex::ppc::frsqrte(f0.f64);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fneg f9,f0
	ctx.f9.u64 = f0.u64 ^ 0x8000000000000000;
	// fmuls f8,f11,f11
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fnmsubs f8,f8,f0,f29
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(ctx.f8.f64, f0.f64, f29.f64)));
	// fmuls f8,f8,f31
	ctx.f8.f64 = double(float(ctx.f8.f64 * f31.f64));
	// fmuls f11,f8,f11
	ctx.f11.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// fmuls f8,f11,f11
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fnmsubs f8,f8,f0,f29
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(ctx.f8.f64, f0.f64, f29.f64)));
	// fmuls f8,f8,f31
	ctx.f8.f64 = double(float(ctx.f8.f64 * f31.f64));
	// fmuls f11,f8,f11
	ctx.f11.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// fmuls f8,f11,f11
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fnmsubs f8,f8,f0,f29
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(ctx.f8.f64, f0.f64, f29.f64)));
	// fmuls f8,f8,f31
	ctx.f8.f64 = double(float(ctx.f8.f64 * f31.f64));
	// fmuls f11,f8,f11
	ctx.f11.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// fmuls f0,f11,f0
	f0.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fsel f25,f9,f27,f0
	f25.f64 = __builtin_isgreaterequal(ctx.f9.f64, 0.0) ? f27.f64 : f0.f64;
	// fres f0,f25
	f0.f64 = rex::ppc::fres(f25.f64);
	// fnmsubs f11,f0,f25,f12
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(f0.f64, f25.f64, ctx.f12.f64)));
	// fmuls f0,f11,f0
	f0.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fnmsubs f12,f0,f25,f12
	ctx.f12.f64 = double(float(rex::ppc::fnmsub(f0.f64, f25.f64, ctx.f12.f64)));
	// fmuls f21,f12,f0
	f21.f64 = double(float(ctx.f12.f64 * f0.f64));
	// bgt cr6,0x825c5bd0
	if (cr6.gt) goto loc_825C5BD0;
	// clrlwi. r8,r10,31
	ctx.r8.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x825c5bb4
	if (!cr0.eq) goto loc_825C5BB4;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stfs f28,0(r11)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f27,4(r11)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// fmr f0,f28
	f0.f64 = f28.f64;
	// stfs f27,8(r11)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// fmr f12,f27
	ctx.f12.f64 = f27.f64;
	// fmr f11,f27
	ctx.f11.f64 = f27.f64;
	// stw r10,-8584(r9)
	REX_STORE_U32(ctx.r9.u32 + -8584, ctx.r10.u32);
	// b 0x825c5bc0
	goto loc_825C5BC0;
loc_825C5BB4:
	// lfs f11,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f12,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
loc_825C5BC0:
	// stfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f12,116(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f11,120(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// b 0x825c5c38
	goto loc_825C5C38;
loc_825C5BD0:
	// frsqrte f9,f13
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = rex::ppc::frsqrte(ctx.f13.f64);
	// lfs f8,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,116(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,120(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f6.f64 = double(temp.f32);
	// lfs f11,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f12,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// frsp f9,f9
	ctx.f9.f64 = double(float(ctx.f9.f64));
	// fmuls f5,f13,f9
	ctx.f5.f64 = double(float(ctx.f13.f64 * ctx.f9.f64));
	// fnmsubs f5,f5,f9,f29
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(ctx.f5.f64, ctx.f9.f64, f29.f64)));
	// fmuls f5,f5,f31
	ctx.f5.f64 = double(float(ctx.f5.f64 * f31.f64));
	// fmuls f9,f5,f9
	ctx.f9.f64 = double(float(ctx.f5.f64 * ctx.f9.f64));
	// fmuls f5,f13,f9
	ctx.f5.f64 = double(float(ctx.f13.f64 * ctx.f9.f64));
	// fnmsubs f5,f5,f9,f29
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(ctx.f5.f64, ctx.f9.f64, f29.f64)));
	// fmuls f5,f5,f31
	ctx.f5.f64 = double(float(ctx.f5.f64 * f31.f64));
	// fmuls f9,f5,f9
	ctx.f9.f64 = double(float(ctx.f5.f64 * ctx.f9.f64));
	// fmuls f13,f13,f9
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f9.f64));
	// fnmsubs f13,f13,f9,f29
	ctx.f13.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, ctx.f9.f64, f29.f64)));
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * f31.f64));
	// fmuls f13,f13,f9
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f9.f64));
	// fmuls f9,f8,f13
	ctx.f9.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// stfs f9,112(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmuls f9,f7,f13
	ctx.f9.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// stfs f9,116(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmuls f13,f6,f13
	ctx.f13.f64 = double(float(ctx.f6.f64 * ctx.f13.f64));
	// stfs f13,120(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
loc_825C5C38:
	// lvx128 v62,r0,r23
	ea = (r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r8,r1,144
	ctx.r8.s64 = ctx.r1.s64 + 144;
	// lvx128 v63,r0,r29
	ea = (r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// vsubfp128 v63,v62,v63
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v63.f32, simde_mm_sub_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v63.f32)));
	// vmsum3fp128 v62,v63,v63
	simde_mm_store_ps(v62.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v63.f32)));
	// stvx128 v63,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v62,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f13,144(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f10
	cr6.compare(ctx.f13.f64, ctx.f10.f64);
	// bgt cr6,0x825c5c9c
	if (cr6.gt) goto loc_825C5C9C;
	// clrlwi. r8,r10,31
	ctx.r8.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x825c5c8c
	if (!cr0.eq) goto loc_825C5C8C;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stfs f28,0(r11)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f27,4(r11)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// fmr f0,f28
	f0.f64 = f28.f64;
	// stfs f27,8(r11)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// fmr f12,f27
	ctx.f12.f64 = f27.f64;
	// fmr f11,f27
	ctx.f11.f64 = f27.f64;
	// stw r10,-8584(r9)
	REX_STORE_U32(ctx.r9.u32 + -8584, ctx.r10.u32);
loc_825C5C8C:
	// stfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f12,84(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f11,88(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// b 0x825c5cf8
	goto loc_825C5CF8;
loc_825C5C9C:
	// frsqrte f0,f13
	ctx.fpscr.disableFlushMode();
	f0.f64 = rex::ppc::frsqrte(ctx.f13.f64);
	// lfs f12,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f10.f64 = double(temp.f32);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fmuls f9,f13,f0
	ctx.f9.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fnmsubs f9,f9,f0,f29
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, f0.f64, f29.f64)));
	// fmuls f9,f9,f31
	ctx.f9.f64 = double(float(ctx.f9.f64 * f31.f64));
	// fmuls f0,f9,f0
	f0.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmuls f9,f13,f0
	ctx.f9.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fnmsubs f9,f9,f0,f29
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, f0.f64, f29.f64)));
	// fmuls f9,f9,f31
	ctx.f9.f64 = double(float(ctx.f9.f64 * f31.f64));
	// fmuls f0,f9,f0
	f0.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fnmsubs f13,f13,f0,f29
	ctx.f13.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, f0.f64, f29.f64)));
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * f31.f64));
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fmuls f13,f12,f0
	ctx.f13.f64 = double(float(ctx.f12.f64 * f0.f64));
	// stfs f13,80(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f13,f11,f0
	ctx.f13.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f0,f10,f0
	f0.f64 = double(float(ctx.f10.f64 * f0.f64));
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
loc_825C5CF8:
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// addic. r26,r27,-1
	xer.ca = r27.u32 > 0;
	r26.s64 = r27.s64 + -1;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v62,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum3fp128 v63,v62,v63
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v63.f32)));
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f0,144(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 144);
	f0.f64 = double(temp.f32);
	// fabs f22,f0
	f22.u64 = f0.u64 & ~0x8000000000000000;
	// ble 0x825c604c
	if (!cr0.gt) goto loc_825C604C;
	// lis r11,-31953
	r11.s64 = -2094071808;
	// lfs f24,8(r24)
	temp.u32 = REX_LOAD_U32(r24.u32 + 8);
	f24.f64 = double(temp.f32);
	// lfs f23,0(r25)
	temp.u32 = REX_LOAD_U32(r25.u32 + 0);
	f23.f64 = double(temp.f32);
	// rlwinm r28,r26,5,0,26
	r28.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 5) & 0xFFFFFFE0;
	// lis r27,-31953
	r27.s64 = -2094071808;
	// addi r30,r11,-8560
	r30.s64 = r11.s64 + -8560;
loc_825C5D3C:
	// lbz r11,147(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 147);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x825c5f50
	if (cr0.eq) goto loc_825C5F50;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// addi r4,r31,160
	ctx.r4.s64 = r31.s64 + 160;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x826256c8
	sub_826256C8(ctx, base);
	// fsubs f26,f28,f30
	ctx.fpscr.disableFlushMode();
	f26.f64 = double(float(f28.f64 - f30.f64));
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// fmuls f15,f19,f30
	f15.f64 = double(float(f19.f64 * f30.f64));
	// stfs f15,84(r1)
	temp.f32 = float(f15.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// lfs f0,0(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	f0.f64 = double(temp.f32);
	// fmuls f16,f20,f30
	f16.f64 = double(float(f20.f64 * f30.f64));
	// lfs f13,8(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f14,f18,f30
	f14.f64 = double(float(f18.f64 * f30.f64));
	// lfs f12,4(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// addi r9,r1,352
	ctx.r9.s64 = ctx.r1.s64 + 352;
	// stfs f16,80(r1)
	temp.f32 = float(f16.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f14,88(r1)
	temp.f32 = float(f14.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lvx128 v62,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// fmuls f0,f0,f26
	f0.f64 = double(float(f0.f64 * f26.f64));
	// stfs f0,112(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmuls f0,f13,f26
	f0.f64 = double(float(ctx.f13.f64 * f26.f64));
	// stfs f0,120(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmuls f0,f12,f26
	f0.f64 = double(float(ctx.f12.f64 * f26.f64));
	// stfs f0,116(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// lvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r10,r1,320
	ctx.r10.s64 = ctx.r1.s64 + 320;
	// stvx128 v62,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v62,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v63,v62,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, simde_mm_add_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v63.f32)));
	// vsubfp128 v63,v63,v127
	simde_mm_store_ps(v63.f32, simde_mm_sub_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vmsum3fp128 v63,v63,v63
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v63.f32)));
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f0,352(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 352);
	f0.f64 = double(temp.f32);
	// frsqrte f13,f0
	ctx.f13.f64 = rex::ppc::frsqrte(f0.f64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fneg f12,f0
	ctx.f12.u64 = f0.u64 ^ 0x8000000000000000;
	// fmuls f11,f13,f13
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fnmsubs f11,f11,f0,f29
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, f0.f64, f29.f64)));
	// fmuls f11,f11,f31
	ctx.f11.f64 = double(float(ctx.f11.f64 * f31.f64));
	// fmuls f13,f11,f13
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// fmuls f11,f13,f13
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fnmsubs f11,f11,f0,f29
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, f0.f64, f29.f64)));
	// fmuls f11,f11,f31
	ctx.f11.f64 = double(float(ctx.f11.f64 * f31.f64));
	// fmuls f13,f11,f13
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// fmuls f11,f13,f13
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fnmsubs f11,f11,f0,f29
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, f0.f64, f29.f64)));
	// fmuls f11,f11,f31
	ctx.f11.f64 = double(float(ctx.f11.f64 * f31.f64));
	// fmuls f13,f11,f13
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fsel f0,f12,f27,f0
	f0.f64 = __builtin_isgreaterequal(ctx.f12.f64, 0.0) ? f27.f64 : f0.f64;
	// fmuls f0,f0,f21
	f0.f64 = double(float(f0.f64 * f21.f64));
	// fmuls f1,f0,f23
	ctx.f1.f64 = double(float(f0.f64 * f23.f64));
	// bl 0x82a95a28
	sub_82A95A28(ctx, base);
	// fmadds f0,f22,f24,f28
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(std::fma(f22.f64, f24.f64, f28.f64)));
	// addi r10,r1,256
	ctx.r10.s64 = ctx.r1.s64 + 256;
	// frsp f13,f1
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// stfs f16,256(r1)
	temp.f32 = float(f16.f64);
	REX_STORE_U32(ctx.r1.u32 + 256, temp.u32);
	// stfs f15,260(r1)
	temp.f32 = float(f15.f64);
	REX_STORE_U32(ctx.r1.u32 + 260, temp.u32);
	// addi r11,r1,224
	r11.s64 = ctx.r1.s64 + 224;
	// stfs f14,264(r1)
	temp.f32 = float(f14.f64);
	REX_STORE_U32(ctx.r1.u32 + 264, temp.u32);
	// lwz r9,-8544(r27)
	ctx.r9.u64 = REX_LOAD_U32(r27.u32 + -8544);
	// lfs f12,0(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f12,f12,f26
	ctx.f12.f64 = double(float(ctx.f12.f64 * f26.f64));
	// lfs f10,8(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f11,f11,f26
	ctx.f11.f64 = double(float(ctx.f11.f64 * f26.f64));
	// fmuls f10,f10,f26
	ctx.f10.f64 = double(float(ctx.f10.f64 * f26.f64));
	// stfs f12,224(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// stfs f11,228(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// clrlwi. r8,r9,31
	ctx.r8.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// fmuls f0,f0,f31
	f0.f64 = double(float(f0.f64 * f31.f64));
	// lvx128 v62,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stfs f10,232(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 232, temp.u32);
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v63,v63,v62
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, simde_mm_add_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// fmuls f0,f13,f0
	ctx.fpscr.disableFlushModeUnconditional();
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fmuls f0,f0,f25
	f0.f64 = double(float(f0.f64 * f25.f64));
	// fmuls f26,f0,f31
	f26.f64 = double(float(f0.f64 * f31.f64));
	// bne 0x825c5e9c
	if (!cr0.eq) goto loc_825C5E9C;
	// ori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 | 1;
	// stfs f27,0(r30)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// stfs f27,4(r30)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(r30.u32 + 4, temp.u32);
	// stfs f28,8(r30)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r30.u32 + 8, temp.u32);
	// stw r9,-8544(r27)
	REX_STORE_U32(r27.u32 + -8544, ctx.r9.u32);
loc_825C5E9C:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x826252b8
	sub_826252B8(ctx, base);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r1,304
	r11.s64 = ctx.r1.s64 + 304;
	// lfs f12,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f0,f0,f26
	f0.f64 = double(float(f0.f64 * f26.f64));
	// fmuls f13,f13,f26
	ctx.f13.f64 = double(float(ctx.f13.f64 * f26.f64));
	// stfs f0,304(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 304, temp.u32);
	// fmuls f12,f12,f26
	ctx.f12.f64 = double(float(ctx.f12.f64 * f26.f64));
	// stfs f13,308(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 308, temp.u32);
	// stfs f12,312(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 312, temp.u32);
	// addi r10,r1,336
	ctx.r10.s64 = ctx.r1.s64 + 336;
	// clrlwi. r8,r9,31
	ctx.r8.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// lvx128 v62,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v63,v62,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, simde_mm_add_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v63.f32)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bne 0x825c5f00
	if (!cr0.eq) goto loc_825C5F00;
	// ori r11,r9,1
	r11.u64 = ctx.r9.u64 | 1;
	// stfs f27,0(r30)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.f32 = float(f27.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// stfs f27,4(r30)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(r30.u32 + 4, temp.u32);
	// stfs f28,8(r30)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r30.u32 + 8, temp.u32);
	// stw r11,-8544(r27)
	REX_STORE_U32(r27.u32 + -8544, r11.u32);
loc_825C5F00:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lfs f26,124(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 124);
	f26.f64 = double(temp.f32);
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x826252b8
	sub_826252B8(ctx, base);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r11,r1,288
	r11.s64 = ctx.r1.s64 + 288;
	// fmuls f0,f0,f26
	f0.f64 = double(float(f0.f64 * f26.f64));
	// stfs f0,288(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 288, temp.u32);
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// lfs f13,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	f0.f64 = double(temp.f32);
	// fmuls f13,f13,f26
	ctx.f13.f64 = double(float(ctx.f13.f64 * f26.f64));
	// fmuls f0,f0,f26
	f0.f64 = double(float(f0.f64 * f26.f64));
	// stfs f13,292(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 292, temp.u32);
	// stfs f0,296(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 296, temp.u32);
	// lvx128 v62,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v63,v62,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, simde_mm_add_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v63.f32)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// b 0x825c6010
	goto loc_825C6010;
loc_825C5F50:
	// fmuls f0,f18,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f18.f64 * f30.f64));
	// stfs f0,200(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// addi r11,r1,192
	r11.s64 = ctx.r1.s64 + 192;
	// fmuls f0,f20,f30
	f0.f64 = double(float(f20.f64 * f30.f64));
	// stfs f0,192(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// fsubs f0,f28,f30
	f0.f64 = double(float(f28.f64 - f30.f64));
	// fmuls f13,f19,f30
	ctx.f13.f64 = double(float(f19.f64 * f30.f64));
	// stfs f13,196(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// lfs f13,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r1,208
	ctx.r9.s64 = ctx.r1.s64 + 208;
	// fmuls f13,f13,f30
	ctx.f13.f64 = double(float(ctx.f13.f64 * f30.f64));
	// lfs f12,0(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// stfs f13,216(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// addi r10,r1,240
	ctx.r10.s64 = ctx.r1.s64 + 240;
	// lfs f13,128(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f13.f64 = double(temp.f32);
	// addi r8,r1,272
	ctx.r8.s64 = ctx.r1.s64 + 272;
	// lfs f11,132(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f13,f13,f30
	ctx.f13.f64 = double(float(ctx.f13.f64 * f30.f64));
	// lfs f10,0(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f11,f11,f30
	ctx.f11.f64 = double(float(ctx.f11.f64 * f30.f64));
	// lfs f9,4(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// addi r7,r1,336
	ctx.r7.s64 = ctx.r1.s64 + 336;
	// lfs f8,8(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lfs f7,4(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// stfs f12,240(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// fmuls f10,f10,f0
	ctx.f10.f64 = double(float(ctx.f10.f64 * f0.f64));
	// lfs f12,8(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f9,f9,f0
	ctx.f9.f64 = double(float(ctx.f9.f64 * f0.f64));
	// stfs f13,208(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// fmuls f13,f8,f0
	ctx.f13.f64 = double(float(ctx.f8.f64 * f0.f64));
	// stfs f11,212(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// fmuls f11,f7,f0
	ctx.f11.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fmuls f0,f12,f0
	f0.f64 = double(float(ctx.f12.f64 * f0.f64));
	// stfs f10,272(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 272, temp.u32);
	// stfs f11,276(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 276, temp.u32);
	// stfs f0,280(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 280, temp.u32);
	// lvx128 v61,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v62,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v62,v62,v61
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v62.f32, simde_mm_add_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v61.f32)));
	// stfs f9,244(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 244, temp.u32);
	// stfs f13,248(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 248, temp.u32);
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v61,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v63,v61,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, simde_mm_add_ps(simde_mm_load_ps(v61.f32), simde_mm_load_ps(v63.f32)));
	// stvx128 v63,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v62,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
loc_825C6010:
	// lwz r11,128(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 128);
	// li r5,12
	ctx.r5.s64 = 12;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// add r3,r11,r28
	ctx.r3.u64 = r11.u64 + r28.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r11,128(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 128);
	// li r5,12
	ctx.r5.s64 = 12;
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addic. r26,r26,-1
	xer.ca = r26.u32 > 0;
	r26.s64 = r26.s64 + -1;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// fadds f30,f30,f17
	ctx.fpscr.disableFlushMode();
	f30.f64 = double(float(f30.f64 + f17.f64));
	// addi r28,r28,-32
	r28.s64 = r28.s64 + -32;
	// bgt 0x825c5d3c
	if (cr0.gt) goto loc_825C5D3C;
loc_825C604C:
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r3,128(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 128);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r11,128(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 128);
	// li r5,12
	ctx.r5.s64 = 12;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
loc_825C6070:
	// addi r11,r1,176
	r11.s64 = ctx.r1.s64 + 176;
	// li r10,160
	ctx.r10.s64 = 160;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r31,r10
	ea = (r31.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
loc_825C6080:
	// lbz r11,144(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 144);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x825c6098
	if (!cr0.eq) goto loc_825C6098;
	// lbz r11,146(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 146);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x825c6118
	if (cr0.eq) goto loc_825C6118;
loc_825C6098:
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
	// lwz r11,140(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 140);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,132(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 132);
	// rlwinm r6,r11,5,0,26
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r11,408(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 408);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,140(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 140);
	// lwz r4,128(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 128);
	// rlwinm r5,r11,5,0,26
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,132(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 132);
	// lwz r11,412(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 412);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,52(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 52);
	// lwz r11,140(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 140);
	// rlwinm r4,r11,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_825C6118:
	// addi r1,r1,656
	ctx.r1.s64 = ctx.r1.s64 + 656;
	// li r0,-240
	r0.s64 = -240;
	// lvx128 v127,r1,r0
	ea = (ctx.r1.u32 + r0.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r12,r1,-80
	r12.s64 = ctx.r1.s64 + -80;
	// bl 0x82a95b5c
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_826A4F10) {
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
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// lwz r5,144(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 144);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x826a4f70
	sub_826A4F70(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x826a4f58
	if (!cr0.eq) goto loc_826A4F58;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826a4dc8
	sub_826A4DC8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
loc_826A4F58:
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

DEFINE_REX_FUNC(sub_826AE978) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r10,0(r6)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// subf r10,r10,r7
	ctx.r10.u64 = ctx.r7.u64 - ctx.r10.u64;
	// subf r9,r11,r5
	ctx.r9.u64 = ctx.r5.u64 - r11.u64;
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// ble cr6,0x826ae9ec
	if (!cr6.gt) goto loc_826AE9EC;
	// lbz r10,-1(r5)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r5.u32 + -1);
	// rlwinm r10,r10,0,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF8;
	// cmplwi cr6,r10,216
	cr6.compare<uint32_t>(ctx.r10.u32, 216, xer);
	// bne cr6,0x826ae9ec
	if (!cr6.eq) goto loc_826AE9EC;
	// addi r5,r5,-2
	ctx.r5.s64 = ctx.r5.s64 + -2;
	// b 0x826ae9ec
	goto loc_826AE9EC;
loc_826AE9AC:
	// lwz r11,0(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lbz r9,1(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// lbz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// rotlwi r9,r9,8
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 8);
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
	// sth r10,0(r11)
	REX_STORE_U16(r11.u32 + 0, ctx.r10.u16);
	// lwz r11,0(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// stw r11,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, r11.u32);
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
loc_826AE9EC:
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
	// bne cr6,0x826ae9ac
	if (!cr6.eq) goto loc_826AE9AC;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826B4FD4) {
	REX_FUNC_PROLOGUE();
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826B6E50) {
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
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r31,r7
	r31.u64 = ctx.r7.u64;
	// cmpwi cr6,r4,15
	cr6.compare<int32_t>(ctx.r4.s32, 15, xer);
	// beq cr6,0x826b6edc
	if (cr6.eq) goto loc_826B6EDC;
	// cmpwi cr6,r4,18
	cr6.compare<int32_t>(ctx.r4.s32, 18, xer);
	// beq cr6,0x826b6ea4
	if (cr6.eq) goto loc_826B6EA4;
	// cmpwi cr6,r4,27
	cr6.compare<int32_t>(ctx.r4.s32, 27, xer);
	// bne cr6,0x826b6f18
	if (!cr6.eq) goto loc_826B6F18;
	// li r10,11
	ctx.r10.s64 = 11;
	// lis r11,-32148
	r11.s64 = -2106851328;
	// stw r10,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// li r3,12
	ctx.r3.s64 = 12;
	// addi r11,r11,-31944
	r11.s64 = r11.s64 + -31944;
loc_826B6E9C:
	// stw r11,0(r26)
	REX_STORE_U32(r26.u32 + 0, r11.u32);
	// b 0x826b6ee0
	goto loc_826B6EE0;
loc_826B6EA4:
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lwz r10,28(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 28);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r30,r11,-17296
	r30.s64 = r11.s64 + -17296;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r6,r30,20
	ctx.r6.s64 = r30.s64 + 20;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x826b6ee8
	if (cr0.eq) goto loc_826B6EE8;
	// lis r11,-32149
	r11.s64 = -2106916864;
	// addi r11,r11,28584
	r11.s64 = r11.s64 + 28584;
loc_826B6ED8:
	// stw r11,0(r26)
	REX_STORE_U32(r26.u32 + 0, r11.u32);
loc_826B6EDC:
	// li r3,11
	ctx.r3.s64 = 11;
loc_826B6EE0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
loc_826B6EE8:
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x826b6f18
	if (cr0.eq) goto loc_826B6F18;
	// lis r11,-32149
	r11.s64 = -2106916864;
	// addi r11,r11,28488
	r11.s64 = r11.s64 + 28488;
	// b 0x826b6ed8
	goto loc_826B6ED8;
loc_826B6F18:
	// lwz r11,16(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x826b6f34
	if (!cr6.eq) goto loc_826B6F34;
	// cmpwi cr6,r27,28
	cr6.compare<int32_t>(r27.s32, 28, xer);
	// bne cr6,0x826b6f34
	if (!cr6.eq) goto loc_826B6F34;
	// li r3,59
	ctx.r3.s64 = 59;
	// b 0x826b6ee0
	goto loc_826B6EE0;
loc_826B6F34:
	// lis r11,-31986
	r11.s64 = -2096234496;
	// li r3,-1
	ctx.r3.s64 = -1;
	// addi r11,r11,30728
	r11.s64 = r11.s64 + 30728;
	// b 0x826b6e9c
	goto loc_826B6E9C;
}

DEFINE_REX_FUNC(sub_826C7C88) {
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
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// lis r7,-32234
	ctx.r7.s64 = -2112487424;
	// addi r31,r9,8080
	r31.s64 = ctx.r9.s64 + 8080;
	// lwz r11,8096(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8096);
	// lis r6,-31969
	ctx.r6.s64 = -2095120384;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lfs f0,-27328(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -27328);
	f0.f64 = double(temp.f32);
	// lfs f13,-3140(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -3140);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r6,-992
	ctx.r3.s64 = ctx.r6.s64 + -992;
	// stfs f0,4(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// stw r11,8096(r10)
	REX_STORE_U32(ctx.r10.u32 + 8096, r11.u32);
	// stfs f0,8(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// stfs f13,12(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 12, temp.u32);
	// stfs f0,8080(r9)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r9.u32 + 8080, temp.u32);
	// bl 0x82a91380
	sub_82A91380(ctx, base);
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

DEFINE_REX_FUNC(sub_826CD0D0) {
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
	// stwu r1,-496(r1)
	ea = -496 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,6236
	ctx.r4.s64 = r11.s64 + 6236;
	// bl 0x8261be50
	sub_8261BE50(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r30,r29,44
	r30.s64 = r29.s64 + 44;
	// addi r4,r11,1308
	ctx.r4.s64 = r11.s64 + 1308;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261be50
	sub_8261BE50(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r5,r11,6196
	ctx.r5.s64 = r11.s64 + 6196;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lwz r11,600(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 600);
	// lis r31,-31954
	r31.s64 = -2094137344;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bne cr6,0x826cd208
	if (!cr6.eq) goto loc_826CD208;
	// lwz r11,8396(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8396);
	// addi r4,r11,336
	ctx.r4.s64 = r11.s64 + 336;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r5,r11,6148
	ctx.r5.s64 = r11.s64 + 6148;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,6124
	ctx.r4.s64 = r11.s64 + 6124;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,-700
	ctx.r4.s64 = r11.s64 + -700;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r6,r1,208
	ctx.r6.s64 = ctx.r1.s64 + 208;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826ccec8
	sub_826CCEC8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r28,r11,27,31,31
	r28.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// cmplwi r28,0
	cr0.compare<uint32_t>(r28.u32, 0, xer);
	// beq 0x826cd1fc
	if (cr0.eq) goto loc_826CD1FC;
	// lwz r11,228(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 228);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826cd1fc
	if (cr6.eq) goto loc_826CD1FC;
	// lwz r11,8396(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8396);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r11,324
	ctx.r3.s64 = r11.s64 + 324;
	// lwz r11,324(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 324);
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,8396(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8396);
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
loc_826CD1FC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// b 0x826cd210
	goto loc_826CD210;
loc_826CD208:
	// addi r4,r29,580
	ctx.r4.s64 = r29.s64 + 580;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
loc_826CD210:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r5,r11,6064
	ctx.r5.s64 = r11.s64 + 6064;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// lwz r11,8396(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8396);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r10,6052
	ctx.r4.s64 = ctx.r10.s64 + 6052;
	// addi r5,r11,296
	ctx.r5.s64 = r11.s64 + 296;
	// bl 0x8261cf38
	sub_8261CF38(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r5,r11,-21280
	ctx.r5.s64 = r11.s64 + -21280;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,5992
	ctx.r4.s64 = r11.s64 + 5992;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,5960
	ctx.r4.s64 = r11.s64 + 5960;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r6,r1,176
	ctx.r6.s64 = ctx.r1.s64 + 176;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826ccec8
	sub_826CCEC8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r29,r11,27,31,31
	r29.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// cmplwi r29,0
	cr0.compare<uint32_t>(r29.u32, 0, xer);
	// beq 0x826cd340
	if (cr0.eq) goto loc_826CD340;
	// lwz r11,196(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 196);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826cd340
	if (cr6.eq) goto loc_826CD340;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,5
	ctx.r5.s64 = 5;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261cb60
	sub_8261CB60(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,5952
	ctx.r4.s64 = r11.s64 + 5952;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8261c628
	sub_8261C628(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261cb60
	sub_8261CB60(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lwz r11,8396(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8396);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r11,284
	ctx.r3.s64 = r11.s64 + 284;
	// lwz r11,284(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 284);
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,8396(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8396);
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
loc_826CD340:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,5936
	ctx.r4.s64 = r11.s64 + 5936;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r5,r11,5916
	ctx.r5.s64 = r11.s64 + 5916;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-31008
	ctx.r4.s64 = r11.s64 + -31008;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r5,r11,5892
	ctx.r5.s64 = r11.s64 + 5892;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-7280
	ctx.r4.s64 = r11.s64 + -7280;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r5,r11,5880
	ctx.r5.s64 = r11.s64 + 5880;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,24836
	ctx.r4.s64 = r11.s64 + 24836;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r5,r11,5844
	ctx.r5.s64 = r11.s64 + 5844;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,24908
	ctx.r4.s64 = r11.s64 + 24908;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r5,r11,5792
	ctx.r5.s64 = r11.s64 + 5792;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,24872
	ctx.r4.s64 = r11.s64 + 24872;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r5,r11,5752
	ctx.r5.s64 = r11.s64 + 5752;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-26108
	ctx.r4.s64 = r11.s64 + -26108;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r5,r11,5704
	ctx.r5.s64 = r11.s64 + 5704;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,5688
	ctx.r4.s64 = r11.s64 + 5688;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r5,r11,5672
	ctx.r5.s64 = r11.s64 + 5672;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,5656
	ctx.r4.s64 = r11.s64 + 5656;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r5,r11,5640
	ctx.r5.s64 = r11.s64 + 5640;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,5608
	ctx.r4.s64 = r11.s64 + 5608;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r31,r11,5560
	r31.s64 = r11.s64 + 5560;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,5536
	ctx.r4.s64 = r11.s64 + 5536;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r29,r11,5492
	r29.s64 = r11.s64 + 5492;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,5464
	ctx.r4.s64 = r11.s64 + 5464;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r28,r11,5420
	r28.s64 = r11.s64 + 5420;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,5396
	ctx.r4.s64 = r11.s64 + 5396;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r27,r11,5356
	r27.s64 = r11.s64 + 5356;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,5328
	ctx.r4.s64 = r11.s64 + 5328;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r26,r11,5308
	r26.s64 = r11.s64 + 5308;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,5288
	ctx.r4.s64 = r11.s64 + 5288;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,5272
	ctx.r4.s64 = r11.s64 + 5272;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,5252
	ctx.r4.s64 = r11.s64 + 5252;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r5,r11,5232
	ctx.r5.s64 = r11.s64 + 5232;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-2744
	ctx.r4.s64 = r11.s64 + -2744;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,5220
	ctx.r4.s64 = r11.s64 + 5220;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,5204
	ctx.r4.s64 = r11.s64 + 5204;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,5872
	ctx.r4.s64 = r11.s64 + 5872;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,5188
	ctx.r4.s64 = r11.s64 + 5188;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r5,r11,5140
	ctx.r5.s64 = r11.s64 + 5140;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,5124
	ctx.r4.s64 = r11.s64 + 5124;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,5108
	ctx.r4.s64 = r11.s64 + 5108;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r5,r11,5052
	ctx.r5.s64 = r11.s64 + 5052;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,5044
	ctx.r4.s64 = r11.s64 + 5044;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r5,r11,5004
	ctx.r5.s64 = r11.s64 + 5004;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,4980
	ctx.r4.s64 = r11.s64 + 4980;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r5,r11,4924
	ctx.r5.s64 = r11.s64 + 4924;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,4904
	ctx.r4.s64 = r11.s64 + 4904;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r5,r11,4856
	ctx.r5.s64 = r11.s64 + 4856;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// bl 0x8261cde0
	sub_8261CDE0(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r31,r11,-2724
	r31.s64 = r11.s64 + -2724;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,2372
	ctx.r4.s64 = r11.s64 + 2372;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r5,r11,4840
	ctx.r5.s64 = r11.s64 + 4840;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r30,r11,4816
	r30.s64 = r11.s64 + 4816;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,4480
	ctx.r4.s64 = r11.s64 + 4480;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,4796
	ctx.r4.s64 = r11.s64 + 4796;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,4384
	ctx.r4.s64 = r11.s64 + 4384;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,4780
	ctx.r4.s64 = r11.s64 + 4780;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,4412
	ctx.r4.s64 = r11.s64 + 4412;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,4760
	ctx.r4.s64 = r11.s64 + 4760;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,4432
	ctx.r4.s64 = r11.s64 + 4432;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,4744
	ctx.r4.s64 = r11.s64 + 4744;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,4456
	ctx.r4.s64 = r11.s64 + 4456;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,4716
	ctx.r4.s64 = r11.s64 + 4716;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,4320
	ctx.r4.s64 = r11.s64 + 4320;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,4356
	ctx.r4.s64 = r11.s64 + 4356;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,4692
	ctx.r4.s64 = r11.s64 + 4692;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x8261cf38
	sub_8261CF38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,4668
	ctx.r4.s64 = r11.s64 + 4668;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,4656
	ctx.r4.s64 = r11.s64 + 4656;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,4508
	ctx.r4.s64 = r11.s64 + 4508;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,4632
	ctx.r4.s64 = r11.s64 + 4632;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-13200
	ctx.r4.s64 = r11.s64 + -13200;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,4596
	ctx.r4.s64 = r11.s64 + 4596;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,4588
	ctx.r4.s64 = r11.s64 + 4588;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r5,r11,4572
	ctx.r5.s64 = r11.s64 + 4572;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r5,r11,4556
	ctx.r5.s64 = r11.s64 + 4556;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8261f7f0
	sub_8261F7F0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82623a90
	sub_82623A90(ctx, base);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r1,r1,496
	ctx.r1.s64 = ctx.r1.s64 + 496;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82735A80) {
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
	// bl 0x8224db60
	sub_8224DB60(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8277AE9C) {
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
	// addi r3,r11,208
	ctx.r3.s64 = ctx.r11.s64 + 208;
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

DEFINE_REX_FUNC(sub_827807D4) {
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
	// lwz r3,468(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 468);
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

DEFINE_REX_FUNC(sub_82783678) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f1,108(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 108);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822603c0
	sub_822603C0(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x827836a8
	if (!cr6.eq) goto loc_827836A8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82783850
	goto loc_82783850;
loc_827836A8:
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f0,108(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 108);
	f0.f64 = double(temp.f32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f13,3844(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3844);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x827836c8
	if (cr6.gt) goto loc_827836C8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82783850
	goto loc_82783850;
loc_827836C8:
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f1,112(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 112);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822603c0
	sub_822603C0(ctx, base);
	// clrlwi r6,r3,24
	ctx.r6.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne cr6,0x827836e8
	if (!cr6.eq) goto loc_827836E8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82783850
	goto loc_82783850;
loc_827836E8:
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f12,112(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 112);
	ctx.f12.f64 = double(temp.f32);
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// lfs f11,3844(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 3844);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f12,f11
	cr6.compare(ctx.f12.f64, ctx.f11.f64);
	// bge cr6,0x82783708
	if (!cr6.lt) goto loc_82783708;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82783850
	goto loc_82783850;
loc_82783708:
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f1,176(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 176);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822603c0
	sub_822603C0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82783728
	if (!cr6.eq) goto loc_82783728;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82783850
	goto loc_82783850;
loc_82783728:
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f10,176(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 176);
	ctx.f10.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f9,3844(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3844);
	ctx.f9.f64 = double(temp.f32);
	// fcmpu cr6,f10,f9
	cr6.compare(ctx.f10.f64, ctx.f9.f64);
	// bgt cr6,0x82783748
	if (cr6.gt) goto loc_82783748;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82783850
	goto loc_82783850;
loc_82783748:
	// lwz r8,116(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f1,184(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 184);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822603c0
	sub_822603C0(ctx, base);
	// clrlwi r7,r3,24
	ctx.r7.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne cr6,0x82783768
	if (!cr6.eq) goto loc_82783768;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82783850
	goto loc_82783850;
loc_82783768:
	// lwz r6,116(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f1,188(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 188);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822603c0
	sub_822603C0(ctx, base);
	// clrlwi r5,r3,24
	ctx.r5.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// bne cr6,0x82783788
	if (!cr6.eq) goto loc_82783788;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82783850
	goto loc_82783850;
loc_82783788:
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f8,188(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 188);
	ctx.f8.f64 = double(temp.f32);
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// lfs f7,3844(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 3844);
	ctx.f7.f64 = double(temp.f32);
	// fcmpu cr6,f8,f7
	cr6.compare(ctx.f8.f64, ctx.f7.f64);
	// bge cr6,0x827837a8
	if (!cr6.lt) goto loc_827837A8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82783850
	goto loc_82783850;
loc_827837A8:
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f1,192(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 192);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822603c0
	sub_822603C0(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x827837c8
	if (!cr6.eq) goto loc_827837C8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82783850
	goto loc_82783850;
loc_827837C8:
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r9,116
	ctx.r3.s64 = ctx.r9.s64 + 116;
	// bl 0x826c67f8
	sub_826C67F8(ctx, base);
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne cr6,0x827837e8
	if (!cr6.eq) goto loc_827837E8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82783850
	goto loc_82783850;
loc_827837E8:
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r6,116(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r6,128
	ctx.r3.s64 = ctx.r6.s64 + 128;
	// lwz r5,128(r7)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r7.u32 + 128);
	// lwz r4,8(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// mtctr r4
	ctr.u64 = ctx.r4.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82783818
	if (!cr6.eq) goto loc_82783818;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82783850
	goto loc_82783850;
loc_82783818:
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r10,152
	ctx.r3.s64 = ctx.r10.s64 + 152;
	// lwz r9,152(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 152);
	// lwz r8,8(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r7,r3,24
	ctx.r7.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne cr6,0x82783848
	if (!cr6.eq) goto loc_82783848;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82783850
	goto loc_82783850;
loc_82783848:
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82260a88
	sub_82260A88(ctx, base);
loc_82783850:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8279C408) {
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
	// ld r12,-4096(r1)
	r12.u64 = REX_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	r12.u64 = REX_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-8288(r1)
	ea = -8288 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,8308(r1)
	REX_STORE_U32(ctx.r1.u32 + 8308, ctx.r3.u32);
	// stw r4,8316(r1)
	REX_STORE_U32(ctx.r1.u32 + 8316, ctx.r4.u32);
	// stw r5,8324(r1)
	REX_STORE_U32(ctx.r1.u32 + 8324, ctx.r5.u32);
	// lwz r11,8308(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 8308);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8279c4b8
	if (cr6.eq) goto loc_8279C4B8;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r9,8272(r1)
	REX_STORE_U32(ctx.r1.u32 + 8272, ctx.r9.u32);
	// b 0x8279c464
	goto loc_8279C464;
loc_8279C458:
	// lwz r8,8272(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 8272);
	// addi r7,r8,1
	ctx.r7.s64 = ctx.r8.s64 + 1;
	// stw r7,8272(r1)
	REX_STORE_U32(ctx.r1.u32 + 8272, ctx.r7.u32);
loc_8279C464:
	// lwz r6,8272(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 8272);
	// lwz r5,8316(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 8316);
	// cmpw cr6,r6,r5
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r5.s32, xer);
	// bge cr6,0x8279c48c
	if (!cr6.lt) goto loc_8279C48C;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// addi r4,r4,-23504
	ctx.r4.s64 = ctx.r4.s64 + -23504;
	// lwz r3,8308(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 8308);
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x8278b758
	sub_8278B758(ctx, base);
	// b 0x8279c458
	goto loc_8279C458;
loc_8279C48C:
	// addi r11,r1,8324
	r11.s64 = ctx.r1.s64 + 8324;
	// addi r5,r11,4
	ctx.r5.s64 = r11.s64 + 4;
	// lwz r4,8324(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 8324);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a93cc0
	sub_82A93CC0(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r4,r10,-18328
	ctx.r4.s64 = ctx.r10.s64 + -18328;
	// lwz r9,8308(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 8308);
	// lwz r3,4(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// bl 0x8278b758
	sub_8278B758(ctx, base);
loc_8279C4B8:
	// addi r1,r1,8288
	ctx.r1.s64 = ctx.r1.s64 + 8288;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827AA8CC) {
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
	// addi r3,r31,864
	ctx.r3.s64 = ctx.r31.s64 + 864;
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

DEFINE_REX_FUNC(sub_827AE5F0) {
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
	// addi r3,r31,560
	ctx.r3.s64 = ctx.r31.s64 + 560;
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

DEFINE_REX_FUNC(sub_827B183C) {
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
	// lwz r3,2056(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 2056);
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

DEFINE_REX_FUNC(sub_827B4C40) {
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
	// addi r3,r11,8
	ctx.r3.s64 = r11.s64 + 8;
	// bl 0x8278b4c0
	sub_8278B4C0(ctx, base);
	// lwz r10,124(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// stw r3,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r3.u32);
	// lwz r9,132(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// addi r3,r9,24
	ctx.r3.s64 = ctx.r9.s64 + 24;
	// bl 0x8278b4c0
	sub_8278B4C0(ctx, base);
	// lwz r8,124(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// stw r3,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, ctx.r3.u32);
	// lwz r7,124(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// li r6,12
	ctx.r6.s64 = 12;
	// stw r6,8(r7)
	REX_STORE_U32(ctx.r7.u32 + 8, ctx.r6.u32);
	// lwz r5,124(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// li r4,12
	ctx.r4.s64 = 12;
	// stw r4,12(r5)
	REX_STORE_U32(ctx.r5.u32 + 12, ctx.r4.u32);
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x827b4cc0
	if (cr6.eq) goto loc_827B4CC0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,132(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// addi r3,r10,8
	ctx.r3.s64 = ctx.r10.s64 + 8;
	// bl 0x827d0660
	sub_827D0660(ctx, base);
	// lwz r9,124(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// stw r3,16(r9)
	REX_STORE_U32(ctx.r9.u32 + 16, ctx.r3.u32);
loc_827B4CC0:
	// lwz r8,124(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r7,4(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x827b4ce8
	if (cr6.eq) goto loc_827B4CE8;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r6,132(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// addi r3,r6,24
	ctx.r3.s64 = ctx.r6.s64 + 24;
	// bl 0x827d0660
	sub_827D0660(ctx, base);
	// lwz r5,124(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// stw r3,20(r5)
	REX_STORE_U32(ctx.r5.u32 + 20, ctx.r3.u32);
loc_827B4CE8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827BB9E8) {
	REX_FUNC_PROLOGUE();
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
	// stw r3,180(r1)
	REX_STORE_U32(ctx.r1.u32 + 180, ctx.r3.u32);
	// stw r4,188(r1)
	REX_STORE_U32(ctx.r1.u32 + 188, ctx.r4.u32);
	// stw r5,196(r1)
	REX_STORE_U32(ctx.r1.u32 + 196, ctx.r5.u32);
	// lwz r6,196(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 196);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r5,r11,-8724
	ctx.r5.s64 = r11.s64 + -8724;
	// li r4,64
	ctx.r4.s64 = 64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82732c08
	sub_82732C08(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r4,188(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 188);
	// lwz r3,180(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// bl 0x827bba98
	sub_827BBA98(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827BDC28) {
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
	// bl 0x827be960
	sub_827BE960(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827BF068) {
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
	// addi r3,r11,24
	ctx.r3.s64 = r11.s64 + 24;
	// bl 0x827be960
	sub_827BE960(ctx, base);
	// lwz r10,116(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r3,r10,20
	ctx.r3.s64 = ctx.r10.s64 + 20;
	// bl 0x827be960
	sub_827BE960(ctx, base);
	// lwz r3,116(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 116);
	// bl 0x827beb70
	sub_827BEB70(ctx, base);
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

DEFINE_REX_FUNC(sub_827C5750) {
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
	// stw r3,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// stw r4,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, ctx.r4.u32);
	// stw r5,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, ctx.r5.u32);
	// lwz r4,140(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r3,148(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// bl 0x827c1600
	sub_827C1600(ctx, base);
	// lwz r11,140(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// fadds f1,f1,f0
	ctx.f1.f64 = double(float(ctx.f1.f64 + f0.f64));
	// lwz r4,140(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827c14e8
	sub_827C14E8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,148(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x827c1420
	sub_827C1420(ctx, base);
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827D15D0) {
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
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r10,r11,-3120
	ctx.r10.s64 = r11.s64 + -3120;
	// lwz r9,116(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 116);
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// lwz r8,116(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 116);
	// lwz r7,4(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x827d1614
	if (cr6.eq) goto loc_827D1614;
	// lwz r6,116(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 116);
	// lwz r3,4(r6)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// bl 0x8278b640
	sub_8278B640(ctx, base);
loc_827D1614:
	// lwz r3,116(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 116);
	// bl 0x822719f8
	sub_822719F8(ctx, base);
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

DEFINE_REX_FUNC(sub_827D6390) {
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
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x827bed48
	sub_827BED48(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827E2730) {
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
	// beq 0x827e279c
	if (cr0.eq) goto loc_827E279C;
	// addi r11,r30,-2
	r11.s64 = r30.s64 + -2;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r4,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x827e27a0
	goto loc_827E27A0;
loc_827E279C:
	// li r4,1
	ctx.r4.s64 = 1;
loc_827E27A0:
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

DEFINE_REX_FUNC(sub_827FC490) {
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
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82a8f1a8
	sub_82A8F1A8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// li r4,-1
	ctx.r4.s64 = -1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x824b3310
	sub_824B3310(ctx, base);
	// bl 0x824b66f8
	sub_824B66F8(ctx, base);
	// li r26,1
	r26.s64 = 1;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// ble cr6,0x827fc50c
	if (!cr6.gt) goto loc_827FC50C;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236c660
	sub_8236C660(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824a16f8
	sub_824A16F8(ctx, base);
	// mr. r28,r3
	r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// bge 0x827fc504
	if (!cr0.lt) goto loc_827FC504;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a0c68
	sub_824A0C68(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r26,0
	r26.s64 = 0;
loc_827FC504:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x827fc510
	if (!cr6.eq) goto loc_827FC510;
loc_827FC50C:
	// li r28,2
	r28.s64 = 2;
loc_827FC510:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// li r31,0
	r31.s64 = 0;
	// lis r29,-31954
	r29.s64 = -2094137344;
	// addi r30,r11,21744
	r30.s64 = r11.s64 + 21744;
loc_827FC520:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,9044(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x824aad98
	sub_824AAD98(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpwi cr6,r31,20
	cr6.compare<int32_t>(r31.s32, 20, xer);
	// blt cr6,0x827fc520
	if (cr6.lt) goto loc_827FC520;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r4,r11,25196
	ctx.r4.s64 = r11.s64 + 25196;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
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
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(r27.s32, 1, xer);
	// ble cr6,0x827fc5ec
	if (!cr6.gt) goto loc_827FC5EC;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236c660
	sub_8236C660(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x824a16f8
	sub_824A16F8(ctx, base);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x827fc5f0
	goto loc_827FC5F0;
loc_827FC5EC:
	// lwz r31,9044(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 9044);
loc_827FC5F0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a7db8
	sub_824A7DB8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// li r30,1
	r30.s64 = 1;
	// beq cr6,0x827fc60c
	if (cr6.eq) goto loc_827FC60C;
	// li r30,5
	r30.s64 = 5;
loc_827FC60C:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0e9f0
	sub_82A0E9F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a7c10
	sub_824A7C10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0c6e8
	sub_82A0C6E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a569d8
	sub_82A569D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a56710
	sub_82A56710(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a508d0
	sub_82A508D0(ctx, base);
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, xer);
	// ble cr6,0x827fc69c
	if (!cr6.gt) goto loc_827FC69C;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a14f90
	sub_82A14F90(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,19
	ctx.r4.s64 = 19;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a70a8
	sub_824A70A8(ctx, base);
	// bl 0x824a1660
	sub_824A1660(ctx, base);
	// subf. r4,r3,r30
	ctx.r4.u64 = r30.u64 - ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble 0x827fc69c
	if (!cr0.gt) goto loc_827FC69C;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a56c40
	sub_82A56C40(ctx, base);
loc_827FC69C:
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// beq cr6,0x827fc6b4
	if (cr6.eq) goto loc_827FC6B4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a57bb8
	sub_82A57BB8(ctx, base);
loc_827FC6B4:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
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
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_8282B200) {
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
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stfd f29,-80(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -80, f29.u64);
	// stfd f30,-72(r1)
	REX_STORE_U64(ctx.r1.u32 + -72, f30.u64);
	// stfd f31,-64(r1)
	REX_STORE_U64(ctx.r1.u32 + -64, f31.u64);
	// stwu r1,-800(r1)
	ea = -800 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r31,9044(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a5f78
	sub_824A5F78(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(r29.s32, 2, xer);
	// beq cr6,0x8282b4b8
	if (cr6.eq) goto loc_8282B4B8;
	// cmpwi cr6,r29,4
	cr6.compare<int32_t>(r29.s32, 4, xer);
	// beq cr6,0x8282b32c
	if (cr6.eq) goto loc_8282B32C;
	// cmplwi cr6,r29,50006
	cr6.compare<uint32_t>(r29.u32, 50006, xer);
	// beq cr6,0x8282b288
	if (cr6.eq) goto loc_8282B288;
	// cmplwi cr6,r29,50007
	cr6.compare<uint32_t>(r29.u32, 50007, xer);
	// bne cr6,0x8282b6ac
	if (!cr6.eq) goto loc_8282B6AC;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a56a0
	sub_824A56A0(ctx, base);
	// b 0x8282b6ac
	goto loc_8282B6AC;
loc_8282B288:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// addi r29,r11,21744
	r29.s64 = r11.s64 + 21744;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r4,r11,-13844
	ctx.r4.s64 = r11.s64 + -13844;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// li r3,512
	ctx.r3.s64 = 512;
	// addi r6,r1,624
	ctx.r6.s64 = ctx.r1.s64 + 624;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x824a5488
	sub_824A5488(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,1047
	ctx.r5.s64 = 1047;
	// lfs f1,32520(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 32520);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
	// li r4,5000
	ctx.r4.s64 = 5000;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a56a0
	sub_824A56A0(ctx, base);
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,50007
	ctx.r3.u64 = ctx.r3.u64 | 50007;
	// bl 0x824a3be0
	sub_824A3BE0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r6,r1,656
	ctx.r6.s64 = ctx.r1.s64 + 656;
	// lfs f1,32500(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 32500);
	ctx.f1.f64 = double(temp.f32);
	// b 0x8282b6a0
	goto loc_8282B6A0;
loc_8282B32C:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,-21984
	ctx.r4.s64 = r11.s64 + -21984;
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
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// addi r4,r11,-21920
	ctx.r4.s64 = r11.s64 + -21920;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,-13696
	ctx.r4.s64 = r11.s64 + -13696;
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
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x8282b6ac
	if (cr6.eq) goto loc_8282B6AC;
	// li r31,-1
	r31.s64 = -1;
	// li r3,20
	ctx.r3.s64 = 20;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82a6fd98
	sub_82A6FD98(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r3,21
	ctx.r3.s64 = 21;
	// bl 0x82a6fd98
	sub_82A6FD98(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// addi r4,r11,-23560
	ctx.r4.s64 = r11.s64 + -23560;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,17
	ctx.r4.s64 = 17;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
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
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,31
	ctx.r3.s64 = 31;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,-14276
	ctx.r4.s64 = r11.s64 + -14276;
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
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-14320
	ctx.r4.s64 = r11.s64 + -14320;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,528
	ctx.r4.s64 = ctx.r1.s64 + 528;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r4,r11,-14364
	ctx.r4.s64 = r11.s64 + -14364;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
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
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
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
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a5fff8
	sub_82A5FFF8(ctx, base);
	// b 0x8282b6ac
	goto loc_8282B6AC;
loc_8282B4B8:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0b050
	sub_82A0B050(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x82a0bc60
	sub_82A0BC60(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f29,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f29.f64 = double(temp.f32);
	// fcmpu cr6,f31,f29
	cr6.compare(f31.f64, f29.f64);
	// blt cr6,0x8282b6ac
	if (cr6.lt) goto loc_8282B6AC;
	// fdivs f13,f31,f1
	ctx.f13.f64 = double(float(f31.f64 / ctx.f1.f64));
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r29,r11,-18392
	r29.s64 = r11.s64 + -18392;
	// lfd f0,-13704(r10)
	f0.u64 = REX_LOAD_U64(ctx.r10.u32 + -13704);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// fmul f0,f13,f0
	f0.f64 = ctx.f13.f64 * f0.f64;
	// frsp f30,f0
	f30.f64 = double(float(f0.f64));
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8282b5c0
	if (!cr0.eq) goto loc_8282B5C0;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// lfs f0,-13708(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -13708);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f30,f0
	cr6.compare(f30.f64, f0.f64);
	// bgt cr6,0x8282b5c0
	if (cr6.gt) goto loc_8282B5C0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82252218
	sub_82252218(ctx, base);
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
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,21
	ctx.r3.s64 = 21;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
	// b 0x8282b604
	goto loc_8282B604;
loc_8282B5C0:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x8282b6ac
	if (!cr6.eq) goto loc_8282B6AC;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// lfs f0,-13712(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -13712);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f30,f0
	cr6.compare(f30.f64, f0.f64);
	// bgt cr6,0x8282b6ac
	if (cr6.gt) goto loc_8282B6AC;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// li r4,20
	ctx.r4.s64 = 20;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82a21960
	sub_82A21960(ctx, base);
loc_8282B604:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,1005
	ctx.r5.s64 = 1005;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b2308
	sub_824B2308(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0f438
	sub_82A0F438(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// addi r4,r11,-13696
	ctx.r4.s64 = r11.s64 + -13696;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// addi r4,r11,-13784
	ctx.r4.s64 = r11.s64 + -13784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x824a1660
	sub_824A1660(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,560
	ctx.r4.s64 = ctx.r1.s64 + 560;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f29.f64;
loc_8282B6A0:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x824a3a28
	sub_824A3A28(ctx, base);
loc_8282B6AC:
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
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,800
	ctx.r1.s64 = ctx.r1.s64 + 800;
	// lfd f29,-80(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + -80);
	// lfd f30,-72(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f31,-64(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_8286BFF8) {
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
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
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
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// lis r28,-31954
	r28.s64 = -2094137344;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(r30.s32, 3, xer);
	// lwz r3,9044(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 9044);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// beq cr6,0x8286c204
	if (cr6.eq) goto loc_8286C204;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(r30.s32, 4, xer);
	// beq cr6,0x8286c1dc
	if (cr6.eq) goto loc_8286C1DC;
	// cmpwi cr6,r30,1016
	cr6.compare<int32_t>(r30.s32, 1016, xer);
	// bne cr6,0x8286c248
	if (!cr6.eq) goto loc_8286C248;
	// bl 0x82a2e438
	sub_82A2E438(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a13d60
	sub_82A13D60(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(r30.s32, 2, xer);
	// beq cr6,0x8286c154
	if (cr6.eq) goto loc_8286C154;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(r30.s32, 3, xer);
	// beq cr6,0x8286c0a0
	if (cr6.eq) goto loc_8286C0A0;
	// cmpwi cr6,r30,1001
	cr6.compare<int32_t>(r30.s32, 1001, xer);
	// beq cr6,0x8286c134
	if (cr6.eq) goto loc_8286C134;
	// cmpwi cr6,r30,1002
	cr6.compare<int32_t>(r30.s32, 1002, xer);
	// beq cr6,0x8286c0e0
	if (cr6.eq) goto loc_8286C0E0;
	// cmpwi cr6,r30,1003
	cr6.compare<int32_t>(r30.s32, 1003, xer);
	// bne cr6,0x8286c1c4
	if (!cr6.eq) goto loc_8286C1C4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a4f5a0
	sub_82A4F5A0(ctx, base);
loc_8286C0A0:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,9044(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 9044);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82a4f5a0
	sub_82A4F5A0(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,10400
	ctx.r4.s64 = r11.s64 + 10400;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a6cf48
	sub_82A6CF48(ctx, base);
	// b 0x8286c264
	goto loc_8286C264;
loc_8286C0E0:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lfs f3,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// fmr f2,f3
	ctx.f2.f64 = ctx.f3.f64;
	// fmr f1,f3
	ctx.f1.f64 = ctx.f3.f64;
	// bl 0x824a0fe0
	sub_824A0FE0(ctx, base);
	// li r4,10210
	ctx.r4.s64 = 10210;
loc_8286C0FC:
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lfs f1,-22548(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -22548);
	ctx.f1.f64 = double(temp.f32);
	// ld r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U64(r11.u32 + 0);
	// rldicr r7,r9,32,63
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// bl 0x82a5c690
	sub_82A5C690(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1003
	ctx.r4.s64 = 1003;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a4f5a0
	sub_82A4F5A0(ctx, base);
	// b 0x8286c264
	goto loc_8286C264;
loc_8286C134:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lfs f3,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// fmr f2,f3
	ctx.f2.f64 = ctx.f3.f64;
	// fmr f1,f3
	ctx.f1.f64 = ctx.f3.f64;
	// bl 0x824a0fe0
	sub_824A0FE0(ctx, base);
	// li r4,10104
	ctx.r4.s64 = 10104;
	// b 0x8286c0fc
	goto loc_8286C0FC;
loc_8286C154:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a0df08
	sub_82A0DF08(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8286c1c4
	if (!cr0.eq) goto loc_8286C1C4;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8286c1c4
	if (cr0.eq) goto loc_8286C1C4;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a0b050
	sub_82A0B050(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x82a0bc60
	sub_82A0BC60(ctx, base);
	// fdivs f0,f31,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f31.f64 / ctx.f1.f64));
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfd f13,-22536(r11)
	ctx.f13.u64 = REX_LOAD_U64(r11.u32 + -22536);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x8286c1a4
	if (cr6.gt) goto loc_8286C1A4;
	// li r4,1001
	ctx.r4.s64 = 1001;
	// b 0x8286c1b8
	goto loc_8286C1B8;
loc_8286C1A4:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfd f13,-22544(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(r11.u32 + -22544);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x8286c1c4
	if (cr6.gt) goto loc_8286C1C4;
	// li r4,1002
	ctx.r4.s64 = 1002;
loc_8286C1B8:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a4f5a0
	sub_82A4F5A0(ctx, base);
loc_8286C1C4:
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
	// b 0x8286c264
	goto loc_8286C264;
loc_8286C1DC:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-22624
	ctx.r4.s64 = r11.s64 + -22624;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// b 0x8286c248
	goto loc_8286C248;
loc_8286C204:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-22664
	ctx.r4.s64 = r11.s64 + -22664;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lwz r11,9044(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 9044);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x82a4f5a0
	sub_82A4F5A0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a26320
	sub_82A26320(ctx, base);
loc_8286C248:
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
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
loc_8286C264:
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
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_828930E8) {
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
	// cmpwi cr6,r31,14
	cr6.compare<int32_t>(r31.s32, 14, xer);
	// bne cr6,0x82893174
	if (!cr6.eq) goto loc_82893174;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r31,r11,12424
	r31.s64 = r11.s64 + 12424;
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
	// bne 0x82893174
	if (!cr0.eq) goto loc_82893174;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,14
	ctx.r4.s64 = 14;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// b 0x82893190
	goto loc_82893190;
loc_82893174:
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
loc_82893190:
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

DEFINE_REX_FUNC(sub_8289C040) {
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
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// bne cr6,0x8289c104
	if (!cr6.eq) goto loc_8289C104;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// bl 0x824ad208
	sub_824AD208(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8289c120
	if (!cr0.eq) goto loc_8289C120;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,-27368
	ctx.r4.s64 = r11.s64 + -27368;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r29,-31954
	r29.s64 = -2094137344;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lwz r3,9044(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,32
	ctx.r5.s64 = 32;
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
	// ble 0x8289c0ec
	if (!cr0.gt) goto loc_8289C0EC;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_8289C0C0:
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r6,-1
	ctx.r6.s64 = -1;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// blt cr6,0x8289c0c0
	if (cr6.lt) goto loc_8289C0C0;
loc_8289C0EC:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,9044(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// bl 0x82a0fa00
	sub_82A0FA00(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// b 0x8289c120
	goto loc_8289C120;
loc_8289C104:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,6588
	ctx.r4.s64 = r11.s64 + 6588;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
loc_8289C120:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_828A9C28) {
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
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(r30.s32, 8, xer);
	// bne cr6,0x828a9c9c
	if (!cr6.eq) goto loc_828A9C9C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-27368
	ctx.r4.s64 = r11.s64 + -27368;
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
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a60690
	sub_82A60690(ctx, base);
loc_828A9C9C:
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

DEFINE_REX_FUNC(sub_828B6A60) {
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
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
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
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r31,9044(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// cmpwi cr6,r30,14
	cr6.compare<int32_t>(r30.s32, 14, xer);
	// bne cr6,0x828b6be8
	if (!cr6.eq) goto loc_828B6BE8;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r30,r11,-10984
	r30.s64 = r11.s64 + -10984;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x828b6be8
	if (!cr0.eq) goto loc_828B6BE8;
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
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,2536
	ctx.r4.s64 = r11.s64 + 2536;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-19296
	ctx.r4.s64 = r11.s64 + -19296;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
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
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1050
	ctx.r5.s64 = 1050;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1077
	ctx.r5.s64 = 1077;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a4cd10
	sub_82A4CD10(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a65e20
	sub_82A65E20(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
loc_828B6BE8:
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
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_828D5C68) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,20
	ctx.r6.s64 = 20;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824ab9b0
	sub_824AB9B0(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,22084
	ctx.r4.s64 = r11.s64 + 22084;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// li r30,0
	r30.s64 = 0;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_828D5CBC:
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828d5cec
	if (cr0.eq) goto loc_828D5CEC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b38b0
	sub_824B38B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828d5cfc
	if (cr0.eq) goto loc_828D5CFC;
loc_828D5CEC:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpwi cr6,r30,20
	cr6.compare<int32_t>(r30.s32, 20, xer);
	// blt cr6,0x828d5cbc
	if (cr6.lt) goto loc_828D5CBC;
	// b 0x828d5d50
	goto loc_828D5D50;
loc_828D5CFC:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a5fff8
	sub_82A5FFF8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_828D5D50:
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,22048
	ctx.r4.s64 = r11.s64 + 22048;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f31,-32416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -32416);
	f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x8249f070
	sub_8249F070(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r31,r11,-6408
	r31.s64 = r11.s64 + -6408;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x8249f070
	sub_8249F070(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r4,r11,22020
	ctx.r4.s64 = r11.s64 + 22020;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// li r4,9
	ctx.r4.s64 = 9;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x8249f070
	sub_8249F070(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x8249f070
	sub_8249F070(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_828E8030) {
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
	// stwu r1,-800(r1)
	ea = -800 + ctx.r1.u32;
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
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(r31.s32, 8, xer);
loc_828E806C:
	// bne cr6,0x828e8384
	if (!cr6.eq) goto loc_828E8384;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,7376
	ctx.r4.s64 = r11.s64 + 7376;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// addi r28,r11,-25724
	r28.s64 = r11.s64 + -25724;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r1,416
	ctx.r5.s64 = ctx.r1.s64 + 416;
	// addi r4,r1,704
	ctx.r4.s64 = ctx.r1.s64 + 704;
	// li r3,600
	ctx.r3.s64 = 600;
	// bl 0x82a11d60
	sub_82A11D60(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b38b0
	sub_824B38B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828e83a0
	if (cr0.eq) goto loc_828E83A0;
	// lis r31,-31954
	r31.s64 = -2094137344;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a5cc8
	sub_824A5CC8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828e83a0
	if (cr0.eq) goto loc_828E83A0;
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
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x828e8138
	if (!cr6.eq) goto loc_828E8138;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// addi r4,r11,7224
	ctx.r4.s64 = r11.s64 + 7224;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r7,2
	ctx.r7.s64 = 2;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r1,544
	ctx.r5.s64 = ctx.r1.s64 + 544;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// li r3,600
	ctx.r3.s64 = 600;
	// bl 0x82a11d60
	sub_82A11D60(ctx, base);
loc_828E812C:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// b 0x828e83a0
	goto loc_828E83A0;
loc_828E8138:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// addi r4,r11,-25776
	ctx.r4.s64 = r11.s64 + -25776;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,672
	ctx.r4.s64 = ctx.r1.s64 + 672;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-25828
	ctx.r4.s64 = r11.s64 + -25828;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,480
	ctx.r5.s64 = ctx.r1.s64 + 480;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// lwz r4,9044(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a2040
	sub_824A2040(ctx, base);
	// cmpwi cr6,r30,-1
	cr6.compare<int32_t>(r30.s32, -1, xer);
	// ble cr6,0x828e81b8
	if (!cr6.gt) goto loc_828E81B8;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828e81b8
	if (cr0.eq) goto loc_828E81B8;
loc_828E81A4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// b 0x828e812c
	goto loc_828E812C;
loc_828E81B8:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// addi r4,r11,-25872
	ctx.r4.s64 = r11.s64 + -25872;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,352
	ctx.r5.s64 = ctx.r1.s64 + 352;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r4,9044(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a3198
	sub_824A3198(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,148(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r11,180(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828e8200
	if (cr6.eq) goto loc_828E8200;
	// li r30,0
	r30.s64 = 0;
	// b 0x828e8234
	goto loc_828E8234;
loc_828E8200:
	// lwz r11,184(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 184);
	// lwz r5,164(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828e8214
	if (!cr6.lt) goto loc_828E8214;
	// addi r5,r1,164
	ctx.r5.s64 = ctx.r1.s64 + 164;
loc_828E8214:
	// lwz r11,152(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 152);
	// lwz r4,132(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828e8228
	if (!cr6.lt) goto loc_828E8228;
	// addi r4,r1,132
	ctx.r4.s64 = ctx.r1.s64 + 132;
loc_828E8228:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_828E8234:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828e8294
	if (cr0.eq) goto loc_828E8294;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// addi r4,r11,7080
	ctx.r4.s64 = r11.s64 + 7080;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r7,3
	ctx.r7.s64 = 3;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r1,384
	ctx.r5.s64 = ctx.r1.s64 + 384;
	// addi r4,r1,448
	ctx.r4.s64 = ctx.r1.s64 + 448;
	// li r3,600
	ctx.r3.s64 = 600;
	// bl 0x82a11d60
	sub_82A11D60(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// b 0x828e81a4
	goto loc_828E81A4;
loc_828E8294:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// addi r4,r11,-25904
	ctx.r4.s64 = r11.s64 + -25904;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,512
	ctx.r5.s64 = ctx.r1.s64 + 512;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// lwz r4,9044(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a2040
	sub_824A2040(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// addi r4,r11,-25936
	ctx.r4.s64 = r11.s64 + -25936;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,576
	ctx.r4.s64 = ctx.r1.s64 + 576;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// ble cr6,0x828e82fc
	if (!cr6.gt) goto loc_828E82FC;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_828E82FC:
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r10,1
	ctx.r10.s64 = 1;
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
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,256
	ctx.r5.s64 = ctx.r1.s64 + 256;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a5fff8
	sub_82A5FFF8(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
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
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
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
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
loc_828E8380:
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
loc_828E8384:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// addi r4,r11,6588
	ctx.r4.s64 = r11.s64 + 6588;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
loc_828E83A0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,800
	ctx.r1.s64 = ctx.r1.s64 + 800;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_8291A470) {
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
	// ld r12,-4096(r1)
	r12.u64 = REX_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-7664(r1)
	ea = -7664 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// stw r3,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,7472
	ctx.r3.s64 = ctx.r1.s64 + 7472;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// cmpwi cr6,r30,9
	cr6.compare<int32_t>(r30.s32, 9, xer);
	// beq cr6,0x8291c89c
	if (cr6.eq) goto loc_8291C89C;
	// cmpwi cr6,r30,38
	cr6.compare<int32_t>(r30.s32, 38, xer);
	// beq cr6,0x8291b2b0
	if (cr6.eq) goto loc_8291B2B0;
	// cmpwi cr6,r30,39
	cr6.compare<int32_t>(r30.s32, 39, xer);
	// bne cr6,0x8291ca84
	if (!cr6.eq) goto loc_8291CA84;
	// bl 0x82a12c50
	sub_82A12C50(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,6544
	ctx.r3.s64 = ctx.r1.s64 + 6544;
	// addi r4,r11,13924
	ctx.r4.s64 = r11.s64 + 13924;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,6544
	ctx.r4.s64 = ctx.r1.s64 + 6544;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r29,r11,2492
	r29.s64 = r11.s64 + 2492;
	// addi r3,r1,7408
	ctx.r3.s64 = ctx.r1.s64 + 7408;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r27,-31954
	r27.s64 = -2094137344;
	// addi r4,r1,7408
	ctx.r4.s64 = ctx.r1.s64 + 7408;
	// lwz r3,9044(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 9044);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// addi r25,r11,-18984
	r25.s64 = r11.s64 + -18984;
	// addi r3,r1,3856
	ctx.r3.s64 = ctx.r1.s64 + 3856;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
loc_8291A528:
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,3856
	ctx.r3.s64 = ctx.r1.s64 + 3856;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
loc_8291A540:
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// addi r28,r11,16072
	r28.s64 = r11.s64 + 16072;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
loc_8291A568:
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// addi r30,r11,-18504
	r30.s64 = r11.s64 + -18504;
	// addi r3,r1,7248
	ctx.r3.s64 = ctx.r1.s64 + 7248;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,259
	ctx.r4.s64 = 259;
	// addi r3,r1,7248
	ctx.r3.s64 = ctx.r1.s64 + 7248;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r20,r11,-18000
	r20.s64 = r11.s64 + -18000;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// addi r3,r1,3920
	ctx.r3.s64 = ctx.r1.s64 + 3920;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,3920
	ctx.r3.s64 = ctx.r1.s64 + 3920;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
loc_8291A5D0:
	// mr r16,r3
	r16.u64 = ctx.r3.u64;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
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
	// mr r15,r3
	r15.u64 = ctx.r3.u64;
loc_8291A5F4:
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// addi r3,r1,5712
	ctx.r3.s64 = ctx.r1.s64 + 5712;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
loc_8291A604:
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,5712
	ctx.r3.s64 = ctx.r1.s64 + 5712;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r17,r3
	r17.u64 = ctx.r3.u64;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r14,r3
	r14.u64 = ctx.r3.u64;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// addi r3,r1,3984
	ctx.r3.s64 = ctx.r1.s64 + 3984;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,15
	ctx.r4.s64 = 15;
loc_8291A648:
	// addi r3,r1,3984
	ctx.r3.s64 = ctx.r1.s64 + 3984;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// addi r4,r11,-22176
	ctx.r4.s64 = r11.s64 + -22176;
	// bl 0x82252218
	sub_82252218(ctx, base);
loc_8291A664:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,25
	ctx.r4.s64 = 25;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r20,r3
	r20.u64 = ctx.r3.u64;
	// addi r4,r11,-6784
	ctx.r4.s64 = r11.s64 + -6784;
	// addi r3,r1,6608
	ctx.r3.s64 = ctx.r1.s64 + 6608;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
loc_8291A68C:
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,6608
	ctx.r3.s64 = ctx.r1.s64 + 6608;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r20,1
	cr6.compare<int32_t>(r20.s32, 1, xer);
	// bne cr6,0x8291a754
	if (!cr6.eq) goto loc_8291A754;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8291a754
	if (!cr6.eq) goto loc_8291A754;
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
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// li r30,0
	r30.s64 = 0;
	// ble 0x8291a724
	if (!cr0.gt) goto loc_8291A724;
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
loc_8291A6CC:
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_8291A6D0:
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824b3390
	sub_824B3390(ctx, base);
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// bne cr6,0x8291a718
	if (!cr6.eq) goto loc_8291A718;
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// stw r30,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r30.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r11,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
loc_8291A70C:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a4db98
	sub_82A4DB98(ctx, base);
loc_8291A718:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r30,r29
	cr6.compare<int32_t>(r30.s32, r29.s32, xer);
	// blt cr6,0x8291a6d0
	if (cr6.lt) goto loc_8291A6D0;
loc_8291A724:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// addi r4,r11,16020
	ctx.r4.s64 = r11.s64 + 16020;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,592
	ctx.r5.s64 = ctx.r1.s64 + 592;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a5fff8
	sub_82A5FFF8(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
loc_8291A74C:
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// b 0x8291ca84
	goto loc_8291CA84;
loc_8291A754:
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(r24.s32, 0, xer);
	// bne cr6,0x8291a7cc
	if (!cr6.eq) goto loc_8291A7CC;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,4048
	ctx.r3.s64 = ctx.r1.s64 + 4048;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,4048
	ctx.r4.s64 = ctx.r1.s64 + 4048;
	// lwz r3,9044(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 9044);
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
loc_8291A794:
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824b3020
	sub_824B3020(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,5776
	ctx.r3.s64 = ctx.r1.s64 + 5776;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,5776
	ctx.r5.s64 = ctx.r1.s64 + 5776;
loc_8291A7B8:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
loc_8291A7BC:
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82a5fff8
	sub_82A5FFF8(ctx, base);
	// b 0x8291ca84
	goto loc_8291CA84;
loc_8291A7CC:
	// cmpwi cr6,r23,1
	cr6.compare<int32_t>(r23.s32, 1, xer);
	// bne cr6,0x8291a808
	if (!cr6.eq) goto loc_8291A808;
	// cmpwi cr6,r22,0
	cr6.compare<int32_t>(r22.s32, 0, xer);
	// bne cr6,0x8291a808
	if (!cr6.eq) goto loc_8291A808;
	// lis r3,0
	ctx.r3.s64 = 0;
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r3,r3,40207
	ctx.r3.u64 = ctx.r3.u64 | 40207;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
loc_8291A7F4:
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// addi r4,r11,15960
	ctx.r4.s64 = r11.s64 + 15960;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,720
	ctx.r5.s64 = ctx.r1.s64 + 720;
	// b 0x8291a7b8
	goto loc_8291A7B8;
loc_8291A808:
	// cmpwi cr6,r21,1
	cr6.compare<int32_t>(r21.s32, 1, xer);
loc_8291A80C:
	// bne cr6,0x8291ab2c
	if (!cr6.eq) goto loc_8291AB2C;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,4112
	ctx.r3.s64 = ctx.r1.s64 + 4112;
	// addi r4,r11,8800
	ctx.r4.s64 = r11.s64 + 8800;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,4112
	ctx.r4.s64 = ctx.r1.s64 + 4112;
loc_8291A828:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// addi r18,r11,6368
	r18.s64 = r11.s64 + 6368;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// mr r4,r18
	ctx.r4.u64 = r18.u64;
loc_8291A844:
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r19,r3
	r19.u64 = ctx.r3.u64;
loc_8291A860:
	// addi r28,r11,-15096
	r28.s64 = r11.s64 + -15096;
	// addi r3,r1,7056
	ctx.r3.s64 = ctx.r1.s64 + 7056;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,258
	ctx.r4.s64 = 258;
	// addi r3,r1,7056
	ctx.r3.s64 = ctx.r1.s64 + 7056;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,259
	ctx.r4.s64 = 259;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r4,r18
	ctx.r4.u64 = r18.u64;
	// addi r3,r1,4176
	ctx.r3.s64 = ctx.r1.s64 + 4176;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4176
	ctx.r3.s64 = ctx.r1.s64 + 4176;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// mr r4,r18
	ctx.r4.u64 = r18.u64;
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r20,r3
	r20.u64 = ctx.r3.u64;
	// mr r4,r18
	ctx.r4.u64 = r18.u64;
	// addi r3,r1,5840
	ctx.r3.s64 = ctx.r1.s64 + 5840;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,5840
	ctx.r3.s64 = ctx.r1.s64 + 5840;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,256
	ctx.r4.s64 = 256;
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r4,r18
	ctx.r4.u64 = r18.u64;
	// addi r3,r1,4240
	ctx.r3.s64 = ctx.r1.s64 + 4240;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,4240
	ctx.r3.s64 = ctx.r1.s64 + 4240;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r18
	ctx.r4.u64 = r18.u64;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,11
	ctx.r4.s64 = 11;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// mr r4,r18
	ctx.r4.u64 = r18.u64;
	// addi r3,r1,6672
	ctx.r3.s64 = ctx.r1.s64 + 6672;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,14
	ctx.r4.s64 = 14;
	// addi r3,r1,6672
	ctx.r3.s64 = ctx.r1.s64 + 6672;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r18,r3
	r18.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,259
	ctx.r4.s64 = 259;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// bne cr6,0x8291aa34
	if (!cr6.eq) goto loc_8291AA34;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x8291aa34
	if (!cr6.eq) goto loc_8291AA34;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,4304
	ctx.r3.s64 = ctx.r1.s64 + 4304;
	// addi r4,r11,15916
	ctx.r4.s64 = r11.s64 + 15916;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,4304
	ctx.r4.s64 = ctx.r1.s64 + 4304;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824a5cc8
	sub_824A5CC8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8291a9f4
	if (!cr0.eq) goto loc_8291A9F4;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
loc_8291A9F4:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,1168
	ctx.r3.s64 = ctx.r1.s64 + 1168;
	// addi r4,r11,-15472
	ctx.r4.s64 = r11.s64 + -15472;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1168
	ctx.r3.s64 = ctx.r1.s64 + 1168;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,5904
	ctx.r3.s64 = ctx.r1.s64 + 5904;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,5904
	ctx.r5.s64 = ctx.r1.s64 + 5904;
loc_8291AA2C:
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// b 0x8291a7bc
	goto loc_8291A7BC;
loc_8291AA34:
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(r27.s32, 1, xer);
	// bne cr6,0x8291aa78
	if (!cr6.eq) goto loc_8291AA78;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,1232
	ctx.r3.s64 = ctx.r1.s64 + 1232;
	// addi r4,r11,-15472
	ctx.r4.s64 = r11.s64 + -15472;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,1232
	ctx.r3.s64 = ctx.r1.s64 + 1232;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,4368
	ctx.r3.s64 = ctx.r1.s64 + 4368;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,4368
	ctx.r5.s64 = ctx.r1.s64 + 4368;
	// b 0x8291aa2c
	goto loc_8291AA2C;
loc_8291AA78:
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(r26.s32, 1, xer);
	// bne cr6,0x8291aaa8
	if (!cr6.eq) goto loc_8291AAA8;
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(r24.s32, 0, xer);
	// bne cr6,0x8291aaa8
	if (!cr6.eq) goto loc_8291AAA8;
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(r23.s32, 0, xer);
	// bne cr6,0x8291aaa8
	if (!cr6.eq) goto loc_8291AAA8;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,1296
	ctx.r3.s64 = ctx.r1.s64 + 1296;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,1296
	ctx.r5.s64 = ctx.r1.s64 + 1296;
	// b 0x8291aa2c
	goto loc_8291AA2C;
loc_8291AAA8:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// bne cr6,0x8291aad8
	if (!cr6.eq) goto loc_8291AAD8;
	// cmpwi cr6,r21,0
	cr6.compare<int32_t>(r21.s32, 0, xer);
	// bne cr6,0x8291aad8
	if (!cr6.eq) goto loc_8291AAD8;
	// cmpwi cr6,r20,0
	cr6.compare<int32_t>(r20.s32, 0, xer);
	// bne cr6,0x8291aad8
	if (!cr6.eq) goto loc_8291AAD8;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,7376
	ctx.r3.s64 = ctx.r1.s64 + 7376;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,7376
	ctx.r5.s64 = ctx.r1.s64 + 7376;
	// b 0x8291aa2c
	goto loc_8291AA2C;
loc_8291AAD8:
	// cmpwi cr6,r19,0
	cr6.compare<int32_t>(r19.s32, 0, xer);
	// bne cr6,0x8291ab2c
	if (!cr6.eq) goto loc_8291AB2C;
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(r18.s32, 0, xer);
	// bne cr6,0x8291ab2c
	if (!cr6.eq) goto loc_8291AB2C;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8291ab2c
	if (!cr6.eq) goto loc_8291AB2C;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,1360
	ctx.r3.s64 = ctx.r1.s64 + 1360;
	// addi r4,r11,-15472
	ctx.r4.s64 = r11.s64 + -15472;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,1360
	ctx.r3.s64 = ctx.r1.s64 + 1360;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,4432
	ctx.r3.s64 = ctx.r1.s64 + 4432;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,4432
	ctx.r5.s64 = ctx.r1.s64 + 4432;
	// b 0x8291aa2c
	goto loc_8291AA2C;
loc_8291AB2C:
	// cmpwi cr6,r17,1
	cr6.compare<int32_t>(r17.s32, 1, xer);
	// bne cr6,0x8291ac98
	if (!cr6.eq) goto loc_8291AC98;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,1424
	ctx.r3.s64 = ctx.r1.s64 + 1424;
	// addi r30,r11,-15392
	r30.s64 = r11.s64 + -15392;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,256
	ctx.r4.s64 = 256;
	// addi r3,r1,1424
	ctx.r3.s64 = ctx.r1.s64 + 1424;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,5968
	ctx.r3.s64 = ctx.r1.s64 + 5968;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,259
	ctx.r4.s64 = 259;
	// addi r3,r1,5968
	ctx.r3.s64 = ctx.r1.s64 + 5968;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,1488
	ctx.r3.s64 = ctx.r1.s64 + 1488;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,28
	ctx.r4.s64 = 28;
	// addi r3,r1,1488
	ctx.r3.s64 = ctx.r1.s64 + 1488;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,4496
	ctx.r3.s64 = ctx.r1.s64 + 4496;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,258
	ctx.r4.s64 = 258;
	// addi r3,r1,4496
	ctx.r3.s64 = ctx.r1.s64 + 4496;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,1552
	ctx.r3.s64 = ctx.r1.s64 + 1552;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,29
	ctx.r4.s64 = 29;
	// addi r3,r1,1552
	ctx.r3.s64 = ctx.r1.s64 + 1552;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r4,r11,-15516
	ctx.r4.s64 = r11.s64 + -15516;
	// addi r3,r1,6736
	ctx.r3.s64 = ctx.r1.s64 + 6736;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,6736
	ctx.r4.s64 = ctx.r1.s64 + 6736;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r24,1
	cr6.compare<int32_t>(r24.s32, 1, xer);
	// bne cr6,0x8291ac48
	if (!cr6.eq) goto loc_8291AC48;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,1616
	ctx.r3.s64 = ctx.r1.s64 + 1616;
	// addi r4,r11,-15584
	ctx.r4.s64 = r11.s64 + -15584;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r1,1616
	ctx.r3.s64 = ctx.r1.s64 + 1616;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,4560
	ctx.r3.s64 = ctx.r1.s64 + 4560;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,4560
	ctx.r5.s64 = ctx.r1.s64 + 4560;
loc_8291AC40:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// b 0x8291a7bc
	goto loc_8291A7BC;
loc_8291AC48:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// bne cr6,0x8291ac70
	if (!cr6.eq) goto loc_8291AC70;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x8291ac70
	if (!cr6.eq) goto loc_8291AC70;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,1680
	ctx.r3.s64 = ctx.r1.s64 + 1680;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,1680
	ctx.r5.s64 = ctx.r1.s64 + 1680;
	// b 0x8291ac40
	goto loc_8291AC40;
loc_8291AC70:
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(r27.s32, 1, xer);
	// bne cr6,0x8291ac98
	if (!cr6.eq) goto loc_8291AC98;
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// bne cr6,0x8291ac98
	if (!cr6.eq) goto loc_8291AC98;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,6032
	ctx.r3.s64 = ctx.r1.s64 + 6032;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,6032
	ctx.r5.s64 = ctx.r1.s64 + 6032;
	// b 0x8291ac40
	goto loc_8291AC40;
loc_8291AC98:
	// cmpwi cr6,r16,1
	cr6.compare<int32_t>(r16.s32, 1, xer);
	// bne cr6,0x8291ae08
	if (!cr6.eq) goto loc_8291AE08;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,1744
	ctx.r3.s64 = ctx.r1.s64 + 1744;
	// addi r30,r11,-13568
	r30.s64 = r11.s64 + -13568;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,256
	ctx.r4.s64 = 256;
	// addi r3,r1,1744
	ctx.r3.s64 = ctx.r1.s64 + 1744;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,4624
	ctx.r3.s64 = ctx.r1.s64 + 4624;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,259
	ctx.r4.s64 = 259;
	// addi r3,r1,4624
	ctx.r3.s64 = ctx.r1.s64 + 4624;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r26,r11,-18576
	r26.s64 = r11.s64 + -18576;
	// addi r3,r1,1808
	ctx.r3.s64 = ctx.r1.s64 + 1808;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,18
	ctx.r4.s64 = 18;
	// addi r3,r1,1808
	ctx.r3.s64 = ctx.r1.s64 + 1808;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,7120
	ctx.r3.s64 = ctx.r1.s64 + 7120;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,258
	ctx.r4.s64 = 258;
	// addi r3,r1,7120
	ctx.r3.s64 = ctx.r1.s64 + 7120;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,1872
	ctx.r3.s64 = ctx.r1.s64 + 1872;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,1872
	ctx.r3.s64 = ctx.r1.s64 + 1872;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r4,r11,-15844
	ctx.r4.s64 = r11.s64 + -15844;
	// addi r3,r1,4688
	ctx.r3.s64 = ctx.r1.s64 + 4688;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,4688
	ctx.r4.s64 = ctx.r1.s64 + 4688;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r25,1
	cr6.compare<int32_t>(r25.s32, 1, xer);
	// bne cr6,0x8291adb8
	if (!cr6.eq) goto loc_8291ADB8;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,1936
	ctx.r3.s64 = ctx.r1.s64 + 1936;
	// addi r4,r11,-15912
	ctx.r4.s64 = r11.s64 + -15912;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1936
	ctx.r3.s64 = ctx.r1.s64 + 1936;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,6096
	ctx.r3.s64 = ctx.r1.s64 + 6096;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,6096
	ctx.r5.s64 = ctx.r1.s64 + 6096;
	// b 0x8291ac40
	goto loc_8291AC40;
loc_8291ADB8:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// bne cr6,0x8291ade0
	if (!cr6.eq) goto loc_8291ADE0;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x8291ade0
	if (!cr6.eq) goto loc_8291ADE0;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,2000
	ctx.r3.s64 = ctx.r1.s64 + 2000;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
loc_8291ADD4:
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,2000
	ctx.r5.s64 = ctx.r1.s64 + 2000;
	// b 0x8291ac40
	goto loc_8291AC40;
loc_8291ADE0:
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(r27.s32, 1, xer);
	// bne cr6,0x8291ae08
	if (!cr6.eq) goto loc_8291AE08;
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// bne cr6,0x8291ae08
	if (!cr6.eq) goto loc_8291AE08;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,4752
	ctx.r3.s64 = ctx.r1.s64 + 4752;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,4752
	ctx.r5.s64 = ctx.r1.s64 + 4752;
	// b 0x8291ac40
	goto loc_8291AC40;
loc_8291AE08:
	// cmpwi cr6,r15,1
	cr6.compare<int32_t>(r15.s32, 1, xer);
	// bne cr6,0x8291af54
	if (!cr6.eq) goto loc_8291AF54;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,2064
	ctx.r3.s64 = ctx.r1.s64 + 2064;
	// addi r30,r11,-15320
	r30.s64 = r11.s64 + -15320;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,256
	ctx.r4.s64 = 256;
	// addi r3,r1,2064
	ctx.r3.s64 = ctx.r1.s64 + 2064;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,6800
	ctx.r3.s64 = ctx.r1.s64 + 6800;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,259
	ctx.r4.s64 = 259;
	// addi r3,r1,6800
	ctx.r3.s64 = ctx.r1.s64 + 6800;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r26,r11,-12800
	r26.s64 = r11.s64 + -12800;
	// addi r3,r1,2128
	ctx.r3.s64 = ctx.r1.s64 + 2128;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,2128
	ctx.r3.s64 = ctx.r1.s64 + 2128;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,4816
	ctx.r3.s64 = ctx.r1.s64 + 4816;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,258
	ctx.r4.s64 = 258;
	// addi r3,r1,4816
	ctx.r3.s64 = ctx.r1.s64 + 4816;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,2192
	ctx.r3.s64 = ctx.r1.s64 + 2192;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,2192
	ctx.r3.s64 = ctx.r1.s64 + 2192;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r4,r11,-15628
	ctx.r4.s64 = r11.s64 + -15628;
	// addi r3,r1,6160
	ctx.r3.s64 = ctx.r1.s64 + 6160;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,6160
	ctx.r4.s64 = ctx.r1.s64 + 6160;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r25,1
	cr6.compare<int32_t>(r25.s32, 1, xer);
	// bne cr6,0x8291af04
	if (!cr6.eq) goto loc_8291AF04;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,2256
	ctx.r3.s64 = ctx.r1.s64 + 2256;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,2256
	ctx.r5.s64 = ctx.r1.s64 + 2256;
	// b 0x8291ac40
	goto loc_8291AC40;
loc_8291AF04:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// bne cr6,0x8291af2c
	if (!cr6.eq) goto loc_8291AF2C;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x8291af2c
	if (!cr6.eq) goto loc_8291AF2C;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,4880
	ctx.r3.s64 = ctx.r1.s64 + 4880;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,4880
	ctx.r5.s64 = ctx.r1.s64 + 4880;
	// b 0x8291ac40
	goto loc_8291AC40;
loc_8291AF2C:
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(r27.s32, 1, xer);
	// bne cr6,0x8291af54
	if (!cr6.eq) goto loc_8291AF54;
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// bne cr6,0x8291af54
	if (!cr6.eq) goto loc_8291AF54;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,2320
	ctx.r3.s64 = ctx.r1.s64 + 2320;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,2320
	ctx.r5.s64 = ctx.r1.s64 + 2320;
	// b 0x8291ac40
	goto loc_8291AC40;
loc_8291AF54:
	// cmpwi cr6,r14,1
	cr6.compare<int32_t>(r14.s32, 1, xer);
	// bne cr6,0x8291b0f4
	if (!cr6.eq) goto loc_8291B0F4;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,7312
	ctx.r3.s64 = ctx.r1.s64 + 7312;
	// addi r29,r11,-13640
	r29.s64 = r11.s64 + -13640;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,256
	ctx.r4.s64 = 256;
	// addi r3,r1,7312
	ctx.r3.s64 = ctx.r1.s64 + 7312;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// addi r25,r11,13136
	r25.s64 = r11.s64 + 13136;
	// addi r3,r1,2384
	ctx.r3.s64 = ctx.r1.s64 + 2384;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,2384
	ctx.r3.s64 = ctx.r1.s64 + 2384;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,4944
	ctx.r3.s64 = ctx.r1.s64 + 4944;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r1,4944
	ctx.r3.s64 = ctx.r1.s64 + 4944;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,15848
	ctx.r4.s64 = r11.s64 + 15848;
	// addi r3,r1,2448
	ctx.r3.s64 = ctx.r1.s64 + 2448;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,258
	ctx.r4.s64 = 258;
	// addi r3,r1,2448
	ctx.r3.s64 = ctx.r1.s64 + 2448;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,6224
	ctx.r3.s64 = ctx.r1.s64 + 6224;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,258
	ctx.r4.s64 = 258;
	// addi r3,r1,6224
	ctx.r3.s64 = ctx.r1.s64 + 6224;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,2512
	ctx.r3.s64 = ctx.r1.s64 + 2512;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,2512
	ctx.r3.s64 = ctx.r1.s64 + 2512;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// addi r4,r11,-14612
	ctx.r4.s64 = r11.s64 + -14612;
	// addi r3,r1,5008
	ctx.r3.s64 = ctx.r1.s64 + 5008;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,5008
	ctx.r4.s64 = ctx.r1.s64 + 5008;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r24,1
	cr6.compare<int32_t>(r24.s32, 1, xer);
	// bne cr6,0x8291b09c
	if (!cr6.eq) goto loc_8291B09C;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,2576
	ctx.r3.s64 = ctx.r1.s64 + 2576;
	// addi r4,r11,-14680
	ctx.r4.s64 = r11.s64 + -14680;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2576
	ctx.r3.s64 = ctx.r1.s64 + 2576;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,6864
	ctx.r3.s64 = ctx.r1.s64 + 6864;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,6864
	ctx.r5.s64 = ctx.r1.s64 + 6864;
loc_8291B094:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// b 0x8291a7bc
	goto loc_8291A7BC;
loc_8291B09C:
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// bne cr6,0x8291b0cc
	if (!cr6.eq) goto loc_8291B0CC;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x8291b0cc
	if (!cr6.eq) goto loc_8291B0CC;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// bne cr6,0x8291b0cc
	if (!cr6.eq) goto loc_8291B0CC;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,2640
	ctx.r3.s64 = ctx.r1.s64 + 2640;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,2640
	ctx.r5.s64 = ctx.r1.s64 + 2640;
	// b 0x8291b094
	goto loc_8291B094;
loc_8291B0CC:
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(r26.s32, 1, xer);
	// bne cr6,0x8291b0f4
	if (!cr6.eq) goto loc_8291B0F4;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, xer);
	// bne cr6,0x8291b0f4
	if (!cr6.eq) goto loc_8291B0F4;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,5072
	ctx.r3.s64 = ctx.r1.s64 + 5072;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,5072
	ctx.r5.s64 = ctx.r1.s64 + 5072;
	// b 0x8291b094
	goto loc_8291B094;
loc_8291B0F4:
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x8291ca84
	if (!cr6.eq) goto loc_8291CA84;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,2704
	ctx.r3.s64 = ctx.r1.s64 + 2704;
	// addi r30,r11,-15248
	r30.s64 = r11.s64 + -15248;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,256
	ctx.r4.s64 = 256;
	// addi r3,r1,2704
	ctx.r3.s64 = ctx.r1.s64 + 2704;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,6288
	ctx.r3.s64 = ctx.r1.s64 + 6288;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,259
	ctx.r4.s64 = 259;
	// addi r3,r1,6288
	ctx.r3.s64 = ctx.r1.s64 + 6288;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r30,r11,-14296
	r30.s64 = r11.s64 + -14296;
	// addi r3,r1,2768
	ctx.r3.s64 = ctx.r1.s64 + 2768;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,18
	ctx.r4.s64 = 18;
	// addi r3,r1,2768
	ctx.r3.s64 = ctx.r1.s64 + 2768;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,5136
	ctx.r3.s64 = ctx.r1.s64 + 5136;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,5136
	ctx.r3.s64 = ctx.r1.s64 + 5136;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,2832
	ctx.r3.s64 = ctx.r1.s64 + 2832;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,19
	ctx.r4.s64 = 19;
	// addi r3,r1,2832
	ctx.r3.s64 = ctx.r1.s64 + 2832;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r4,r11,15776
	ctx.r4.s64 = r11.s64 + 15776;
	// addi r3,r1,7184
	ctx.r3.s64 = ctx.r1.s64 + 7184;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,261
	ctx.r4.s64 = 261;
	// addi r3,r1,7184
	ctx.r3.s64 = ctx.r1.s64 + 7184;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,2896
	ctx.r3.s64 = ctx.r1.s64 + 2896;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,2896
	ctx.r3.s64 = ctx.r1.s64 + 2896;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// addi r4,r11,-14804
	ctx.r4.s64 = r11.s64 + -14804;
	// addi r3,r1,5200
	ctx.r3.s64 = ctx.r1.s64 + 5200;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,5200
	ctx.r4.s64 = ctx.r1.s64 + 5200;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r23,1
	cr6.compare<int32_t>(r23.s32, 1, xer);
	// bne cr6,0x8291b238
	if (!cr6.eq) goto loc_8291B238;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,2960
	ctx.r3.s64 = ctx.r1.s64 + 2960;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,2960
	ctx.r5.s64 = ctx.r1.s64 + 2960;
	// b 0x8291ac40
	goto loc_8291AC40;
loc_8291B238:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// bne cr6,0x8291b260
	if (!cr6.eq) goto loc_8291B260;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x8291b260
	if (!cr6.eq) goto loc_8291B260;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,6352
	ctx.r3.s64 = ctx.r1.s64 + 6352;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,6352
	ctx.r5.s64 = ctx.r1.s64 + 6352;
	// b 0x8291ac40
	goto loc_8291AC40;
loc_8291B260:
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(r27.s32, 1, xer);
	// bne cr6,0x8291b288
	if (!cr6.eq) goto loc_8291B288;
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// bne cr6,0x8291b288
	if (!cr6.eq) goto loc_8291B288;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,3024
	ctx.r3.s64 = ctx.r1.s64 + 3024;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,3024
	ctx.r5.s64 = ctx.r1.s64 + 3024;
	// b 0x8291ac40
	goto loc_8291AC40;
loc_8291B288:
	// cmpwi cr6,r25,1
	cr6.compare<int32_t>(r25.s32, 1, xer);
	// bne cr6,0x8291ca84
	if (!cr6.eq) goto loc_8291CA84;
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(r24.s32, 0, xer);
	// bne cr6,0x8291ca84
	if (!cr6.eq) goto loc_8291CA84;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,5264
	ctx.r3.s64 = ctx.r1.s64 + 5264;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,5264
	ctx.r5.s64 = ctx.r1.s64 + 5264;
	// b 0x8291ac40
	goto loc_8291AC40;
loc_8291B2B0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x824ab1a8
	sub_824AB1A8(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,3088
	ctx.r3.s64 = ctx.r1.s64 + 3088;
	// addi r4,r11,-22176
	ctx.r4.s64 = r11.s64 + -22176;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,25
	ctx.r4.s64 = 25;
	// addi r3,r1,3088
	ctx.r3.s64 = ctx.r1.s64 + 3088;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r30,r11,-6784
	r30.s64 = r11.s64 + -6784;
	// addi r3,r1,6928
	ctx.r3.s64 = ctx.r1.s64 + 6928;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,6928
	ctx.r3.s64 = ctx.r1.s64 + 6928;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// bne cr6,0x8291b3e4
	if (!cr6.eq) goto loc_8291B3E4;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8291b3e4
	if (!cr6.eq) goto loc_8291B3E4;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,3152
	ctx.r3.s64 = ctx.r1.s64 + 3152;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,257
	ctx.r4.s64 = 257;
	// addi r3,r1,3152
	ctx.r3.s64 = ctx.r1.s64 + 3152;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8291b34c
	if (!cr6.eq) goto loc_8291B34C;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,5328
	ctx.r3.s64 = ctx.r1.s64 + 5328;
	// addi r4,r11,-6124
	ctx.r4.s64 = r11.s64 + -6124;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,5328
	ctx.r3.s64 = ctx.r1.s64 + 5328;
	// b 0x8291b360
	goto loc_8291B360;
loc_8291B34C:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,3216
	ctx.r3.s64 = ctx.r1.s64 + 3216;
	// addi r4,r11,14072
	ctx.r4.s64 = r11.s64 + 14072;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,3216
	ctx.r3.s64 = ctx.r1.s64 + 3216;
loc_8291B360:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,6416
	ctx.r3.s64 = ctx.r1.s64 + 6416;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,261
	ctx.r4.s64 = 261;
	// addi r3,r1,6416
	ctx.r3.s64 = ctx.r1.s64 + 6416;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8291b3cc
	if (!cr6.eq) goto loc_8291B3CC;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,3280
	ctx.r3.s64 = ctx.r1.s64 + 3280;
	// addi r4,r11,15744
	ctx.r4.s64 = r11.s64 + 15744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,3280
	ctx.r3.s64 = ctx.r1.s64 + 3280;
loc_8291B3B0:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r6,-1
	ctx.r6.s64 = -1;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
	// b 0x8291ca84
	goto loc_8291CA84;
loc_8291B3CC:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,5392
	ctx.r3.s64 = ctx.r1.s64 + 5392;
	// addi r4,r11,15688
	ctx.r4.s64 = r11.s64 + 15688;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,5392
	ctx.r3.s64 = ctx.r1.s64 + 5392;
	// b 0x8291b3b0
	goto loc_8291B3B0;
loc_8291B3E4:
	// bl 0x82a702b8
	sub_82A702B8(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,3344
	ctx.r3.s64 = ctx.r1.s64 + 3344;
	// addi r29,r11,-19248
	r29.s64 = r11.s64 + -19248;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,257
	ctx.r4.s64 = 257;
	// addi r3,r1,3344
	ctx.r3.s64 = ctx.r1.s64 + 3344;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r26,r11,-19320
	r26.s64 = r11.s64 + -19320;
	// addi r3,r1,7440
	ctx.r3.s64 = ctx.r1.s64 + 7440;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,7440
	ctx.r3.s64 = ctx.r1.s64 + 7440;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,3408
	ctx.r3.s64 = ctx.r1.s64 + 3408;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,3408
	ctx.r3.s64 = ctx.r1.s64 + 3408;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,5456
	ctx.r3.s64 = ctx.r1.s64 + 5456;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,5456
	ctx.r3.s64 = ctx.r1.s64 + 5456;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,3472
	ctx.r3.s64 = ctx.r1.s64 + 3472;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,3472
	ctx.r3.s64 = ctx.r1.s64 + 3472;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, xer);
	// bne cr6,0x8291b528
	if (!cr6.eq) goto loc_8291B528;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,6480
	ctx.r3.s64 = ctx.r1.s64 + 6480;
	// addi r4,r11,13924
	ctx.r4.s64 = r11.s64 + 13924;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,6480
	ctx.r4.s64 = ctx.r1.s64 + 6480;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,13836
	ctx.r4.s64 = r11.s64 + 13836;
	// addi r3,r1,3536
	ctx.r3.s64 = ctx.r1.s64 + 3536;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,3536
	ctx.r4.s64 = ctx.r1.s64 + 3536;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a5cc8
	sub_824A5CC8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8291b50c
	if (!cr6.eq) goto loc_8291B50C;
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
loc_8291B50C:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b5a98
	sub_824B5A98(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8291b528
	if (!cr6.eq) goto loc_8291B528;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
loc_8291B528:
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(r27.s32, 1, xer);
	// bne cr6,0x8291b604
	if (!cr6.eq) goto loc_8291B604;
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(r26.s32, 1, xer);
	// bne cr6,0x8291b604
	if (!cr6.eq) goto loc_8291B604;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,5520
	ctx.r3.s64 = ctx.r1.s64 + 5520;
	// addi r4,r11,15644
	ctx.r4.s64 = r11.s64 + 15644;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,5520
	ctx.r4.s64 = ctx.r1.s64 + 5520;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,15600
	ctx.r4.s64 = r11.s64 + 15600;
	// addi r3,r1,3600
	ctx.r3.s64 = ctx.r1.s64 + 3600;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,3600
	ctx.r4.s64 = ctx.r1.s64 + 3600;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,15556
	ctx.r4.s64 = r11.s64 + 15556;
	// addi r3,r1,6992
	ctx.r3.s64 = ctx.r1.s64 + 6992;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,6992
	ctx.r4.s64 = ctx.r1.s64 + 6992;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a5cc8
	sub_824A5CC8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8291b5c8
	if (!cr6.eq) goto loc_8291B5C8;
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
loc_8291B5C8:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a5cc8
	sub_824A5CC8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8291b5ec
	if (!cr6.eq) goto loc_8291B5EC;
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
loc_8291B5EC:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a5cc8
	sub_824A5CC8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8291b6ac
	if (!cr0.eq) goto loc_8291B6AC;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// b 0x8291b69c
	goto loc_8291B69C;
loc_8291B604:
	// cmpwi cr6,r25,1
	cr6.compare<int32_t>(r25.s32, 1, xer);
	// bne cr6,0x8291b614
	if (!cr6.eq) goto loc_8291B614;
	// cmpwi cr6,r24,1
	cr6.compare<int32_t>(r24.s32, 1, xer);
	// beq cr6,0x8291b61c
	if (cr6.eq) goto loc_8291B61C;
loc_8291B614:
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, xer);
	// bne cr6,0x8291b6ac
	if (!cr6.eq) goto loc_8291B6AC;
loc_8291B61C:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,3664
	ctx.r3.s64 = ctx.r1.s64 + 3664;
	// addi r4,r11,15644
	ctx.r4.s64 = r11.s64 + 15644;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,3664
	ctx.r4.s64 = ctx.r1.s64 + 3664;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,15600
	ctx.r4.s64 = r11.s64 + 15600;
	// addi r3,r1,5584
	ctx.r3.s64 = ctx.r1.s64 + 5584;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,5584
	ctx.r4.s64 = ctx.r1.s64 + 5584;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a5cc8
	sub_824A5CC8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8291b688
	if (!cr6.eq) goto loc_8291B688;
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
loc_8291B688:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a5cc8
	sub_824A5CC8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8291b6ac
	if (!cr0.eq) goto loc_8291B6AC;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
loc_8291B69C:
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
loc_8291B6AC:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,3728
	ctx.r3.s64 = ctx.r1.s64 + 3728;
	// addi r19,r11,-18504
	r19.s64 = r11.s64 + -18504;
	// mr r4,r19
	ctx.r4.u64 = r19.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,260
	ctx.r4.s64 = 260;
	// addi r3,r1,3728
	ctx.r3.s64 = ctx.r1.s64 + 3728;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8291b798
	if (!cr6.eq) goto loc_8291B798;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-9096
	ctx.r4.s64 = r11.s64 + -9096;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8291b798
	if (!cr0.eq) goto loc_8291B798;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,3792
	ctx.r3.s64 = ctx.r1.s64 + 3792;
	// addi r4,r11,-19144
	ctx.r4.s64 = r11.s64 + -19144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,3792
	ctx.r3.s64 = ctx.r1.s64 + 3792;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8291b798
	if (!cr6.eq) goto loc_8291B798;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,5648
	ctx.r3.s64 = ctx.r1.s64 + 5648;
	// addi r4,r11,15488
	ctx.r4.s64 = r11.s64 + 15488;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5648
	ctx.r3.s64 = ctx.r1.s64 + 5648;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,15452
	ctx.r4.s64 = r11.s64 + 15452;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824a5cc8
	sub_824A5CC8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8291b798
	if (!cr0.eq) goto loc_8291B798;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// bne cr6,0x8291b798
	if (!cr6.eq) goto loc_8291B798;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
loc_8291B798:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r27,r11,-18000
	r27.s64 = r11.s64 + -18000;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,15404
	ctx.r4.s64 = r11.s64 + 15404;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// addi r28,r11,-10984
	r28.s64 = r11.s64 + -10984;
	// bne cr6,0x8291b82c
	if (!cr6.eq) goto loc_8291B82C;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8291b848
	if (!cr0.eq) goto loc_8291B848;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b5a98
	sub_824B5A98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8291b848
	if (!cr0.eq) goto loc_8291B848;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x8291b840
	goto loc_8291B840;
loc_8291B82C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b5a98
	sub_824B5A98(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8291b848
	if (!cr6.eq) goto loc_8291B848;
	// li r4,0
	ctx.r4.s64 = 0;
loc_8291B840:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
loc_8291B848:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,15348
	ctx.r4.s64 = r11.s64 + 15348;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// bne cr6,0x8291b8cc
	if (!cr6.eq) goto loc_8291B8CC;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,560
	ctx.r4.s64 = ctx.r1.s64 + 560;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8291b8e8
	if (!cr0.eq) goto loc_8291B8E8;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b5a98
	sub_824B5A98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8291b8e8
	if (!cr0.eq) goto loc_8291B8E8;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x8291b8e0
	goto loc_8291B8E0;
loc_8291B8CC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b5a98
	sub_824B5A98(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8291b8e8
	if (!cr6.eq) goto loc_8291B8E8;
	// li r4,0
	ctx.r4.s64 = 0;
loc_8291B8E0:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
loc_8291B8E8:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,15308
	ctx.r4.s64 = r11.s64 + 15308;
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
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// bne cr6,0x8291b948
	if (!cr6.eq) goto loc_8291B948;
	// bl 0x824b5a98
	sub_824B5A98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8291b960
	if (!cr0.eq) goto loc_8291B960;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x8291b958
	goto loc_8291B958;
loc_8291B948:
	// bl 0x824b5a98
	sub_824B5A98(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8291b960
	if (!cr6.eq) goto loc_8291B960;
	// li r4,0
	ctx.r4.s64 = 0;
loc_8291B958:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
loc_8291B960:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,15
	ctx.r4.s64 = 15;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,15256
	ctx.r4.s64 = r11.s64 + 15256;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,816
	ctx.r4.s64 = ctx.r1.s64 + 816;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r22,r11,-14296
	r22.s64 = r11.s64 + -14296;
	// addi r29,r10,-7120
	r29.s64 = ctx.r10.s64 + -7120;
	// bne cr6,0x8291ba68
	if (!cr6.eq) goto loc_8291BA68;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,880
	ctx.r4.s64 = ctx.r1.s64 + 880;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8291b9f8
	if (!cr0.eq) goto loc_8291B9F8;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b5a98
	sub_824B5A98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8291b9f8
	if (!cr0.eq) goto loc_8291B9F8;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
loc_8291B9F8:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// bne cr6,0x8291ba84
	if (!cr6.eq) goto loc_8291BA84;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8291ba84
	if (!cr6.eq) goto loc_8291BA84;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// addi r3,r1,1072
	ctx.r3.s64 = ctx.r1.s64 + 1072;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r1,1072
	ctx.r3.s64 = ctx.r1.s64 + 1072;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// b 0x8291ba84
	goto loc_8291BA84;
loc_8291BA68:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b5a98
	sub_824B5A98(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8291ba84
	if (!cr6.eq) goto loc_8291BA84;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
loc_8291BA84:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,1136
	ctx.r3.s64 = ctx.r1.s64 + 1136;
	// addi r4,r11,-6992
	ctx.r4.s64 = r11.s64 + -6992;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,1136
	ctx.r3.s64 = ctx.r1.s64 + 1136;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,11192
	ctx.r4.s64 = r11.s64 + 11192;
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,1264
	ctx.r3.s64 = ctx.r1.s64 + 1264;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,1264
	ctx.r3.s64 = ctx.r1.s64 + 1264;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// bne cr6,0x8291bb38
	if (!cr6.eq) goto loc_8291BB38;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,1328
	ctx.r3.s64 = ctx.r1.s64 + 1328;
	// addi r4,r11,15212
	ctx.r4.s64 = r11.s64 + 15212;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,1328
	ctx.r4.s64 = ctx.r1.s64 + 1328;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824a5cc8
	sub_824A5CC8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8291bb38
	if (!cr0.eq) goto loc_8291BB38;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
loc_8291BB38:
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, xer);
	// bne cr6,0x8291bb84
	if (!cr6.eq) goto loc_8291BB84;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,1392
	ctx.r3.s64 = ctx.r1.s64 + 1392;
	// addi r4,r11,15172
	ctx.r4.s64 = r11.s64 + 15172;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,1392
	ctx.r4.s64 = ctx.r1.s64 + 1392;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824a5cc8
	sub_824A5CC8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8291bb84
	if (!cr0.eq) goto loc_8291BB84;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
loc_8291BB84:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// bne cr6,0x8291bbd0
	if (!cr6.eq) goto loc_8291BBD0;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,1456
	ctx.r3.s64 = ctx.r1.s64 + 1456;
	// addi r4,r11,15128
	ctx.r4.s64 = r11.s64 + 15128;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,1456
	ctx.r4.s64 = ctx.r1.s64 + 1456;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_8291BBB0:
	// bl 0x824a5cc8
	sub_824A5CC8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8291bbd0
	if (!cr0.eq) goto loc_8291BBD0;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
loc_8291BBD0:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,1520
	ctx.r3.s64 = ctx.r1.s64 + 1520;
	// addi r30,r11,13432
	r30.s64 = r11.s64 + 13432;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,258
	ctx.r4.s64 = 258;
	// addi r3,r1,1520
	ctx.r3.s64 = ctx.r1.s64 + 1520;
loc_8291BBF0:
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1584
	ctx.r3.s64 = ctx.r1.s64 + 1584;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,1584
	ctx.r3.s64 = ctx.r1.s64 + 1584;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// bne cr6,0x8291bc44
	if (!cr6.eq) goto loc_8291BC44;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
loc_8291BC20:
	// bne cr6,0x8291bc44
	if (!cr6.eq) goto loc_8291BC44;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1648
	ctx.r3.s64 = ctx.r1.s64 + 1648;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,1648
	ctx.r3.s64 = ctx.r1.s64 + 1648;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8291BC44:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,1712
	ctx.r3.s64 = ctx.r1.s64 + 1712;
	// addi r20,r11,14440
	r20.s64 = r11.s64 + 14440;
loc_8291BC50:
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,258
	ctx.r4.s64 = 258;
	// addi r3,r1,1712
	ctx.r3.s64 = ctx.r1.s64 + 1712;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// addi r3,r1,1776
	ctx.r3.s64 = ctx.r1.s64 + 1776;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1776
	ctx.r3.s64 = ctx.r1.s64 + 1776;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// bne cr6,0x8291bcb8
	if (!cr6.eq) goto loc_8291BCB8;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8291bcb8
	if (!cr6.eq) goto loc_8291BCB8;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// addi r3,r1,1840
	ctx.r3.s64 = ctx.r1.s64 + 1840;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1840
	ctx.r3.s64 = ctx.r1.s64 + 1840;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8291BCB8:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,1904
	ctx.r3.s64 = ctx.r1.s64 + 1904;
	// addi r21,r11,13288
	r21.s64 = r11.s64 + 13288;
loc_8291BCC4:
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,259
	ctx.r4.s64 = 259;
	// addi r3,r1,1904
	ctx.r3.s64 = ctx.r1.s64 + 1904;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// addi r3,r1,1968
	ctx.r3.s64 = ctx.r1.s64 + 1968;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,1968
	ctx.r3.s64 = ctx.r1.s64 + 1968;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// bne cr6,0x8291bd2c
	if (!cr6.eq) goto loc_8291BD2C;
loc_8291BD04:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8291bd2c
	if (!cr6.eq) goto loc_8291BD2C;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// addi r3,r1,2032
	ctx.r3.s64 = ctx.r1.s64 + 2032;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,2032
	ctx.r3.s64 = ctx.r1.s64 + 2032;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8291BD2C:
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// addi r3,r1,2096
	ctx.r3.s64 = ctx.r1.s64 + 2096;
loc_8291BD34:
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,256
	ctx.r4.s64 = 256;
	// addi r3,r1,2096
	ctx.r3.s64 = ctx.r1.s64 + 2096;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_8291BD4C:
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// addi r3,r1,2160
	ctx.r3.s64 = ctx.r1.s64 + 2160;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,2160
	ctx.r3.s64 = ctx.r1.s64 + 2160;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// bne cr6,0x8291bd98
	if (!cr6.eq) goto loc_8291BD98;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8291bd98
	if (!cr6.eq) goto loc_8291BD98;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// addi r3,r1,2224
	ctx.r3.s64 = ctx.r1.s64 + 2224;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,2224
	ctx.r3.s64 = ctx.r1.s64 + 2224;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8291BD98:
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// addi r3,r1,2288
	ctx.r3.s64 = ctx.r1.s64 + 2288;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,2288
	ctx.r3.s64 = ctx.r1.s64 + 2288;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8291be00
	if (!cr6.eq) goto loc_8291BE00;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,2352
	ctx.r3.s64 = ctx.r1.s64 + 2352;
	// addi r4,r11,15092
	ctx.r4.s64 = r11.s64 + 15092;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,2352
	ctx.r4.s64 = ctx.r1.s64 + 2352;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824a5cc8
	sub_824A5CC8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8291be00
	if (!cr0.eq) goto loc_8291BE00;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
loc_8291BE00:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,2416
	ctx.r3.s64 = ctx.r1.s64 + 2416;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r1,2416
	ctx.r3.s64 = ctx.r1.s64 + 2416;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,2480
	ctx.r3.s64 = ctx.r1.s64 + 2480;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,2480
	ctx.r3.s64 = ctx.r1.s64 + 2480;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,2544
	ctx.r3.s64 = ctx.r1.s64 + 2544;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,2544
	ctx.r3.s64 = ctx.r1.s64 + 2544;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,2608
	ctx.r3.s64 = ctx.r1.s64 + 2608;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,2608
	ctx.r3.s64 = ctx.r1.s64 + 2608;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,2672
	ctx.r3.s64 = ctx.r1.s64 + 2672;
	// bl 0x82252218
	sub_82252218(ctx, base);
loc_8291BE8C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,2672
	ctx.r3.s64 = ctx.r1.s64 + 2672;
loc_8291BE98:
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,2736
	ctx.r3.s64 = ctx.r1.s64 + 2736;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,15
	ctx.r4.s64 = 15;
	// addi r3,r1,2736
	ctx.r3.s64 = ctx.r1.s64 + 2736;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
loc_8291BEC0:
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// bne cr6,0x8291bf68
	if (!cr6.eq) goto loc_8291BF68;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,2800
	ctx.r3.s64 = ctx.r1.s64 + 2800;
	// addi r4,r11,-15096
	ctx.r4.s64 = r11.s64 + -15096;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,259
	ctx.r4.s64 = 259;
	// addi r3,r1,2800
	ctx.r3.s64 = ctx.r1.s64 + 2800;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r30,r11,6368
	r30.s64 = r11.s64 + 6368;
	// addi r3,r1,2864
	ctx.r3.s64 = ctx.r1.s64 + 2864;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,2864
	ctx.r3.s64 = ctx.r1.s64 + 2864;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,2928
	ctx.r3.s64 = ctx.r1.s64 + 2928;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,11
	ctx.r4.s64 = 11;
	// addi r3,r1,2928
	ctx.r3.s64 = ctx.r1.s64 + 2928;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(r27.s32, 1, xer);
	// bne cr6,0x8291bf68
	if (!cr6.eq) goto loc_8291BF68;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// bne cr6,0x8291bf68
	if (!cr6.eq) goto loc_8291BF68;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8291bf68
	if (!cr6.eq) goto loc_8291BF68;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,2992
	ctx.r3.s64 = ctx.r1.s64 + 2992;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r1,2992
	ctx.r3.s64 = ctx.r1.s64 + 2992;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8291BF68:
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, xer);
	// bne cr6,0x8291c050
	if (!cr6.eq) goto loc_8291C050;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,3056
	ctx.r3.s64 = ctx.r1.s64 + 3056;
	// addi r28,r11,-15392
	r28.s64 = r11.s64 + -15392;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,259
	ctx.r4.s64 = 259;
	// addi r3,r1,3056
	ctx.r3.s64 = ctx.r1.s64 + 3056;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r30,r11,-18984
	r30.s64 = r11.s64 + -18984;
	// addi r3,r1,3120
	ctx.r3.s64 = ctx.r1.s64 + 3120;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,28
	ctx.r4.s64 = 28;
	// addi r3,r1,3120
	ctx.r3.s64 = ctx.r1.s64 + 3120;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,3184
	ctx.r3.s64 = ctx.r1.s64 + 3184;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,258
	ctx.r4.s64 = 258;
	// addi r3,r1,3184
	ctx.r3.s64 = ctx.r1.s64 + 3184;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,3248
	ctx.r3.s64 = ctx.r1.s64 + 3248;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,29
	ctx.r4.s64 = 29;
	// addi r3,r1,3248
	ctx.r3.s64 = ctx.r1.s64 + 3248;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(r27.s32, 1, xer);
	// bne cr6,0x8291c020
	if (!cr6.eq) goto loc_8291C020;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// bne cr6,0x8291c020
	if (!cr6.eq) goto loc_8291C020;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,3312
	ctx.r3.s64 = ctx.r1.s64 + 3312;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,3312
	ctx.r3.s64 = ctx.r1.s64 + 3312;
	// b 0x8291c040
	goto loc_8291C040;
loc_8291C020:
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, xer);
	// bne cr6,0x8291c050
	if (!cr6.eq) goto loc_8291C050;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8291c050
	if (!cr6.eq) goto loc_8291C050;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,3376
	ctx.r3.s64 = ctx.r1.s64 + 3376;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,3376
	ctx.r3.s64 = ctx.r1.s64 + 3376;
loc_8291C040:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,30
	ctx.r4.s64 = 30;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8291C050:
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(r26.s32, 1, xer);
	// bne cr6,0x8291c138
	if (!cr6.eq) goto loc_8291C138;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,3440
	ctx.r3.s64 = ctx.r1.s64 + 3440;
	// addi r28,r11,-13568
	r28.s64 = r11.s64 + -13568;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,259
	ctx.r4.s64 = 259;
	// addi r3,r1,3440
	ctx.r3.s64 = ctx.r1.s64 + 3440;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r30,r11,-18576
	r30.s64 = r11.s64 + -18576;
	// addi r3,r1,3504
	ctx.r3.s64 = ctx.r1.s64 + 3504;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,18
	ctx.r4.s64 = 18;
	// addi r3,r1,3504
	ctx.r3.s64 = ctx.r1.s64 + 3504;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,3568
	ctx.r3.s64 = ctx.r1.s64 + 3568;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,258
	ctx.r4.s64 = 258;
	// addi r3,r1,3568
	ctx.r3.s64 = ctx.r1.s64 + 3568;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,3632
	ctx.r3.s64 = ctx.r1.s64 + 3632;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,3632
	ctx.r3.s64 = ctx.r1.s64 + 3632;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(r27.s32, 1, xer);
loc_8291C0E8:
	// bne cr6,0x8291c108
	if (!cr6.eq) goto loc_8291C108;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// bne cr6,0x8291c108
	if (!cr6.eq) goto loc_8291C108;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,3696
	ctx.r3.s64 = ctx.r1.s64 + 3696;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,3696
	ctx.r3.s64 = ctx.r1.s64 + 3696;
	// b 0x8291c128
	goto loc_8291C128;
loc_8291C108:
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, xer);
	// bne cr6,0x8291c138
	if (!cr6.eq) goto loc_8291C138;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8291c138
	if (!cr6.eq) goto loc_8291C138;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,3760
	ctx.r3.s64 = ctx.r1.s64 + 3760;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,3760
	ctx.r3.s64 = ctx.r1.s64 + 3760;
loc_8291C128:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,19
	ctx.r4.s64 = 19;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8291C138:
	// cmpwi cr6,r25,1
	cr6.compare<int32_t>(r25.s32, 1, xer);
	// bne cr6,0x8291c25c
	if (!cr6.eq) goto loc_8291C25C;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,3824
	ctx.r3.s64 = ctx.r1.s64 + 3824;
	// addi r27,r11,-15320
	r27.s64 = r11.s64 + -15320;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,256
	ctx.r4.s64 = 256;
	// addi r3,r1,3824
	ctx.r3.s64 = ctx.r1.s64 + 3824;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,3888
	ctx.r3.s64 = ctx.r1.s64 + 3888;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,259
	ctx.r4.s64 = 259;
	// addi r3,r1,3888
	ctx.r3.s64 = ctx.r1.s64 + 3888;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r30,r11,-12800
	r30.s64 = r11.s64 + -12800;
	// addi r3,r1,3952
	ctx.r3.s64 = ctx.r1.s64 + 3952;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,3952
	ctx.r3.s64 = ctx.r1.s64 + 3952;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,4016
	ctx.r3.s64 = ctx.r1.s64 + 4016;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,258
	ctx.r4.s64 = 258;
	// addi r3,r1,4016
	ctx.r3.s64 = ctx.r1.s64 + 4016;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,4080
	ctx.r3.s64 = ctx.r1.s64 + 4080;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,4080
	ctx.r3.s64 = ctx.r1.s64 + 4080;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(r26.s32, 1, xer);
	// bne cr6,0x8291c208
	if (!cr6.eq) goto loc_8291C208;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,4144
	ctx.r3.s64 = ctx.r1.s64 + 4144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,4144
	ctx.r3.s64 = ctx.r1.s64 + 4144;
	// b 0x8291c24c
	goto loc_8291C24C;
loc_8291C208:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// bne cr6,0x8291c22c
	if (!cr6.eq) goto loc_8291C22C;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x8291c22c
	if (!cr6.eq) goto loc_8291C22C;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,4208
	ctx.r3.s64 = ctx.r1.s64 + 4208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,4208
	ctx.r3.s64 = ctx.r1.s64 + 4208;
	// b 0x8291c24c
	goto loc_8291C24C;
loc_8291C22C:
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(r27.s32, 1, xer);
	// bne cr6,0x8291c25c
	if (!cr6.eq) goto loc_8291C25C;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8291c25c
	if (!cr6.eq) goto loc_8291C25C;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,4272
	ctx.r3.s64 = ctx.r1.s64 + 4272;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,4272
	ctx.r3.s64 = ctx.r1.s64 + 4272;
loc_8291C24C:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8291C25C:
	// cmpwi cr6,r24,1
	cr6.compare<int32_t>(r24.s32, 1, xer);
	// bne cr6,0x8291c36c
	if (!cr6.eq) goto loc_8291C36C;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,4336
	ctx.r3.s64 = ctx.r1.s64 + 4336;
	// addi r30,r11,13136
	r30.s64 = r11.s64 + 13136;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,4336
	ctx.r3.s64 = ctx.r1.s64 + 4336;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,4400
	ctx.r3.s64 = ctx.r1.s64 + 4400;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r1,4400
	ctx.r3.s64 = ctx.r1.s64 + 4400;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r4,r11,15848
	ctx.r4.s64 = r11.s64 + 15848;
	// addi r3,r1,4464
	ctx.r3.s64 = ctx.r1.s64 + 4464;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,258
	ctx.r4.s64 = 258;
	// addi r3,r1,4464
	ctx.r3.s64 = ctx.r1.s64 + 4464;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r4,r11,-13640
	ctx.r4.s64 = r11.s64 + -13640;
	// addi r3,r1,4528
	ctx.r3.s64 = ctx.r1.s64 + 4528;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,258
	ctx.r4.s64 = 258;
	// addi r3,r1,4528
	ctx.r3.s64 = ctx.r1.s64 + 4528;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,4592
	ctx.r3.s64 = ctx.r1.s64 + 4592;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,4592
	ctx.r3.s64 = ctx.r1.s64 + 4592;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(r26.s32, 1, xer);
	// bne cr6,0x8291c33c
	if (!cr6.eq) goto loc_8291C33C;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// bne cr6,0x8291c33c
	if (!cr6.eq) goto loc_8291C33C;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x8291c33c
	if (!cr6.eq) goto loc_8291C33C;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,4656
	ctx.r3.s64 = ctx.r1.s64 + 4656;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,4656
	ctx.r3.s64 = ctx.r1.s64 + 4656;
	// b 0x8291c35c
	goto loc_8291C35C;
loc_8291C33C:
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(r27.s32, 1, xer);
	// bne cr6,0x8291c36c
	if (!cr6.eq) goto loc_8291C36C;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8291c36c
	if (!cr6.eq) goto loc_8291C36C;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,4720
	ctx.r3.s64 = ctx.r1.s64 + 4720;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,4720
	ctx.r3.s64 = ctx.r1.s64 + 4720;
loc_8291C35C:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,13
	ctx.r4.s64 = 13;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8291C36C:
	// cmpwi cr6,r23,1
	cr6.compare<int32_t>(r23.s32, 1, xer);
	// bne cr6,0x8291c514
	if (!cr6.eq) goto loc_8291C514;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,4784
	ctx.r3.s64 = ctx.r1.s64 + 4784;
	// addi r30,r11,-15248
	r30.s64 = r11.s64 + -15248;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,256
	ctx.r4.s64 = 256;
	// addi r3,r1,4784
	ctx.r3.s64 = ctx.r1.s64 + 4784;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,4848
	ctx.r3.s64 = ctx.r1.s64 + 4848;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,259
	ctx.r4.s64 = 259;
	// addi r3,r1,4848
	ctx.r3.s64 = ctx.r1.s64 + 4848;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// addi r3,r1,4912
	ctx.r3.s64 = ctx.r1.s64 + 4912;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,18
	ctx.r4.s64 = 18;
	// addi r3,r1,4912
	ctx.r3.s64 = ctx.r1.s64 + 4912;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// addi r3,r1,4976
	ctx.r3.s64 = ctx.r1.s64 + 4976;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,4976
	ctx.r3.s64 = ctx.r1.s64 + 4976;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// addi r3,r1,5040
	ctx.r3.s64 = ctx.r1.s64 + 5040;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,19
	ctx.r4.s64 = 19;
	// addi r3,r1,5040
	ctx.r3.s64 = ctx.r1.s64 + 5040;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,15776
	ctx.r4.s64 = r11.s64 + 15776;
	// addi r3,r1,5104
	ctx.r3.s64 = ctx.r1.s64 + 5104;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,261
	ctx.r4.s64 = 261;
	// addi r3,r1,5104
	ctx.r3.s64 = ctx.r1.s64 + 5104;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// addi r3,r1,5168
	ctx.r3.s64 = ctx.r1.s64 + 5168;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,5168
	ctx.r3.s64 = ctx.r1.s64 + 5168;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// addi r4,r11,-14804
	ctx.r4.s64 = r11.s64 + -14804;
	// addi r3,r1,5232
	ctx.r3.s64 = ctx.r1.s64 + 5232;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,5232
	ctx.r4.s64 = ctx.r1.s64 + 5232;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// cmpwi cr6,r24,1
	cr6.compare<int32_t>(r24.s32, 1, xer);
	// bne cr6,0x8291c49c
	if (!cr6.eq) goto loc_8291C49C;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// addi r3,r1,5296
	ctx.r3.s64 = ctx.r1.s64 + 5296;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,5296
	ctx.r3.s64 = ctx.r1.s64 + 5296;
	// b 0x8291c504
	goto loc_8291C504;
loc_8291C49C:
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// bne cr6,0x8291c4c0
	if (!cr6.eq) goto loc_8291C4C0;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// bne cr6,0x8291c4c0
	if (!cr6.eq) goto loc_8291C4C0;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// addi r3,r1,5360
	ctx.r3.s64 = ctx.r1.s64 + 5360;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,5360
	ctx.r3.s64 = ctx.r1.s64 + 5360;
	// b 0x8291c504
	goto loc_8291C504;
loc_8291C4C0:
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, xer);
	// bne cr6,0x8291c4e4
	if (!cr6.eq) goto loc_8291C4E4;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// bne cr6,0x8291c4e4
	if (!cr6.eq) goto loc_8291C4E4;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// addi r3,r1,5424
	ctx.r3.s64 = ctx.r1.s64 + 5424;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,5424
	ctx.r3.s64 = ctx.r1.s64 + 5424;
	// b 0x8291c504
	goto loc_8291C504;
loc_8291C4E4:
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(r26.s32, 1, xer);
	// bne cr6,0x8291c514
	if (!cr6.eq) goto loc_8291C514;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, xer);
	// bne cr6,0x8291c514
	if (!cr6.eq) goto loc_8291C514;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// addi r3,r1,5488
	ctx.r3.s64 = ctx.r1.s64 + 5488;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,5488
	ctx.r3.s64 = ctx.r1.s64 + 5488;
loc_8291C504:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,21
	ctx.r4.s64 = 21;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8291C514:
	// mr r4,r19
	ctx.r4.u64 = r19.u64;
	// addi r3,r1,5552
	ctx.r3.s64 = ctx.r1.s64 + 5552;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,256
	ctx.r4.s64 = 256;
	// addi r3,r1,5552
	ctx.r3.s64 = ctx.r1.s64 + 5552;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// addi r3,r1,5616
	ctx.r3.s64 = ctx.r1.s64 + 5616;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,14
	ctx.r4.s64 = 14;
	// addi r3,r1,5616
	ctx.r3.s64 = ctx.r1.s64 + 5616;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// bne cr6,0x8291c780
	if (!cr6.eq) goto loc_8291C780;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8291c780
	if (!cr6.eq) goto loc_8291C780;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,5680
	ctx.r3.s64 = ctx.r1.s64 + 5680;
	// addi r4,r11,15056
	ctx.r4.s64 = r11.s64 + 15056;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,5680
	ctx.r4.s64 = ctx.r1.s64 + 5680;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,15020
	ctx.r4.s64 = r11.s64 + 15020;
	// addi r3,r1,5744
	ctx.r3.s64 = ctx.r1.s64 + 5744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,5744
	ctx.r4.s64 = ctx.r1.s64 + 5744;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,14984
	ctx.r4.s64 = r11.s64 + 14984;
	// addi r3,r1,5808
	ctx.r3.s64 = ctx.r1.s64 + 5808;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,5808
	ctx.r4.s64 = ctx.r1.s64 + 5808;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r4,r11,14948
	ctx.r4.s64 = r11.s64 + 14948;
	// addi r3,r1,5872
	ctx.r3.s64 = ctx.r1.s64 + 5872;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,5872
	ctx.r4.s64 = ctx.r1.s64 + 5872;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,14912
	ctx.r4.s64 = r11.s64 + 14912;
	// addi r3,r1,5936
	ctx.r3.s64 = ctx.r1.s64 + 5936;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,5936
	ctx.r4.s64 = ctx.r1.s64 + 5936;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r4,r11,14876
	ctx.r4.s64 = r11.s64 + 14876;
	// addi r3,r1,6000
	ctx.r3.s64 = ctx.r1.s64 + 6000;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,6000
	ctx.r4.s64 = ctx.r1.s64 + 6000;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// addi r4,r11,14840
	ctx.r4.s64 = r11.s64 + 14840;
	// addi r3,r1,6064
	ctx.r3.s64 = ctx.r1.s64 + 6064;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,6064
	ctx.r4.s64 = ctx.r1.s64 + 6064;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// addi r4,r11,14804
	ctx.r4.s64 = r11.s64 + 14804;
	// addi r3,r1,6128
	ctx.r3.s64 = ctx.r1.s64 + 6128;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,6128
	ctx.r4.s64 = ctx.r1.s64 + 6128;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824ad2f8
	sub_824AD2F8(ctx, base);
	// lis r11,0
	r11.s64 = 0;
	// cmplwi cr6,r3,40204
	cr6.compare<uint32_t>(ctx.r3.u32, 40204, xer);
	// ori r31,r11,40207
	r31.u64 = r11.u64 | 40207;
	// bne cr6,0x8291c6a4
	if (!cr6.eq) goto loc_8291C6A4;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
loc_8291C6A4:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824ad2f8
	sub_824AD2F8(ctx, base);
	// cmplwi cr6,r3,40204
	cr6.compare<uint32_t>(ctx.r3.u32, 40204, xer);
	// bne cr6,0x8291c6c0
	if (!cr6.eq) goto loc_8291C6C0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
loc_8291C6C0:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824ad2f8
	sub_824AD2F8(ctx, base);
	// cmplwi cr6,r3,40204
	cr6.compare<uint32_t>(ctx.r3.u32, 40204, xer);
	// bne cr6,0x8291c6dc
	if (!cr6.eq) goto loc_8291C6DC;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
loc_8291C6DC:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824ad2f8
	sub_824AD2F8(ctx, base);
	// cmplwi cr6,r3,40204
	cr6.compare<uint32_t>(ctx.r3.u32, 40204, xer);
	// bne cr6,0x8291c6f8
	if (!cr6.eq) goto loc_8291C6F8;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
loc_8291C6F8:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824ad2f8
	sub_824AD2F8(ctx, base);
	// cmplwi cr6,r3,40204
	cr6.compare<uint32_t>(ctx.r3.u32, 40204, xer);
	// bne cr6,0x8291c714
	if (!cr6.eq) goto loc_8291C714;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
loc_8291C714:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x824ad2f8
	sub_824AD2F8(ctx, base);
	// cmplwi cr6,r3,40204
	cr6.compare<uint32_t>(ctx.r3.u32, 40204, xer);
	// bne cr6,0x8291c730
	if (!cr6.eq) goto loc_8291C730;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
loc_8291C730:
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x824ad2f8
	sub_824AD2F8(ctx, base);
	// cmplwi cr6,r3,40204
	cr6.compare<uint32_t>(ctx.r3.u32, 40204, xer);
	// bne cr6,0x8291c74c
	if (!cr6.eq) goto loc_8291C74C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
loc_8291C74C:
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x824ad2f8
	sub_824AD2F8(ctx, base);
	// cmplwi cr6,r3,40204
	cr6.compare<uint32_t>(ctx.r3.u32, 40204, xer);
	// bne cr6,0x8291c768
	if (!cr6.eq) goto loc_8291C768;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
loc_8291C768:
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
	// li r3,20045
	ctx.r3.s64 = 20045;
	// bl 0x82a8ed10
	sub_82A8ED10(ctx, base);
loc_8291C780:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,6192
	ctx.r3.s64 = ctx.r1.s64 + 6192;
	// addi r4,r11,14736
	ctx.r4.s64 = r11.s64 + 14736;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,257
	ctx.r4.s64 = 257;
	// addi r3,r1,6192
	ctx.r3.s64 = ctx.r1.s64 + 6192;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// addi r3,r1,6256
	ctx.r3.s64 = ctx.r1.s64 + 6256;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r1,6256
	ctx.r3.s64 = ctx.r1.s64 + 6256;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// addi r3,r1,6320
	ctx.r3.s64 = ctx.r1.s64 + 6320;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,15
	ctx.r4.s64 = 15;
	// addi r3,r1,6320
	ctx.r3.s64 = ctx.r1.s64 + 6320;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// addi r3,r1,6384
	ctx.r3.s64 = ctx.r1.s64 + 6384;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,258
	ctx.r4.s64 = 258;
	// addi r3,r1,6384
	ctx.r3.s64 = ctx.r1.s64 + 6384;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// addi r3,r1,6448
	ctx.r3.s64 = ctx.r1.s64 + 6448;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,11
	ctx.r4.s64 = 11;
	// addi r3,r1,6448
	ctx.r3.s64 = ctx.r1.s64 + 6448;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// addi r3,r1,6512
	ctx.r3.s64 = ctx.r1.s64 + 6512;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,14
	ctx.r4.s64 = 14;
	// addi r3,r1,6512
	ctx.r3.s64 = ctx.r1.s64 + 6512;
loc_8291C83C:
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(r27.s32, 1, xer);
	// bne cr6,0x8291c870
	if (!cr6.eq) goto loc_8291C870;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
loc_8291C84C:
	// bne cr6,0x8291c870
	if (!cr6.eq) goto loc_8291C870;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// bne cr6,0x8291c870
	if (!cr6.eq) goto loc_8291C870;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// addi r3,r1,6576
	ctx.r3.s64 = ctx.r1.s64 + 6576;
	// bl 0x82252218
	sub_82252218(ctx, base);
loc_8291C864:
	// li r4,15
	ctx.r4.s64 = 15;
	// addi r3,r1,6576
	ctx.r3.s64 = ctx.r1.s64 + 6576;
	// b 0x8291ca78
	goto loc_8291CA78;
loc_8291C870:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// bne cr6,0x8291ca84
	if (!cr6.eq) goto loc_8291CA84;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x8291ca84
	if (!cr6.eq) goto loc_8291CA84;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8291ca84
	if (!cr6.eq) goto loc_8291CA84;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// addi r3,r1,6640
	ctx.r3.s64 = ctx.r1.s64 + 6640;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,6640
	ctx.r3.s64 = ctx.r1.s64 + 6640;
	// b 0x8291ca74
	goto loc_8291CA74;
loc_8291C89C:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,6704
	ctx.r3.s64 = ctx.r1.s64 + 6704;
	// addi r31,r11,-18576
	r31.s64 = r11.s64 + -18576;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
loc_8291C8BC:
	// li r4,19
	ctx.r4.s64 = 19;
	// addi r3,r1,6704
	ctx.r3.s64 = ctx.r1.s64 + 6704;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r20,r3
	r20.u64 = ctx.r3.u64;
	// addi r30,r11,-12800
	r30.s64 = r11.s64 + -12800;
	// addi r3,r1,6768
	ctx.r3.s64 = ctx.r1.s64 + 6768;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,11
	ctx.r4.s64 = 11;
	// addi r3,r1,6768
	ctx.r3.s64 = ctx.r1.s64 + 6768;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
loc_8291C8F4:
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// addi r29,r11,-18984
	r29.s64 = r11.s64 + -18984;
	// addi r3,r1,6832
	ctx.r3.s64 = ctx.r1.s64 + 6832;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,30
	ctx.r4.s64 = 30;
	// addi r3,r1,6832
	ctx.r3.s64 = ctx.r1.s64 + 6832;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
loc_8291C91C:
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// addi r28,r11,6368
	r28.s64 = r11.s64 + 6368;
	// addi r3,r1,6896
	ctx.r3.s64 = ctx.r1.s64 + 6896;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r1,6896
	ctx.r3.s64 = ctx.r1.s64 + 6896;
loc_8291C93C:
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// addi r27,r11,-14296
	r27.s64 = r11.s64 + -14296;
	// addi r3,r1,6960
	ctx.r3.s64 = ctx.r1.s64 + 6960;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,21
	ctx.r4.s64 = 21;
	// addi r3,r1,6960
	ctx.r3.s64 = ctx.r1.s64 + 6960;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// addi r26,r11,13136
	r26.s64 = r11.s64 + 13136;
	// addi r3,r1,7024
	ctx.r3.s64 = ctx.r1.s64 + 7024;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
loc_8291C980:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,13
	ctx.r4.s64 = 13;
	// addi r3,r1,7024
	ctx.r3.s64 = ctx.r1.s64 + 7024;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// cmpwi cr6,r20,1
	cr6.compare<int32_t>(r20.s32, 1, xer);
	// bne cr6,0x8291c9bc
	if (!cr6.eq) goto loc_8291C9BC;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,7088
	ctx.r3.s64 = ctx.r1.s64 + 7088;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,20
	ctx.r4.s64 = 20;
	// addi r3,r1,7088
	ctx.r3.s64 = ctx.r1.s64 + 7088;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8291C9BC:
	// cmpwi cr6,r25,1
	cr6.compare<int32_t>(r25.s32, 1, xer);
	// bne cr6,0x8291c9e4
	if (!cr6.eq) goto loc_8291C9E4;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,7152
	ctx.r3.s64 = ctx.r1.s64 + 7152;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r1,7152
	ctx.r3.s64 = ctx.r1.s64 + 7152;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8291C9E4:
	// cmpwi cr6,r24,1
	cr6.compare<int32_t>(r24.s32, 1, xer);
	// bne cr6,0x8291ca0c
	if (!cr6.eq) goto loc_8291CA0C;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,7216
	ctx.r3.s64 = ctx.r1.s64 + 7216;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,31
	ctx.r4.s64 = 31;
	// addi r3,r1,7216
	ctx.r3.s64 = ctx.r1.s64 + 7216;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8291CA0C:
	// cmpwi cr6,r23,1
	cr6.compare<int32_t>(r23.s32, 1, xer);
	// bne cr6,0x8291ca34
	if (!cr6.eq) goto loc_8291CA34;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,7280
	ctx.r3.s64 = ctx.r1.s64 + 7280;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,13
	ctx.r4.s64 = 13;
	// addi r3,r1,7280
	ctx.r3.s64 = ctx.r1.s64 + 7280;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8291CA34:
	// cmpwi cr6,r22,1
	cr6.compare<int32_t>(r22.s32, 1, xer);
	// bne cr6,0x8291ca5c
	if (!cr6.eq) goto loc_8291CA5C;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,7344
	ctx.r3.s64 = ctx.r1.s64 + 7344;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,22
	ctx.r4.s64 = 22;
	// addi r3,r1,7344
	ctx.r3.s64 = ctx.r1.s64 + 7344;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8291CA5C:
	// cmpwi cr6,r21,1
	cr6.compare<int32_t>(r21.s32, 1, xer);
	// bne cr6,0x8291ca84
	if (!cr6.eq) goto loc_8291CA84;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
loc_8291CA68:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
loc_8291CA74:
	// li r4,14
	ctx.r4.s64 = 14;
loc_8291CA78:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8291CA84:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-19384
	ctx.r4.s64 = r11.s64 + -19384;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r3,88(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,7472
	ctx.r3.s64 = ctx.r1.s64 + 7472;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,7664
	ctx.r1.s64 = ctx.r1.s64 + 7664;
	// b 0x82a90f30
	return;
}

DEFINE_REX_FUNC(sub_82A2B1F0) {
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
	// bgt cr6,0x82a2b40c
	if (cr6.gt) goto loc_82A2B40C;
	// lis r12,-32247
	r12.s64 = -2113339392;
	// addi r12,r12,31736
	r12.s64 = r12.s64 + 31736;
	// lbzx r0,r12,r11
	r0.u64 = REX_LOAD_U8(r12.u32 + r11.u32);
	// rlwinm r0,r0,2,0,29
	r0.u64 = __builtin_rotateleft64(r0.u32 | (r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32093
	r12.s64 = -2103246848;
	// nop 
	// addi r12,r12,-19892
	r12.s64 = r12.s64 + -19892;
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_82A2B24C;
	case 1:
		goto loc_82A2B278;
	case 2:
		goto loc_82A2B2A4;
	case 3:
		goto loc_82A2B2D0;
	case 4:
		goto loc_82A2B2FC;
	case 5:
		goto loc_82A2B328;
	case 6:
		goto loc_82A2B354;
	case 7:
		goto loc_82A2B380;
	case 8:
		goto loc_82A2B3AC;
	case 9:
		goto loc_82A2B3D8;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82A2B24C:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,-14728
	ctx.r4.s64 = r11.s64 + -14728;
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
	// b 0x82a2b400
	goto loc_82A2B400;
loc_82A2B278:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-14788
	ctx.r4.s64 = r11.s64 + -14788;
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
	// b 0x82a2b400
	goto loc_82A2B400;
loc_82A2B2A4:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,-14856
	ctx.r4.s64 = r11.s64 + -14856;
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
	// b 0x82a2b400
	goto loc_82A2B400;
loc_82A2B2D0:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,-14920
	ctx.r4.s64 = r11.s64 + -14920;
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
	// b 0x82a2b400
	goto loc_82A2B400;
loc_82A2B2FC:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-14980
	ctx.r4.s64 = r11.s64 + -14980;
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
	// b 0x82a2b400
	goto loc_82A2B400;
loc_82A2B328:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-15040
	ctx.r4.s64 = r11.s64 + -15040;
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
	// b 0x82a2b400
	goto loc_82A2B400;
loc_82A2B354:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-15104
	ctx.r4.s64 = r11.s64 + -15104;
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
	// b 0x82a2b400
	goto loc_82A2B400;
loc_82A2B380:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,-15168
	ctx.r4.s64 = r11.s64 + -15168;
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
	// b 0x82a2b400
	goto loc_82A2B400;
loc_82A2B3AC:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,-15232
	ctx.r4.s64 = r11.s64 + -15232;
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
	// b 0x82a2b400
	goto loc_82A2B400;
loc_82A2B3D8:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// addi r4,r11,-15296
	ctx.r4.s64 = r11.s64 + -15296;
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
loc_82A2B400:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82A2B40C:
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

DEFINE_REX_FUNC(sub_82AE23DC) {
	REX_FUNC_PROLOGUE();
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B297D0) {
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
	// lwz r11,132(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 132);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// li r31,0
	r31.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82b2981c
	if (!cr6.gt) goto loc_82B2981C;
	// addi r30,r29,132
	r30.s64 = r29.s64 + 132;
loc_82B297F8:
	// lwzu r3,4(r30)
	ea = 4 + r30.u32;
	ctx.r3.u64 = REX_LOAD_U32(ea);
	r30.u32 = ea;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,132(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 132);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r9
	cr6.compare<int32_t>(r31.s32, ctx.r9.s32, xer);
	// blt cr6,0x82b297f8
	if (cr6.lt) goto loc_82B297F8;
loc_82B2981C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82B2E5A8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,24(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82b2e5c8
	if (!cr6.eq) goto loc_82B2E5C8;
	// lwz r11,56(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 56);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b2e618
	if (cr6.eq) goto loc_82B2E618;
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
loc_82B2E5C8:
	// lwz r11,28(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// addi r10,r4,28
	ctx.r10.s64 = ctx.r4.s64 + 28;
	// lwz r9,28(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 28);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// ble cr6,0x82b2e600
	if (!cr6.gt) goto loc_82B2E600;
loc_82B2E5DC:
	// lwz r11,56(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 56);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b2e600
	if (cr6.eq) goto loc_82B2E600;
	// lwz r8,28(r5)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r5.u32 + 28);
	// addi r10,r11,28
	ctx.r10.s64 = r11.s64 + 28;
	// lwz r7,28(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// bgt cr6,0x82b2e5dc
	if (cr6.gt) goto loc_82B2E5DC;
loc_82B2E600:
	// lwz r11,56(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 56);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82b2e630
	if (!cr6.eq) goto loc_82B2E630;
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// ble cr6,0x82b2e630
	if (!cr6.gt) goto loc_82B2E630;
loc_82B2E618:
	// stw r5,56(r4)
	REX_STORE_U32(ctx.r4.u32 + 56, ctx.r5.u32);
	// lwz r11,24(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 24);
	// ori r10,r11,16
	ctx.r10.u64 = r11.u64 | 16;
	// stw r4,44(r5)
	REX_STORE_U32(ctx.r5.u32 + 44, ctx.r4.u32);
	// stw r10,24(r5)
	REX_STORE_U32(ctx.r5.u32 + 24, ctx.r10.u32);
	// blr 
	return;
loc_82B2E630:
	// lwz r11,44(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82b2e644
	if (!cr6.eq) goto loc_82B2E644;
	// stw r5,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r5.u32);
	// b 0x82b2e698
	goto loc_82B2E698;
loc_82B2E644:
	// lwz r10,56(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 56);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// bne cr6,0x82b2e680
	if (!cr6.eq) goto loc_82B2E680;
	// stw r5,56(r11)
	REX_STORE_U32(r11.u32 + 56, ctx.r5.u32);
	// lwz r10,24(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
	// lwz r11,44(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 44);
	// lwz r9,24(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 24);
	// and r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 & ctx.r10.u64;
	// rlwinm r7,r8,0,29,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq cr6,0x82b2e698
	if (cr6.eq) goto loc_82B2E698;
	// lwz r11,24(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 24);
	// ori r10,r11,16
	ctx.r10.u64 = r11.u64 | 16;
	// stw r10,24(r5)
	REX_STORE_U32(ctx.r5.u32 + 24, ctx.r10.u32);
	// b 0x82b2e698
	goto loc_82B2E698;
loc_82B2E680:
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 48);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// bne cr6,0x82b2e694
	if (!cr6.eq) goto loc_82B2E694;
	// stw r5,48(r11)
	REX_STORE_U32(r11.u32 + 48, ctx.r5.u32);
	// b 0x82b2e698
	goto loc_82B2E698;
loc_82B2E694:
	// stw r5,52(r11)
	REX_STORE_U32(r11.u32 + 52, ctx.r5.u32);
loc_82B2E698:
	// lwz r11,44(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 44);
	// stw r4,56(r5)
	REX_STORE_U32(ctx.r5.u32 + 56, ctx.r4.u32);
	// stw r11,44(r5)
	REX_STORE_U32(ctx.r5.u32 + 44, r11.u32);
	// stw r5,44(r4)
	REX_STORE_U32(ctx.r4.u32 + 44, ctx.r5.u32);
	// lwz r10,24(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
	// ori r9,r10,16
	ctx.r9.u64 = ctx.r10.u64 | 16;
	// stw r9,24(r4)
	REX_STORE_U32(ctx.r4.u32 + 24, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B4D7D8) {
	REX_FUNC_PROLOGUE();
	// lwz r3,248(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 248);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B4DA18) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r11,r3,120
	r11.s64 = ctx.r3.s64 + 120;
	// lfd f0,-29008(r10)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r10.u32 + -29008);
	// lfd f13,-6680(r9)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r9.u32 + -6680);
	// stfd f0,120(r3)
	REX_STORE_U64(ctx.r3.u32 + 120, f0.u64);
	// stfd f0,128(r3)
	REX_STORE_U64(ctx.r3.u32 + 128, f0.u64);
	// stfd f0,136(r3)
	REX_STORE_U64(ctx.r3.u32 + 136, f0.u64);
	// stfd f13,144(r3)
	REX_STORE_U64(ctx.r3.u32 + 144, ctx.f13.u64);
	// stfd f13,152(r3)
	REX_STORE_U64(ctx.r3.u32 + 152, ctx.f13.u64);
	// stfd f13,160(r3)
	REX_STORE_U64(ctx.r3.u32 + 160, ctx.f13.u64);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B50F80) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ee0
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r14,420(r1)
	r14.u64 = REX_LOAD_U32(ctx.r1.u32 + 420);
	// li r25,0
	r25.s64 = 0;
	// lfd f0,72(r3)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r3.u32 + 72);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r23,r4
	r23.u64 = ctx.r4.u64;
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// mr r20,r6
	r20.u64 = ctx.r6.u64;
	// lfd f13,0(r14)
	ctx.f13.u64 = REX_LOAD_U64(r14.u32 + 0);
	// mr r19,r7
	r19.u64 = ctx.r7.u64;
	// mr r18,r8
	r18.u64 = ctx.r8.u64;
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// mr r17,r9
	r17.u64 = ctx.r9.u64;
	// mr r16,r10
	r16.u64 = ctx.r10.u64;
	// addi r31,r3,72
	r31.s64 = ctx.r3.s64 + 72;
	// li r15,1
	r15.s64 = 1;
	// mr r22,r25
	r22.u64 = r25.u64;
	// mr r11,r25
	r11.u64 = r25.u64;
	// bgt cr6,0x82b51028
	if (cr6.gt) goto loc_82B51028;
	// lfd f0,8(r31)
	f0.u64 = REX_LOAD_U64(r31.u32 + 8);
	// lfd f13,8(r14)
	ctx.f13.u64 = REX_LOAD_U64(r14.u32 + 8);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x82b51028
	if (cr6.gt) goto loc_82B51028;
	// lfd f0,16(r31)
	f0.u64 = REX_LOAD_U64(r31.u32 + 16);
	// lfd f13,16(r14)
	ctx.f13.u64 = REX_LOAD_U64(r14.u32 + 16);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x82b51028
	if (cr6.gt) goto loc_82B51028;
	// lfd f0,24(r31)
	f0.u64 = REX_LOAD_U64(r31.u32 + 24);
	// lfd f13,24(r14)
	ctx.f13.u64 = REX_LOAD_U64(r14.u32 + 24);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x82b51028
	if (cr6.lt) goto loc_82B51028;
	// lfd f0,32(r31)
	f0.u64 = REX_LOAD_U64(r31.u32 + 32);
	// lfd f13,32(r14)
	ctx.f13.u64 = REX_LOAD_U64(r14.u32 + 32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x82b51028
	if (cr6.lt) goto loc_82B51028;
	// lfd f0,40(r31)
	f0.u64 = REX_LOAD_U64(r31.u32 + 40);
	// lfd f13,40(r14)
	ctx.f13.u64 = REX_LOAD_U64(r14.u32 + 40);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x82b51028
	if (cr6.lt) goto loc_82B51028;
	// mr r11,r15
	r11.u64 = r15.u64;
loc_82B51028:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b51120
	if (cr6.eq) goto loc_82B51120;
	// lbz r11,198(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 198);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b513cc
	if (cr6.eq) goto loc_82B513CC;
	// lwz r10,140(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 140);
	// addi r11,r30,20
	r11.s64 = r30.s64 + 20;
	// lwz r9,144(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 144);
	// addi r8,r30,52
	ctx.r8.s64 = r30.s64 + 52;
	// rlwinm r6,r10,3,0,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r7,428(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 428);
	// rlwinm r4,r9,3,0,28
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r7,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r7.u32);
	// add r7,r10,r6
	ctx.r7.u64 = ctx.r10.u64 + ctx.r6.u64;
	// lwz r5,136(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 136);
	// add r9,r9,r4
	ctx.r9.u64 = ctx.r9.u64 + ctx.r4.u64;
	// lwz r26,148(r30)
	r26.u64 = REX_LOAD_U32(r30.u32 + 148);
	// lwz r6,4(r30)
	ctx.r6.u64 = REX_LOAD_U32(r30.u32 + 4);
	// rlwinm r4,r7,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,52(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 52);
	// rlwinm r10,r5,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r29,20(r30)
	r29.u64 = REX_LOAD_U32(r30.u32 + 20);
	// rlwinm r28,r9,2,0,29
	r28.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r27,36(r30)
	r27.u64 = REX_LOAD_U32(r30.u32 + 36);
	// rlwinm r26,r26,2,0,29
	r26.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r4,r6
	ctx.r6.u64 = ctx.r4.u64 + ctx.r6.u64;
	// stb r25,198(r30)
	REX_STORE_U8(r30.u32 + 198, r25.u8);
	// add r7,r10,r3
	ctx.r7.u64 = ctx.r10.u64 + ctx.r3.u64;
	// lwz r9,412(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 412);
	// add r5,r28,r29
	ctx.r5.u64 = r28.u64 + r29.u64;
	// stw r6,8(r30)
	REX_STORE_U32(r30.u32 + 8, ctx.r6.u32);
	// add r4,r26,r27
	ctx.r4.u64 = r26.u64 + r27.u64;
	// stw r7,56(r30)
	REX_STORE_U32(r30.u32 + 56, ctx.r7.u32);
	// stw r5,24(r30)
	REX_STORE_U32(r30.u32 + 24, ctx.r5.u32);
	// addi r5,r30,4
	ctx.r5.s64 = r30.s64 + 4;
	// stw r4,40(r30)
	REX_STORE_U32(r30.u32 + 40, ctx.r4.u32);
	// addi r7,r30,36
	ctx.r7.s64 = r30.s64 + 36;
	// lwz r3,36(r24)
	ctx.r3.u64 = REX_LOAD_U32(r24.u32 + 36);
	// addic r10,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r10.s64 = ctx.r3.s64 + -1;
	// subfe r4,r6,r6
	temp.u8 = (~ctx.r6.u32 + ctx.r6.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r6.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r15,87(r1)
	REX_STORE_U8(ctx.r1.u32 + 87, r15.u8);
	// li r10,0
	ctx.r10.s64 = 0;
	// and r6,r4,r11
	ctx.r6.u64 = ctx.r4.u64 & r11.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x82b54cf0
	sub_82B54CF0(ctx, base);
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// mr r8,r16
	ctx.r8.u64 = r16.u64;
	// lwz r9,404(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 404);
	// mr r7,r17
	ctx.r7.u64 = r17.u64;
	// mr r6,r18
	ctx.r6.u64 = r18.u64;
	// mr r5,r19
	ctx.r5.u64 = r19.u64;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82b50a60
	sub_82B50A60(ctx, base);
	// lis r3,-31961
	ctx.r3.s64 = -2094596096;
	// addi r10,r3,12780
	ctx.r10.s64 = ctx.r3.s64 + 12780;
	// lwz r11,4(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r11.u32);
	// b 0x82b513cc
	goto loc_82B513CC;
loc_82B51120:
	// li r9,6
	ctx.r9.s64 = 6;
	// stb r15,96(r1)
	REX_STORE_U8(ctx.r1.u32 + 96, r15.u8);
	// addi r11,r14,-8
	r11.s64 = r14.s64 + -8;
	// addi r10,r31,-8
	ctx.r10.s64 = r31.s64 + -8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82B51134:
	// ldu r9,8(r11)
	ea = 8 + r11.u32;
	ctx.r9.u64 = REX_LOAD_U64(ea);
	r11.u32 = ea;
	// stdu r9,8(r10)
	ea = 8 + ctx.r10.u32;
	REX_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x82b51134
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B51134;
	// addi r11,r1,144
	r11.s64 = ctx.r1.s64 + 144;
	// lfd f13,32(r31)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(r31.u32 + 32);
	// lfd f11,40(r31)
	ctx.f11.u64 = REX_LOAD_U64(r31.u32 + 40);
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// lfd f0,24(r31)
	f0.u64 = REX_LOAD_U64(r31.u32 + 24);
	// fmr f3,f11
	ctx.f3.f64 = ctx.f11.f64;
	// lfd f10,0(r31)
	ctx.f10.u64 = REX_LOAD_U64(r31.u32 + 0);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lfd f9,8(r31)
	ctx.f9.u64 = REX_LOAD_U64(r31.u32 + 8);
	// fadd f12,f10,f0
	ctx.f12.f64 = ctx.f10.f64 + f0.f64;
	// lfd f8,16(r31)
	ctx.f8.u64 = REX_LOAD_U64(r31.u32 + 16);
	// fadd f7,f13,f9
	ctx.f7.f64 = ctx.f13.f64 + ctx.f9.f64;
	// fadd f6,f11,f8
	ctx.f6.f64 = ctx.f11.f64 + ctx.f8.f64;
	// stfd f12,144(r1)
	REX_STORE_U64(ctx.r1.u32 + 144, ctx.f12.u64);
	// stfd f7,152(r1)
	REX_STORE_U64(ctx.r1.u32 + 152, ctx.f7.u64);
	// fsub f1,f13,f9
	ctx.f1.f64 = ctx.f13.f64 - ctx.f9.f64;
	// stfd f6,160(r1)
	REX_STORE_U64(ctx.r1.u32 + 160, ctx.f6.u64);
	// ld r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U64(r11.u32 + 8);
	// ld r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U64(r11.u32 + 0);
	// lfd f5,24(r31)
	ctx.f5.u64 = REX_LOAD_U64(r31.u32 + 24);
	// ld r6,16(r11)
	ctx.r6.u64 = REX_LOAD_U64(r11.u32 + 16);
	// fsub f2,f5,f10
	ctx.f2.f64 = ctx.f5.f64 - ctx.f10.f64;
	// std r6,16(r10)
	REX_STORE_U64(ctx.r10.u32 + 16, ctx.r6.u64);
	// lfd f0,1968(r9)
	f0.u64 = REX_LOAD_U64(ctx.r9.u32 + 1968);
	// std r4,8(r10)
	REX_STORE_U64(ctx.r10.u32 + 8, ctx.r4.u64);
	// fsub f10,f3,f8
	ctx.f10.f64 = ctx.f3.f64 - ctx.f8.f64;
	// std r5,0(r10)
	REX_STORE_U64(ctx.r10.u32 + 0, ctx.r5.u64);
	// lfd f9,128(r1)
	ctx.f9.u64 = REX_LOAD_U64(ctx.r1.u32 + 128);
	// fmul f6,f12,f0
	ctx.f6.f64 = ctx.f12.f64 * f0.f64;
	// stfd f6,112(r1)
	REX_STORE_U64(ctx.r1.u32 + 112, ctx.f6.u64);
	// fmul f5,f9,f0
	ctx.f5.f64 = ctx.f9.f64 * f0.f64;
	// stfd f5,128(r1)
	REX_STORE_U64(ctx.r1.u32 + 128, ctx.f5.u64);
	// lfd f8,120(r1)
	ctx.f8.u64 = REX_LOAD_U64(ctx.r1.u32 + 120);
	// fmul f7,f8,f0
	ctx.f7.f64 = ctx.f8.f64 * f0.f64;
	// stfd f7,120(r1)
	REX_STORE_U64(ctx.r1.u32 + 120, ctx.f7.u64);
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// addi r11,r31,24
	r11.s64 = r31.s64 + 24;
	// fmr f4,f13
	ctx.f4.f64 = ctx.f13.f64;
	// frsp f4,f2
	ctx.f4.f64 = double(float(ctx.f2.f64));
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// frsp f3,f1
	ctx.f3.f64 = double(float(ctx.f1.f64));
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// frsp f2,f10
	ctx.f2.f64 = double(float(ctx.f10.f64));
	// lfs f11,176(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 176);
	ctx.f11.f64 = double(temp.f32);
	// ld r11,16(r8)
	r11.u64 = REX_LOAD_U64(ctx.r8.u32 + 16);
	// addi r28,r30,4
	r28.s64 = r30.s64 + 4;
	// ld r5,0(r8)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// ld r9,16(r7)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r7.u32 + 16);
	// lfs f13,26152(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 26152);
	ctx.f13.f64 = double(temp.f32);
	// std r9,16(r31)
	REX_STORE_U64(r31.u32 + 16, ctx.r9.u64);
	// ld r10,0(r7)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r7.u32 + 0);
	// fmuls f1,f4,f13
	ctx.f1.f64 = double(float(ctx.f4.f64 * ctx.f13.f64));
	// ld r7,8(r7)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r7.u32 + 8);
	// fmuls f0,f3,f13
	f0.f64 = double(float(ctx.f3.f64 * ctx.f13.f64));
	// std r10,0(r31)
	REX_STORE_U64(r31.u32 + 0, ctx.r10.u64);
	// fmuls f13,f2,f13
	ctx.f13.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// std r7,8(r31)
	REX_STORE_U64(r31.u32 + 8, ctx.r7.u64);
	// lfd f7,16(r31)
	ctx.f7.u64 = REX_LOAD_U64(r31.u32 + 16);
	// ld r6,8(r8)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r8.u32 + 8);
	// fmuls f10,f1,f11
	ctx.f10.f64 = double(float(ctx.f1.f64 * ctx.f11.f64));
	// std r6,32(r31)
	REX_STORE_U64(r31.u32 + 32, ctx.r6.u64);
	// fmuls f8,f0,f11
	ctx.f8.f64 = double(float(f0.f64 * ctx.f11.f64));
	// fmuls f6,f13,f11
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// lfd f12,0(r31)
	ctx.f12.u64 = REX_LOAD_U64(r31.u32 + 0);
	// lfd f9,8(r31)
	ctx.f9.u64 = REX_LOAD_U64(r31.u32 + 8);
	// fsub f5,f12,f10
	ctx.f5.f64 = ctx.f12.f64 - ctx.f10.f64;
	// fsub f4,f9,f8
	ctx.f4.f64 = ctx.f9.f64 - ctx.f8.f64;
	// stfd f5,0(r31)
	REX_STORE_U64(r31.u32 + 0, ctx.f5.u64);
	// stfd f4,8(r31)
	REX_STORE_U64(r31.u32 + 8, ctx.f4.u64);
	// std r5,24(r31)
	REX_STORE_U64(r31.u32 + 24, ctx.r5.u64);
	// std r11,40(r31)
	REX_STORE_U64(r31.u32 + 40, r11.u64);
	// lis r6,-31961
	ctx.r6.s64 = -2094596096;
	// fsub f3,f7,f6
	ctx.f3.f64 = ctx.f7.f64 - ctx.f6.f64;
	// stfd f3,16(r31)
	REX_STORE_U64(r31.u32 + 16, ctx.f3.u64);
	// lfd f2,32(r31)
	ctx.f2.u64 = REX_LOAD_U64(r31.u32 + 32);
	// lwz r4,4(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lfd f1,24(r31)
	ctx.f1.u64 = REX_LOAD_U64(r31.u32 + 24);
	// fadd f0,f10,f1
	f0.f64 = ctx.f10.f64 + ctx.f1.f64;
	// lfd f12,40(r31)
	ctx.f12.u64 = REX_LOAD_U64(r31.u32 + 40);
	// fadd f13,f8,f2
	ctx.f13.f64 = ctx.f8.f64 + ctx.f2.f64;
	// stfd f0,24(r31)
	REX_STORE_U64(r31.u32 + 24, f0.u64);
	// stw r4,8(r30)
	REX_STORE_U32(r30.u32 + 8, ctx.r4.u32);
	// stfd f13,32(r31)
	REX_STORE_U64(r31.u32 + 32, ctx.f13.u64);
	// lwz r5,20(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 20);
	// fadd f11,f6,f12
	ctx.f11.f64 = ctx.f6.f64 + ctx.f12.f64;
	// stw r5,24(r30)
	REX_STORE_U32(r30.u32 + 24, ctx.r5.u32);
	// stfd f11,40(r31)
	REX_STORE_U64(r31.u32 + 40, ctx.f11.u64);
	// lwz r4,36(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 36);
	// addi r29,r30,52
	r29.s64 = r30.s64 + 52;
	// stw r4,40(r30)
	REX_STORE_U32(r30.u32 + 40, ctx.r4.u32);
	// addi r27,r30,20
	r27.s64 = r30.s64 + 20;
	// lwz r11,12780(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 12780);
	// addi r26,r30,36
	r26.s64 = r30.s64 + 36;
	// lwz r22,428(r1)
	r22.u64 = REX_LOAD_U32(ctx.r1.u32 + 428);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stb r25,87(r1)
	REX_STORE_U8(ctx.r1.u32 + 87, r25.u8);
	// stw r22,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r22.u32);
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// stw r11,12780(r6)
	REX_STORE_U32(ctx.r6.u32 + 12780, r11.u32);
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// lwz r3,52(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 52);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r21,412(r1)
	r21.u64 = REX_LOAD_U32(ctx.r1.u32 + 412);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r9,r21
	ctx.r9.u64 = r21.u64;
	// stw r3,56(r30)
	REX_STORE_U32(r30.u32 + 56, ctx.r3.u32);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// stw r25,124(r30)
	REX_STORE_U32(r30.u32 + 124, r25.u32);
	// stw r25,120(r30)
	REX_STORE_U32(r30.u32 + 120, r25.u32);
	// stw r25,128(r30)
	REX_STORE_U32(r30.u32 + 128, r25.u32);
	// stw r25,132(r30)
	REX_STORE_U32(r30.u32 + 132, r25.u32);
	// lwz r11,36(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 36);
	// addic r6,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r6.s64 = r11.s64 + -1;
	// subfe r6,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r6,r6,r27
	ctx.r6.u64 = ctx.r6.u64 & r27.u64;
	// bl 0x82b54cf0
	sub_82B54CF0(ctx, base);
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// lwz r6,56(r30)
	ctx.r6.u64 = REX_LOAD_U32(r30.u32 + 56);
	// li r11,36
	r11.s64 = 36;
	// stw r22,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r22.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r15,87(r1)
	REX_STORE_U8(ctx.r1.u32 + 87, r15.u8);
	// mr r9,r21
	ctx.r9.u64 = r21.u64;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// lwz r29,52(r30)
	r29.u64 = REX_LOAD_U32(r30.u32 + 52);
	// subf r6,r29,r6
	ctx.r6.u64 = ctx.r6.u64 - r29.u64;
	// srawi r6,r6,2
	xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x3) != 0);
	ctx.r6.s64 = ctx.r6.s32 >> 2;
	// stw r6,136(r30)
	REX_STORE_U32(r30.u32 + 136, ctx.r6.u32);
	// lwz r29,4(r30)
	r29.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r6,8(r30)
	ctx.r6.u64 = REX_LOAD_U32(r30.u32 + 8);
	// subf r6,r29,r6
	ctx.r6.u64 = ctx.r6.u64 - r29.u64;
	// divw r6,r6,r11
	ctx.r6.u64 = uint32_t((r11.s32 && !(ctx.r6.s32 == INT32_MIN && r11.s32 == -1)) ? ctx.r6.s32 / r11.s32 : 0);
	// stw r6,140(r30)
	REX_STORE_U32(r30.u32 + 140, ctx.r6.u32);
	// lwz r6,20(r30)
	ctx.r6.u64 = REX_LOAD_U32(r30.u32 + 20);
	// lwz r29,24(r30)
	r29.u64 = REX_LOAD_U32(r30.u32 + 24);
	// subf r6,r6,r29
	ctx.r6.u64 = r29.u64 - ctx.r6.u64;
	// divw r11,r6,r11
	r11.u64 = uint32_t((r11.s32 && !(ctx.r6.s32 == INT32_MIN && r11.s32 == -1)) ? ctx.r6.s32 / r11.s32 : 0);
	// stw r11,144(r30)
	REX_STORE_U32(r30.u32 + 144, r11.u32);
	// lwz r11,40(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 40);
	// lwz r6,36(r30)
	ctx.r6.u64 = REX_LOAD_U32(r30.u32 + 36);
	// subf r6,r6,r11
	ctx.r6.u64 = r11.u64 - ctx.r6.u64;
	// srawi r11,r6,2
	xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x3) != 0);
	r11.s64 = ctx.r6.s32 >> 2;
	// stw r11,148(r30)
	REX_STORE_U32(r30.u32 + 148, r11.u32);
	// lwz r6,36(r24)
	ctx.r6.u64 = REX_LOAD_U32(r24.u32 + 36);
	// addic r11,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	r11.s64 = ctx.r6.s64 + -1;
	// subfe r11,r6,r6
	temp.u8 = (~ctx.r6.u32 + ctx.r6.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r6.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r6,r11,r27
	ctx.r6.u64 = r11.u64 & r27.u64;
	// bl 0x82b54cf0
	sub_82B54CF0(ctx, base);
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// mr r8,r16
	ctx.r8.u64 = r16.u64;
	// lwz r9,404(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 404);
	// mr r7,r17
	ctx.r7.u64 = r17.u64;
	// mr r6,r18
	ctx.r6.u64 = r18.u64;
	// mr r5,r19
	ctx.r5.u64 = r19.u64;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82b50a60
	sub_82B50A60(ctx, base);
	// lbz r22,96(r1)
	r22.u64 = REX_LOAD_U8(ctx.r1.u32 + 96);
	// stb r25,198(r30)
	REX_STORE_U8(r30.u32 + 198, r25.u8);
loc_82B513CC:
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82b5140c
	if (cr6.eq) goto loc_82B5140C;
	// clrlwi r11,r22,24
	r11.u64 = r22.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b513ec
	if (cr6.eq) goto loc_82B513EC;
	// lis r5,-1
	ctx.r5.s64 = -65536;
	// b 0x82b513f4
	goto loc_82B513F4;
loc_82B513EC:
	// lis r5,-256
	ctx.r5.s64 = -16777216;
	// ori r5,r5,65280
	ctx.r5.u64 = ctx.r5.u64 | 65280;
loc_82B513F4:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82b4d6b8
	sub_82B4D6B8(ctx, base);
	// li r5,-256
	ctx.r5.s64 = -256;
	// mr r4,r14
	ctx.r4.u64 = r14.u64;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x82b4d6b8
	sub_82B4D6B8(ctx, base);
loc_82B5140C:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a90f30
	return;
}

DEFINE_REX_FUNC(sub_82B939F8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,0
	r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B93B08) {
	REX_FUNC_PROLOGUE();
	// b 0x82b9c820
	sub_82B9C820(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82B93C78) {
	REX_FUNC_PROLOGUE();
	// b 0x82b9cde0
	sub_82B9CDE0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82B94B70) {
	REX_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82b94410
	sub_82B94410(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82B96D08) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82b96d2c
	if (!cr6.eq) goto loc_82B96D2C;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
loc_82B96D2C:
	// lis r11,-31961
	r11.s64 = -2094596096;
	// lis r27,-31961
	r27.s64 = -2094596096;
	// li r26,0
	r26.s64 = 0;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// addi r29,r11,13736
	r29.s64 = r11.s64 + 13736;
	// lwz r31,13736(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 13736);
	// bne cr6,0x82b96d5c
	if (!cr6.eq) goto loc_82B96D5C;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82b96d9c
	if (!cr6.eq) goto loc_82B96D9C;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
loc_82B96D5C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82b96d9c
	if (!cr6.eq) goto loc_82B96D9C;
	// lwz r3,13460(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 13460);
	// li r5,36
	ctx.r5.s64 = 36;
	// li r4,12
	ctx.r4.s64 = 12;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82b96d94
	if (cr6.eq) goto loc_82B96D94;
	// bl 0x82b93a28
	sub_82B93A28(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x82b96d98
	goto loc_82B96D98;
loc_82B96D94:
	// mr r31,r26
	r31.u64 = r26.u64;
loc_82B96D98:
	// stw r31,0(r29)
	REX_STORE_U32(r29.u32 + 0, r31.u32);
loc_82B96D9C:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addic. r7,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r7.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// stw r28,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r28.u32);
	// blt 0x82b96df0
	if (cr0.lt) goto loc_82B96DF0;
	// lwz r5,0(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 0);
loc_82B96DB8:
	// add r11,r7,r6
	r11.u64 = ctx.r7.u64 + ctx.r6.u64;
	// srawi r10,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	ctx.r10.s64 = r11.s32 >> 1;
	// addze r11,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	r11.s64 = temp.s64;
	// rlwinm r9,r11,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r5,r9
	ctx.r8.u64 = ctx.r5.u64 + ctx.r9.u64;
	// lwzx r10,r5,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + ctx.r9.u32);
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, r30.u32, xer);
	// ble cr6,0x82b96de0
	if (!cr6.gt) goto loc_82B96DE0;
	// addi r7,r11,-1
	ctx.r7.s64 = r11.s64 + -1;
	// b 0x82b96de8
	goto loc_82B96DE8;
loc_82B96DE0:
	// beq cr6,0x82b96e28
	if (cr6.eq) goto loc_82B96E28;
	// addi r6,r11,1
	ctx.r6.s64 = r11.s64 + 1;
loc_82B96DE8:
	// cmpw cr6,r7,r6
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r6.s32, xer);
	// bge cr6,0x82b96db8
	if (!cr6.lt) goto loc_82B96DB8;
loc_82B96DF0:
	// lwz r7,8(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r28,r26
	r28.u64 = r26.u64;
	// addic. r9,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r9.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// blt 0x82b96ee8
	if (cr0.lt) goto loc_82B96EE8;
	// lwz r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 0);
loc_82B96E04:
	// add r11,r9,r28
	r11.u64 = ctx.r9.u64 + r28.u64;
	// srawi r10,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	ctx.r10.s64 = r11.s32 >> 1;
	// addze r11,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	r11.s64 = temp.s64;
	// rlwinm r6,r11,3,0,28
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r10,r6,r8
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r8.u32);
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, r30.u32, xer);
	// ble cr6,0x82b96ed8
	if (!cr6.gt) goto loc_82B96ED8;
	// addi r9,r11,-1
	ctx.r9.s64 = r11.s64 + -1;
	// b 0x82b96ee0
	goto loc_82B96EE0;
loc_82B96E28:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// blt cr6,0x82b96df0
	if (cr6.lt) goto loc_82B96DF0;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82b96e48
	if (cr6.eq) goto loc_82B96E48;
	// stw r28,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, r28.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
loc_82B96E48:
	// lwz r8,8(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r30,r31
	r30.u64 = r31.u64;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// subf r11,r11,r8
	r11.u64 = ctx.r8.u64 - r11.u64;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r7,r11,-1
	ctx.r7.s64 = r11.s64 + -1;
	// addi r4,r3,8
	ctx.r4.s64 = ctx.r3.s64 + 8;
	// rlwinm r5,r7,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x82a91a70
	sub_82A91A70(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r6,r11,-1
	ctx.r6.s64 = r11.s64 + -1;
	// stw r6,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r6.u32);
	// lwz r31,0(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r5,8(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x82b96fd4
	if (!cr6.eq) goto loc_82B96FD4;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82b96eac
	if (cr6.eq) goto loc_82B96EAC;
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
	// stw r26,0(r31)
	REX_STORE_U32(r31.u32 + 0, r26.u32);
loc_82B96EAC:
	// lwz r3,13460(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 13460);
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
	// mr r11,r26
	r11.u64 = r26.u64;
	// stw r26,0(r29)
	REX_STORE_U32(r29.u32 + 0, r26.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
loc_82B96ED8:
	// beq cr6,0x82b96fd4
	if (cr6.eq) goto loc_82B96FD4;
	// addi r28,r11,1
	r28.s64 = r11.s64 + 1;
loc_82B96EE0:
	// cmpw cr6,r9,r28
	cr6.compare<int32_t>(ctx.r9.s32, r28.s32, xer);
	// bge cr6,0x82b96e04
	if (!cr6.lt) goto loc_82B96E04;
loc_82B96EE8:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, xer);
	// bgt cr6,0x82b96f94
	if (cr6.gt) goto loc_82B96F94;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r10,1
	r29.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, xer);
	// bge cr6,0x82b96f94
	if (!cr6.lt) goto loc_82B96F94;
	// lwz r3,13460(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 13460);
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r4,r29,3,0,28
	ctx.r4.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r5,r9,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82b96f58
	if (cr6.eq) goto loc_82B96F58;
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
	// stw r26,0(r31)
	REX_STORE_U32(r31.u32 + 0, r26.u32);
loc_82B96F58:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, xer);
	// bge cr6,0x82b96f90
	if (!cr6.lt) goto loc_82B96F90;
	// subf r9,r11,r29
	ctx.r9.u64 = r29.u64 - r11.u64;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82B96F74:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add. r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82b96f88
	if (cr0.eq) goto loc_82B96F88;
	// stw r26,0(r11)
	REX_STORE_U32(r11.u32 + 0, r26.u32);
	// stw r26,4(r11)
	REX_STORE_U32(r11.u32 + 4, r26.u32);
loc_82B96F88:
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// bdnz 0x82b96f74
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B96F74;
loc_82B96F90:
	// stw r29,4(r31)
	REX_STORE_U32(r31.u32 + 4, r29.u32);
loc_82B96F94:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf. r11,r28,r11
	r11.u64 = r11.u64 - r28.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82b96fb8
	if (cr0.eq) goto loc_82B96FB8;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r10,r28,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r5,r11,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r4,r10,r9
	ctx.r4.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r3,r4,8
	ctx.r3.s64 = ctx.r4.s64 + 8;
	// bl 0x82a91a70
	sub_82A91A70(ctx, base);
loc_82B96FB8:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r10,r28,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 3) & 0xFFFFFFF8;
	// ld r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// stdx r9,r10,r11
	REX_STORE_U64(ctx.r10.u32 + r11.u32, ctx.r9.u64);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// stw r8,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r8.u32);
loc_82B96FD4:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82BBE310) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f04
	// stfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -88, f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31961
	r30.s64 = -2094596096;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r23,r5
	r23.u64 = ctx.r5.u64;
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
	// beq cr6,0x82bbef2c
	if (cr6.eq) goto loc_82BBEF2C;
	// clrlwi r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	// li r28,0
	r28.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82bbe5ec
	if (cr6.eq) goto loc_82BBE5EC;
	// lwz r11,1556(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1556);
	// addi r27,r31,1532
	r27.s64 = r31.s64 + 1532;
	// mr r25,r28
	r25.u64 = r28.u64;
	// stw r11,1560(r31)
	REX_STORE_U32(r31.u32 + 1560, r11.u32);
	// lwz r10,1536(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 1536);
	// lwz r9,1532(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 1532);
	// subf r8,r9,r10
	ctx.r8.u64 = ctx.r10.u64 - ctx.r9.u64;
	// srawi. r7,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 2;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x82bbe3f0
	if (cr0.eq) goto loc_82BBE3F0;
	// mr r26,r28
	r26.u64 = r28.u64;
	// lis r24,-31961
	r24.s64 = -2094596096;
loc_82BBE3A0:
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// lwzx r10,r26,r11
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + r11.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82bbe3d0
	if (cr6.eq) goto loc_82BBE3D0;
	// lwz r3,13460(r24)
	ctx.r3.u64 = REX_LOAD_U32(r24.u32 + 13460);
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
	// lwz r9,0(r27)
	ctx.r9.u64 = REX_LOAD_U32(r27.u32 + 0);
	// stwx r28,r26,r9
	REX_STORE_U32(r26.u32 + ctx.r9.u32, r28.u32);
loc_82BBE3D0:
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// lwz r10,0(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 0);
	// addi r26,r26,4
	r26.s64 = r26.s64 + 4;
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// srawi r8,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 2;
	// cmplw cr6,r25,r8
	cr6.compare<uint32_t>(r25.u32, ctx.r8.u32, xer);
	// blt cr6,0x82bbe3a0
	if (cr6.lt) goto loc_82BBE3A0;
loc_82BBE3F0:
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// stw r11,4(r27)
	REX_STORE_U32(r27.u32 + 4, r11.u32);
	// stw r28,1552(r31)
	REX_STORE_U32(r31.u32 + 1552, r28.u32);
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r6,r8,11532
	ctx.r6.s64 = ctx.r8.s64 + 11532;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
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
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r5,r31,40
	ctx.r5.s64 = r31.s64 + 40;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,28(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 28);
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// addi r27,r31,1
	r27.s64 = r31.s64 + 1;
	// addi r6,r8,11520
	ctx.r6.s64 = ctx.r8.s64 + 11520;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// li r5,0
	ctx.r5.s64 = 0;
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
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,28(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 28);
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
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r27,r31,2
	r27.s64 = r31.s64 + 2;
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r6,r10,11500
	ctx.r6.s64 = ctx.r10.s64 + 11500;
	// lwz r11,20(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 20);
	// li r5,0
	ctx.r5.s64 = 0;
	// mtctr r11
	ctr.u64 = r11.u64;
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
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,28(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 28);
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// addi r27,r31,1256
	r27.s64 = r31.s64 + 1256;
	// addi r6,r8,11488
	ctx.r6.s64 = ctx.r8.s64 + 11488;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// li r5,0
	ctx.r5.s64 = 0;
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
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,28(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,88
	ctx.r3.s64 = r31.s64 + 88;
	// bl 0x82bdbd70
	sub_82BDBD70(ctx, base);
	// clrlwi r10,r23,24
	ctx.r10.u64 = r23.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82bbe5ec
	if (!cr6.eq) goto loc_82BBE5EC;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82bbd590
	sub_82BBD590(ctx, base);
loc_82BBE5EC:
	// clrlwi r11,r23,24
	r11.u64 = r23.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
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
	// beq cr6,0x82bbea18
	if (cr6.eq) goto loc_82BBEA18;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r9,4676
	ctx.r7.s64 = ctx.r9.s64 + 4676;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// lwz r10,64(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 64);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// addi r3,r11,24
	ctx.r3.s64 = r11.s64 + 24;
	// lfs f31,3844(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3844);
	f31.f64 = double(temp.f32);
	// stfs f31,80(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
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
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r6,9188
	ctx.r7.s64 = ctx.r6.s64 + 9188;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,72(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 72);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r7,9172
	ctx.r7.s64 = ctx.r7.s64 + 9172;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,72(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 72);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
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
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r7,7104
	ctx.r7.s64 = ctx.r7.s64 + 7104;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// addi r4,r31,1256
	ctx.r4.s64 = r31.s64 + 1256;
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
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r7,9152
	ctx.r7.s64 = ctx.r7.s64 + 9152;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// addi r4,r31,1260
	ctx.r4.s64 = r31.s64 + 1260;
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
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r6,-32233
	ctx.r6.s64 = -2112421888;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// addi r4,r6,-25696
	ctx.r4.s64 = ctx.r6.s64 + -25696;
	// addi r7,r7,11476
	ctx.r7.s64 = ctx.r7.s64 + 11476;
	// li r8,4
	ctx.r8.s64 = 4;
	// lwz r10,44(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 44);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r7,11460
	ctx.r7.s64 = ctx.r7.s64 + 11460;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,72(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 72);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r7,11440
	ctx.r7.s64 = ctx.r7.s64 + 11440;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r7,-32232
	ctx.r7.s64 = -2112356352;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r7,26860
	ctx.r7.s64 = ctx.r7.s64 + 26860;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r7,11420
	ctx.r7.s64 = ctx.r7.s64 + 11420;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r7,11400
	ctx.r7.s64 = ctx.r7.s64 + 11400;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r7,11380
	ctx.r7.s64 = ctx.r7.s64 + 11380;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r7,11372
	ctx.r7.s64 = ctx.r7.s64 + 11372;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r7,11348
	ctx.r7.s64 = ctx.r7.s64 + 11348;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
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
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r7,11328
	ctx.r7.s64 = ctx.r7.s64 + 11328;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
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
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// addi r7,r7,11308
	ctx.r7.s64 = ctx.r7.s64 + 11308;
	// b 0x82bbef0c
	goto loc_82BBEF0C;
loc_82BBEA18:
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r4,1108(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 1108);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// lwz r9,0(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r26,0(r27)
	r26.u64 = REX_LOAD_U32(r27.u32 + 0);
	// lwz r8,48(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 48);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,64(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 64);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r7,r10,4676
	ctx.r7.s64 = ctx.r10.s64 + 4676;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// li r8,4
	ctx.r8.s64 = 4;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// addi r3,r11,24
	ctx.r3.s64 = r11.s64 + 24;
	// lfs f31,3844(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3844);
	f31.f64 = double(temp.f32);
	// stfs f31,80(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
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
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r6,9188
	ctx.r7.s64 = ctx.r6.s64 + 9188;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,72(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 72);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r7,9172
	ctx.r7.s64 = ctx.r7.s64 + 9172;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,72(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 72);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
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
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r7,7104
	ctx.r7.s64 = ctx.r7.s64 + 7104;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r4,r31,1256
	ctx.r4.s64 = r31.s64 + 1256;
	// lwz r11,68(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 68);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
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
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r7,9152
	ctx.r7.s64 = ctx.r7.s64 + 9152;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r31,1260
	ctx.r4.s64 = r31.s64 + 1260;
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,1108(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1108);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r8,16(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 16);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// bne cr6,0x82bbeb9c
	if (!cr6.eq) goto loc_82BBEB9C;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r27,r11,11296
	r27.s64 = r11.s64 + 11296;
	// b 0x82bbeba4
	goto loc_82BBEBA4;
loc_82BBEB9C:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r27,r11,11284
	r27.s64 = r11.s64 + 11284;
loc_82BBEBA4:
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r9,11476
	ctx.r7.s64 = ctx.r9.s64 + 11476;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,44(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 44);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r7,11460
	ctx.r7.s64 = ctx.r7.s64 + 11460;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,72(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 72);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r7,11440
	ctx.r7.s64 = ctx.r7.s64 + 11440;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r8,8(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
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
	// lis r5,-32232
	ctx.r5.s64 = -2112356352;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r5,26860
	ctx.r7.s64 = ctx.r5.s64 + 26860;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r8,636(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 636);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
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
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r5,11420
	ctx.r7.s64 = ctx.r5.s64 + 11420;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r8,640(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 640);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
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
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r5,11400
	ctx.r7.s64 = ctx.r5.s64 + 11400;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r8,644(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 644);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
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
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r5,11380
	ctx.r7.s64 = ctx.r5.s64 + 11380;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r8,648(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 648);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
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
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r5,11372
	ctx.r7.s64 = ctx.r5.s64 + 11372;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r8,652(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 652);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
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
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r5,11348
	ctx.r7.s64 = ctx.r5.s64 + 11348;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r8,660(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 660);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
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
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r5,11328
	ctx.r7.s64 = ctx.r5.s64 + 11328;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r8,656(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 656);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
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
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// addi r7,r5,11308
	ctx.r7.s64 = ctx.r5.s64 + 11308;
loc_82BBEF0C:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r8,4
	ctx.r8.s64 = 4;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82BBEF2C:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_82BC15D0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister r11{};
	PPCRegister temp{};
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C4D678) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x82c4bdc8
	sub_82C4BDC8(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c4d8d0
	if (!cr6.eq) goto loc_82C4D8D0;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// li r28,0
	r28.s64 = 0;
	// li r4,8192
	ctx.r4.s64 = 8192;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f0,26640(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 26640);
	f0.f64 = double(temp.f32);
	// stw r28,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r28.u32);
	// lfs f13,-32368(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -32368);
	ctx.f13.f64 = double(temp.f32);
	// stw r28,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r28.u32);
	// stfs f0,92(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stb r28,116(r1)
	REX_STORE_U8(ctx.r1.u32 + 116, r28.u8);
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f0,100(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f13,104(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f13,108(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f13,112(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// bl 0x82c48160
	sub_82C48160(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82c4b1a0
	sub_82C4B1A0(ctx, base);
	// lbz r8,116(r1)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r1.u32 + 116);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82c4d73c
	if (cr6.eq) goto loc_82C4D73C;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r7,r11,-2936
	ctx.r7.s64 = r11.s64 + -2936;
	// addi r4,r10,-3036
	ctx.r4.s64 = ctx.r10.s64 + -3036;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,641
	ctx.r5.s64 = 641;
	// li r3,206
	ctx.r3.s64 = 206;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
loc_82C4D73C:
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c4d8dc
	if (cr6.eq) goto loc_82C4D8DC;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// li r5,3
	ctx.r5.s64 = 3;
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// lwz r10,536(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 536);
	// divwu r5,r11,r5
	ctx.r5.u64 = uint32_t(ctx.r5.u32 ? r11.u32 / ctx.r5.u32 : 0);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r26,-31961
	r26.s64 = -2094596096;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r5,107
	ctx.r5.s64 = 107;
	// li r4,24
	ctx.r4.s64 = 24;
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c4d7d4
	if (cr6.eq) goto loc_82C4D7D4;
	// li r11,8
	r11.s64 = 8;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r11.u32);
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,8(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// lfs f13,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,12(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// lfs f12,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,16(r3)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// stw r30,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r30.u32);
	// stw r28,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r28.u32);
	// b 0x82c4d7d8
	goto loc_82C4D7D8;
loc_82C4D7D4:
	// mr r25,r28
	r25.u64 = r28.u64;
loc_82C4D7D8:
	// lwz r9,152(r27)
	ctx.r9.u64 = REX_LOAD_U32(r27.u32 + 152);
	// addi r31,r27,144
	r31.s64 = r27.s64 + 144;
	// lwz r10,148(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 148);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82c4d8b4
	if (cr6.gt) goto loc_82C4D8B4;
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
	// bne cr6,0x82c4d810
	if (!cr6.eq) goto loc_82C4D810;
	// mr r11,r28
	r11.u64 = r28.u64;
	// b 0x82c4d818
	goto loc_82C4D818;
loc_82C4D810:
	// subf r11,r11,r9
	r11.u64 = ctx.r9.u64 - r11.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
loc_82C4D818:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c4d8b4
	if (!cr6.lt) goto loc_82C4D8B4;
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
	// beq cr6,0x82c4d86c
	if (cr6.eq) goto loc_82C4D86C;
	// addi r9,r3,-4
	ctx.r9.s64 = ctx.r3.s64 + -4;
loc_82C4D858:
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
	// bne cr6,0x82c4d858
	if (!cr6.eq) goto loc_82C4D858;
loc_82C4D86C:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c4d88c
	if (cr6.eq) goto loc_82C4D88C;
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
loc_82C4D88C:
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
loc_82C4D8B4:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r25,0(r11)
	REX_STORE_U32(r11.u32 + 0, r25.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// bl 0x82c46428
	sub_82C46428(ctx, base);
loc_82C4D8D0:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f5c
	return;
loc_82C4D8DC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82c46428
	sub_82C46428(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82C65628) {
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
	// std r5,128(r1)
	REX_STORE_U64(ctx.r1.u32 + 128, ctx.r5.u64);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// std r6,136(r1)
	REX_STORE_U64(ctx.r1.u32 + 136, ctx.r6.u64);
	// std r7,144(r1)
	REX_STORE_U64(ctx.r1.u32 + 144, ctx.r7.u64);
	// std r8,152(r1)
	REX_STORE_U64(ctx.r1.u32 + 152, ctx.r8.u64);
	// bl 0x82ce45b8
	sub_82CE45B8(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r10,56(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 56);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lwz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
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

DEFINE_REX_FUNC(sub_82C68468) {
	REX_FUNC_PROLOGUE();
	// lwz r6,28(r5)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r5.u32 + 28);
	// addi r3,r3,-116
	ctx.r3.s64 = ctx.r3.s64 + -116;
	// lwz r5,24(r5)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + 24);
	// b 0x82c67ef8
	sub_82C67EF8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82C6AEB8) {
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
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stfd f29,-80(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -80, f29.u64);
	// stfd f30,-72(r1)
	REX_STORE_U64(ctx.r1.u32 + -72, f30.u64);
	// stfd f31,-64(r1)
	REX_STORE_U64(ctx.r1.u32 + -64, f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,1
	r11.s64 = 1;
	// lwz r10,116(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 116);
	// li r26,0
	r26.s64 = 0;
	// stb r11,120(r3)
	REX_STORE_U8(ctx.r3.u32 + 120, r11.u8);
	// addi r27,r3,116
	r27.s64 = ctx.r3.s64 + 116;
	// stb r11,875(r3)
	REX_STORE_U8(ctx.r3.u32 + 875, r11.u8);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stb r26,1240(r3)
	REX_STORE_U8(ctx.r3.u32 + 1240, r26.u8);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r9,340(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 340);
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// sth r3,1228(r31)
	REX_STORE_U16(r31.u32 + 1228, ctx.r3.u16);
	// addi r3,r31,1264
	ctx.r3.s64 = r31.s64 + 1264;
	// bl 0x82bf3288
	sub_82BF3288(ctx, base);
	// lwz r8,1048(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 1048);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82c6af38
	if (cr6.eq) goto loc_82C6AF38;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// bne cr6,0x82c6af38
	if (!cr6.eq) goto loc_82C6AF38;
	// lwz r11,796(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 796);
	// stw r11,800(r31)
	REX_STORE_U32(r31.u32 + 800, r11.u32);
	// sth r26,816(r31)
	REX_STORE_U16(r31.u32 + 816, r26.u16);
	// lwz r10,820(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 820);
	// stw r10,824(r31)
	REX_STORE_U32(r31.u32 + 824, ctx.r10.u32);
loc_82C6AF38:
	// lwz r11,132(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 132);
	// addi r30,r31,128
	r30.s64 = r31.s64 + 128;
	// lwz r10,128(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 128);
	// mr r29,r26
	r29.u64 = r26.u64;
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r8,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 2;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82c6af84
	if (cr0.eq) goto loc_82C6AF84;
	// mr r28,r26
	r28.u64 = r26.u64;
loc_82C6AF58:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwzx r3,r28,r11
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + r11.u32);
	// bl 0x82cf1be8
	sub_82CF1BE8(ctx, base);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// subf r8,r9,r10
	ctx.r8.u64 = ctx.r10.u64 - ctx.r9.u64;
	// srawi r7,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 2;
	// cmplw cr6,r29,r7
	cr6.compare<uint32_t>(r29.u32, ctx.r7.u32, xer);
	// blt cr6,0x82c6af58
	if (cr6.lt) goto loc_82C6AF58;
loc_82C6AF84:
	// lwz r11,952(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 952);
	// lfs f31,1008(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 1008);
	f31.f64 = double(temp.f32);
	// lfs f30,1012(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 1012);
	f30.f64 = double(temp.f32);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// lfs f29,1016(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 1016);
	f29.f64 = double(temp.f32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82c6afd0
	if (!cr6.eq) goto loc_82C6AFD0;
	// lwz r4,112(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 112);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 48);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fadds f31,f0,f31
	f31.f64 = double(float(f0.f64 + f31.f64));
	// lfs f12,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fadds f30,f13,f30
	f30.f64 = double(float(ctx.f13.f64 + f30.f64));
	// fadds f29,f12,f29
	f29.f64 = double(float(ctx.f12.f64 + f29.f64));
loc_82C6AFD0:
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// li r4,13
	ctx.r4.s64 = 13;
	// stfs f29,88(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// rldicr r6,r11,32,63
	ctx.r6.u64 = __builtin_rotateleft64(r11.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// stfs f30,84(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// ld r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// lwz r3,124(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 124);
	// bl 0x82c6ea28
	sub_82C6EA28(ctx, base);
	// lwz r3,112(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 112);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,56(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 56);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,21
	ctx.r4.s64 = 21;
	// lwz r3,124(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 124);
	// bl 0x82c6e5c0
	sub_82C6E5C0(ctx, base);
	// lwz r8,1040(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 1040);
	// cmplwi cr6,r8,4
	cr6.compare<uint32_t>(ctx.r8.u32, 4, xer);
	// bne cr6,0x82c6b040
	if (!cr6.eq) goto loc_82C6B040;
	// lbz r11,1052(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 1052);
	// li r4,22
	ctx.r4.s64 = 22;
	// lwz r3,124(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 124);
	// li r5,1
	ctx.r5.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c6b03c
	if (cr6.eq) goto loc_82C6B03C;
	// li r5,2
	ctx.r5.s64 = 2;
loc_82C6B03C:
	// bl 0x82c6e3e8
	sub_82C6E3E8(ctx, base);
loc_82C6B040:
	// lwz r3,112(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 112);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,56(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 56);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82c6acb0
	sub_82C6ACB0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82c69650
	sub_82C69650(ctx, base);
	// sth r3,1230(r31)
	REX_STORE_U16(r31.u32 + 1230, ctx.r3.u16);
	// lwz r3,112(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 112);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r8,56(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 56);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,1236(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 1236);
	f0.f64 = double(temp.f32);
	// fadds f0,f1,f0
	f0.f64 = double(float(ctx.f1.f64 + f0.f64));
	// lwz r7,1232(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 1232);
	// stfs f0,1236(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 1236, temp.u32);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// fmr f31,f0
	f31.f64 = f0.f64;
	// beq cr6,0x82c6b104
	if (cr6.eq) goto loc_82C6B104;
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r10,340(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 340);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r27)
	ctx.r9.u64 = REX_LOAD_U32(r27.u32 + 0);
	// clrlwi r8,r3,16
	ctx.r8.u64 = ctx.r3.u32 & 0xFFFF;
	// lwz r7,940(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 940);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r6,944(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 944);
	// subf r5,r8,r7
	ctx.r5.u64 = ctx.r7.u64 - ctx.r8.u64;
	// lwz r4,340(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 340);
	// subf r30,r5,r6
	r30.u64 = ctx.r6.u64 - ctx.r5.u64;
	// mtctr r4
	ctr.u64 = ctx.r4.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,948(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 948);
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, xer);
	// ble cr6,0x82c6b0ec
	if (!cr6.gt) goto loc_82C6B0EC;
	// mr r11,r30
	r11.u64 = r30.u64;
loc_82C6B0EC:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82c6b104
	if (!cr6.gt) goto loc_82C6B104;
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// lwz r3,1232(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1232);
	// bl 0x82cf0480
	sub_82CF0480(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
loc_82C6B104:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x82c69700
	sub_82C69700(ctx, base);
	// stb r26,872(r31)
	REX_STORE_U8(r31.u32 + 872, r26.u8);
	// stb r26,873(r31)
	REX_STORE_U8(r31.u32 + 873, r26.u8);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f29,-80(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + -80);
	// lfd f30,-72(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f31,-64(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82CA0538) {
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
	// bl 0x82c9fe30
	sub_82C9FE30(ctx, base);
	// clrlwi r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ca0580
	if (cr6.eq) goto loc_82CA0580;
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
loc_82CA0580:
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

DEFINE_REX_FUNC(sub_82CA5BF0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,480(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 480);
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

DEFINE_REX_FUNC(sub_82CA69C0) {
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
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,32(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// rlwinm r10,r11,23,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 23) & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82ca6d54
	if (cr6.eq) goto loc_82CA6D54;
	// li r28,0
	r28.s64 = 0;
	// li r30,0
	r30.s64 = 0;
	// addi r29,r3,296
	r29.s64 = ctx.r3.s64 + 296;
loc_82CA69F8:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ca6a24
	if (cr6.eq) goto loc_82CA6A24;
	// lwz r10,-28(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + -28);
	// lwz r9,416(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 416);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x82ca6a24
	if (cr6.eq) goto loc_82CA6A24;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82c750e8
	sub_82C750E8(ctx, base);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
loc_82CA6A24:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(r30.u32, 2, xer);
	// blt cr6,0x82ca69f8
	if (cr6.lt) goto loc_82CA69F8;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82ca6a50
	if (cr6.eq) goto loc_82CA6A50;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,472(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 472);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82CA6A50:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// lis r11,-31961
	r11.s64 = -2094596096;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r11,r11,27248
	r11.s64 = r11.s64 + 27248;
	// lfs f0,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	f0.f64 = double(temp.f32);
	// lfs f13,108(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 108);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// beq cr6,0x82ca6d54
	if (cr6.eq) goto loc_82CA6D54;
	// lfs f0,36(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 36);
	f0.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmuls f31,f0,f13
	f31.f64 = double(float(f0.f64 * ctx.f13.f64));
	// bl 0x82c76160
	sub_82C76160(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82c76410
	sub_82C76410(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// fadds f11,f0,f31
	ctx.f11.f64 = double(float(f0.f64 + f31.f64));
	// lfs f12,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f10,f0,f31
	ctx.f10.f64 = double(float(f0.f64 - f31.f64));
	// stfs f11,256(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 256, temp.u32);
	// lis r6,255
	ctx.r6.s64 = 16711680;
	// stfs f13,260(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 260, temp.u32);
	// addi r5,r1,256
	ctx.r5.s64 = ctx.r1.s64 + 256;
	// stfs f12,264(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 264, temp.u32);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// stfs f10,224(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// stfs f13,228(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// stfs f12,232(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 232, temp.u32);
	// bl 0x82bf4680
	sub_82BF4680(ctx, base);
	// lfs f13,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// fadds f9,f13,f31
	ctx.f9.f64 = double(float(ctx.f13.f64 + f31.f64));
	// lfs f12,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f8,f13,f31
	ctx.f8.f64 = double(float(ctx.f13.f64 - f31.f64));
	// stfs f0,160(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// lis r6,0
	ctx.r6.s64 = 0;
	// stfs f9,164(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// stfs f12,168(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// ori r6,r6,65280
	ctx.r6.u64 = ctx.r6.u64 | 65280;
	// stfs f0,288(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 288, temp.u32);
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// stfs f8,292(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 292, temp.u32);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// stfs f12,296(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 296, temp.u32);
	// bl 0x82bf4680
	sub_82BF4680(ctx, base);
	// lfs f12,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// fadds f7,f12,f31
	ctx.f7.f64 = double(float(ctx.f12.f64 + f31.f64));
	// lfs f13,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f6,f12,f31
	ctx.f6.f64 = double(float(ctx.f12.f64 - f31.f64));
	// stfs f0,192(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// li r6,255
	ctx.r6.s64 = 255;
	// stfs f13,196(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// stfs f7,200(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stfs f0,112(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f6,120(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x82bf4680
	sub_82BF4680(ctx, base);
	// lfs f5,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f0,f5,f31
	f0.f64 = double(float(ctx.f5.f64 * f31.f64));
	// lfs f3,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f13,f4,f31
	ctx.f13.f64 = double(float(ctx.f4.f64 * f31.f64));
	// fmuls f12,f3,f31
	ctx.f12.f64 = double(float(ctx.f3.f64 * f31.f64));
	// lfs f2,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f1.f64 = double(temp.f32);
	// lis r6,255
	ctx.r6.s64 = 16711680;
	// lfs f11,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// ori r6,r6,65535
	ctx.r6.u64 = ctx.r6.u64 | 65535;
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// fadds f10,f2,f0
	ctx.f10.f64 = double(float(ctx.f2.f64 + f0.f64));
	// stfs f10,128(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fadds f9,f13,f1
	ctx.f9.f64 = double(float(ctx.f13.f64 + ctx.f1.f64));
	// stfs f9,132(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fadds f8,f12,f11
	ctx.f8.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// stfs f8,136(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// bl 0x82bf4680
	sub_82BF4680(ctx, base);
	// lwz r11,300(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 300);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82ca6bd8
	if (!cr6.eq) goto loc_82CA6BD8;
	// lfs f12,224(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 224);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,228(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 228);
	f0.f64 = double(temp.f32);
	// lfs f13,232(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 232);
	ctx.f13.f64 = double(temp.f32);
	// b 0x82ca6c90
	goto loc_82CA6C90;
loc_82CA6BD8:
	// lfs f10,232(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 232);
	ctx.f10.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f13,244(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 244);
	ctx.f13.f64 = double(temp.f32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f11,252(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 252);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f8,f10,f13
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfs f9,228(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 228);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f3,f10,f11
	ctx.f3.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// lfs f7,224(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 224);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f9,f11
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// lfs f12,248(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 248);
	ctx.f12.f64 = double(temp.f32);
	// addi r10,r11,232
	ctx.r10.s64 = r11.s64 + 232;
	// fmuls f5,f7,f12
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f12.f64));
	// lfs f4,256(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 256);
	ctx.f4.f64 = double(temp.f32);
	// lfs f0,26152(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26152);
	f0.f64 = double(temp.f32);
	// fmsubs f2,f4,f4,f0
	ctx.f2.f64 = double(float(std::fma(ctx.f4.f64, ctx.f4.f64, -f0.f64)));
	// lfs f0,26148(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 26148);
	f0.f64 = double(temp.f32);
	// lfs f1,232(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 232);
	ctx.f1.f64 = double(temp.f32);
	// lfs f30,236(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 236);
	f30.f64 = double(temp.f32);
	// lfs f29,240(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 240);
	f29.f64 = double(temp.f32);
	// fmsubs f8,f7,f11,f8
	ctx.f8.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, -ctx.f8.f64)));
	// fmadds f3,f9,f12,f3
	ctx.f3.f64 = double(float(std::fma(ctx.f9.f64, ctx.f12.f64, ctx.f3.f64)));
	// fmsubs f6,f10,f12,f6
	ctx.f6.f64 = double(float(std::fma(ctx.f10.f64, ctx.f12.f64, -ctx.f6.f64)));
	// fmsubs f5,f9,f13,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f9.f64, ctx.f13.f64, -ctx.f5.f64)));
	// fmuls f28,f7,f2
	f28.f64 = double(float(ctx.f7.f64 * ctx.f2.f64));
	// fmuls f9,f9,f2
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f2.f64));
	// fmuls f2,f10,f2
	ctx.f2.f64 = double(float(ctx.f10.f64 * ctx.f2.f64));
	// fmuls f10,f8,f4
	ctx.f10.f64 = double(float(ctx.f8.f64 * ctx.f4.f64));
	// fmuls f8,f6,f4
	ctx.f8.f64 = double(float(ctx.f6.f64 * ctx.f4.f64));
	// fmuls f6,f5,f4
	ctx.f6.f64 = double(float(ctx.f5.f64 * ctx.f4.f64));
	// fmadds f5,f7,f13,f3
	ctx.f5.f64 = double(float(std::fma(ctx.f7.f64, ctx.f13.f64, ctx.f3.f64)));
	// fadds f4,f9,f10
	ctx.f4.f64 = double(float(ctx.f9.f64 + ctx.f10.f64));
	// fadds f3,f28,f8
	ctx.f3.f64 = double(float(f28.f64 + ctx.f8.f64));
	// fadds f2,f2,f6
	ctx.f2.f64 = double(float(ctx.f2.f64 + ctx.f6.f64));
	// fmuls f13,f5,f13
	ctx.f13.f64 = double(float(ctx.f5.f64 * ctx.f13.f64));
	// fmuls f12,f12,f5
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f5.f64));
	// fmuls f11,f11,f5
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f5.f64));
	// fadds f10,f3,f13
	ctx.f10.f64 = double(float(ctx.f3.f64 + ctx.f13.f64));
	// fadds f9,f4,f12
	ctx.f9.f64 = double(float(ctx.f4.f64 + ctx.f12.f64));
	// fadds f8,f2,f11
	ctx.f8.f64 = double(float(ctx.f2.f64 + ctx.f11.f64));
	// fmuls f7,f10,f0
	ctx.f7.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmuls f6,f9,f0
	ctx.f6.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmuls f5,f8,f0
	ctx.f5.f64 = double(float(ctx.f8.f64 * f0.f64));
	// fadds f12,f1,f7
	ctx.f12.f64 = double(float(ctx.f1.f64 + ctx.f7.f64));
	// fadds f0,f30,f6
	f0.f64 = double(float(f30.f64 + ctx.f6.f64));
	// fadds f13,f29,f5
	ctx.f13.f64 = double(float(f29.f64 + ctx.f5.f64));
loc_82CA6C90:
	// fadds f11,f12,f31
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f12.f64 + f31.f64));
	// stfs f13,88(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fsubs f10,f12,f31
	ctx.f10.f64 = double(float(ctx.f12.f64 - f31.f64));
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lis r6,207
	ctx.r6.s64 = 13565952;
	// stfs f11,144(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// stfs f0,148(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// stfs f13,152(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// stfs f10,176(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stfs f0,180(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// stfs f13,184(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// bl 0x82bf4680
	sub_82BF4680(ctx, base);
	// lfs f13,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// fadds f9,f13,f31
	ctx.f9.f64 = double(float(ctx.f13.f64 + f31.f64));
	// lfs f12,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f8,f13,f31
	ctx.f8.f64 = double(float(ctx.f13.f64 - f31.f64));
	// stfs f0,208(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// lis r6,0
	ctx.r6.s64 = 0;
	// stfs f9,212(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// stfs f12,216(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// ori r6,r6,52992
	ctx.r6.u64 = ctx.r6.u64 | 52992;
	// stfs f0,240(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// stfs f8,244(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 244, temp.u32);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// stfs f12,248(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 248, temp.u32);
	// bl 0x82bf4680
	sub_82BF4680(ctx, base);
	// lfs f12,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// fadds f7,f12,f31
	ctx.f7.f64 = double(float(ctx.f12.f64 + f31.f64));
	// lfs f13,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f6,f12,f31
	ctx.f6.f64 = double(float(ctx.f12.f64 - f31.f64));
	// stfs f0,272(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 272, temp.u32);
	// li r6,207
	ctx.r6.s64 = 207;
	// stfs f13,276(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 276, temp.u32);
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// stfs f7,280(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 280, temp.u32);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// stfs f0,304(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 304, temp.u32);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// stfs f13,308(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 308, temp.u32);
	// stfs f6,312(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 312, temp.u32);
	// bl 0x82bf4680
	sub_82BF4680(ctx, base);
loc_82CA6D54:
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x82a95b94
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82CF9060) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// addi r12,r1,-16
	r12.s64 = ctx.r1.s64 + -16;
	// bl 0x82a95b48
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,188(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 188);
	// lfs f30,152(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 152);
	f30.f64 = double(temp.f32);
	// lfs f29,156(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 156);
	f29.f64 = double(temp.f32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// rlwinm r10,r11,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20;
	// lfs f28,160(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 160);
	f28.f64 = double(temp.f32);
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82cf90d8
	if (cr6.eq) goto loc_82CF90D8;
	// lis r11,2
	r11.s64 = 131072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// ori r10,r11,5656
	ctx.r10.u64 = r11.u64 | 5656;
	// lwzx r9,r31,r10
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + ctx.r10.u32);
	// lwz r4,4(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r8,0(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r7,48(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 48);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fadds f30,f0,f30
	f30.f64 = double(float(f0.f64 + f30.f64));
	// lfs f12,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fadds f29,f13,f29
	f29.f64 = double(float(ctx.f13.f64 + f29.f64));
	// fadds f28,f12,f28
	f28.f64 = double(float(ctx.f12.f64 + f28.f64));
loc_82CF90D8:
	// addis r10,r31,2
	ctx.r10.s64 = r31.s64 + 131072;
	// lfs f0,164(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 164);
	f0.f64 = double(temp.f32);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lfs f13,168(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 168);
	ctx.f13.f64 = double(temp.f32);
	// addis r11,r31,2
	r11.s64 = r31.s64 + 131072;
	// fadds f12,f30,f0
	ctx.f12.f64 = double(float(f30.f64 + f0.f64));
	// addi r10,r10,5496
	ctx.r10.s64 = ctx.r10.s64 + 5496;
	// lfs f10,172(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 172);
	ctx.f10.f64 = double(temp.f32);
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// fadds f11,f13,f29
	ctx.f11.f64 = double(float(ctx.f13.f64 + f29.f64));
	// addis r8,r31,2
	ctx.r8.s64 = r31.s64 + 131072;
	// fadds f10,f10,f28
	ctx.f10.f64 = double(float(ctx.f10.f64 + f28.f64));
	// addi r11,r11,5520
	r11.s64 = r11.s64 + 5520;
	// lfs f0,26640(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26640);
	f0.f64 = double(temp.f32);
	// addi r8,r8,5660
	ctx.r8.s64 = ctx.r8.s64 + 5660;
	// stfs f0,0(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stfs f0,4(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// stfs f0,8(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// lfs f13,-32368(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -32368);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,12(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// stfs f13,16(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 16, temp.u32);
	// stfs f13,20(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 20, temp.u32);
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// stfs f0,8(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f13,12(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// stfs f13,16(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 16, temp.u32);
	// stfs f13,20(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 20, temp.u32);
	// lwz r6,4(r8)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r4,0(r8)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// subf r3,r4,r6
	ctx.r3.u64 = ctx.r6.u64 - ctx.r4.u64;
	// srawi. r9,r3,7
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7F) != 0);
	ctx.r9.s64 = ctx.r3.s32 >> 7;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82cf92c8
	if (cr0.eq) goto loc_82CF92C8;
	// li r6,0
	ctx.r6.s64 = 0;
loc_82CF9164:
	// lwz r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// add r9,r6,r9
	ctx.r9.u64 = ctx.r6.u64 + ctx.r9.u64;
	// lwz r7,28(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 28);
	// rlwinm r4,r7,0,21,21
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x400;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82cf92a8
	if (!cr6.eq) goto loc_82CF92A8;
	// lfs f0,16(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 16);
	f0.f64 = double(temp.f32);
	// fmuls f13,f12,f31
	ctx.f13.f64 = double(float(ctx.f12.f64 * f31.f64));
	// lfs f9,12(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f11,f31
	ctx.f8.f64 = double(float(ctx.f11.f64 * f31.f64));
	// fsubs f7,f9,f0
	ctx.f7.f64 = double(float(ctx.f9.f64 - f0.f64));
	// lfs f6,16(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,20(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 20);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f4,f10,f31
	ctx.f4.f64 = double(float(ctx.f10.f64 * f31.f64));
	// addi r7,r9,16
	ctx.r7.s64 = ctx.r9.s64 + 16;
	// addi r7,r10,12
	ctx.r7.s64 = ctx.r10.s64 + 12;
	// addi r7,r11,12
	ctx.r7.s64 = r11.s64 + 12;
	// fsel f3,f7,f9,f0
	ctx.f3.f64 = __builtin_isgreaterequal(ctx.f7.f64, 0.0) ? ctx.f9.f64 : f0.f64;
	// stfs f3,12(r10)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// lfs f2,20(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 20);
	ctx.f2.f64 = double(temp.f32);
	// fsubs f1,f6,f2
	ctx.f1.f64 = double(float(ctx.f6.f64 - ctx.f2.f64));
	// fsel f0,f1,f6,f2
	f0.f64 = __builtin_isgreaterequal(ctx.f1.f64, 0.0) ? ctx.f6.f64 : ctx.f2.f64;
	// stfs f0,16(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 16, temp.u32);
	// lfs f9,24(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 24);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f7,f5,f9
	ctx.f7.f64 = double(float(ctx.f5.f64 - ctx.f9.f64));
	// fsel f6,f7,f5,f9
	ctx.f6.f64 = __builtin_isgreaterequal(ctx.f7.f64, 0.0) ? ctx.f5.f64 : ctx.f9.f64;
	// stfs f6,20(r10)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r10.u32 + 20, temp.u32);
	// lfs f5,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// lfs f3,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,16(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 16);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f0,f1,f2
	f0.f64 = double(float(ctx.f1.f64 - ctx.f2.f64));
	// fsel f9,f0,f2,f1
	ctx.f9.f64 = __builtin_isgreaterequal(f0.f64, 0.0) ? ctx.f2.f64 : ctx.f1.f64;
	// stfs f9,0(r10)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfs f7,20(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 20);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f5,f7
	ctx.f6.f64 = double(float(ctx.f5.f64 - ctx.f7.f64));
	// fsel f5,f6,f7,f5
	ctx.f5.f64 = __builtin_isgreaterequal(ctx.f6.f64, 0.0) ? ctx.f7.f64 : ctx.f5.f64;
	// stfs f5,4(r10)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f2,24(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 24);
	ctx.f2.f64 = double(temp.f32);
	// fsubs f1,f3,f2
	ctx.f1.f64 = double(float(ctx.f3.f64 - ctx.f2.f64));
	// fsel f0,f1,f2,f3
	f0.f64 = __builtin_isgreaterequal(ctx.f1.f64, 0.0) ? ctx.f2.f64 : ctx.f3.f64;
	// stfs f0,8(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// lfs f3,36(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 36);
	ctx.f3.f64 = double(temp.f32);
	// lfs f9,32(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 32);
	ctx.f9.f64 = double(temp.f32);
	// fadds f0,f13,f9
	f0.f64 = double(float(ctx.f13.f64 + ctx.f9.f64));
	// lfs f13,40(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// fadds f2,f3,f8
	ctx.f2.f64 = double(float(ctx.f3.f64 + ctx.f8.f64));
	// fadds f8,f13,f4
	ctx.f8.f64 = double(float(ctx.f13.f64 + ctx.f4.f64));
	// lfs f4,20(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 20);
	ctx.f4.f64 = double(temp.f32);
	// lfs f7,16(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 16);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f9,f2,f31
	ctx.f9.f64 = double(float(ctx.f2.f64 * f31.f64));
	// lfs f6,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f2,f0,f31
	ctx.f2.f64 = double(float(f0.f64 * f31.f64));
	// lfs f5,20(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f13,f8,f31
	ctx.f13.f64 = double(float(ctx.f8.f64 * f31.f64));
	// lfs f1,16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	ctx.f1.f64 = double(temp.f32);
	// lfs f3,24(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 24);
	ctx.f3.f64 = double(temp.f32);
	// fadds f0,f4,f9
	f0.f64 = double(float(ctx.f4.f64 + ctx.f9.f64));
	// fadds f8,f3,f13
	ctx.f8.f64 = double(float(ctx.f3.f64 + ctx.f13.f64));
	// fadds f9,f7,f2
	ctx.f9.f64 = double(float(ctx.f7.f64 + ctx.f2.f64));
	// fsubs f4,f1,f0
	ctx.f4.f64 = double(float(ctx.f1.f64 - f0.f64));
	// fsubs f3,f5,f8
	ctx.f3.f64 = double(float(ctx.f5.f64 - ctx.f8.f64));
	// fsubs f7,f6,f9
	ctx.f7.f64 = double(float(ctx.f6.f64 - ctx.f9.f64));
	// fsel f1,f4,f1,f0
	ctx.f1.f64 = __builtin_isgreaterequal(ctx.f4.f64, 0.0) ? ctx.f1.f64 : f0.f64;
	// stfs f1,16(r11)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r11.u32 + 16, temp.u32);
	// fsel f13,f3,f5,f8
	ctx.f13.f64 = __builtin_isgreaterequal(ctx.f3.f64, 0.0) ? ctx.f5.f64 : ctx.f8.f64;
	// stfs f13,20(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 20, temp.u32);
	// fsel f2,f7,f6,f9
	ctx.f2.f64 = __builtin_isgreaterequal(ctx.f7.f64, 0.0) ? ctx.f6.f64 : ctx.f9.f64;
	// stfs f2,12(r11)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// lfs f7,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f5,f0
	ctx.f4.f64 = double(float(ctx.f5.f64 - f0.f64));
	// fsubs f3,f6,f9
	ctx.f3.f64 = double(float(ctx.f6.f64 - ctx.f9.f64));
	// fsubs f2,f7,f8
	ctx.f2.f64 = double(float(ctx.f7.f64 - ctx.f8.f64));
	// fsel f1,f4,f0,f5
	ctx.f1.f64 = __builtin_isgreaterequal(ctx.f4.f64, 0.0) ? f0.f64 : ctx.f5.f64;
	// stfs f1,4(r11)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// fsel f0,f3,f9,f6
	f0.f64 = __builtin_isgreaterequal(ctx.f3.f64, 0.0) ? ctx.f9.f64 : ctx.f6.f64;
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// fsel f13,f2,f8,f7
	ctx.f13.f64 = __builtin_isgreaterequal(ctx.f2.f64, 0.0) ? ctx.f8.f64 : ctx.f7.f64;
	// stfs f13,8(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
loc_82CF92A8:
	// lwz r9,4(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// addi r6,r6,128
	ctx.r6.s64 = ctx.r6.s64 + 128;
	// subf r4,r7,r9
	ctx.r4.u64 = ctx.r9.u64 - ctx.r7.u64;
	// srawi r3,r4,7
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x7F) != 0);
	ctx.r3.s64 = ctx.r4.s32 >> 7;
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// blt cr6,0x82cf9164
	if (cr6.lt) goto loc_82CF9164;
loc_82CF92C8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-16
	r12.s64 = ctx.r1.s64 + -16;
	// bl 0x82a95b94
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D1DA28) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r31,4304
	r11.s64 = r31.s64 + 4304;
	// lwz r29,8(r30)
	r29.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r3,r11,32
	ctx.r3.s64 = r11.s64 + 32;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82d29a08
	sub_82D29A08(ctx, base);
	// lwz r11,4336(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4336);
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
	// lwz r4,4320(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4320);
	// lwz r3,4324(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4324);
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r4,r11
	REX_STORE_U32(ctx.r4.u32 + r11.u32, r30.u32);
	// lwz r11,4324(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4324);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// stw r10,4324(r31)
	REX_STORE_U32(r31.u32 + 4324, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82D1F5A8) {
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
	// bl 0x82d1f3d8
	sub_82D1F3D8(ctx, base);
	// clrlwi r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82d1f5e0
	if (cr6.eq) goto loc_82D1F5E0;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_82D1F5E0:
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

DEFINE_REX_FUNC(sub_82D28418) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	uint32_t ea{};
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// addic. r11,r11,1
	xer.ca = r11.u32 > 4294967294;
	r11.s64 = r11.s64 + 1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// bge 0x82d28450
	if (!cr0.lt) goto loc_82D28450;
	// li r10,17011
	ctx.r10.s64 = 17011;
	// addi r11,r3,8
	r11.s64 = ctx.r3.s64 + 8;
	// li r9,-1
	ctx.r9.s64 = -1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82D2843C:
	// stw r9,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r9.u32);
	// stwu r10,8(r11)
	ea = 8 + r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	r11.u32 = ea;
	// bdnz 0x82d2843c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D2843C;
	// li r11,1
	r11.s64 = 1;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
loc_82D28450:
	// addis r11,r3,2
	r11.s64 = ctx.r3.s64 + 131072;
	// addi r11,r11,5048
	r11.s64 = r11.s64 + 5048;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D2AFF8) {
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
	// li r30,0
	r30.s64 = 0;
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82d2b04c
	if (!cr6.gt) goto loc_82D2B04C;
	// li r31,0
	r31.s64 = 0;
loc_82D2B01C:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// add r3,r31,r11
	ctx.r3.u64 = r31.u64 + r11.u64;
	// lwzx r11,r31,r11
	r11.u64 = REX_LOAD_U32(r31.u32 + r11.u32);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,4(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 4);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r31,r31,20
	r31.s64 = r31.s64 + 20;
	// cmplw cr6,r30,r9
	cr6.compare<uint32_t>(r30.u32, ctx.r9.u32, xer);
	// blt cr6,0x82d2b01c
	if (cr6.lt) goto loc_82D2B01C;
loc_82D2B04C:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// li r5,62
	ctx.r5.s64 = 62;
	// addi r4,r11,28720
	ctx.r4.s64 = r11.s64 + 28720;
	// bl 0x82bc3080
	sub_82BC3080(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82D2C958) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r8,4(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// clrlwi r10,r4,12
	ctx.r10.u64 = ctx.r4.u32 & 0xFFFFF;
	// lwz r9,12(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r11,r3,4
	r11.s64 = ctx.r3.s64 + 4;
	// mullw r7,r9,r8
	ctx.r7.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r8.s32);
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// bge cr6,0x82d2ca08
	if (!cr6.lt) goto loc_82D2CA08;
	// lwz r7,36(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 36);
	// rlwinm r9,r10,27,5,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x7FFFFFF;
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// blt cr6,0x82d2c98c
	if (cr6.lt) goto loc_82D2C98C;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x82d2c9b4
	goto loc_82D2C9B4;
loc_82D2C98C:
	// lwz r7,32(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 32);
	// rlwinm r6,r9,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// clrlwi r5,r10,27
	ctx.r5.u64 = ctx.r10.u32 & 0x1F;
	// li r4,1
	ctx.r4.s64 = 1;
	// slw r3,r4,r5
	ctx.r3.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r4.u32 << (ctx.r5.u8 & 0x3F));
	// lwzx r9,r6,r7
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// and r7,r3,r9
	ctx.r7.u64 = ctx.r3.u64 & ctx.r9.u64;
	// cntlzw r6,r7
	ctx.r6.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r5,r6,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// xori r9,r5,1
	ctx.r9.u64 = ctx.r5.u64 ^ 1;
loc_82D2C9B4:
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82d2ca08
	if (cr6.eq) goto loc_82D2CA08;
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82d2c9e0
	if (!cr6.eq) goto loc_82D2C9E0;
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mulli r10,r10,212
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(212));
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// blr 
	return;
loc_82D2C9E0:
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// lwz r7,24(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 24);
	// srw r6,r10,r9
	ctx.r6.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// rlwinm r5,r6,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// and r4,r8,r10
	ctx.r4.u64 = ctx.r8.u64 & ctx.r10.u64;
	// mulli r10,r4,212
	ctx.r10.s64 = static_cast<int64_t>(ctx.r4.u64 * static_cast<uint64_t>(212));
	// lwzx r11,r5,r7
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// blr 
	return;
loc_82D2CA08:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D32128) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,64(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 64);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,32(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 32);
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

DEFINE_REX_FUNC(sub_82D34158) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// ble cr6,0x82d341b0
	if (!cr6.gt) goto loc_82D341B0;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82d3419c
	if (cr6.eq) goto loc_82D3419C;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lwz r3,-4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + -4);
	// li r5,47
	ctx.r5.s64 = 47;
	// addi r4,r10,28360
	ctx.r4.s64 = ctx.r10.s64 + 28360;
	// bl 0x82bc3080
	sub_82BC3080(ctx, base);
loc_82D3419C:
	// li r4,128
	ctx.r4.s64 = 128;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82d1bce8
	sub_82D1BCE8(ctx, base);
	// stw r3,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r3.u32);
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
loc_82D341B0:
	// li r11,0
	r11.s64 = 0;
	// stw r29,12(r31)
	REX_STORE_U32(r31.u32 + 12, r29.u32);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82D3C458) {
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
	// addi r30,r31,68
	r30.s64 = r31.s64 + 68;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82d64490
	sub_82D64490(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82d38048
	sub_82D38048(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82d373f8
	sub_82D373F8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82d383f0
	sub_82D383F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82d398c0
	sub_82D398C0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82d64260
	sub_82D64260(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r3,r11,4544
	ctx.r3.s64 = r11.s64 + 4544;
	// bl 0x82d29aa0
	sub_82D29AA0(ctx, base);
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

DEFINE_REX_FUNC(sub_82D438E8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// stfs f1,68(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r3.u32 + 68, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D43B10) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r29,0
	r29.s64 = 0;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// lwz r4,4(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d43b4c
	if (cr6.eq) goto loc_82D43B4C;
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 24);
	// bl 0x82d2c958
	sub_82D2C958(ctx, base);
	// stw r3,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r3.u32);
	// b 0x82d43b50
	goto loc_82D43B50;
loc_82D43B4C:
	// stw r29,4(r31)
	REX_STORE_U32(r31.u32 + 4, r29.u32);
loc_82D43B50:
	// lwz r4,8(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 8);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d43b6c
	if (cr6.eq) goto loc_82D43B6C;
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 24);
	// bl 0x82d2c958
	sub_82D2C958(ctx, base);
	// stw r3,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r3.u32);
	// b 0x82d43b70
	goto loc_82D43B70;
loc_82D43B6C:
	// stw r29,8(r31)
	REX_STORE_U32(r31.u32 + 8, r29.u32);
loc_82D43B70:
	// lfs f0,12(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f0,36(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 36, temp.u32);
	// lfs f13,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,40(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 40, temp.u32);
	// lfs f12,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,44(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 44, temp.u32);
	// lfs f11,24(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 24);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,48(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 48, temp.u32);
	// lfs f10,28(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 28);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,52(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 52, temp.u32);
	// lfs f9,32(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 32);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,56(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 56, temp.u32);
	// lfs f8,36(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 36);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,60(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 60, temp.u32);
	// lfs f7,40(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 40);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,64(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 64, temp.u32);
	// lfs f6,44(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 44);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,68(r31)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r31.u32 + 68, temp.u32);
	// lfs f5,48(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 48);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,72(r31)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r31.u32 + 72, temp.u32);
	// lfs f4,52(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 52);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,76(r31)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r31.u32 + 76, temp.u32);
	// lfs f3,56(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 56);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,80(r31)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r31.u32 + 80, temp.u32);
	// lfs f2,64(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 64);
	ctx.f2.f64 = double(temp.f32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stfs f2,84(r31)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(r31.u32 + 84, temp.u32);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lfs f1,68(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 68);
	ctx.f1.f64 = double(temp.f32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stfs f1,88(r31)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 88, temp.u32);
	// lfs f0,72(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 72);
	f0.f64 = double(temp.f32);
	// stfs f0,92(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 92, temp.u32);
	// lfs f13,60(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 60);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,96(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 96, temp.u32);
	// lfs f12,76(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 76);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,100(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 100, temp.u32);
	// lfs f11,80(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 80);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,104(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 104, temp.u32);
	// lwz r9,84(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 84);
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// xori r6,r7,1
	ctx.r6.u64 = ctx.r7.u64 ^ 1;
	// stb r6,108(r31)
	REX_STORE_U8(r31.u32 + 108, ctx.r6.u8);
	// lfs f10,92(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 92);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,12(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 12, temp.u32);
	// lfs f9,96(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 96);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,16(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 16, temp.u32);
	// lwz r5,88(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 88);
	// cntlzw r4,r5
	ctx.r4.u64 = ctx.r5.u32 == 0 ? 32 : __builtin_clz(ctx.r5.u32);
	// rlwinm r3,r4,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 27) & 0x1;
	// stb r3,132(r31)
	REX_STORE_U8(r31.u32 + 132, ctx.r3.u8);
	// beq cr6,0x82d43c5c
	if (cr6.eq) goto loc_82D43C5C;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82d43c60
	if (cr6.eq) goto loc_82D43C60;
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r8,8(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// blt cr6,0x82d43c60
	if (cr6.lt) goto loc_82D43C60;
loc_82D43C5C:
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
loc_82D43C60:
	// addi r9,r11,180
	ctx.r9.s64 = r11.s64 + 180;
	// addi r10,r31,112
	ctx.r10.s64 = r31.s64 + 112;
	// stw r9,112(r31)
	REX_STORE_U32(r31.u32 + 112, ctx.r9.u32);
	// lwz r9,184(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 184);
	// stw r9,116(r31)
	REX_STORE_U32(r31.u32 + 116, ctx.r9.u32);
	// stw r10,184(r11)
	REX_STORE_U32(r11.u32 + 184, ctx.r10.u32);
	// lwz r8,116(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 116);
	// stw r10,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82D640C8) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// li r28,0
	r28.s64 = 0;
	// li r31,-1
	r31.s64 = -1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// bl 0x82d63f88
	sub_82D63F88(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// bne cr6,0x82d6411c
	if (!cr6.eq) goto loc_82D6411C;
	// stw r28,0(r29)
	REX_STORE_U32(r29.u32 + 0, r28.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stw r31,4(r29)
	REX_STORE_U32(r29.u32 + 4, r31.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f64
	return;
loc_82D6411C:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82d64134
	if (cr6.eq) goto loc_82D64134;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82ab0620
	sub_82AB0620(ctx, base);
loc_82D64134:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82d64140
	if (cr6.eq) goto loc_82D64140;
	// stw r30,0(r27)
	REX_STORE_U32(r27.u32 + 0, r30.u32);
loc_82D64140:
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// std r11,0(r29)
	REX_STORE_U64(r29.u32 + 0, r11.u64);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82D6CB40) {
	REX_FUNC_PROLOGUE();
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,-32360(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -32360);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x82d6cb9c
	if (!cr6.gt) goto loc_82D6CB9C;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// lfs f13,3840(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,8(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// stfs f0,4(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f0,0(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// stfs f13,12(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 12, temp.u32);
	// b 0x82d6cc94
	goto loc_82D6CC94;
loc_82D6CB9C:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lfs f13,-32356(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -32356);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82d6cbd0
	if (!cr6.lt) goto loc_82D6CBD0;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// lfs f13,3840(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,12(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 12, temp.u32);
	// stfs f0,8(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// stfs f0,0(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// stfs f13,4(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// b 0x82d6cc94
	goto loc_82D6CC94;
loc_82D6CBD0:
	// lfs f0,8(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	f0.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fneg f12,f0
	ctx.f12.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f11,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// lfs f31,3844(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	f31.f64 = double(temp.f32);
	// fmuls f10,f12,f12
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fmadds f9,f11,f11,f10
	ctx.f9.f64 = double(float(std::fma(ctx.f11.f64, ctx.f11.f64, ctx.f10.f64)));
	// fsqrts f0,f9
	f0.f64 = double(float(sqrt(ctx.f9.f64)));
	// fdivs f8,f13,f0
	ctx.f8.f64 = double(float(ctx.f13.f64 / f0.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// fmuls f30,f8,f31
	f30.f64 = double(float(ctx.f8.f64 * f31.f64));
	// fmuls f29,f12,f8
	f29.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
	// fmuls f28,f11,f8
	f28.f64 = double(float(ctx.f11.f64 * ctx.f8.f64));
	// ble cr6,0x82d6cc14
	if (!cr6.gt) goto loc_82D6CC14;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_82D6CC14:
	// fmr f1,f0
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f0.f64;
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x82d6cc30
	if (cr6.gt) goto loc_82D6CC30;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f13,22524(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 22524);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82d6cc34
	if (!cr6.lt) goto loc_82D6CC34;
loc_82D6CC30:
	// fmr f1,f13
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f13.f64;
loc_82D6CC34:
	// bl 0x82a961f0
	sub_82A961F0(ctx, base);
	// lfs f13,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// frsp f0,f1
	f0.f64 = double(float(ctx.f1.f64));
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, f31.f64);
	// bge cr6,0x82d6cc54
	if (!cr6.lt) goto loc_82D6CC54;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lfs f13,-11268(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -11268);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 - f0.f64));
loc_82D6CC54:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f13,26152(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 26152);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f31,f0,f13
	f31.f64 = double(float(f0.f64 * ctx.f13.f64));
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a95948
	sub_82A95948(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// fmuls f13,f0,f30
	ctx.f13.f64 = double(float(f0.f64 * f30.f64));
	// stfs f13,0(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// fmuls f12,f0,f29
	ctx.f12.f64 = double(float(f0.f64 * f29.f64));
	// stfs f12,4(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// fmuls f11,f0,f28
	ctx.f11.f64 = double(float(f0.f64 * f28.f64));
	// stfs f11,8(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// bl 0x82a95a28
	sub_82A95A28(ctx, base);
	// frsp f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// stfs f10,12(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 12, temp.u32);
loc_82D6CC94:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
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

DEFINE_REX_FUNC(sub_82D87DB8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,10568(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 10568);
	// rlwimi r4,r11,0,0,28
	ctx.r4.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFF8) | (ctx.r4.u64 & 0xFFFFFFFF00000007);
	// stw r4,10568(r3)
	REX_STORE_U32(ctx.r3.u32 + 10568, ctx.r4.u32);
	// ld r11,16(r3)
	r11.u64 = REX_LOAD_U64(ctx.r3.u32 + 16);
	// ori r11,r11,64
	r11.u64 = r11.u64 | 64;
	// std r11,16(r3)
	REX_STORE_U64(ctx.r3.u32 + 16, r11.u64);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D88160) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lhz r11,11856(r3)
	r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 11856);
	// clrlwi r3,r11,27
	ctx.r3.u64 = r11.u32 & 0x1F;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D88440) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32244
	r11.s64 = -2113142784;
	// stw r4,28(r1)
	REX_STORE_U32(ctx.r1.u32 + 28, ctx.r4.u32);
	// lfs f13,28(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 28);
	ctx.f13.f64 = double(temp.f32);
	// li r12,1
	r12.s64 = 1;
	// rldicr r12,r12,52,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 52) & 0xFFFFFFFFFFFFFFFF;
	// lfs f0,27380(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 27380);
	f0.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fctidz f0,f0
	f0.s64 = rex::ppc::fctidz(f0.f64);
	// stfd f0,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, f0.u64);
	// lwz r11,-12(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// sth r11,10606(r3)
	REX_STORE_U16(ctx.r3.u32 + 10606, r11.u16);
	// ld r11,24(r3)
	r11.u64 = REX_LOAD_U64(ctx.r3.u32 + 24);
	// or r11,r11,r12
	r11.u64 = r11.u64 | r12.u64;
	// std r11,24(r3)
	REX_STORE_U64(ctx.r3.u32 + 24, r11.u64);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D887D8) {
	REX_FUNC_PROLOGUE();
	// lbz r3,10498(r3)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r3.u32 + 10498);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D88858) {
	REX_FUNC_PROLOGUE();
	// lbz r3,10493(r3)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r3.u32 + 10493);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D88AC0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister temp{};
	// lwz r11,12452(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12452);
	// li r12,1
	r12.s64 = 1;
	// lwz r9,10460(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 10460);
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// stw r4,11872(r3)
	REX_STORE_U32(ctx.r3.u32 + 11872, ctx.r4.u32);
	// rldicr r12,r12,37,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 37) & 0xFFFFFFFFFFFFFFFF;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r4
	r11.u64 = r11.u64 & ctx.r4.u64;
	// rlwimi r9,r11,4,24,27
	ctx.r9.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xF0) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFF0F);
	// stw r9,10460(r3)
	REX_STORE_U32(ctx.r3.u32 + 10460, ctx.r9.u32);
	// ld r11,16(r3)
	r11.u64 = REX_LOAD_U64(ctx.r3.u32 + 16);
	// or r11,r11,r12
	r11.u64 = r11.u64 | r12.u64;
	// std r11,16(r3)
	REX_STORE_U64(ctx.r3.u32 + 16, r11.u64);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D89658) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// addi r11,r4,48
	r11.s64 = ctx.r4.s64 + 48;
	// add r10,r3,r4
	ctx.r10.u64 = ctx.r3.u64 + ctx.r4.u64;
	// mulli r11,r11,24
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(24));
	// lbz r9,11932(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 11932);
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// lis r8,-32243
	ctx.r8.s64 = -2113077248;
	// rotlwi r9,r9,2
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// addi r8,r8,-28736
	ctx.r8.s64 = ctx.r8.s64 + -28736;
	// rlwinm r7,r5,30,2,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 30) & 0x3FFFFFFF;
	// lwz r6,16(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 16);
	// addi r4,r4,32
	ctx.r4.s64 = ctx.r4.s64 + 32;
	// lwz r31,12(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 12);
	// li r30,1
	r30.s64 = 1;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// rlwinm r6,r6,22,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 22) & 0x1;
	// lwzx r8,r9,r8
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// rlwimi r29,r7,11,20,20
	r29.u64 = (__builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 11) & 0x800) | (r29.u64 & 0xFFFFFFFFFFFFF7FF);
	// or r9,r6,r7
	ctx.r9.u64 = ctx.r6.u64 | ctx.r7.u64;
	// stw r29,16(r11)
	REX_STORE_U32(r11.u32 + 16, r29.u32);
	// rldicr r6,r30,63,63
	ctx.r6.u64 = __builtin_rotateleft64(r30.u64, 63) & 0xFFFFFFFFFFFFFFFF;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// andc r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 & ~ctx.r9.u64;
	// clrldi r8,r4,32
	ctx.r8.u64 = ctx.r4.u64 & 0xFFFFFFFF;
	// rlwinm r9,r9,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// srd r8,r6,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r6.u64 >> (ctx.r8.u8 & 0x7F));
	// or r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 | ctx.r7.u64;
	// or r9,r9,r5
	ctx.r9.u64 = ctx.r9.u64 | ctx.r5.u64;
	// rlwimi r31,r9,21,9,10
	r31.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 21) & 0x600000) | (r31.u64 & 0xFFFFFFFFFF9FFFFF);
	// rlwimi r31,r9,21,4,6
	r31.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 21) & 0xE000000) | (r31.u64 & 0xFFFFFFFFF1FFFFFF);
	// stw r31,12(r11)
	REX_STORE_U32(r11.u32 + 12, r31.u32);
	// lbz r9,12010(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 12010);
	// rotlwi r10,r31,0
	ctx.r10.u64 = __builtin_rotateleft32(r31.u32, 0);
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// rlwinm r10,r9,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwimi r6,r7,31,13,31
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7FFFF) | (ctx.r6.u64 & 0xFFFFFFFFFFF80000);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwimi r6,r7,31,1,11
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7FF00000) | (ctx.r6.u64 & 0xFFFFFFFF800FFFFF);
	// andc r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 & ~ctx.r10.u64;
	// rlwinm r7,r6,13,20,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 13) & 0xFFF;
	// and r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 & ctx.r10.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwimi r10,r29,0,0,29
	ctx.r10.u64 = (__builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0xFFFFFFFC) | (ctx.r10.u64 & 0xFFFFFFFF00000003);
	// stw r10,16(r11)
	REX_STORE_U32(r11.u32 + 16, ctx.r10.u32);
	// ld r11,24(r3)
	r11.u64 = REX_LOAD_U64(ctx.r3.u32 + 24);
	// or r11,r8,r11
	r11.u64 = ctx.r8.u64 | r11.u64;
	// std r11,24(r3)
	REX_STORE_U64(ctx.r3.u32 + 24, r11.u64);
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82D925F8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// clrlwi r11,r11,27
	r11.u64 = r11.u32 & 0x1F;
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(r11.u32, 19, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lwz r9,4(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// li r10,1
	ctx.r10.s64 = 1;
	// rlwinm r11,r4,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// clrlwi r9,r9,29
	ctx.r9.u64 = ctx.r9.u32 & 0x7;
	// cmplwi cr6,r9,7
	cr6.compare<uint32_t>(ctx.r9.u32, 7, xer);
	// beq cr6,0x82d92638
	if (cr6.eq) goto loc_82D92638;
	// rlwinm r9,r11,29,3,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r8,r11,27
	ctx.r8.u64 = r11.u32 & 0x1F;
	// slw r8,r10,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r7,r9,r3
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	// or r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 | ctx.r7.u64;
	// stwx r8,r9,r3
	REX_STORE_U32(ctx.r9.u32 + ctx.r3.u32, ctx.r8.u32);
loc_82D92638:
	// lwz r9,4(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// rlwinm r9,r9,0,26,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x38;
	// cmplwi cr6,r9,56
	cr6.compare<uint32_t>(ctx.r9.u32, 56, xer);
	// beq cr6,0x82d92664
	if (cr6.eq) goto loc_82D92664;
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// rlwinm r8,r9,29,3,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// slw r9,r10,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r7,r8,r3
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r3.u32);
	// or r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 | ctx.r7.u64;
	// stwx r9,r8,r3
	REX_STORE_U32(ctx.r8.u32 + ctx.r3.u32, ctx.r9.u32);
loc_82D92664:
	// lwz r9,4(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// rlwinm r9,r9,0,23,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x1C0;
	// cmplwi cr6,r9,448
	cr6.compare<uint32_t>(ctx.r9.u32, 448, xer);
	// beq cr6,0x82d92690
	if (cr6.eq) goto loc_82D92690;
	// addi r9,r11,2
	ctx.r9.s64 = r11.s64 + 2;
	// rlwinm r8,r9,29,3,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// slw r9,r10,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r7,r8,r3
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r3.u32);
	// or r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 | ctx.r7.u64;
	// stwx r9,r8,r3
	REX_STORE_U32(ctx.r8.u32 + ctx.r3.u32, ctx.r9.u32);
loc_82D92690:
	// lwz r9,4(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// rlwinm r9,r9,0,20,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xE00;
	// cmplwi cr6,r9,3584
	cr6.compare<uint32_t>(ctx.r9.u32, 3584, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r11,r11,3
	r11.s64 = r11.s64 + 3;
	// rlwinm r9,r11,29,3,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r11,r11,27
	r11.u64 = r11.u32 & 0x1F;
	// slw r11,r10,r11
	r11.u64 = r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (r11.u8 & 0x3F));
	// lwzx r10,r9,r3
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	// or r11,r11,r10
	r11.u64 = r11.u64 | ctx.r10.u64;
	// stwx r11,r9,r3
	REX_STORE_U32(ctx.r9.u32 + ctx.r3.u32, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D9D588) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// li r9,0
	ctx.r9.s64 = 0;
	// bne cr6,0x82d9d690
	if (!cr6.eq) goto loc_82D9D690;
	// lbz r10,10940(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 10940);
	// stw r9,12724(r3)
	REX_STORE_U32(ctx.r3.u32 + 12724, ctx.r9.u32);
	// rlwinm. r11,r10,0,28,28
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82d9d678
	if (!cr0.eq) goto loc_82D9D678;
	// rlwinm. r11,r10,0,29,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82d9d678
	if (!cr0.eq) goto loc_82D9D678;
	// lbz r11,12195(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 12195);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82d9d678
	if (!cr0.eq) goto loc_82D9D678;
	// rlwinm. r11,r10,0,27,27
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82d9d5dc
	if (cr0.eq) goto loc_82D9D5DC;
	// li r11,1
	r11.s64 = 1;
	// b 0x82d9d66c
	goto loc_82D9D66C;
loc_82D9D5DC:
	// rlwinm. r11,r10,0,26,26
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82d9d664
	if (cr0.eq) goto loc_82D9D664;
	// lwz r11,12448(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12448);
	// lwz r8,12736(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 12736);
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, r11.u32, xer);
	// beq cr6,0x82d9d5fc
	if (cr6.eq) goto loc_82D9D5FC;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82d9d664
	if (!cr6.eq) goto loc_82D9D664;
loc_82D9D5FC:
	// lwz r11,12452(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12452);
	// lwz r8,12740(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 12740);
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, r11.u32, xer);
	// beq cr6,0x82d9d614
	if (cr6.eq) goto loc_82D9D614;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82d9d664
	if (!cr6.eq) goto loc_82D9D664;
loc_82D9D614:
	// lwz r11,12456(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12456);
	// lwz r8,12744(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 12744);
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, r11.u32, xer);
	// beq cr6,0x82d9d62c
	if (cr6.eq) goto loc_82D9D62C;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82d9d664
	if (!cr6.eq) goto loc_82D9D664;
loc_82D9D62C:
	// lwz r11,12460(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12460);
	// lwz r8,12748(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 12748);
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, r11.u32, xer);
	// beq cr6,0x82d9d644
	if (cr6.eq) goto loc_82D9D644;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82d9d664
	if (!cr6.eq) goto loc_82D9D664;
loc_82D9D644:
	// lwz r11,12464(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12464);
	// lwz r8,12752(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 12752);
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, r11.u32, xer);
	// beq cr6,0x82d9d65c
	if (cr6.eq) goto loc_82D9D65C;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82d9d664
	if (!cr6.eq) goto loc_82D9D664;
loc_82D9D65C:
	// li r11,1
	r11.s64 = 1;
	// b 0x82d9d668
	goto loc_82D9D668;
loc_82D9D664:
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
loc_82D9D668:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
loc_82D9D66C:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// bne 0x82d9d67c
	if (!cr0.eq) goto loc_82D9D67C;
loc_82D9D678:
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
loc_82D9D67C:
	// rlwimi r10,r11,0,31,31
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x1) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFFE);
	// li r11,-1
	r11.s64 = -1;
	// stb r10,10940(r31)
	REX_STORE_U8(r31.u32 + 10940, ctx.r10.u8);
	// stw r11,12716(r31)
	REX_STORE_U32(r31.u32 + 12716, r11.u32);
	// b 0x82d9d6a8
	goto loc_82D9D6A8;
loc_82D9D690:
	// lbz r11,10940(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 10940);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r4,12716(r31)
	REX_STORE_U32(r31.u32 + 12716, ctx.r4.u32);
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r10,12724(r31)
	REX_STORE_U32(r31.u32 + 12724, ctx.r10.u32);
	// stb r11,10940(r31)
	REX_STORE_U8(r31.u32 + 10940, r11.u8);
loc_82D9D6A8:
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// lwz r3,48(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 48);
	// stw r9,12720(r31)
	REX_STORE_U32(r31.u32 + 12720, ctx.r9.u32);
	// stw r4,10932(r31)
	REX_STORE_U32(r31.u32 + 10932, ctx.r4.u32);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// stw r9,10936(r31)
	REX_STORE_U32(r31.u32 + 10936, ctx.r9.u32);
	// ble cr6,0x82d9d6cc
	if (!cr6.gt) goto loc_82D9D6CC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82d9f510
	sub_82D9F510(ctx, base);
loc_82D9D6CC:
	// lis r11,-16384
	r11.s64 = -1073741824;
	// ori r11,r11,24576
	r11.u64 = r11.u64 | 24576;
	// stwu r11,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r3.u32 = ea;
	// lwz r11,12716(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12716);
	// stwu r11,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r3.u32 = ea;
	// stw r3,48(r31)
	REX_STORE_U32(r31.u32 + 48, ctx.r3.u32);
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

DEFINE_REX_FUNC(sub_82DAE9B0) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ef4
	// stwu r1,-496(r1)
	ea = -496 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// mr r22,r5
	r22.u64 = ctx.r5.u64;
	// li r5,304
	ctx.r5.s64 = 304;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r21,r6
	r21.u64 = ctx.r6.u64;
	// mr r19,r7
	r19.u64 = ctx.r7.u64;
	// mr r31,r8
	r31.u64 = ctx.r8.u64;
	// mr r20,r9
	r20.u64 = ctx.r9.u64;
	// mr r26,r10
	r26.u64 = ctx.r10.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// bne cr6,0x82daea00
	if (!cr6.eq) goto loc_82DAEA00;
	// lis r3,-30602
	ctx.r3.s64 = -2005532672;
	// ori r3,r3,2156
	ctx.r3.u64 = ctx.r3.u64 | 2156;
	// b 0x82daedd4
	goto loc_82DAEDD4;
loc_82DAEA00:
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(r20.u32, 0, xer);
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r31
	ctx.r4.u64 = r11.u64 & r31.u64;
	// beq cr6,0x82daea20
	if (cr6.eq) goto loc_82DAEA20;
	// lwz r3,0(r20)
	ctx.r3.u64 = REX_LOAD_U32(r20.u32 + 0);
	// b 0x82daea24
	goto loc_82DAEA24;
loc_82DAEA20:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82DAEA24:
	// bl 0x82dad110
	sub_82DAD110(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dad300
	sub_82DAD300(ctx, base);
	// rlwinm r28,r3,0,26,22
	r28.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFFFFFFFFE3F;
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// cmpwi cr6,r28,-449
	cr6.compare<int32_t>(r28.s32, -449, xer);
	// bne cr6,0x82daea54
	if (!cr6.eq) goto loc_82DAEA54;
	// lis r3,-30602
	ctx.r3.s64 = -2005532672;
	// ori r3,r3,2154
	ctx.r3.u64 = ctx.r3.u64 | 2154;
	// b 0x82daedd4
	goto loc_82DAEDD4;
loc_82DAEA54:
	// li r11,-1
	r11.s64 = -1;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x82daea68
	if (cr6.eq) goto loc_82DAEA68;
	// lwz r31,0(r24)
	r31.u64 = REX_LOAD_U32(r24.u32 + 0);
	// b 0x82daea6c
	goto loc_82DAEA6C;
loc_82DAEA68:
	// mr r31,r11
	r31.u64 = r11.u64;
loc_82DAEA6C:
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x82daea7c
	if (cr6.eq) goto loc_82DAEA7C;
	// lwz r29,0(r22)
	r29.u64 = REX_LOAD_U32(r22.u32 + 0);
	// b 0x82daea80
	goto loc_82DAEA80;
loc_82DAEA7C:
	// mr r29,r11
	r29.u64 = r11.u64;
loc_82DAEA80:
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(r21.u32, 0, xer);
	// beq cr6,0x82daea90
	if (cr6.eq) goto loc_82DAEA90;
	// lwz r27,0(r21)
	r27.u64 = REX_LOAD_U32(r21.u32 + 0);
	// b 0x82daea94
	goto loc_82DAEA94;
loc_82DAEA90:
	// mr r27,r11
	r27.u64 = r11.u64;
loc_82DAEA94:
	// cmplwi cr6,r19,0
	cr6.compare<uint32_t>(r19.u32, 0, xer);
	// beq cr6,0x82daeaa4
	if (cr6.eq) goto loc_82DAEAA4;
	// lwz r25,0(r19)
	r25.u64 = REX_LOAD_U32(r19.u32 + 0);
	// b 0x82daeaa8
	goto loc_82DAEAA8;
loc_82DAEAA4:
	// mr r25,r11
	r25.u64 = r11.u64;
loc_82DAEAA8:
	// cmpwi cr6,r31,-1
	cr6.compare<int32_t>(r31.s32, -1, xer);
	// bne cr6,0x82daeacc
	if (!cr6.eq) goto loc_82DAEACC;
	// cmpwi cr6,r29,-1
	cr6.compare<int32_t>(r29.s32, -1, xer);
	// bne cr6,0x82daeac4
	if (!cr6.eq) goto loc_82DAEAC4;
	// li r29,256
	r29.s64 = 256;
	// li r31,256
	r31.s64 = 256;
	// b 0x82daeaf0
	goto loc_82DAEAF0;
loc_82DAEAC4:
	// mr r31,r29
	r31.u64 = r29.u64;
	// b 0x82daead8
	goto loc_82DAEAD8;
loc_82DAEACC:
	// cmpwi cr6,r29,-1
	cr6.compare<int32_t>(r29.s32, -1, xer);
	// bne cr6,0x82daead8
	if (!cr6.eq) goto loc_82DAEAD8;
	// mr r29,r31
	r29.u64 = r31.u64;
loc_82DAEAD8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82daeae4
	if (!cr6.eq) goto loc_82DAEAE4;
	// li r31,1
	r31.s64 = 1;
loc_82DAEAE4:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// bne cr6,0x82daeaf0
	if (!cr6.eq) goto loc_82DAEAF0;
	// li r29,1
	r29.s64 = 1;
loc_82DAEAF0:
	// cmpwi cr6,r26,18
	cr6.compare<int32_t>(r26.s32, 18, xer);
	// bne cr6,0x82daeb08
	if (!cr6.eq) goto loc_82DAEB08;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, xer);
	// ble cr6,0x82daeb04
	if (!cr6.gt) goto loc_82DAEB04;
	// mr r29,r31
	r29.u64 = r31.u64;
loc_82DAEB04:
	// mr r31,r29
	r31.u64 = r29.u64;
loc_82DAEB08:
	// cmpwi cr6,r27,-1
	cr6.compare<int32_t>(r27.s32, -1, xer);
	// beq cr6,0x82daeb18
	if (cr6.eq) goto loc_82DAEB18;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// bne cr6,0x82daeb1c
	if (!cr6.eq) goto loc_82DAEB1C;
loc_82DAEB18:
	// li r27,1
	r27.s64 = 1;
loc_82DAEB1C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82d8cec0
	sub_82D8CEC0(ctx, base);
	// lwz r8,140(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// cmpwi cr6,r26,17
	cr6.compare<int32_t>(r26.s32, 17, xer);
	// bne cr6,0x82daeb5c
	if (!cr6.eq) goto loc_82DAEB5C;
	// cmplwi cr6,r27,1024
	cr6.compare<uint32_t>(r27.u32, 1024, xer);
	// ble cr6,0x82daeb40
	if (!cr6.gt) goto loc_82DAEB40;
	// li r27,1024
	r27.s64 = 1024;
loc_82DAEB40:
	// cmplwi cr6,r31,2048
	cr6.compare<uint32_t>(r31.u32, 2048, xer);
	// ble cr6,0x82daeb4c
	if (!cr6.gt) goto loc_82DAEB4C;
	// li r31,2048
	r31.s64 = 2048;
loc_82DAEB4C:
	// cmplwi cr6,r29,2048
	cr6.compare<uint32_t>(r29.u32, 2048, xer);
	// ble cr6,0x82daebbc
	if (!cr6.gt) goto loc_82DAEBBC;
	// li r29,2048
	r29.s64 = 2048;
	// b 0x82daebbc
	goto loc_82DAEBBC;
loc_82DAEB5C:
	// lwz r11,168(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 168);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// ble cr6,0x82daeb6c
	if (!cr6.gt) goto loc_82DAEB6C;
	// mr r31,r11
	r31.u64 = r11.u64;
loc_82DAEB6C:
	// lwz r11,172(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 172);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// ble cr6,0x82daeb7c
	if (!cr6.gt) goto loc_82DAEB7C;
	// mr r29,r11
	r29.u64 = r11.u64;
loc_82DAEB7C:
	// cmpwi cr6,r26,3
	cr6.compare<int32_t>(r26.s32, 3, xer);
	// bne cr6,0x82daebbc
	if (!cr6.eq) goto loc_82DAEBBC;
	// rlwinm. r11,r8,0,26,26
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// bne 0x82daeb94
	if (!cr0.eq) goto loc_82DAEB94;
	// lwz r10,184(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 184);
loc_82DAEB94:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82daebbc
	if (cr6.eq) goto loc_82DAEBBC;
	// mullw r11,r10,r29
	r11.s64 = int64_t(ctx.r10.s32) * int64_t(r29.s32);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// ble cr6,0x82daebac
	if (!cr6.gt) goto loc_82DAEBAC;
	// mr r31,r11
	r31.u64 = r11.u64;
loc_82DAEBAC:
	// mullw r11,r10,r31
	r11.s64 = int64_t(ctx.r10.s32) * int64_t(r31.s32);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// ble cr6,0x82daebbc
	if (!cr6.gt) goto loc_82DAEBBC;
	// mr r29,r11
	r29.u64 = r11.u64;
loc_82DAEBBC:
	// li r11,0
	r11.s64 = 0;
	// cmpwi cr6,r26,3
	cr6.compare<int32_t>(r26.s32, 3, xer);
	// beq cr6,0x82daebe8
	if (cr6.eq) goto loc_82DAEBE8;
	// cmpwi cr6,r26,17
	cr6.compare<int32_t>(r26.s32, 17, xer);
	// beq cr6,0x82daebe0
	if (cr6.eq) goto loc_82DAEBE0;
	// cmpwi cr6,r26,18
	cr6.compare<int32_t>(r26.s32, 18, xer);
	// bne cr6,0x82daebec
	if (!cr6.eq) goto loc_82DAEBEC;
	// lis r11,2
	r11.s64 = 131072;
	// b 0x82daebec
	goto loc_82DAEBEC;
loc_82DAEBE0:
	// lis r11,4
	r11.s64 = 262144;
	// b 0x82daebec
	goto loc_82DAEBEC;
loc_82DAEBE8:
	// li r11,2
	r11.s64 = 2;
loc_82DAEBEC:
	// lis r10,6688
	ctx.r10.s64 = 438304768;
	// lis r9,6688
	ctx.r9.s64 = 438304768;
	// ori r10,r10,18
	ctx.r10.u64 = ctx.r10.u64 | 18;
	// ori r9,r9,20
	ctx.r9.u64 = ctx.r9.u64 | 20;
	// cmplwi cr6,r25,1
	cr6.compare<uint32_t>(r25.u32, 1, xer);
	// bne cr6,0x82daec20
	if (!cr6.eq) goto loc_82DAEC20;
	// rlwinm. r7,r8,0,23,23
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x82daec20
	if (cr0.eq) goto loc_82DAEC20;
	// cmpw cr6,r28,r10
	cr6.compare<int32_t>(r28.s32, ctx.r10.s32, xer);
	// blt cr6,0x82daec1c
	if (cr6.lt) goto loc_82DAEC1C;
	// cmpw cr6,r28,r9
	cr6.compare<int32_t>(r28.s32, ctx.r9.s32, xer);
	// ble cr6,0x82daec20
	if (!cr6.gt) goto loc_82DAEC20;
loc_82DAEC1C:
	// li r11,0
	r11.s64 = 0;
loc_82DAEC20:
	// and. r11,r11,r8
	r11.u64 = r11.u64 & ctx.r8.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82daec7c
	if (cr0.eq) goto loc_82DAEC7C;
	// mr r11,r31
	r11.u64 = r31.u64;
	// li r31,1
	r31.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// ble cr6,0x82daec44
	if (!cr6.gt) goto loc_82DAEC44;
loc_82DAEC38:
	// rlwinm r31,r31,1,0,30
	r31.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// blt cr6,0x82daec38
	if (cr6.lt) goto loc_82DAEC38;
loc_82DAEC44:
	// mr r11,r29
	r11.u64 = r29.u64;
	// li r29,1
	r29.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// ble cr6,0x82daec60
	if (!cr6.gt) goto loc_82DAEC60;
loc_82DAEC54:
	// rlwinm r29,r29,1,0,30
	r29.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// blt cr6,0x82daec54
	if (cr6.lt) goto loc_82DAEC54;
loc_82DAEC60:
	// mr r11,r27
	r11.u64 = r27.u64;
	// li r27,1
	r27.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// ble cr6,0x82daec7c
	if (!cr6.gt) goto loc_82DAEC7C;
loc_82DAEC70:
	// rlwinm r27,r27,1,0,30
	r27.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, xer);
	// blt cr6,0x82daec70
	if (cr6.lt) goto loc_82DAEC70;
loc_82DAEC7C:
	// cmpw cr6,r28,r10
	cr6.compare<int32_t>(r28.s32, ctx.r10.s32, xer);
	// blt cr6,0x82daec9c
	if (cr6.lt) goto loc_82DAEC9C;
	// cmpw cr6,r28,r9
	cr6.compare<int32_t>(r28.s32, ctx.r9.s32, xer);
	// bgt cr6,0x82daec9c
	if (cr6.gt) goto loc_82DAEC9C;
	// addi r11,r31,3
	r11.s64 = r31.s64 + 3;
	// addi r10,r29,3
	ctx.r10.s64 = r29.s64 + 3;
	// rlwinm r31,r11,0,0,29
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// rlwinm r29,r10,0,0,29
	r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
loc_82DAEC9C:
	// li r11,0
	r11.s64 = 0;
	// cmpwi cr6,r26,3
	cr6.compare<int32_t>(r26.s32, 3, xer);
	// beq cr6,0x82daeccc
	if (cr6.eq) goto loc_82DAECCC;
	// cmpwi cr6,r26,17
	cr6.compare<int32_t>(r26.s32, 17, xer);
	// beq cr6,0x82daecc0
	if (cr6.eq) goto loc_82DAECC0;
	// cmpwi cr6,r26,18
	cr6.compare<int32_t>(r26.s32, 18, xer);
	// bne cr6,0x82daecd0
	if (!cr6.eq) goto loc_82DAECD0;
	// lis r11,1
	r11.s64 = 65536;
	// b 0x82daecd0
	goto loc_82DAECD0;
loc_82DAECC0:
	// lis r11,0
	r11.s64 = 0;
	// ori r11,r11,32768
	r11.u64 = r11.u64 | 32768;
	// b 0x82daecd0
	goto loc_82DAECD0;
loc_82DAECCC:
	// li r11,16384
	r11.s64 = 16384;
loc_82DAECD0:
	// and. r11,r11,r8
	r11.u64 = r11.u64 & ctx.r8.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82daed04
	if (cr0.eq) goto loc_82DAED04;
	// rlwinm. r11,r8,0,23,23
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82daed0c
	if (cr0.eq) goto loc_82DAED0C;
	// addi r11,r31,-1
	r11.s64 = r31.s64 + -1;
	// and. r11,r11,r31
	r11.u64 = r11.u64 & r31.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82daed04
	if (!cr0.eq) goto loc_82DAED04;
	// addi r11,r29,-1
	r11.s64 = r29.s64 + -1;
	// and. r11,r11,r29
	r11.u64 = r11.u64 & r29.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82daed04
	if (!cr0.eq) goto loc_82DAED04;
	// addi r11,r27,-1
	r11.s64 = r27.s64 + -1;
	// and. r11,r11,r27
	r11.u64 = r11.u64 & r27.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82daed0c
	if (cr0.eq) goto loc_82DAED0C;
loc_82DAED04:
	// li r25,1
	r25.s64 = 1;
	// b 0x82daed94
	goto loc_82DAED94;
loc_82DAED0C:
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82daed28
	if (cr6.eq) goto loc_82DAED28;
loc_82DAED1C:
	// rlwinm. r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// bne 0x82daed1c
	if (!cr0.eq) goto loc_82DAED1C;
loc_82DAED28:
	// mr r10,r29
	ctx.r10.u64 = r29.u64;
	// li r11,0
	r11.s64 = 0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82daed44
	if (cr6.eq) goto loc_82DAED44;
loc_82DAED38:
	// rlwinm. r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// bne 0x82daed38
	if (!cr0.eq) goto loc_82DAED38;
loc_82DAED44:
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82daed60
	if (cr6.eq) goto loc_82DAED60;
loc_82DAED54:
	// rlwinm. r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bne 0x82daed54
	if (!cr0.eq) goto loc_82DAED54;
loc_82DAED60:
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, r11.u32, xer);
	// ble cr6,0x82daed6c
	if (!cr6.gt) goto loc_82DAED6C;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
loc_82DAED6C:
	// cmpwi cr6,r26,17
	cr6.compare<int32_t>(r26.s32, 17, xer);
	// bne cr6,0x82daed80
	if (!cr6.eq) goto loc_82DAED80;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// ble cr6,0x82daed80
	if (!cr6.gt) goto loc_82DAED80;
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
loc_82DAED80:
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(r25.u32, r11.u32, xer);
	// bgt cr6,0x82daed90
	if (cr6.gt) goto loc_82DAED90;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// bne cr6,0x82daed94
	if (!cr6.eq) goto loc_82DAED94;
loc_82DAED90:
	// mr r25,r11
	r25.u64 = r11.u64;
loc_82DAED94:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x82daeda0
	if (cr6.eq) goto loc_82DAEDA0;
	// stw r31,0(r24)
	REX_STORE_U32(r24.u32 + 0, r31.u32);
loc_82DAEDA0:
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x82daedac
	if (cr6.eq) goto loc_82DAEDAC;
	// stw r29,0(r22)
	REX_STORE_U32(r22.u32 + 0, r29.u32);
loc_82DAEDAC:
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(r21.u32, 0, xer);
	// beq cr6,0x82daedb8
	if (cr6.eq) goto loc_82DAEDB8;
	// stw r27,0(r21)
	REX_STORE_U32(r21.u32 + 0, r27.u32);
loc_82DAEDB8:
	// cmplwi cr6,r19,0
	cr6.compare<uint32_t>(r19.u32, 0, xer);
	// beq cr6,0x82daedc4
	if (cr6.eq) goto loc_82DAEDC4;
	// stw r25,0(r19)
	REX_STORE_U32(r19.u32 + 0, r25.u32);
loc_82DAEDC4:
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(r20.u32, 0, xer);
	// beq cr6,0x82daedd0
	if (cr6.eq) goto loc_82DAEDD0;
	// stw r23,0(r20)
	REX_STORE_U32(r20.u32 + 0, r23.u32);
loc_82DAEDD0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DAEDD4:
	// addi r1,r1,496
	ctx.r1.s64 = ctx.r1.s64 + 496;
	// b 0x82a90f44
	return;
}

DEFINE_REX_FUNC(sub_82DED148) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82ded180
	if (cr6.eq) goto loc_82DED180;
	// mr r11,r6
	r11.u64 = ctx.r6.u64;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// subf r10,r6,r5
	ctx.r10.u64 = ctx.r5.u64 - ctx.r6.u64;
loc_82DED168:
	// lwzx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// addic r8,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r8.s64 = ctx.r9.s64 + -1;
	// subfe r9,r8,r9
	temp.u8 = (~ctx.r8.u32 + ctx.r9.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r8.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82ded168
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DED168;
loc_82DED180:
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// bl 0x82d91388
	sub_82D91388(ctx, base);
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

DEFINE_REX_FUNC(sub_82DF06A0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// not r31,r5
	r31.u64 = ~ctx.r5.u64;
	// b 0x82df06cc
	goto loc_82DF06CC;
loc_82DF06C0:
	// lwz r31,36(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 36);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82df06f0
	if (cr6.eq) goto loc_82DF06F0;
loc_82DF06CC:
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
	// bl 0x82def138
	sub_82DEF138(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82df06c0
	if (!cr0.lt) goto loc_82DF06C0;
	// b 0x82df06f4
	goto loc_82DF06F4;
loc_82DF06F0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DF06F4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82DF3CA0) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(r11.s32, 10, xer);
	// bgt cr6,0x82df3ee4
	if (cr6.gt) goto loc_82DF3EE4;
	// beq cr6,0x82df3e88
	if (cr6.eq) goto loc_82DF3E88;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82df3fd4
	if (!cr6.gt) goto loc_82DF3FD4;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// ble cr6,0x82df3e5c
	if (!cr6.gt) goto loc_82DF3E5C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// beq cr6,0x82df3d54
	if (cr6.eq) goto loc_82DF3D54;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(r11.s32, 5, xer);
	// bne cr6,0x82df3fd4
	if (!cr6.eq) goto loc_82DF3FD4;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82df3d48
	if (!cr6.eq) goto loc_82DF3D48;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82df3d48
	if (!cr6.eq) goto loc_82DF3D48;
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// bne cr6,0x82df3d3c
	if (!cr6.eq) goto loc_82DF3D3C;
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// bne cr6,0x82df3d3c
	if (!cr6.eq) goto loc_82DF3D3C;
	// cmpwi cr6,r5,5
	cr6.compare<int32_t>(ctx.r5.s32, 5, xer);
	// beq cr6,0x82df3ff4
	if (cr6.eq) goto loc_82DF3FF4;
	// cmpwi cr6,r5,6
	cr6.compare<int32_t>(ctx.r5.s32, 6, xer);
	// beq cr6,0x82df3ff4
	if (cr6.eq) goto loc_82DF3FF4;
	// cmpwi cr6,r5,7
	cr6.compare<int32_t>(ctx.r5.s32, 7, xer);
	// beq cr6,0x82df3ff4
	if (cr6.eq) goto loc_82DF3FF4;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// beq cr6,0x82df3ff4
	if (cr6.eq) goto loc_82DF3FF4;
	// cmpwi cr6,r5,9
	cr6.compare<int32_t>(ctx.r5.s32, 9, xer);
	// beq cr6,0x82df3ff4
	if (cr6.eq) goto loc_82DF3FF4;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// beq cr6,0x82df3ff4
	if (cr6.eq) goto loc_82DF3FF4;
loc_82DF3D3C:
	// lis r11,-32242
	r11.s64 = -2113011712;
	// addi r6,r11,-22520
	ctx.r6.s64 = r11.s64 + -22520;
	// b 0x82df3fdc
	goto loc_82DF3FDC;
loc_82DF3D48:
	// lis r11,-32242
	r11.s64 = -2113011712;
	// addi r6,r11,-22600
	ctx.r6.s64 = r11.s64 + -22600;
	// b 0x82df3fdc
	goto loc_82DF3FDC;
loc_82DF3D54:
	// lis r10,3328
	ctx.r10.s64 = 218103808;
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// ori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 4;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82df3da4
	if (cr6.gt) goto loc_82DF3DA4;
	// lis r10,3328
	ctx.r10.s64 = 218103808;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82df3e5c
	if (!cr6.lt) goto loc_82DF3E5C;
	// lis r10,3072
	ctx.r10.s64 = 201326592;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x82df3dbc
	if (cr6.lt) goto loc_82DF3DBC;
	// lis r10,3072
	ctx.r10.s64 = 201326592;
	// ori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 4;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x82df3e5c
	if (!cr6.gt) goto loc_82DF3E5C;
	// lis r10,3073
	ctx.r10.s64 = 201392128;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82df3e5c
	if (cr6.eq) goto loc_82DF3E5C;
	// lis r10,3074
	ctx.r10.s64 = 201457664;
	// b 0x82df3db4
	goto loc_82DF3DB4;
loc_82DF3DA4:
	// lis r10,3329
	ctx.r10.s64 = 218169344;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82df3e5c
	if (cr6.eq) goto loc_82DF3E5C;
	// lis r10,3330
	ctx.r10.s64 = 218234880;
loc_82DF3DB4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82df3e5c
	if (cr6.eq) goto loc_82DF3E5C;
loc_82DF3DBC:
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x82df3e5c
	if (!cr6.eq) goto loc_82DF3E5C;
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// beq cr6,0x82df3e30
	if (cr6.eq) goto loc_82DF3E30;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, xer);
	// ble cr6,0x82df3e5c
	if (!cr6.gt) goto loc_82DF3E5C;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, xer);
	// bgt cr6,0x82df3e5c
	if (cr6.gt) goto loc_82DF3E5C;
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// bne cr6,0x82df3e0c
	if (!cr6.eq) goto loc_82DF3E0C;
	// cmplwi cr6,r6,3
	cr6.compare<uint32_t>(ctx.r6.u32, 3, xer);
	// beq cr6,0x82df3dfc
	if (cr6.eq) goto loc_82DF3DFC;
	// cmplwi cr6,r6,4
	cr6.compare<uint32_t>(ctx.r6.u32, 4, xer);
	// bne cr6,0x82df3e0c
	if (!cr6.eq) goto loc_82DF3E0C;
loc_82DF3DFC:
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82df3e0c
	if (!cr6.eq) goto loc_82DF3E0C;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82df3e64
	if (cr6.eq) goto loc_82DF3E64;
loc_82DF3E0C:
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// bne cr6,0x82df3e24
	if (!cr6.eq) goto loc_82DF3E24;
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// bne cr6,0x82df3e24
	if (!cr6.eq) goto loc_82DF3E24;
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// beq cr6,0x82df3e5c
	if (cr6.eq) goto loc_82DF3E5C;
loc_82DF3E24:
	// lis r11,-32242
	r11.s64 = -2113011712;
	// addi r6,r11,-22696
	ctx.r6.s64 = r11.s64 + -22696;
	// b 0x82df3fdc
	goto loc_82DF3FDC;
loc_82DF3E30:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// bne cr6,0x82df3e50
	if (!cr6.eq) goto loc_82DF3E50;
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// bne cr6,0x82df3e50
	if (!cr6.eq) goto loc_82DF3E50;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82df3e50
	if (!cr6.eq) goto loc_82DF3E50;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82df3e64
	if (cr6.eq) goto loc_82DF3E64;
loc_82DF3E50:
	// lis r11,-32242
	r11.s64 = -2113011712;
	// addi r6,r11,-22756
	ctx.r6.s64 = r11.s64 + -22756;
	// b 0x82df3fdc
	goto loc_82DF3FDC;
loc_82DF3E5C:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82df3ff4
	if (!cr6.eq) goto loc_82DF3FF4;
loc_82DF3E64:
	// cmpwi cr6,r5,3
	cr6.compare<int32_t>(ctx.r5.s32, 3, xer);
	// beq cr6,0x82df3ff4
	if (cr6.eq) goto loc_82DF3FF4;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// beq cr6,0x82df3ff4
	if (cr6.eq) goto loc_82DF3FF4;
	// cmpwi cr6,r5,1
	cr6.compare<int32_t>(ctx.r5.s32, 1, xer);
	// beq cr6,0x82df3ff4
	if (cr6.eq) goto loc_82DF3FF4;
	// lis r11,-32242
	r11.s64 = -2113011712;
	// addi r6,r11,-22824
	ctx.r6.s64 = r11.s64 + -22824;
	// b 0x82df3fdc
	goto loc_82DF3FDC;
loc_82DF3E88:
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82df3d48
	if (!cr6.eq) goto loc_82DF3D48;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82df3d48
	if (!cr6.eq) goto loc_82DF3D48;
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// bne cr6,0x82df3ed8
	if (!cr6.eq) goto loc_82DF3ED8;
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// bne cr6,0x82df3ed8
	if (!cr6.eq) goto loc_82DF3ED8;
	// cmpwi cr6,r5,10
	cr6.compare<int32_t>(ctx.r5.s32, 10, xer);
	// beq cr6,0x82df3ff4
	if (cr6.eq) goto loc_82DF3FF4;
	// cmpwi cr6,r5,11
	cr6.compare<int32_t>(ctx.r5.s32, 11, xer);
	// beq cr6,0x82df3ff4
	if (cr6.eq) goto loc_82DF3FF4;
	// cmpwi cr6,r5,12
	cr6.compare<int32_t>(ctx.r5.s32, 12, xer);
	// beq cr6,0x82df3ff4
	if (cr6.eq) goto loc_82DF3FF4;
	// cmpwi cr6,r5,13
	cr6.compare<int32_t>(ctx.r5.s32, 13, xer);
	// beq cr6,0x82df3ff4
	if (cr6.eq) goto loc_82DF3FF4;
	// cmpwi cr6,r5,14
	cr6.compare<int32_t>(ctx.r5.s32, 14, xer);
	// beq cr6,0x82df3ff4
	if (cr6.eq) goto loc_82DF3FF4;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// beq cr6,0x82df3ff4
	if (cr6.eq) goto loc_82DF3FF4;
loc_82DF3ED8:
	// lis r11,-32242
	r11.s64 = -2113011712;
	// addi r6,r11,-22888
	ctx.r6.s64 = r11.s64 + -22888;
	// b 0x82df3fdc
	goto loc_82DF3FDC;
loc_82DF3EE4:
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(r11.s32, 15, xer);
	// blt cr6,0x82df3fd4
	if (cr6.lt) goto loc_82DF3FD4;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(r11.s32, 16, xer);
	// ble cr6,0x82df3f88
	if (!cr6.gt) goto loc_82DF3F88;
	// lis r10,242
	ctx.r10.s64 = 15859712;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x82df3f48
	if (cr6.eq) goto loc_82DF3F48;
	// lis r31,243
	r31.s64 = 15925248;
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(r11.s32, r31.s32, xer);
	// bne cr6,0x82df3fd4
	if (!cr6.eq) goto loc_82DF3FD4;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82df3d48
	if (!cr6.eq) goto loc_82DF3D48;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82df3d48
	if (!cr6.eq) goto loc_82DF3D48;
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// bne cr6,0x82df3f3c
	if (!cr6.eq) goto loc_82DF3F3C;
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// bne cr6,0x82df3f3c
	if (!cr6.eq) goto loc_82DF3F3C;
	// cmpw cr6,r5,r31
	cr6.compare<int32_t>(ctx.r5.s32, r31.s32, xer);
	// beq cr6,0x82df3ff4
	if (cr6.eq) goto loc_82DF3FF4;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// beq cr6,0x82df3ff4
	if (cr6.eq) goto loc_82DF3FF4;
loc_82DF3F3C:
	// lis r11,-32242
	r11.s64 = -2113011712;
	// addi r6,r11,-22960
	ctx.r6.s64 = r11.s64 + -22960;
	// b 0x82df3fdc
	goto loc_82DF3FDC;
loc_82DF3F48:
	// cmpwi cr6,r5,3
	cr6.compare<int32_t>(ctx.r5.s32, 3, xer);
	// bne cr6,0x82df3f5c
	if (!cr6.eq) goto loc_82DF3F5C;
	// cmplwi cr6,r6,4
	cr6.compare<uint32_t>(ctx.r6.u32, 4, xer);
	// bne cr6,0x82df3f6c
	if (!cr6.eq) goto loc_82DF3F6C;
	// b 0x82df3f74
	goto loc_82DF3F74;
loc_82DF3F5C:
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// beq cr6,0x82df3f6c
	if (cr6.eq) goto loc_82DF3F6C;
	// cmpwi cr6,r5,1
	cr6.compare<int32_t>(ctx.r5.s32, 1, xer);
	// bne cr6,0x82df3f7c
	if (!cr6.eq) goto loc_82DF3F7C;
loc_82DF3F6C:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// bne cr6,0x82df3f7c
	if (!cr6.eq) goto loc_82DF3F7C;
loc_82DF3F74:
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// beq cr6,0x82df3ff4
	if (cr6.eq) goto loc_82DF3FF4;
loc_82DF3F7C:
	// lis r11,-32242
	r11.s64 = -2113011712;
	// addi r6,r11,-23048
	ctx.r6.s64 = r11.s64 + -23048;
	// b 0x82df3fdc
	goto loc_82DF3FDC;
loc_82DF3F88:
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82df3d48
	if (!cr6.eq) goto loc_82DF3D48;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82df3d48
	if (!cr6.eq) goto loc_82DF3D48;
	// cmpw cr6,r11,r5
	cr6.compare<int32_t>(r11.s32, ctx.r5.s32, xer);
	// bne cr6,0x82df3fb0
	if (!cr6.eq) goto loc_82DF3FB0;
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// bne cr6,0x82df3fb0
	if (!cr6.eq) goto loc_82DF3FB0;
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// beq cr6,0x82df3ff4
	if (cr6.eq) goto loc_82DF3FF4;
loc_82DF3FB0:
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// bne cr6,0x82df3fc8
	if (!cr6.eq) goto loc_82DF3FC8;
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// bne cr6,0x82df3fc8
	if (!cr6.eq) goto loc_82DF3FC8;
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// beq cr6,0x82df3ff4
	if (cr6.eq) goto loc_82DF3FF4;
loc_82DF3FC8:
	// lis r11,-32242
	r11.s64 = -2113011712;
	// addi r6,r11,-23120
	ctx.r6.s64 = r11.s64 + -23120;
	// b 0x82df3fdc
	goto loc_82DF3FDC;
loc_82DF3FD4:
	// lis r11,-32242
	r11.s64 = -2113011712;
	// addi r6,r11,-23200
	ctx.r6.s64 = r11.s64 + -23200;
loc_82DF3FDC:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r3,r29,40
	ctx.r3.s64 = r29.s64 + 40;
	// bl 0x82dcf518
	sub_82DCF518(ctx, base);
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
loc_82DF3FF4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82E252B0) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e252e4
	if (cr6.eq) goto loc_82E252E4;
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x82e252ec
	if (cr6.eq) goto loc_82E252EC;
loc_82E252E4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e2537c
	goto loc_82E2537C;
loc_82E252EC:
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e252e4
	if (!cr6.eq) goto loc_82E252E4;
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e252e4
	if (!cr6.eq) goto loc_82E252E4;
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e25330
	if (cr6.eq) goto loc_82E25330;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e2533c
	goto loc_82E2533C;
loc_82E25330:
	// addi r11,r4,0
	r11.s64 = ctx.r4.s64 + 0;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
loc_82E2533C:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82e252e4
	if (cr6.eq) goto loc_82E252E4;
	// lwz r3,12(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 12);
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e25368
	if (cr6.eq) goto loc_82E25368;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e25374
	goto loc_82E25374;
loc_82E25368:
	// addi r11,r4,0
	r11.s64 = ctx.r4.s64 + 0;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
loc_82E25374:
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	r11.s64 = ctx.r3.s64 + -1;
	// subfe r3,r11,r3
	temp.u8 = (~r11.u32 + ctx.r3.u32 < ~r11.u32) | (~r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82E2537C:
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

DEFINE_REX_FUNC(sub_82E30AE0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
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
	// lwz r11,80(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 80);
	// lis r10,-32768
	ctx.r10.s64 = -2147483648;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// li r28,0
	r28.s64 = 0;
	// ori r27,r10,16389
	r27.u64 = ctx.r10.u64 | 16389;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82e30b1c
	if (cr6.eq) goto loc_82E30B1C;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// addi r4,r11,-23072
	ctx.r4.s64 = r11.s64 + -23072;
	// bl 0x82e2c5e8
	sub_82E2C5E8(ctx, base);
	// mr r28,r27
	r28.u64 = r27.u64;
loc_82E30B1C:
	// lwz r26,112(r31)
	r26.u64 = REX_LOAD_U32(r31.u32 + 112);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x82e30f80
	if (cr6.eq) goto loc_82E30F80;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r5,-32240
	ctx.r5.s64 = -2112880640;
	// lis r4,-32240
	ctx.r4.s64 = -2112880640;
	// lis r3,-32240
	ctx.r3.s64 = -2112880640;
	// lis r31,-32240
	r31.s64 = -2112880640;
	// lis r30,-32240
	r30.s64 = -2112880640;
	// lis r6,-32240
	ctx.r6.s64 = -2112880640;
	// lis r7,-32240
	ctx.r7.s64 = -2112880640;
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// lis r11,-31966
	r11.s64 = -2094923776;
	// addi r9,r9,-25440
	ctx.r9.s64 = ctx.r9.s64 + -25440;
	// addi r10,r10,-25448
	ctx.r10.s64 = ctx.r10.s64 + -25448;
	// addi r20,r5,-23108
	r20.s64 = ctx.r5.s64 + -23108;
	// stw r9,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r9.u32);
	// addi r24,r4,-23164
	r24.s64 = ctx.r4.s64 + -23164;
	// stw r10,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// addi r15,r3,-23204
	r15.s64 = ctx.r3.s64 + -23204;
	// addi r23,r31,-23236
	r23.s64 = r31.s64 + -23236;
	// addi r19,r30,-23276
	r19.s64 = r30.s64 + -23276;
	// addi r14,r6,-23336
	r14.s64 = ctx.r6.s64 + -23336;
	// addi r18,r7,-23368
	r18.s64 = ctx.r7.s64 + -23368;
	// addi r22,r8,-23408
	r22.s64 = ctx.r8.s64 + -23408;
	// addi r17,r11,25864
	r17.s64 = r11.s64 + 25864;
	// b 0x82e30b90
	goto loc_82E30B90;
loc_82E30B8C:
	// lwz r26,116(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
loc_82E30B90:
	// lwz r11,8(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 8);
	// lwz r10,12(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 12);
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// stw r10,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r26,r11,16
	r26.s64 = r11.s64 + 16;
	// lwz r21,24(r9)
	r21.u64 = REX_LOAD_U32(ctx.r9.u32 + 24);
	// bne cr6,0x82e30bb8
	if (!cr6.eq) goto loc_82E30BB8;
	// li r26,0
	r26.s64 = 0;
loc_82E30BB8:
	// li r25,0
	r25.s64 = 0;
	// li r16,0
	r16.s64 = 0;
	// addi r30,r17,16
	r30.s64 = r17.s64 + 16;
loc_82E30BC4:
	// clrlwi. r11,r25,24
	r11.u64 = r25.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82e30f58
	if (!cr0.eq) goto loc_82E30F58;
	// lwz r5,-16(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + -16);
	// mr r11,r21
	r11.u64 = r21.u64;
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
loc_82E30BD8:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82e30bfc
	if (cr0.eq) goto loc_82E30BFC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82e30bd8
	if (cr6.eq) goto loc_82E30BD8;
loc_82E30BFC:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e30f48
	if (!cr0.eq) goto loc_82E30F48;
	// lwz r10,68(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 68);
	// li r25,1
	r25.s64 = 1;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82e30c1c
	if (cr6.eq) goto loc_82E30C1C;
	// lwz r11,-12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + -12);
	// b 0x82e30c20
	goto loc_82E30C20;
loc_82E30C1C:
	// lwz r11,-8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + -8);
loc_82E30C20:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82e30c48
	if (!cr6.eq) goto loc_82E30C48;
	// lwz r6,120(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82e30c38
	if (!cr6.eq) goto loc_82E30C38;
	// lwz r6,124(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
loc_82E30C38:
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82e2c5e8
	sub_82E2C5E8(ctx, base);
	// mr r28,r27
	r28.u64 = r27.u64;
loc_82E30C48:
	// lbz r11,-4(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + -4);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r9,296(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 296);
	// slw r31,r10,r11
	r31.u64 = r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (r11.u8 & 0x3F));
	// and. r11,r9,r31
	r11.u64 = ctx.r9.u64 & r31.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e30c74
	if (cr0.eq) goto loc_82E30C74;
	// mr r4,r18
	ctx.r4.u64 = r18.u64;
	// lwz r5,-16(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + -16);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82e2c5e8
	sub_82E2C5E8(ctx, base);
	// mr r28,r27
	r28.u64 = r27.u64;
loc_82E30C74:
	// lwz r11,296(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 296);
	// lwz r10,300(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 300);
	// or r11,r11,r31
	r11.u64 = r11.u64 | r31.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,296(r29)
	REX_STORE_U32(r29.u32 + 296, r11.u32);
	// bne cr6,0x82e30c9c
	if (!cr6.eq) goto loc_82E30C9C;
	// mr r4,r14
	ctx.r4.u64 = r14.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82e2c5e8
	sub_82E2C5E8(ctx, base);
	// mr r28,r27
	r28.u64 = r27.u64;
loc_82E30C9C:
	// li r31,0
	r31.s64 = 0;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// stw r31,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r31.u32);
	// blt cr6,0x82e30f48
	if (cr6.lt) goto loc_82E30F48;
	// lbz r11,-3(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + -3);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// blt cr6,0x82e30d24
	if (cr6.lt) goto loc_82E30D24;
	// beq cr6,0x82e30cf8
	if (cr6.eq) goto loc_82E30CF8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bge cr6,0x82e30db8
	if (!cr6.lt) goto loc_82E30DB8;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82e2afd0
	sub_82E2AFD0(ctx, base);
	// mr. r28,r3
	r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// bge 0x82e30dc4
	if (!cr0.lt) goto loc_82E30DC4;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
loc_82E30CE4:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r5,-16(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + -16);
	// bl 0x82e2c5e8
	sub_82E2C5E8(ctx, base);
	// mr r28,r27
	r28.u64 = r27.u64;
	// b 0x82e30f48
	goto loc_82E30F48;
loc_82E30CF8:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82e2b0b8
	sub_82E2B0B8(ctx, base);
	// mr. r28,r3
	r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// bge 0x82e30dc4
	if (!cr0.lt) goto loc_82E30DC4;
	// mr r4,r15
	ctx.r4.u64 = r15.u64;
	// lwz r5,-16(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + -16);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82e2c5e8
	sub_82E2C5E8(ctx, base);
	// lwz r31,112(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// b 0x82e30db8
	goto loc_82E30DB8;
loc_82E30D24:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x82e30da4
	if (cr6.eq) goto loc_82E30DA4;
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(r11.s32, 9, xer);
	// bne cr6,0x82e30da4
	if (!cr6.eq) goto loc_82E30DA4;
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r6,8(r26)
	ctx.r6.u64 = REX_LOAD_U32(r26.u32 + 8);
	// lwz r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82e30d94
	if (cr6.eq) goto loc_82E30D94;
loc_82E30D4C:
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// mr r11,r6
	r11.u64 = ctx.r6.u64;
loc_82E30D54:
	// lbz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r5,0(r10)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// subf r8,r5,r8
	ctx.r8.u64 = ctx.r8.u64 - ctx.r5.u64;
	// beq 0x82e30d78
	if (cr0.eq) goto loc_82E30D78;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82e30d54
	if (cr6.eq) goto loc_82E30D54;
loc_82E30D78:
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82e30d8c
	if (cr0.eq) goto loc_82E30D8C;
	// lwzu r9,8(r7)
	ea = 8 + ctx.r7.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	ctx.r7.u32 = ea;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82e30d4c
	if (!cr6.eq) goto loc_82E30D4C;
loc_82E30D8C:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82e30d9c
	if (!cr6.eq) goto loc_82E30D9C;
loc_82E30D94:
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// b 0x82e30ce4
	goto loc_82E30CE4;
loc_82E30D9C:
	// lbz r31,4(r7)
	r31.u64 = REX_LOAD_U8(ctx.r7.u32 + 4);
	// b 0x82e30db8
	goto loc_82E30DB8;
loc_82E30DA4:
	// mr r4,r19
	ctx.r4.u64 = r19.u64;
	// lwz r5,-16(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + -16);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82e2c5e8
	sub_82E2C5E8(ctx, base);
	// mr r28,r27
	r28.u64 = r27.u64;
loc_82E30DB8:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// blt cr6,0x82e30f48
	if (cr6.lt) goto loc_82E30F48;
	// b 0x82e30dc8
	goto loc_82E30DC8;
loc_82E30DC4:
	// lwz r31,112(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
loc_82E30DC8:
	// lbz r11,-4(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + -4);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(r11.u32, 21, xer);
	// bgt cr6,0x82e30f48
	if (cr6.gt) goto loc_82E30F48;
	// lis r12,-32240
	r12.s64 = -2112880640;
	// addi r12,r12,-30024
	r12.s64 = r12.s64 + -30024;
	// lbzx r0,r12,r11
	r0.u64 = REX_LOAD_U8(r12.u32 + r11.u32);
	// rlwinm r0,r0,2,0,29
	r0.u64 = __builtin_rotateleft64(r0.u32 | (r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32029
	r12.s64 = -2099052544;
	// nop 
	// addi r12,r12,3580
	r12.s64 = r12.s64 + 3580;
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_82E30DFC;
	case 1:
		goto loc_82E30E0C;
	case 2:
		goto loc_82E30E1C;
	case 3:
		goto loc_82E30E28;
	case 4:
		goto loc_82E30E34;
	case 5:
		goto loc_82E30E40;
	case 6:
		goto loc_82E30E4C;
	case 7:
		goto loc_82E30E58;
	case 8:
		goto loc_82E30E64;
	case 9:
		goto loc_82E30E70;
	case 10:
		goto loc_82E30E7C;
	case 11:
		goto loc_82E30E88;
	case 12:
		goto loc_82E30E98;
	case 13:
		goto loc_82E30EA4;
	case 14:
		goto loc_82E30EAC;
	case 15:
		goto loc_82E30EB8;
	case 16:
		goto loc_82E30EC4;
	case 17:
		goto loc_82E30ED0;
	case 18:
		goto loc_82E30EE4;
	case 19:
		goto loc_82E30F0C;
	case 20:
		goto loc_82E30F20;
	case 21:
		goto loc_82E30EF8;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82E30DFC:
	// lwz r11,288(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 288);
	// rlwimi r31,r11,0,0,25
	r31.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFC0) | (r31.u64 & 0xFFFFFFFF0000003F);
	// stw r31,288(r29)
	REX_STORE_U32(r29.u32 + 288, r31.u32);
	// b 0x82e30f48
	goto loc_82E30F48;
loc_82E30E0C:
	// lwz r11,288(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 288);
	// rlwimi r11,r31,8,18,23
	r11.u64 = (__builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 8) & 0x3F00) | (r11.u64 & 0xFFFFFFFFFFFFC0FF);
loc_82E30E14:
	// stw r11,288(r29)
	REX_STORE_U32(r29.u32 + 288, r11.u32);
	// b 0x82e30f48
	goto loc_82E30F48;
loc_82E30E1C:
	// lwz r11,288(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 288);
	// rlwimi r11,r31,16,15,15
	r11.u64 = (__builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 16) & 0x10000) | (r11.u64 & 0xFFFFFFFFFFFEFFFF);
	// b 0x82e30e14
	goto loc_82E30E14;
loc_82E30E28:
	// lwz r11,288(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 288);
	// rlwimi r11,r31,17,14,14
	r11.u64 = (__builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 17) & 0x20000) | (r11.u64 & 0xFFFFFFFFFFFDFFFF);
	// b 0x82e30e14
	goto loc_82E30E14;
loc_82E30E34:
	// lwz r11,288(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 288);
	// rlwimi r11,r31,18,13,13
	r11.u64 = (__builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 18) & 0x40000) | (r11.u64 & 0xFFFFFFFFFFFBFFFF);
	// b 0x82e30e14
	goto loc_82E30E14;
loc_82E30E40:
	// lwz r11,288(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 288);
	// rlwimi r11,r31,19,12,12
	r11.u64 = (__builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 19) & 0x80000) | (r11.u64 & 0xFFFFFFFFFFF7FFFF);
	// b 0x82e30e14
	goto loc_82E30E14;
loc_82E30E4C:
	// lwz r11,288(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 288);
	// rlwimi r11,r31,20,8,11
	r11.u64 = (__builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 20) & 0xF00000) | (r11.u64 & 0xFFFFFFFFFF0FFFFF);
	// b 0x82e30e14
	goto loc_82E30E14;
loc_82E30E58:
	// lwz r11,288(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 288);
	// rlwimi r11,r31,24,5,7
	r11.u64 = (__builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 24) & 0x7000000) | (r11.u64 & 0xFFFFFFFFF8FFFFFF);
	// b 0x82e30e14
	goto loc_82E30E14;
loc_82E30E64:
	// lwz r11,288(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 288);
	// rlwimi r11,r31,27,4,4
	r11.u64 = (__builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 27) & 0x8000000) | (r11.u64 & 0xFFFFFFFFF7FFFFFF);
	// b 0x82e30e14
	goto loc_82E30E14;
loc_82E30E70:
	// lwz r11,288(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 288);
	// rlwimi r11,r31,28,1,3
	r11.u64 = (__builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 28) & 0x70000000) | (r11.u64 & 0xFFFFFFFF8FFFFFFF);
	// b 0x82e30e14
	goto loc_82E30E14;
loc_82E30E7C:
	// lwz r11,288(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 288);
	// rlwimi r11,r31,31,0,0
	r11.u64 = (__builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 31) & 0x80000000) | (r11.u64 & 0xFFFFFFFF7FFFFFFF);
	// b 0x82e30e14
	goto loc_82E30E14;
loc_82E30E88:
	// lwz r11,292(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 292);
	// rlwimi r11,r31,0,31,31
	r11.u64 = (__builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0x1) | (r11.u64 & 0xFFFFFFFFFFFFFFFE);
loc_82E30E90:
	// stw r11,292(r29)
	REX_STORE_U32(r29.u32 + 292, r11.u32);
	// b 0x82e30f48
	goto loc_82E30F48;
loc_82E30E98:
	// lwz r11,292(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 292);
	// rlwimi r11,r31,1,30,30
	r11.u64 = (__builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0x2) | (r11.u64 & 0xFFFFFFFFFFFFFFFD);
	// b 0x82e30e90
	goto loc_82E30E90;
loc_82E30EA4:
	// stb r31,294(r29)
	REX_STORE_U8(r29.u32 + 294, r31.u8);
	// b 0x82e30f48
	goto loc_82E30F48;
loc_82E30EAC:
	// lwz r11,292(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 292);
	// rlwimi r11,r31,16,15,15
	r11.u64 = (__builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 16) & 0x10000) | (r11.u64 & 0xFFFFFFFFFFFEFFFF);
	// b 0x82e30e90
	goto loc_82E30E90;
loc_82E30EB8:
	// lwz r11,292(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 292);
	// rlwimi r11,r31,17,14,14
	r11.u64 = (__builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 17) & 0x20000) | (r11.u64 & 0xFFFFFFFFFFFDFFFF);
	// b 0x82e30e90
	goto loc_82E30E90;
loc_82E30EC4:
	// lwz r11,292(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 292);
	// rlwimi r11,r31,18,13,13
	r11.u64 = (__builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 18) & 0x40000) | (r11.u64 & 0xFFFFFFFFFFFBFFFF);
	// b 0x82e30e90
	goto loc_82E30E90;
loc_82E30ED0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82e30f48
	if (cr6.eq) goto loc_82E30F48;
	// lwz r11,96(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 96);
	// ori r11,r11,8
	r11.u64 = r11.u64 | 8;
	// b 0x82e30f44
	goto loc_82E30F44;
loc_82E30EE4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82e30f48
	if (!cr6.eq) goto loc_82E30F48;
	// lwz r11,96(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 96);
	// ori r11,r11,32
	r11.u64 = r11.u64 | 32;
	// b 0x82e30f44
	goto loc_82E30F44;
loc_82E30EF8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82e30f48
	if (!cr6.eq) goto loc_82E30F48;
	// lwz r11,96(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 96);
	// ori r11,r11,128
	r11.u64 = r11.u64 | 128;
	// b 0x82e30f44
	goto loc_82E30F44;
loc_82E30F0C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82e30f48
	if (!cr6.eq) goto loc_82E30F48;
	// lwz r11,96(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 96);
	// ori r11,r11,16
	r11.u64 = r11.u64 | 16;
	// b 0x82e30f44
	goto loc_82E30F44;
loc_82E30F20:
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82e2fda0
	sub_82E2FDA0(ctx, base);
	// mr. r28,r3
	r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// blt 0x82e30f48
	if (cr0.lt) goto loc_82E30F48;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82e30f48
	if (cr6.eq) goto loc_82E30F48;
	// lwz r11,96(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 96);
	// ori r11,r11,64
	r11.u64 = r11.u64 | 64;
loc_82E30F44:
	// stw r11,96(r29)
	REX_STORE_U32(r29.u32 + 96, r11.u32);
loc_82E30F48:
	// addi r16,r16,1
	r16.s64 = r16.s64 + 1;
	// addi r30,r30,20
	r30.s64 = r30.s64 + 20;
	// cmplwi cr6,r16,14
	cr6.compare<uint32_t>(r16.u32, 14, xer);
	// blt cr6,0x82e30bc4
	if (cr6.lt) goto loc_82E30BC4;
loc_82E30F58:
	// clrlwi. r11,r25,24
	r11.u64 = r25.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82e30f74
	if (!cr0.eq) goto loc_82E30F74;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82e2c5e8
	sub_82E2C5E8(ctx, base);
	// mr r28,r27
	r28.u64 = r27.u64;
loc_82E30F74:
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82e30b8c
	if (!cr6.eq) goto loc_82E30B8C;
loc_82E30F80:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a90f30
	return;
}

DEFINE_REX_FUNC(sub_82E82160) {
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
	// lwz r11,260(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 260);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lhz r10,202(r3)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r3.u32 + 202);
	// li r4,66
	ctx.r4.s64 = 66;
	// cmplwi cr6,r10,260
	cr6.compare<uint32_t>(ctx.r10.u32, 260, xer);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// clrlwi r29,r11,12
	r29.u64 = r11.u32 & 0xFFFFF;
	// bne cr6,0x82e822d0
	if (!cr6.eq) goto loc_82E822D0;
	// bl 0x82e51868
	sub_82E51868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e822c8
	if (cr0.lt) goto loc_82E822C8;
	// lwz r11,260(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 260);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r9,20(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 20);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// lwz r10,320(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 320);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r9
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e822c8
	if (cr0.lt) goto loc_82E822C8;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// lis r5,15
	ctx.r5.s64 = 983040;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,312(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 312);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e822c8
	if (cr0.lt) goto loc_82E822C8;
	// lwz r10,260(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 260);
	// rlwinm r11,r29,2,0,29
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// lwz r8,20(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 20);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r9,328(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 328);
	// add r30,r11,r10
	r30.u64 = r11.u64 + ctx.r10.u64;
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r8
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + ctx.r8.u32);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e822c8
	if (cr0.lt) goto loc_82E822C8;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// lis r6,15
	ctx.r6.s64 = 983040;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,332(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 332);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e822c8
	if (cr0.lt) goto loc_82E822C8;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r6,84(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r5,88(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r11,316(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 316);
loc_82E82280:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e822c8
	if (cr0.lt) goto loc_82E822C8;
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
	// blt 0x82e822c8
	if (cr0.lt) goto loc_82E822C8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e49130
	sub_82E49130(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e822c8
	if (cr0.lt) goto loc_82E822C8;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E822C8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
loc_82E822D0:
	// bl 0x82e51868
	sub_82E51868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e822c8
	if (cr0.lt) goto loc_82E822C8;
	// lwz r11,260(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 260);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r9,20(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 20);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// lwz r10,320(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 320);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r9
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e822c8
	if (cr0.lt) goto loc_82E822C8;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// lis r5,15
	ctx.r5.s64 = 983040;
	// lwz r11,312(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 312);
	// b 0x82e82280
	goto loc_82E82280;
}

DEFINE_REX_FUNC(sub_82E947A0) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e94888
	if (cr6.eq) goto loc_82E94888;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82e8c300
	sub_82E8C300(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e94888
	if (cr0.eq) goto loc_82E94888;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82e947f0
	if (cr6.eq) goto loc_82E947F0;
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82e94888
	if (cr6.eq) goto loc_82E94888;
loc_82E947F0:
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bne cr6,0x82e94888
	if (!cr6.eq) goto loc_82E94888;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(r11.s32, 5, xer);
	// beq cr6,0x82e94828
	if (cr6.eq) goto loc_82E94828;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(r11.s32, 6, xer);
	// beq cr6,0x82e94828
	if (cr6.eq) goto loc_82E94828;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(r11.s32, 7, xer);
	// beq cr6,0x82e94828
	if (cr6.eq) goto loc_82E94828;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(r11.s32, 8, xer);
	// beq cr6,0x82e94828
	if (cr6.eq) goto loc_82E94828;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(r11.s32, 9, xer);
	// bne cr6,0x82e94888
	if (!cr6.eq) goto loc_82E94888;
loc_82E94828:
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
	// bne cr6,0x82e94850
	if (!cr6.eq) goto loc_82E94850;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82e94864
	goto loc_82E94864;
loc_82E94850:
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
loc_82E94864:
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 24);
	// mulli r11,r11,24
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(24));
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,0(r30)
	REX_STORE_U32(r30.u32 + 0, ctx.r3.u32);
	// beq cr6,0x82e94890
	if (cr6.eq) goto loc_82E94890;
	// bl 0x82d8bc90
	sub_82D8BC90(ctx, base);
	// b 0x82e94890
	goto loc_82E94890;
loc_82E94888:
	// lis r29,-30602
	r29.s64 = -2005532672;
	// ori r29,r29,2156
	r29.u64 = r29.u64 | 2156;
loc_82E94890:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82E9F370) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90efc
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// li r26,0
	r26.s64 = 0;
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// li r3,28
	ctx.r3.s64 = 28;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r22,r6
	r22.u64 = ctx.r6.u64;
	// mr r30,r26
	r30.u64 = r26.u64;
	// mr r28,r26
	r28.u64 = r26.u64;
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// li r21,4
	r21.s64 = 4;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e9f3cc
	if (cr0.eq) goto loc_82E9F3CC;
	// stw r21,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r21.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// stw r26,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r26.u32);
	// stw r26,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r26.u32);
	// stw r26,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r26.u32);
	// stw r26,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r26.u32);
	// b 0x82e9f3d0
	goto loc_82E9F3D0;
loc_82E9F3CC:
	// mr r29,r26
	r29.u64 = r26.u64;
loc_82E9F3D0:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82e9f4c4
	if (cr6.eq) goto loc_82E9F4C4;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x82e9f404
	if (cr6.eq) goto loc_82E9F404;
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// mr. r28,r3
	r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// beq 0x82e9f4c4
	if (cr0.eq) goto loc_82E9F4C4;
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
loc_82E9F404:
	// not r27,r24
	r27.u64 = ~r24.u64;
	// stw r28,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r28.u32);
	// stw r26,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r26.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// stw r26,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r26.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// lwz r25,4(r27)
	r25.u64 = REX_LOAD_U32(r27.u32 + 4);
	// lwz r11,12(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 12);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r25,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r25.u32);
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r7,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x82e9dc68
	sub_82E9DC68(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82e9f53c
	if (cr0.lt) goto loc_82E9F53C;
	// lis r10,8191
	ctx.r10.s64 = 536805376;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// li r3,-1
	ctx.r3.s64 = -1;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// mr r31,r11
	r31.u64 = r11.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// ble cr6,0x82e9f46c
	if (!cr6.gt) goto loc_82E9F46C;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_82E9F46C:
	// li r10,-5
	ctx.r10.s64 = -5;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82e9f47c
	if (cr6.gt) goto loc_82E9F47C;
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
loc_82E9F47C:
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e9f4b8
	if (cr0.eq) goto loc_82E9F4B8;
	// addic. r11,r31,-1
	xer.ca = r31.u32 > 0;
	r11.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r31,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r31.u32);
	// addi r30,r3,4
	r30.s64 = ctx.r3.s64 + 4;
	// blt 0x82e9f4bc
	if (cr0.lt) goto loc_82E9F4BC;
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// addi r11,r30,-4
	r11.s64 = r30.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82E9F4A8:
	// stw r21,4(r11)
	REX_STORE_U32(r11.u32 + 4, r21.u32);
	// stwu r26,8(r11)
	ea = 8 + r11.u32;
	REX_STORE_U32(ea, r26.u32);
	r11.u32 = ea;
	// bdnz 0x82e9f4a8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E9F4A8;
	// b 0x82e9f4bc
	goto loc_82E9F4BC;
loc_82E9F4B8:
	// mr r30,r26
	r30.u64 = r26.u64;
loc_82E9F4BC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// bne cr6,0x82e9f4d0
	if (!cr6.eq) goto loc_82E9F4D0;
loc_82E9F4C4:
	// lis r31,-32761
	r31.s64 = -2147024896;
	// ori r31,r31,14
	r31.u64 = r31.u64 | 14;
	// b 0x82e9f53c
	goto loc_82E9F53C;
loc_82E9F4D0:
	// stw r30,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r30.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r28,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r28.u32);
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// stw r25,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r25.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r11,12(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 12);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r7,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x82e9dc68
	sub_82E9DC68(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82e9f53c
	if (cr0.lt) goto loc_82E9F53C;
	// stw r28,12(r29)
	REX_STORE_U32(r29.u32 + 12, r28.u32);
	// mr r28,r26
	r28.u64 = r26.u64;
	// stw r24,4(r29)
	REX_STORE_U32(r29.u32 + 4, r24.u32);
	// stw r26,0(r29)
	REX_STORE_U32(r29.u32 + 0, r26.u32);
	// stw r22,8(r29)
	REX_STORE_U32(r29.u32 + 8, r22.u32);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,16(r29)
	REX_STORE_U32(r29.u32 + 16, r11.u32);
	// stw r30,20(r29)
	REX_STORE_U32(r29.u32 + 20, r30.u32);
	// mr r30,r26
	r30.u64 = r26.u64;
	// lwz r11,280(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 280);
	// stw r29,24(r11)
	REX_STORE_U32(r11.u32 + 24, r29.u32);
	// stw r29,280(r23)
	REX_STORE_U32(r23.u32 + 280, r29.u32);
	// mr r29,r26
	r29.u64 = r26.u64;
loc_82E9F53C:
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82e9f55c
	if (cr6.eq) goto loc_82E9F55C;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82e9e1e0
	sub_82E9E1E0(ctx, base);
loc_82E9F55C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82e9f578
	if (cr6.eq) goto loc_82E9F578;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82e9e270
	sub_82E9E270(ctx, base);
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82E9F578:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_82EAA2D0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,44(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 44);
	// subf r3,r6,r10
	ctx.r3.u64 = ctx.r10.u64 - ctx.r6.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82EB4908) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x82eb493c
	if (cr6.eq) goto loc_82EB493C;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r10,20(r11)
	REX_STORE_U32(r11.u32 + 20, ctx.r10.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EB493C:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82EB4948:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_82EB4950:
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r9,-32021
	ctx.r9.s64 = -2098528256;
	// stw r3,348(r31)
	REX_STORE_U32(r31.u32 + 348, ctx.r3.u32);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r8,r9,17072
	ctx.r8.s64 = ctx.r9.s64 + 17072;
	// stw r8,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// lwz r7,364(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 364);
	// lwz r6,8(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x82eb4998
	if (cr6.eq) goto loc_82EB4998;
	// lis r10,-32021
	ctx.r10.s64 = -2098528256;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r9,r10,17760
	ctx.r9.s64 = ctx.r10.s64 + 17760;
	// stw r9,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r9.u32);
	// bl 0x82eb47b8
	sub_82EB47B8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
loc_82EB4998:
	// lis r10,-32021
	ctx.r10.s64 = -2098528256;
	// li r29,0
	r29.s64 = 0;
	// addi r9,r10,17192
	ctx.r9.s64 = ctx.r10.s64 + 17192;
	// stw r9,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r9.u32);
	// lwz r8,60(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 60);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// lwz r10,68(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 68);
	// ble cr6,0x82eb4a1c
	if (!cr6.gt) goto loc_82EB4A1C;
	// addi r30,r10,-56
	r30.s64 = ctx.r10.s64 + -56;
	// addi r28,r11,4
	r28.s64 = r11.s64 + 4;
loc_82EB49C0:
	// lwz r10,64(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 64);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwzu r11,84(r30)
	ea = 84 + r30.u32;
	r11.u64 = REX_LOAD_U32(ea);
	r30.u32 = ea;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r9,240(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 240);
	// twllei r10,0
	if (ctx.r10.s32 == 0 || ctx.r10.u32 < 0u) ppc_trap(ctx, base, 0);
	// lwz r8,4(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mullw r7,r9,r11
	ctx.r7.s64 = int64_t(ctx.r9.s32) * int64_t(r11.s32);
	// lwz r6,244(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 244);
	// lwz r5,8(r8)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// rlwinm r9,r7,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// rotlwi r11,r9,1
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// divw r5,r9,r10
	ctx.r5.u64 = uint32_t((ctx.r10.s32 && !(ctx.r9.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? ctx.r9.s32 / ctx.r10.s32 : 0);
	// addi r8,r11,-1
	ctx.r8.s64 = r11.s64 + -1;
	// andc r7,r10,r8
	ctx.r7.u64 = ctx.r10.u64 & ~ctx.r8.u64;
	// twlgei r7,-1
	if (ctx.r7.s32 == -1 || ctx.r7.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// stwu r3,4(r28)
	ea = 4 + r28.u32;
	REX_STORE_U32(ea, ctx.r3.u32);
	r28.u32 = ea;
	// lwz r6,60(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 60);
	// cmpw cr6,r29,r6
	cr6.compare<int32_t>(r29.s32, ctx.r6.s32, xer);
	// blt cr6,0x82eb49c0
	if (cr6.lt) goto loc_82EB49C0;
loc_82EB4A1C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82EC2178) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82ec09f0
	sub_82EC09F0(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ec1f58
	sub_82EC1F58(ctx, base);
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

DEFINE_REX_FUNC(sub_82EC3A78) {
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
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, xer);
	// ble cr6,0x82ec3afc
	if (!cr6.gt) goto loc_82EC3AFC;
	// rlwinm r30,r11,1,0,30
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplw cr6,r30,r4
	cr6.compare<uint32_t>(r30.u32, ctx.r4.u32, xer);
	// bge cr6,0x82ec3aa8
	if (!cr6.lt) goto loc_82EC3AA8;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
loc_82EC3AA8:
	// mulli r4,r30,28
	ctx.r4.s64 = static_cast<int64_t>(r30.u64 * static_cast<uint64_t>(28));
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ed1490
	sub_82ED1490(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// bne 0x82ec3acc
	if (!cr0.eq) goto loc_82EC3ACC;
	// lis r11,-32761
	r11.s64 = -2147024896;
	// ori r11,r11,14
	r11.u64 = r11.u64 | 14;
	// stw r11,0(r28)
	REX_STORE_U32(r28.u32 + 0, r11.u32);
	// b 0x82ec3afc
	goto loc_82EC3AFC;
loc_82EC3ACC:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ec3af8
	if (cr6.eq) goto loc_82EC3AF8;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mulli r5,r11,28
	ctx.r5.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(28));
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ed14a0
	sub_82ED14A0(ctx, base);
loc_82EC3AF8:
	// stw r29,0(r31)
	REX_STORE_U32(r31.u32 + 0, r29.u32);
loc_82EC3AFC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82EC8370) {
	REX_FUNC_PROLOGUE();
	// b 0x82ec74d8
	sub_82EC74D8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82EC83B8) {
	REX_FUNC_PROLOGUE();
	// b 0x82ec78a0
	sub_82EC78A0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82EC8AA8) {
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
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// bl 0x82ec7d10
	sub_82EC7D10(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// stw r3,144(r30)
	REX_STORE_U32(r30.u32 + 144, ctx.r3.u32);
	// blt 0x82ec8b38
	if (cr0.lt) goto loc_82EC8B38;
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mulli r28,r10,276
	r28.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(276));
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// lwz r11,272(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 272);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82ec8b38
	if (!cr6.eq) goto loc_82EC8B38;
	// lis r4,9351
	ctx.r4.s64 = 612827136;
	// addi r3,r29,1
	ctx.r3.s64 = r29.s64 + 1;
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x82ec8b14
	if (!cr0.eq) goto loc_82EC8B14;
	// lis r11,-32768
	r11.s64 = -2147483648;
	// ori r11,r11,16389
	r11.u64 = r11.u64 | 16389;
	// stw r11,144(r30)
	REX_STORE_U32(r30.u32 + 144, r11.u32);
	// b 0x82ec8b38
	goto loc_82EC8B38;
loc_82EC8B14:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stbx r11,r31,r29
	REX_STORE_U8(r31.u32 + r29.u32, r11.u8);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// stw r31,272(r11)
	REX_STORE_U32(r11.u32 + 272, r31.u32);
loc_82EC8B38:
	// lwz r3,144(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 144);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82ED0C00) {
	REX_FUNC_PROLOGUE();
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82ED1A98) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ed1ac0
	if (!cr6.eq) goto loc_82ED1AC0;
	// bl 0x82ab18c0
	sub_82AB18C0(ctx, base);
loc_82ED1AC0:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ed1960
	sub_82ED1960(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bne 0x82ed1b00
	if (!cr0.eq) goto loc_82ED1B00;
	// bl 0x82ed19b0
	sub_82ED19B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ed1af8
	if (cr0.eq) goto loc_82ED1AF8;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ed18f8
	sub_82ED18F8(ctx, base);
	// b 0x82ed1b18
	goto loc_82ED1B18;
loc_82ED1AF8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ed1b18
	goto loc_82ED1B18;
loc_82ED1B00:
	// bl 0x82ed18f8
	sub_82ED18F8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_82ED1B18:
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

DEFINE_REX_FUNC(sub_82EDA7A0) {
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
	// mr r11,r6
	r11.u64 = ctx.r6.u64;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x82f8c608
	sub_82F8C608(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x82eda7f8
	if (!cr0.eq) goto loc_82EDA7F8;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// addi r6,r11,-21232
	ctx.r6.s64 = r11.s64 + -21232;
	// addi r5,r10,-20804
	ctx.r5.s64 = ctx.r10.s64 + -20804;
	// addi r4,r9,28728
	ctx.r4.s64 = ctx.r9.s64 + 28728;
	// li r7,1609
	ctx.r7.s64 = 1609;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82EDA7F8:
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

DEFINE_REX_FUNC(sub_82EDCF28) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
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

DEFINE_REX_FUNC(sub_82EDE028) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ede04c
	if (!cr6.eq) goto loc_82EDE04C;
	// li r3,17
	ctx.r3.s64 = 17;
	// b 0x82ede0b4
	goto loc_82EDE0B4;
loc_82EDE04C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82eddf70
	sub_82EDDF70(ctx, base);
	// lwz r3,36(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 36);
	// bl 0x82ed9bb0
	sub_82ED9BB0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,32(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 32);
	// bl 0x82edd338
	sub_82EDD338(ctx, base);
	// lwz r3,32(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 32);
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x82ede0b0
	if (cr0.eq) goto loc_82EDE0B0;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// addi r6,r11,-18384
	ctx.r6.s64 = r11.s64 + -18384;
	// addi r5,r10,-18576
	ctx.r5.s64 = ctx.r10.s64 + -18576;
	// addi r4,r9,28728
	ctx.r4.s64 = ctx.r9.s64 + 28728;
	// li r7,253
	ctx.r7.s64 = 253;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82EDE0B0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_82EDE0B4:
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

DEFINE_REX_FUNC(sub_82EEB588) {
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
	// li r5,5
	ctx.r5.s64 = 5;
	// li r4,116
	ctx.r4.s64 = 116;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82eeb1f8
	sub_82EEB1F8(ctx, base);
	// addi r11,r3,16
	r11.s64 = ctx.r3.s64 + 16;
	// addi r10,r3,24
	ctx.r10.s64 = ctx.r3.s64 + 24;
	// addi r8,r11,4
	ctx.r8.s64 = r11.s64 + 4;
	// addi r6,r11,-36
	ctx.r6.s64 = r11.s64 + -36;
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// addi r9,r3,32
	ctx.r9.s64 = ctx.r3.s64 + 32;
	// addi r5,r10,-36
	ctx.r5.s64 = ctx.r10.s64 + -36;
	// ori r6,r6,1
	ctx.r6.u64 = ctx.r6.u64 | 1;
	// ori r8,r8,1
	ctx.r8.u64 = ctx.r8.u64 | 1;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r6,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, ctx.r6.u32);
	// addi r10,r9,4
	ctx.r10.s64 = ctx.r9.s64 + 4;
	// stw r8,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r8.u32);
	// addi r9,r9,-36
	ctx.r9.s64 = ctx.r9.s64 + -36;
	// stw r11,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r11.u32);
	// ori r6,r5,1
	ctx.r6.u64 = ctx.r5.u64 | 1;
	// ori r11,r10,1
	r11.u64 = ctx.r10.u64 | 1;
	// ori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 | 1;
	// stw r6,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, ctx.r6.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, r11.u32);
	// stw r9,36(r3)
	REX_STORE_U32(ctx.r3.u32 + 36, ctx.r9.u32);
	// lwz r11,68(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 68);
	// rlwimi r11,r7,0,4,31
	r11.u64 = (__builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFF) | (r11.u64 & 0xFFFFFFFFF0000000);
	// stw r11,68(r3)
	REX_STORE_U32(ctx.r3.u32 + 68, r11.u32);
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// stw r10,92(r31)
	REX_STORE_U32(r31.u32 + 92, ctx.r10.u32);
	// lwz r10,76(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// lwz r9,48(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// rlwimi r9,r11,0,13,31
	ctx.r9.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x7FFFF) | (ctx.r9.u64 & 0xFFFFFFFFFFF80000);
	// stw r9,48(r3)
	REX_STORE_U32(ctx.r3.u32 + 48, ctx.r9.u32);
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// rlwimi r11,r10,0,0,12
	r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFF80000) | (r11.u64 & 0xFFFFFFFF0007FFFF);
	// stw r11,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, r11.u32);
	// lwz r10,40(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 40);
	// rlwinm. r10,r10,0,2,2
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x20000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82eeb648
	if (cr0.eq) goto loc_82EEB648;
	// oris r11,r11,8
	r11.u64 = r11.u64 | 524288;
	// stw r11,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, r11.u32);
loc_82EEB648:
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

DEFINE_REX_FUNC(sub_82EF89E0) {
	REX_FUNC_PROLOGUE();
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r4,28(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 28);
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,65
	ctx.r6.s64 = 65;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82fa56b0
	sub_82FA56B0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82eeb4f8
	sub_82EEB4F8(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82F027D0) {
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
	// lwz r31,44(r4)
	r31.u64 = REX_LOAD_U32(ctx.r4.u32 + 44);
	// rlwinm r5,r4,0,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFFC;
	// lwz r4,28(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// bl 0x82faaa30
	sub_82FAAA30(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r5,r11,27,24,31
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0xFF;
	// rlwinm r4,r11,7,29,31
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 7) & 0x7;
	// lwz r30,12(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 12);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82fa28b8
	sub_82FA28B8(ctx, base);
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r11,57
	r11.s64 = 57;
	// lis r10,0
	ctx.r10.s64 = 0;
	// rlwimi r9,r11,7,19,26
	ctx.r9.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 7) & 0x1FE0) | (ctx.r9.u64 & 0xFFFFFFFFFFFFE01F);
	// ori r10,r10,32783
	ctx.r10.u64 = ctx.r10.u64 | 32783;
	// stw r9,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwimi r11,r10,1,27,30
	r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1E) | (r11.u64 & 0xFFFFFFFFFFFFFFE1);
	// rlwimi r11,r10,1,15,17
	r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1C000) | (r11.u64 & 0xFFFFFFFFFFFE3FFF);
	// stw r11,8(r30)
	REX_STORE_U32(r30.u32 + 8, r11.u32);
	// bl 0x82ef6ae0
	sub_82EF6AE0(ctx, base);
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

DEFINE_REX_FUNC(sub_82F0FEB0) {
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
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// b 0x82f0ff44
	goto loc_82F0FF44;
loc_82F0FEC8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f0fed8
	if (cr6.eq) goto loc_82F0FED8;
	// li r29,0
	r29.s64 = 0;
	// b 0x82f0fee4
	goto loc_82F0FEE4;
loc_82F0FED8:
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r29,r11,-40
	r29.s64 = r11.s64 + -40;
loc_82F0FEE4:
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// rlwinm. r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f0ff38
	if (cr0.eq) goto loc_82F0FF38;
	// addi r30,r29,4
	r30.s64 = r29.s64 + 4;
loc_82F0FEF4:
	// lwz r31,0(r30)
	r31.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82f0ff38
	if (cr6.eq) goto loc_82F0FF38;
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f0ff24
	if (cr6.eq) goto loc_82F0FF24;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm. r11,r11,0,4,6
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xE000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f0ff24
	if (cr0.eq) goto loc_82F0FF24;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82ef7068
	sub_82EF7068(ctx, base);
loc_82F0FF24:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(r11.u32, r31.u32, xer);
	// bne cr6,0x82f0fef4
	if (!cr6.eq) goto loc_82F0FEF4;
	// addi r30,r31,8
	r30.s64 = r31.s64 + 8;
	// b 0x82f0fef4
	goto loc_82F0FEF4;
loc_82F0FF38:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82fac3d0
	sub_82FAC3D0(ctx, base);
loc_82F0FF44:
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f0fec8
	if (cr0.eq) goto loc_82F0FEC8;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82F27578) {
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
	// lwz r11,28(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 28);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bne cr6,0x82f275bc
	if (!cr6.eq) goto loc_82F275BC;
	// rotlwi r10,r11,0
	ctx.r10.u64 = __builtin_rotateleft32(r11.u32, 0);
	// lwz r9,212(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 212);
	// addi r11,r5,12
	r11.s64 = ctx.r5.s64 + 12;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r9,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r9.u32);
	// lwz r11,28(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 28);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,28(r5)
	REX_STORE_U32(ctx.r5.u32 + 28, r11.u32);
loc_82F275BC:
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f275f8
	if (cr6.eq) goto loc_82F275F8;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// addi r10,r31,12
	ctx.r10.s64 = r31.s64 + 12;
loc_82F275D4:
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rlwinm r9,r30,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,16(r10)
	REX_STORE_U32(ctx.r10.u32 + 16, r11.u32);
	// lwz r7,28(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 28);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// lwzx r8,r8,r10
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// or r30,r8,r9
	r30.u64 = ctx.r8.u64 | ctx.r9.u64;
	// bne cr6,0x82f275d4
	if (!cr6.eq) goto loc_82F275D4;
loc_82F275F8:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r29,4(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x82ef6768
	sub_82EF6768(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r11,1
	r11.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// rlwimi r10,r11,27,4,6
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0xE000000) | (ctx.r10.u64 & 0xFFFFFFFFF1FFFFFF);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// bl 0x82ef6228
	sub_82EF6228(ctx, base);
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// rlwimi r11,r30,5,19,26
	r11.u64 = (__builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 5) & 0x1FE0) | (r11.u64 & 0xFFFFFFFFFFFFE01F);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,0(r27)
	REX_STORE_U32(r27.u32 + 0, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// bl 0x82f1cce8
	sub_82F1CCE8(ctx, base);
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82f2766c
	if (cr6.eq) goto loc_82F2766C;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82eeedf0
	sub_82EEEDF0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82ef6930
	sub_82EF6930(ctx, base);
loc_82F2766C:
	// lwz r11,160(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 160);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f27788
	if (cr6.eq) goto loc_82F27788;
	// addi r26,r31,32
	r26.s64 = r31.s64 + 32;
loc_82F2767C:
	// lwz r11,128(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 128);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// stw r11,128(r26)
	REX_STORE_U32(r26.u32 + 128, r11.u32);
	// lwz r8,160(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 160);
	// add r7,r10,r26
	ctx.r7.u64 = ctx.r10.u64 + r26.u64;
	// lwzx r10,r10,r26
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + r26.u32);
	// lwz r6,12(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 12);
	// lwz r11,208(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 208);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, r11.u32, xer);
	// lwz r11,4(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lwz r8,8(r7)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// stw r6,12(r9)
	REX_STORE_U32(ctx.r9.u32 + 12, ctx.r6.u32);
	// stw r8,8(r9)
	REX_STORE_U32(ctx.r9.u32 + 8, ctx.r8.u32);
	// stw r11,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, r11.u32);
	// beq cr6,0x82f2777c
	if (cr6.eq) goto loc_82F2777C;
	// lwz r27,88(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r5,84(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82ef68d0
	sub_82EF68D0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82ef6878
	sub_82EF6878(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// rlwinm r11,r11,0,18,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,384
	cr6.compare<uint32_t>(r11.u32, 384, xer);
	// bne cr6,0x82f27714
	if (!cr6.eq) goto loc_82F27714;
	// mr r11,r29
	r11.u64 = r29.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r7,r11
	ctx.r7.u64 = r11.u64;
loc_82F27714:
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82f1c420
	sub_82F1C420(ctx, base);
	// rlwinm. r11,r27,0,28,28
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// beq 0x82f27758
	if (cr0.eq) goto loc_82F27758;
	// lwz r3,92(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x82ef6280
	sub_82EF6280(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82eeedf0
	sub_82EEEDF0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82ef6930
	sub_82EF6930(ctx, base);
loc_82F27758:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82ef6ae0
	sub_82EF6AE0(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// oris r11,r11,256
	r11.u64 = r11.u64 | 16777216;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// stw r11,8(r30)
	REX_STORE_U32(r30.u32 + 8, r11.u32);
	// bl 0x82f1ef30
	sub_82F1EF30(ctx, base);
	// mr r30,r29
	r30.u64 = r29.u64;
loc_82F2777C:
	// lwz r11,160(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 160);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82f2767c
	if (!cr6.eq) goto loc_82F2767C;
loc_82F27788:
	// lwz r11,8(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 8);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f277a0
	if (cr0.eq) goto loc_82F277A0;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r11,8(r30)
	REX_STORE_U32(r30.u32 + 8, r11.u32);
loc_82F277A0:
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82f23350
	sub_82F23350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82F698B0) {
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
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// clrlwi r11,r10,30
	r11.u64 = ctx.r10.u32 & 0x3;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// blt cr6,0x82f69944
	if (cr6.lt) goto loc_82F69944;
	// beq cr6,0x82f6991c
	if (cr6.eq) goto loc_82F6991C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// blt cr6,0x82f698ec
	if (cr6.lt) goto loc_82F698EC;
	// beq cr6,0x82f69944
	if (cr6.eq) goto loc_82F69944;
	// li r4,4800
	ctx.r4.s64 = 4800;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82F698EC:
	// lwz r3,0(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm. r11,r11,0,27,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x18;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f69944
	if (!cr0.eq) goto loc_82F69944;
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// rlwinm r11,r11,0,18,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,16000
	cr6.compare<uint32_t>(r11.u32, 16000, xer);
	// bne cr6,0x82f69944
	if (!cr6.eq) goto loc_82F69944;
	// rlwinm r4,r10,30,18,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFF;
	// bl 0x82f3b7d0
	sub_82F3B7D0(ctx, base);
	// b 0x82f69938
	goto loc_82F69938;
loc_82F6991C:
	// lwz r3,0(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r11,0,18,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,16000
	cr6.compare<uint32_t>(r11.u32, 16000, xer);
	// bne cr6,0x82f69944
	if (!cr6.eq) goto loc_82F69944;
	// rlwinm r4,r10,30,18,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFF;
	// bl 0x82f3b598
	sub_82F3B598(ctx, base);
loc_82F69938:
	// stfd f1,0(r31)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(r31.u32 + 0, ctx.f1.u64);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82f69948
	goto loc_82F69948;
loc_82F69944:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F69948:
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

DEFINE_REX_FUNC(sub_82F6C790) {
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
	// li r8,4
	ctx.r8.s64 = 4;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,9
	ctx.r6.s64 = 9;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r4,564(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 564);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82fa56b0
	sub_82FA56B0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ef6768
	sub_82EF6768(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82ef6930
	sub_82EF6930(ctx, base);
	// stw r3,44(r29)
	REX_STORE_U32(r29.u32 + 44, ctx.r3.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r9,r9,7,29,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7;
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 8);
	// rlwinm r11,r29,0,0,30
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0xFFFFFFFE;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// rlwimi r10,r9,14,15,17
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 14) & 0x1C000) | (ctx.r10.u64 & 0xFFFFFFFFFFFE3FFF);
	// addi r11,r11,36
	r11.s64 = r11.s64 + 36;
	// stw r10,8(r29)
	REX_STORE_U32(r29.u32 + 8, ctx.r10.u32);
	// lwz r10,564(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 564);
	// addi r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 + 24;
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r6,r10,-36
	ctx.r6.s64 = ctx.r10.s64 + -36;
	// stw r7,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r7.u32);
	// addi r8,r11,-36
	ctx.r8.s64 = r11.s64 + -36;
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r7,r7,0,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFE;
	// ori r6,r6,1
	ctx.r6.u64 = ctx.r6.u64 | 1;
	// stw r8,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r8.u32);
	// addi r9,r11,4
	ctx.r9.s64 = r11.s64 + 4;
	// stw r6,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r6.u32);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82F70558) {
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
	// std r5,144(r1)
	REX_STORE_U64(ctx.r1.u32 + 144, ctx.r5.u64);
	// li r8,4
	ctx.r8.s64 = 4;
	// li r7,2
	ctx.r7.s64 = 2;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r4,564(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 564);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82fa56b0
	sub_82FA56B0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ef6768
	sub_82EF6768(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82ef6930
	sub_82EF6930(ctx, base);
	// stw r3,44(r29)
	REX_STORE_U32(r29.u32 + 44, ctx.r3.u32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f6edc0
	sub_82F6EDC0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82ef6930
	sub_82EF6930(ctx, base);
	// lwz r10,44(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 44);
	// stw r3,48(r29)
	REX_STORE_U32(r29.u32 + 48, ctx.r3.u32);
	// rlwinm r11,r29,0,0,30
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r9,8(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 8);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r11,r11,36
	r11.s64 = r11.s64 + 36;
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r10,r10,7,29,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7;
	// rlwimi r9,r10,14,15,17
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 14) & 0x1C000) | (ctx.r9.u64 & 0xFFFFFFFFFFFE3FFF);
	// addi r8,r11,-36
	ctx.r8.s64 = r11.s64 + -36;
	// stw r9,8(r29)
	REX_STORE_U32(r29.u32 + 8, ctx.r9.u32);
	// addi r9,r11,4
	ctx.r9.s64 = r11.s64 + 4;
	// lwz r10,564(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 564);
	// addi r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 + 24;
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r6,r10,-36
	ctx.r6.s64 = ctx.r10.s64 + -36;
	// stw r7,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r7.u32);
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r7,r7,0,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFE;
	// ori r6,r6,1
	ctx.r6.u64 = ctx.r6.u64 | 1;
	// stw r8,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r8.u32);
	// stw r6,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r6.u32);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82F88B20) {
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
	// lis r11,4095
	r11.s64 = 268369920;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// ori r11,r11,65535
	r11.u64 = r11.u64 | 65535;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, xer);
	// rlwinm r3,r4,4,0,27
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// ble cr6,0x82f88b50
	if (!cr6.gt) goto loc_82F88B50;
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82F88B50:
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f88c3c
	if (cr0.eq) goto loc_82F88C3C;
	// clrldi r11,r31,32
	r11.u64 = r31.u64 & 0xFFFFFFFF;
	// clrldi r10,r30,32
	ctx.r10.u64 = r30.u64 & 0xFFFFFFFF;
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// li r8,0
	ctx.r8.s64 = 0;
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fdivs f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 / f0.f64));
	// beq cr6,0x82f88c3c
	if (cr6.eq) goto loc_82F88C3C;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mtctr r31
	ctr.u64 = r31.u64;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
	// lfs f12,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,26152(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26152);
	ctx.f13.f64 = double(temp.f32);
loc_82F88BAC:
	// clrldi r11,r8,32
	r11.u64 = ctx.r8.u64 & 0xFFFFFFFF;
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fadds f0,f0,f13
	f0.f64 = double(float(f0.f64 + ctx.f13.f64));
	// fmadds f0,f0,f11,f13
	f0.f64 = double(float(std::fma(f0.f64, ctx.f11.f64, ctx.f13.f64)));
	// fctiwz f10,f0
	ctx.f10.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f10,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.f10.u64);
	// lwz r11,92(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// extsw r9,r11
	ctx.r9.s64 = r11.s32;
	// std r9,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.r9.u64);
	// lfd f10,96(r1)
	ctx.f10.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// addic. r9,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r9.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// fadds f10,f10,f12
	ctx.f10.f64 = double(float(ctx.f10.f64 + ctx.f12.f64));
	// fsubs f0,f10,f0
	f0.f64 = double(float(ctx.f10.f64 - f0.f64));
	// bge 0x82f88c08
	if (!cr0.lt) goto loc_82F88C08;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// addi r9,r30,-1
	ctx.r9.s64 = r30.s64 + -1;
	// bne cr6,0x82f88c08
	if (!cr6.eq) goto loc_82F88C08;
	// li r9,0
	ctx.r9.s64 = 0;
loc_82F88C08:
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, xer);
	// blt cr6,0x82f88c20
	if (cr6.lt) goto loc_82F88C20;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// li r11,0
	r11.s64 = 0;
	// bne cr6,0x82f88c20
	if (!cr6.eq) goto loc_82F88C20;
	// addi r11,r30,-1
	r11.s64 = r30.s64 + -1;
loc_82F88C20:
	// stfs f0,8(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// stw r9,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// fsubs f0,f12,f0
	f0.f64 = double(float(ctx.f12.f64 - f0.f64));
	// stfsu f0,16(r10)
	ea = 16 + ctx.r10.u32;
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// bdnz 0x82f88bac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F88BAC;
loc_82F88C3C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82F9D750) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// lbz r11,1380(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 1380);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82f9d768
	if (cr0.eq) goto loc_82F9D768;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// blr 
	return;
loc_82F9D768:
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82F9E238) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,256
	r11.s64 = 256;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,15
	ctx.r9.s64 = 15;
	// stw r11,40(r3)
	REX_STORE_U32(ctx.r3.u32 + 40, r11.u32);
	// stw r10,44(r3)
	REX_STORE_U32(ctx.r3.u32 + 44, ctx.r10.u32);
	// stw r9,48(r3)
	REX_STORE_U32(ctx.r3.u32 + 48, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82FA08D8) {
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
	// lis r11,-32240
	r11.s64 = -2112880640;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r29,r11,28728
	r29.s64 = r11.s64 + 28728;
	// addi r28,r10,-1800
	r28.s64 = ctx.r10.s64 + -1800;
	// bne cr6,0x82fa091c
	if (!cr6.eq) goto loc_82FA091C;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,-12960
	ctx.r5.s64 = r11.s64 + -12960;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,325
	ctx.r7.s64 = 325;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FA091C:
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82fa0944
	if (!cr6.eq) goto loc_82FA0944;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,-1644
	ctx.r5.s64 = r11.s64 + -1644;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,326
	ctx.r7.s64 = 326;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FA0944:
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// li r4,1668
	ctx.r4.s64 = 1668;
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x82fa0988
	if (cr0.eq) goto loc_82FA0988;
	// li r5,1668
	ctx.r5.s64 = 1668;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// stw r11,4(r30)
	REX_STORE_U32(r30.u32 + 4, r11.u32);
	// b 0x82fa09a8
	goto loc_82FA09A8;
loc_82FA0988:
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,-1704
	ctx.r5.s64 = r11.s64 + -1704;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,348
	ctx.r7.s64 = 348;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FA09A8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82FA72D8) {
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
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// std r6,168(r1)
	REX_STORE_U64(ctx.r1.u32 + 168, ctx.r6.u64);
	// li r8,4
	ctx.r8.s64 = 4;
	// li r7,2
	ctx.r7.s64 = 2;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x82fa56b0
	sub_82FA56B0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82ef6768
	sub_82EF6768(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82ef6930
	sub_82EF6930(ctx, base);
	// stw r3,44(r28)
	REX_STORE_U32(r28.u32 + 44, ctx.r3.u32);
	// addi r4,r1,168
	ctx.r4.s64 = ctx.r1.s64 + 168;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82f6edc0
	sub_82F6EDC0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82ef6930
	sub_82EF6930(ctx, base);
	// lwz r9,44(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 44);
	// stw r3,48(r28)
	REX_STORE_U32(r28.u32 + 48, ctx.r3.u32);
	// rlwinm r11,r28,0,0,30
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r8,8(r28)
	ctx.r8.u64 = REX_LOAD_U32(r28.u32 + 8);
	// addi r10,r31,24
	ctx.r10.s64 = r31.s64 + 24;
	// addi r11,r11,36
	r11.s64 = r11.s64 + 36;
	// addi r10,r10,-36
	ctx.r10.s64 = ctx.r10.s64 + -36;
	// lwz r9,0(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// rlwinm r9,r9,7,29,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7;
	// rlwimi r8,r9,14,15,17
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 14) & 0x1C000) | (ctx.r8.u64 & 0xFFFFFFFFFFFE3FFF);
	// addi r9,r11,-36
	ctx.r9.s64 = r11.s64 + -36;
	// stw r8,8(r28)
	REX_STORE_U32(r28.u32 + 8, ctx.r8.u32);
	// ori r8,r10,1
	ctx.r8.u64 = ctx.r10.u64 | 1;
	// lwz r7,24(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 24);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stw r7,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r7.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r7,24(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 24);
	// rlwinm r7,r7,0,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r9,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r9.u32);
	// stw r8,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r8.u32);
	// stw r10,24(r31)
	REX_STORE_U32(r31.u32 + 24, ctx.r10.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82FB2D50) {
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
	// bl 0x82a95b48
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,84(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82fb2d8c
	if (cr6.eq) goto loc_82FB2D8C;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// bl 0x82dbd408
	sub_82DBD408(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
loc_82FB2D8C:
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82fb2da8
	if (cr6.eq) goto loc_82FB2DA8;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fb12c0
	sub_82FB12C0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
loc_82FB2DA8:
	// lwz r11,104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 104);
	// clrlwi. r4,r30,31
	ctx.r4.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// addi r9,r11,-1
	ctx.r9.s64 = r11.s64 + -1;
	// lwz r10,96(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 96);
	// lwz r3,100(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 100);
	// rlwinm r7,r30,3,27,28
	ctx.r7.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 3) & 0x18;
	// mullw r9,r9,r4
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r4.s32);
	// lwz r6,32(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 32);
	// lwz r5,52(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 52);
	// mullw r10,r10,r30
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(r30.s32);
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// clrlwi r8,r29,30
	ctx.r8.u64 = r29.u32 & 0x3;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lis r30,-32256
	r30.s64 = -2113929216;
	// mullw r10,r3,r29
	ctx.r10.s64 = int64_t(ctx.r3.s32) * int64_t(r29.s32);
	// lfs f31,3844(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 3844);
	f31.f64 = double(temp.f32);
	// fmr f30,f31
	f30.f64 = f31.f64;
	// fmr f29,f31
	f29.f64 = f31.f64;
	// fmr f28,f31
	f28.f64 = f31.f64;
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r28,r10,r6
	r28.u64 = ctx.r10.u64 + ctx.r6.u64;
	// add r24,r9,r5
	r24.u64 = ctx.r9.u64 + ctx.r5.u64;
	// bne 0x82fb2e18
	if (!cr0.eq) goto loc_82FB2E18;
	// li r29,0
	r29.s64 = 0;
	// li r30,1
	r30.s64 = 1;
	// b 0x82fb2e20
	goto loc_82FB2E20;
loc_82FB2E18:
	// addi r29,r11,-1
	r29.s64 = r11.s64 + -1;
	// li r30,-1
	r30.s64 = -1;
loc_82FB2E20:
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82fb2e38
	if (cr6.eq) goto loc_82FB2E38;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fb1860
	sub_82FB1860(ctx, base);
loc_82FB2E38:
	// lwz r11,104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 104);
	// li r26,0
	r26.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82fb31c0
	if (!cr6.gt) goto loc_82FB31C0;
	// rlwinm r10,r29,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 4) & 0xFFFFFFF0;
	// add r9,r30,r29
	ctx.r9.u64 = r30.u64 + r29.u64;
	// subf r7,r30,r29
	ctx.r7.u64 = r29.u64 - r30.u64;
	// add r11,r10,r27
	r11.u64 = ctx.r10.u64 + r27.u64;
	// rlwinm r25,r30,1,0,30
	r25.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r29,r30,4,0,27
	r29.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r8,r9,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r9,r7,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r30,r11,8
	r30.s64 = r11.s64 + 8;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lis r7,-32243
	ctx.r7.s64 = -2113077248;
	// lis r6,-32243
	ctx.r6.s64 = -2113077248;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// lis r4,-32243
	ctx.r4.s64 = -2113077248;
	// lis r3,-32253
	ctx.r3.s64 = -2113732608;
	// lfd f10,7144(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f10.u64 = REX_LOAD_U64(r11.u32 + 7144);
	// lfs f11,-28664(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -28664);
	ctx.f11.f64 = double(temp.f32);
	// subf r28,r25,r28
	r28.u64 = r28.u64 - r25.u64;
	// lfs f12,7140(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 7140);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,-26676(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + -26676);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,7168(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 7168);
	f0.f64 = double(temp.f32);
	// lfs f5,14960(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 14960);
	ctx.f5.f64 = double(temp.f32);
loc_82FB2EA0:
	// lfs f9,-8(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -8);
	ctx.f9.f64 = double(temp.f32);
	// rlwinm r11,r26,2,28,29
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0xC;
	// lfs f8,-4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + -4);
	ctx.f8.f64 = double(temp.f32);
	// fadds f9,f9,f31
	ctx.f9.f64 = double(float(ctx.f9.f64 + f31.f64));
	// lfs f7,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fadds f8,f8,f30
	ctx.f8.f64 = double(float(ctx.f8.f64 + f30.f64));
	// lfs f6,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// fadds f7,f7,f29
	ctx.f7.f64 = double(float(ctx.f7.f64 + f29.f64));
	// fadds f6,f6,f28
	ctx.f6.f64 = double(float(ctx.f6.f64 + f28.f64));
	// lwz r7,92(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 92);
	// lfsx f4,r11,r24
	temp.u32 = REX_LOAD_U32(r11.u32 + r24.u32);
	ctx.f4.f64 = double(temp.f32);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// fmuls f9,f9,f5
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f5.f64));
	// fmuls f8,f8,f5
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f5.f64));
	// fmuls f7,f7,f5
	ctx.f7.f64 = double(float(ctx.f7.f64 * ctx.f5.f64));
	// fmuls f6,f6,f5
	ctx.f6.f64 = double(float(ctx.f6.f64 * ctx.f5.f64));
	// fadds f3,f9,f4
	ctx.f3.f64 = double(float(ctx.f9.f64 + ctx.f4.f64));
	// fadds f2,f8,f4
	ctx.f2.f64 = double(float(ctx.f8.f64 + ctx.f4.f64));
	// fadds f1,f7,f4
	ctx.f1.f64 = double(float(ctx.f7.f64 + ctx.f4.f64));
	// fadds f4,f6,f4
	ctx.f4.f64 = double(float(ctx.f6.f64 + ctx.f4.f64));
	// fctiwz f3,f3
	ctx.f3.s64 = rex::ppc::fctiwz(ctx.f3.f64);
	// stfd f3,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.f3.u64);
	// fctiwz f3,f2
	ctx.f3.s64 = rex::ppc::fctiwz(ctx.f2.f64);
	// stfd f3,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.f3.u64);
	// fctiwz f3,f1
	ctx.f3.s64 = rex::ppc::fctiwz(ctx.f1.f64);
	// stfd f3,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.f3.u64);
	// fctiwz f4,f4
	ctx.f4.s64 = rex::ppc::fctiwz(ctx.f4.f64);
	// stfd f4,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, ctx.f4.u64);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r4,92(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r5,100(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r6,108(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// beq cr6,0x82fb30d4
	if (cr6.eq) goto loc_82FB30D4;
	// extsw r7,r4
	ctx.r7.s64 = ctx.r4.s32;
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// extsw r27,r3
	r27.s64 = ctx.r3.s32;
	// std r7,112(r1)
	REX_STORE_U64(ctx.r1.u32 + 112, ctx.r7.u64);
	// lfd f4,112(r1)
	ctx.f4.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// std r27,120(r1)
	REX_STORE_U64(ctx.r1.u32 + 120, r27.u64);
	// lfd f3,120(r1)
	ctx.f3.u64 = REX_LOAD_U64(ctx.r1.u32 + 120);
	// fcfid f3,f3
	ctx.f3.f64 = double(ctx.f3.s64);
	// extsw r7,r5
	ctx.r7.s64 = ctx.r5.s32;
	// frsp f3,f3
	ctx.f3.f64 = double(float(ctx.f3.f64));
	// std r7,128(r1)
	REX_STORE_U64(ctx.r1.u32 + 128, ctx.r7.u64);
	// fcfid f4,f4
	ctx.f4.f64 = double(ctx.f4.s64);
	// lfd f2,128(r1)
	ctx.f2.u64 = REX_LOAD_U64(ctx.r1.u32 + 128);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// extsw r27,r6
	r27.s64 = ctx.r6.s32;
	// addi r7,r11,16
	ctx.r7.s64 = r11.s64 + 16;
	// std r27,136(r1)
	REX_STORE_U64(ctx.r1.u32 + 136, r27.u64);
	// lfs f1,16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f9,f9,f3
	ctx.f9.f64 = double(float(ctx.f9.f64 - ctx.f3.f64));
	// frsp f4,f4
	ctx.f4.f64 = double(float(ctx.f4.f64));
	// fmuls f9,f9,f0
	ctx.f9.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fsubs f8,f8,f4
	ctx.f8.f64 = double(float(ctx.f8.f64 - ctx.f4.f64));
	// fmadds f4,f9,f13,f1
	ctx.f4.f64 = double(float(std::fma(ctx.f9.f64, ctx.f13.f64, ctx.f1.f64)));
	// stfs f4,16(r11)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r11.u32 + 16, temp.u32);
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lfs f4,16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	ctx.f4.f64 = double(temp.f32);
	// addi r7,r11,16
	ctx.r7.s64 = r11.s64 + 16;
	// fmadds f4,f9,f12,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f9.f64, ctx.f12.f64, ctx.f4.f64)));
	// stfs f4,16(r11)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r11.u32 + 16, temp.u32);
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// add r11,r8,r11
	r11.u64 = ctx.r8.u64 + r11.u64;
	// fcfid f4,f2
	ctx.f4.f64 = double(ctx.f2.s64);
	// lfs f3,16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f8,f8,f0
	ctx.f8.f64 = double(float(ctx.f8.f64 * f0.f64));
	// addi r7,r11,16
	ctx.r7.s64 = r11.s64 + 16;
	// fmadds f3,f9,f11,f3
	ctx.f3.f64 = double(float(std::fma(ctx.f9.f64, ctx.f11.f64, ctx.f3.f64)));
	// stfs f3,16(r11)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r11.u32 + 16, temp.u32);
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// frsp f4,f4
	ctx.f4.f64 = double(float(ctx.f4.f64));
	// lfs f3,20(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f3,f8,f13,f3
	ctx.f3.f64 = double(float(std::fma(ctx.f8.f64, ctx.f13.f64, ctx.f3.f64)));
	// stfs f3,20(r11)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r11.u32 + 20, temp.u32);
	// addi r7,r11,20
	ctx.r7.s64 = r11.s64 + 20;
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// fsubs f7,f7,f4
	ctx.f7.f64 = double(float(ctx.f7.f64 - ctx.f4.f64));
	// lfs f4,20(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f4,f8,f12,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f8.f64, ctx.f12.f64, ctx.f4.f64)));
	// stfs f4,20(r11)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r11.u32 + 20, temp.u32);
	// addi r7,r11,20
	ctx.r7.s64 = r11.s64 + 20;
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// add r11,r8,r11
	r11.u64 = ctx.r8.u64 + r11.u64;
	// lfs f4,20(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f7,f7,f0
	ctx.f7.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fmadds f4,f8,f11,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f8.f64, ctx.f11.f64, ctx.f4.f64)));
	// stfs f4,20(r11)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r11.u32 + 20, temp.u32);
	// addi r7,r11,20
	ctx.r7.s64 = r11.s64 + 20;
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// fmul f9,f9,f10
	ctx.f9.f64 = ctx.f9.f64 * ctx.f10.f64;
	// lfs f4,24(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 24);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f4,f7,f13,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f7.f64, ctx.f13.f64, ctx.f4.f64)));
	// stfs f4,24(r11)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r11.u32 + 24, temp.u32);
	// addi r7,r11,24
	ctx.r7.s64 = r11.s64 + 24;
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// fmul f8,f8,f10
	ctx.f8.f64 = ctx.f8.f64 * ctx.f10.f64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// frsp f31,f9
	f31.f64 = double(float(ctx.f9.f64));
	// lfs f9,24(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 24);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f9,f7,f12,f9
	ctx.f9.f64 = double(float(std::fma(ctx.f7.f64, ctx.f12.f64, ctx.f9.f64)));
	// stfs f9,24(r11)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + 24, temp.u32);
	// addi r7,r11,24
	ctx.r7.s64 = r11.s64 + 24;
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// frsp f30,f8
	f30.f64 = double(float(ctx.f8.f64));
	// add r11,r8,r11
	r11.u64 = ctx.r8.u64 + r11.u64;
	// lfd f8,136(r1)
	ctx.f8.u64 = REX_LOAD_U64(ctx.r1.u32 + 136);
	// fmul f9,f7,f10
	ctx.f9.f64 = ctx.f7.f64 * ctx.f10.f64;
	// addi r7,r11,24
	ctx.r7.s64 = r11.s64 + 24;
	// fcfid f8,f8
	ctx.f8.f64 = double(ctx.f8.s64);
	// frsp f8,f8
	ctx.f8.f64 = double(float(ctx.f8.f64));
	// lfs f4,24(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 24);
	ctx.f4.f64 = double(temp.f32);
	// frsp f29,f9
	f29.f64 = double(float(ctx.f9.f64));
	// fmadds f7,f7,f11,f4
	ctx.f7.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f4.f64)));
	// stfs f7,24(r11)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r11.u32 + 24, temp.u32);
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// fsubs f9,f6,f8
	ctx.f9.f64 = double(float(ctx.f6.f64 - ctx.f8.f64));
	// lfs f8,28(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 28);
	ctx.f8.f64 = double(temp.f32);
	// addi r7,r11,28
	ctx.r7.s64 = r11.s64 + 28;
	// fmuls f9,f9,f0
	ctx.f9.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmadds f8,f9,f13,f8
	ctx.f8.f64 = double(float(std::fma(ctx.f9.f64, ctx.f13.f64, ctx.f8.f64)));
	// stfs f8,28(r11)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r11.u32 + 28, temp.u32);
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lfs f8,28(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 28);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f8,f9,f12,f8
	ctx.f8.f64 = double(float(std::fma(ctx.f9.f64, ctx.f12.f64, ctx.f8.f64)));
	// fmul f7,f9,f10
	ctx.f7.f64 = ctx.f9.f64 * ctx.f10.f64;
	// stfs f8,28(r11)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r11.u32 + 28, temp.u32);
	// addi r7,r11,28
	ctx.r7.s64 = r11.s64 + 28;
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// add r11,r8,r11
	r11.u64 = ctx.r8.u64 + r11.u64;
	// lfs f8,28(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 28);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f9,f9,f11,f8
	ctx.f9.f64 = double(float(std::fma(ctx.f9.f64, ctx.f11.f64, ctx.f8.f64)));
	// stfs f9,28(r11)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + 28, temp.u32);
	// frsp f28,f7
	f28.f64 = double(float(ctx.f7.f64));
	// addi r7,r11,28
	ctx.r7.s64 = r11.s64 + 28;
loc_82FB30D4:
	// cmpwi cr6,r3,15
	cr6.compare<int32_t>(ctx.r3.s32, 15, xer);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// blt cr6,0x82fb30e4
	if (cr6.lt) goto loc_82FB30E4;
	// li r11,15
	r11.s64 = 15;
loc_82FB30E4:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82fb30fc
	if (!cr6.gt) goto loc_82FB30FC;
	// cmpwi cr6,r3,15
	cr6.compare<int32_t>(ctx.r3.s32, 15, xer);
	// blt cr6,0x82fb3100
	if (cr6.lt) goto loc_82FB3100;
	// li r3,15
	ctx.r3.s64 = 15;
	// b 0x82fb3100
	goto loc_82FB3100;
loc_82FB30FC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FB3100:
	// cmpwi cr6,r4,15
	cr6.compare<int32_t>(ctx.r4.s32, 15, xer);
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// blt cr6,0x82fb3110
	if (cr6.lt) goto loc_82FB3110;
	// li r11,15
	r11.s64 = 15;
loc_82FB3110:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82fb3128
	if (!cr6.gt) goto loc_82FB3128;
	// cmpwi cr6,r4,15
	cr6.compare<int32_t>(ctx.r4.s32, 15, xer);
	// blt cr6,0x82fb312c
	if (cr6.lt) goto loc_82FB312C;
	// li r4,15
	ctx.r4.s64 = 15;
	// b 0x82fb312c
	goto loc_82FB312C;
loc_82FB3128:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82FB312C:
	// cmpwi cr6,r5,15
	cr6.compare<int32_t>(ctx.r5.s32, 15, xer);
	// mr r11,r5
	r11.u64 = ctx.r5.u64;
	// blt cr6,0x82fb313c
	if (cr6.lt) goto loc_82FB313C;
	// li r11,15
	r11.s64 = 15;
loc_82FB313C:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82fb3154
	if (!cr6.gt) goto loc_82FB3154;
	// cmpwi cr6,r5,15
	cr6.compare<int32_t>(ctx.r5.s32, 15, xer);
	// blt cr6,0x82fb3158
	if (cr6.lt) goto loc_82FB3158;
	// li r5,15
	ctx.r5.s64 = 15;
	// b 0x82fb3158
	goto loc_82FB3158;
loc_82FB3154:
	// li r5,0
	ctx.r5.s64 = 0;
loc_82FB3158:
	// cmpwi cr6,r6,15
	cr6.compare<int32_t>(ctx.r6.s32, 15, xer);
	// mr r11,r6
	r11.u64 = ctx.r6.u64;
	// blt cr6,0x82fb3168
	if (cr6.lt) goto loc_82FB3168;
	// li r11,15
	r11.s64 = 15;
loc_82FB3168:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82fb3180
	if (!cr6.gt) goto loc_82FB3180;
	// cmpwi cr6,r6,15
	cr6.compare<int32_t>(ctx.r6.s32, 15, xer);
	// blt cr6,0x82fb3184
	if (cr6.lt) goto loc_82FB3184;
	// li r6,15
	ctx.r6.s64 = 15;
	// b 0x82fb3184
	goto loc_82FB3184;
loc_82FB3180:
	// li r6,0
	ctx.r6.s64 = 0;
loc_82FB3184:
	// rlwinm r11,r6,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// or r11,r11,r3
	r11.u64 = r11.u64 | ctx.r3.u64;
	// add r10,r29,r10
	ctx.r10.u64 = r29.u64 + ctx.r10.u64;
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r30,r29,r30
	r30.u64 = r29.u64 + r30.u64;
	// or r11,r11,r4
	r11.u64 = r11.u64 | ctx.r4.u64;
	// add r9,r29,r9
	ctx.r9.u64 = r29.u64 + ctx.r9.u64;
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r8,r29,r8
	ctx.r8.u64 = r29.u64 + ctx.r8.u64;
	// or r11,r11,r5
	r11.u64 = r11.u64 | ctx.r5.u64;
	// sthux r11,r28,r25
	ea = r28.u32 + r25.u32;
	REX_STORE_U16(ea, r11.u16);
	r28.u32 = ea;
	// lwz r11,104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 104);
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(r26.u32, r11.u32, xer);
	// blt cr6,0x82fb2ea0
	if (cr6.lt) goto loc_82FB2EA0;
loc_82FB31C0:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// addi r12,r1,-72
	r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a95b94
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82FF36C0) {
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
	// lwz r30,8(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r6,4(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// cmpw cr6,r6,r30
	cr6.compare<int32_t>(ctx.r6.s32, r30.s32, xer);
	// bgt cr6,0x82ff3760
	if (cr6.gt) goto loc_82FF3760;
	// mulli r11,r6,12
	r11.s64 = static_cast<int64_t>(ctx.r6.u64 * static_cast<uint64_t>(12));
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// add r4,r11,r4
	ctx.r4.u64 = r11.u64 + ctx.r4.u64;
	// bl 0x82ff3580
	sub_82FF3580(ctx, base);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// subf r9,r6,r30
	ctx.r9.u64 = r30.u64 - ctx.r6.u64;
	// subf r8,r10,r11
	ctx.r8.u64 = r11.u64 - ctx.r10.u64;
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bgt cr6,0x82ff3760
	if (cr6.gt) goto loc_82FF3760;
loc_82FF3714:
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// stw r3,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// add r11,r11,r6
	r11.u64 = r11.u64 + ctx.r6.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rotlwi r6,r11,0
	ctx.r6.u64 = __builtin_rotateleft32(r11.u32, 0);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// cmpw cr6,r6,r30
	cr6.compare<int32_t>(ctx.r6.s32, r30.s32, xer);
	// bgt cr6,0x82ff3740
	if (cr6.gt) goto loc_82FF3740;
	// mulli r11,r6,12
	r11.s64 = static_cast<int64_t>(ctx.r6.u64 * static_cast<uint64_t>(12));
	// add r4,r11,r5
	ctx.r4.u64 = r11.u64 + ctx.r5.u64;
	// bl 0x82ff3580
	sub_82FF3580(ctx, base);
loc_82FF3740:
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r8,4(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r7,r10,r11
	ctx.r7.u64 = r11.u64 - ctx.r10.u64;
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// cmpw cr6,r7,r9
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r9.s32, xer);
	// ble cr6,0x82ff3714
	if (!cr6.gt) goto loc_82FF3714;
loc_82FF3760:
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

DEFINE_REX_FUNC(sub_82FFA820) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lbz r10,68(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 68);
	// li r3,0
	ctx.r3.s64 = 0;
	// mulli r10,r10,120
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(120));
	// lbz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 12);
	// mulli r11,r9,88
	r11.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(88));
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// addi r8,r11,312
	ctx.r8.s64 = r11.s64 + 312;
	// stw r8,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82FFD9D8) {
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
	// lwz r30,8(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82ffda10
	if (cr6.eq) goto loc_82FFDA10;
	// rotlwi r3,r30,0
	ctx.r3.u64 = __builtin_rotateleft32(r30.u32, 0);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82FFDA10:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82ffda44
	if (cr6.eq) goto loc_82FFDA44;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82FFDA44:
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

DEFINE_REX_FUNC(sub_83007FB8) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ee0
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lfs f0,36(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 36);
	f0.f64 = double(temp.f32);
	// stw r6,316(r1)
	REX_STORE_U32(ctx.r1.u32 + 316, ctx.r6.u32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stw r7,324(r1)
	REX_STORE_U32(ctx.r1.u32 + 324, ctx.r7.u32);
	// dcbt r0,r3
	// lis r11,-32239
	r11.s64 = -2112815104;
	// lfs f13,40(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// li r23,4
	r23.s64 = 4;
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lfs f11,44(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 44);
	ctx.f11.f64 = double(temp.f32);
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// lfs f10,48(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 48);
	ctx.f10.f64 = double(temp.f32);
	// extsw r10,r6
	ctx.r10.s64 = ctx.r6.s32;
	// vspltisw128 v63,0
	simde_mm_store_si128((simde__m128i*)v63.u32, simde_mm_set1_epi32(int(0x0)));
	// lfd f0,-1000(r11)
	f0.u64 = REX_LOAD_U64(r11.u32 + -1000);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// fmul f9,f11,f0
	ctx.f9.f64 = ctx.f11.f64 * f0.f64;
	// std r10,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.r10.u64);
	// fmul f8,f10,f0
	ctx.f8.f64 = ctx.f10.f64 * f0.f64;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// stfs f13,36(r7)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r7.u32 + 36, temp.u32);
	// addi r6,r1,104
	ctx.r6.s64 = ctx.r1.s64 + 104;
	// addi r31,r9,-12080
	r31.s64 = ctx.r9.s64 + -12080;
	// vspltisw128 v50,1
	simde_mm_store_si128((simde__m128i*)v50.u32, simde_mm_set1_epi32(int(0x1)));
	// lvlx128 v62,r0,r4
	temp.u32 = ctx.r4.u32;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r11,r1,88
	r11.s64 = ctx.r1.s64 + 88;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// vspltw128 v12,v62,0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v62.u32), 0xFF));
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// vor128 v52,v63,v63
	simde_mm_store_si128((simde__m128i*)v52.u8, simde_mm_load_si128((simde__m128i*)v63.u8));
	// lis r7,-32238
	ctx.r7.s64 = -2112749568;
	// vor128 v54,v63,v63
	simde_mm_store_si128((simde__m128i*)v54.u8, simde_mm_load_si128((simde__m128i*)v63.u8));
	// vor128 v56,v63,v63
	simde_mm_store_si128((simde__m128i*)v56.u8, simde_mm_load_si128((simde__m128i*)v63.u8));
	// li r21,0
	r21.s64 = 0;
	// addi r7,r7,-14448
	ctx.r7.s64 = ctx.r7.s64 + -14448;
	// vor128 v58,v63,v63
	simde_mm_store_si128((simde__m128i*)v58.u8, simde_mm_load_si128((simde__m128i*)v63.u8));
	// fctidz f7,f9
	ctx.f7.s64 = rex::ppc::fctidz(ctx.f9.f64);
	// stfd f7,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.f7.u64);
	// ld r22,88(r1)
	r22.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fctidz f6,f8
	ctx.f6.s64 = rex::ppc::fctidz(ctx.f8.f64);
	// std r22,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r22.u64);
	// stfd f6,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.f6.u64);
	// lvlx128 v61,r23,r8
	temp.u32 = r23.u32 + ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// ld r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// lfd f5,96(r1)
	ctx.f5.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// std r9,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, ctx.r9.u64);
	// fcfid f4,f5
	ctx.f4.f64 = double(ctx.f5.s64);
	// vspltw128 v0,v61,0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v61.u32), 0xFF));
	// lvlx128 v60,r23,r6
	temp.u32 = r23.u32 + ctx.r6.u32;
	simde_mm_store_si128((simde__m128i*)v60.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor128 v62,v63,v63
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_load_si128((simde__m128i*)v63.u8));
	// vspltw128 v11,v60,0
	simde_mm_store_si128((simde__m128i*)ctx.v11.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v60.u32), 0xFF));
	// lfs f13,27380(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 27380);
	ctx.f13.f64 = double(temp.f32);
	// addi r10,r5,4112
	ctx.r10.s64 = ctx.r5.s64 + 4112;
	// vor128 v60,v63,v63
	simde_mm_store_si128((simde__m128i*)v60.u8, simde_mm_load_si128((simde__m128i*)v63.u8));
	// vadduwm v13,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_add_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), simde_mm_load_si128((simde__m128i*)ctx.v0.u32)));
	// vsldoi128 v59,v63,v0,4
	simde_mm_store_si128((simde__m128i*)v59.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8), 12));
	// vor128 v51,v63,v63
	simde_mm_store_si128((simde__m128i*)v51.u8, simde_mm_load_si128((simde__m128i*)v63.u8));
	// vor128 v53,v63,v63
	simde_mm_store_si128((simde__m128i*)v53.u8, simde_mm_load_si128((simde__m128i*)v63.u8));
	// vor128 v55,v63,v63
	simde_mm_store_si128((simde__m128i*)v55.u8, simde_mm_load_si128((simde__m128i*)v63.u8));
	// vadduwm v10,v0,v13
	simde_mm_store_si128((simde__m128i*)ctx.v10.u32, simde_mm_add_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), simde_mm_load_si128((simde__m128i*)ctx.v13.u32)));
	// vsldoi128 v49,v59,v13,4
	simde_mm_store_si128((simde__m128i*)v49.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)v59.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8), 12));
	// vadduwm v0,v13,v13
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_add_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), simde_mm_load_si128((simde__m128i*)ctx.v13.u32)));
	// frsp f3,f4
	ctx.f3.f64 = double(float(ctx.f4.f64));
	// vor128 v57,v63,v63
	simde_mm_store_si128((simde__m128i*)v57.u8, simde_mm_load_si128((simde__m128i*)v63.u8));
	// vor128 v59,v63,v63
	simde_mm_store_si128((simde__m128i*)v59.u8, simde_mm_load_si128((simde__m128i*)v63.u8));
	// vsldoi128 v13,v49,v10,4
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)v49.u8), simde_mm_load_si128((simde__m128i*)ctx.v10.u8), 12));
	// vor128 v61,v63,v63
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_load_si128((simde__m128i*)v63.u8));
	// vadduwm v23,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v23.u32, simde_mm_add_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), simde_mm_load_si128((simde__m128i*)ctx.v0.u32)));
	// vadduwm v24,v13,v11
	simde_mm_store_si128((simde__m128i*)ctx.v24.u32, simde_mm_add_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), simde_mm_load_si128((simde__m128i*)ctx.v11.u32)));
	// vadduwm v13,v13,v0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_add_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), simde_mm_load_si128((simde__m128i*)ctx.v0.u32)));
	// fdivs f0,f12,f3
	f0.f64 = double(float(ctx.f12.f64 / ctx.f3.f64));
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lvlx128 v48,r0,r11
	temp.u32 = r11.u32;
	simde_mm_store_si128((simde__m128i*)v48.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw128 v0,v48,0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v48.u32), 0xFF));
	// vadduwm v25,v13,v11
	simde_mm_store_si128((simde__m128i*)ctx.v25.u32, simde_mm_add_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), simde_mm_load_si128((simde__m128i*)ctx.v11.u32)));
	// fmuls f2,f0,f13
	ctx.f2.f64 = double(float(f0.f64 * ctx.f13.f64));
	// lvx128 v13,r0,r31
	ea = (r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stfs f2,88(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// vmaddfp v13,v0,v13,v12
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(ctx.v13.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v12.f32)));
	// lvlx128 v47,r0,r4
	temp.u32 = ctx.r4.u32;
	simde_mm_store_si128((simde__m128i*)v47.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw128 v49,v47,0
	simde_mm_store_si128((simde__m128i*)v49.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v47.u32), 0xFF));
	// lis r11,-32238
	r11.s64 = -2112749568;
	// lvx128 v11,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// vmaddfp v12,v0,v11,v12
	simde_mm_store_ps(ctx.v12.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v12.f32)));
	// addi r6,r11,-12288
	ctx.r6.s64 = r11.s64 + -12288;
	// addi r4,r8,-12320
	ctx.r4.s64 = ctx.r8.s64 + -12320;
	// li r7,8
	ctx.r7.s64 = 8;
	// li r24,10
	r24.s64 = 10;
	// li r25,22
	r25.s64 = 22;
	// lvx128 v7,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r26,20
	r26.s64 = 20;
	// lvx128 v0,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r27,6
	r27.s64 = 6;
	// li r28,18
	r28.s64 = 18;
	// li r29,16
	r29.s64 = 16;
	// li r30,2
	r30.s64 = 2;
	// li r31,14
	r31.s64 = 14;
	// li r4,12
	ctx.r4.s64 = 12;
	// li r14,-16
	r14.s64 = -16;
	// li r6,-1040
	ctx.r6.s64 = -1040;
	// li r15,-1024
	r15.s64 = -1024;
	// li r16,-2064
	r16.s64 = -2064;
	// li r17,-2048
	r17.s64 = -2048;
	// li r18,-3088
	r18.s64 = -3088;
	// li r19,-3072
	r19.s64 = -3072;
	// li r20,-4096
	r20.s64 = -4096;
loc_83008170:
	// mr r11,r7
	r11.u64 = ctx.r7.u64;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
loc_83008178:
	// rldicl r11,r9,32,32
	r11.u64 = __builtin_rotateleft64(ctx.r9.u64, 32) & 0xFFFFFFFF;
	// add r9,r22,r9
	ctx.r9.u64 = r22.u64 + ctx.r9.u64;
	// rlwinm r8,r11,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// lvlx128 v46,r11,r24
	temp.u32 = r11.u32 + r24.u32;
	simde_mm_store_si128((simde__m128i*)v46.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvlx128 v45,r11,r25
	temp.u32 = r11.u32 + r25.u32;
	simde_mm_store_si128((simde__m128i*)v45.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vsldoi128 v62,v62,v46,2
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)v46.u8), 14));
	// lvlx128 v44,r11,r7
	temp.u32 = r11.u32 + ctx.r7.u32;
	simde_mm_store_si128((simde__m128i*)v44.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vsldoi128 v61,v61,v45,2
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)v61.u8), simde_mm_load_si128((simde__m128i*)v45.u8), 14));
	// lvlx128 v43,r11,r26
	temp.u32 = r11.u32 + r26.u32;
	simde_mm_store_si128((simde__m128i*)v43.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vsldoi128 v60,v60,v44,2
	simde_mm_store_si128((simde__m128i*)v60.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)v60.u8), simde_mm_load_si128((simde__m128i*)v44.u8), 14));
	// lvlx128 v42,r11,r27
	temp.u32 = r11.u32 + r27.u32;
	simde_mm_store_si128((simde__m128i*)v42.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vsldoi128 v59,v59,v43,2
	simde_mm_store_si128((simde__m128i*)v59.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)v59.u8), simde_mm_load_si128((simde__m128i*)v43.u8), 14));
	// lvlx128 v41,r11,r28
	temp.u32 = r11.u32 + r28.u32;
	simde_mm_store_si128((simde__m128i*)v41.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vsldoi128 v58,v58,v42,2
	simde_mm_store_si128((simde__m128i*)v58.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)v58.u8), simde_mm_load_si128((simde__m128i*)v42.u8), 14));
	// lvlx128 v40,r11,r23
	temp.u32 = r11.u32 + r23.u32;
	simde_mm_store_si128((simde__m128i*)v40.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vsldoi128 v57,v57,v41,2
	simde_mm_store_si128((simde__m128i*)v57.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)v57.u8), simde_mm_load_si128((simde__m128i*)v41.u8), 14));
	// lvlx128 v39,r11,r29
	temp.u32 = r11.u32 + r29.u32;
	simde_mm_store_si128((simde__m128i*)v39.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vsldoi128 v56,v56,v40,2
	simde_mm_store_si128((simde__m128i*)v56.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)v56.u8), simde_mm_load_si128((simde__m128i*)v40.u8), 14));
	// lvlx128 v38,r11,r30
	temp.u32 = r11.u32 + r30.u32;
	simde_mm_store_si128((simde__m128i*)v38.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vsldoi128 v55,v55,v39,2
	simde_mm_store_si128((simde__m128i*)v55.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)v55.u8), simde_mm_load_si128((simde__m128i*)v39.u8), 14));
	// lvlx128 v37,r11,r31
	temp.u32 = r11.u32 + r31.u32;
	simde_mm_store_si128((simde__m128i*)v37.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vsldoi128 v54,v54,v38,2
	simde_mm_store_si128((simde__m128i*)v54.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)v54.u8), simde_mm_load_si128((simde__m128i*)v38.u8), 14));
	// lvlx128 v36,r0,r11
	temp.u32 = r11.u32;
	simde_mm_store_si128((simde__m128i*)v36.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vsldoi128 v53,v53,v37,2
	simde_mm_store_si128((simde__m128i*)v53.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)v53.u8), simde_mm_load_si128((simde__m128i*)v37.u8), 14));
	// lvlx128 v35,r11,r4
	temp.u32 = r11.u32 + ctx.r4.u32;
	simde_mm_store_si128((simde__m128i*)v35.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vsldoi128 v52,v52,v36,2
	simde_mm_store_si128((simde__m128i*)v52.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)v52.u8), simde_mm_load_si128((simde__m128i*)v36.u8), 14));
	// vsldoi128 v51,v51,v35,2
	simde_mm_store_si128((simde__m128i*)v51.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)v51.u8), simde_mm_load_si128((simde__m128i*)v35.u8), 14));
	// bdnz 0x83008178
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83008178;
	// vsrw128 v33,v24,v50
	v33.u32[0] = ctx.v24.u32[0] >> (v50.u8[0] & 0x1F);
	v33.u32[1] = ctx.v24.u32[1] >> (v50.u8[4] & 0x1F);
	v33.u32[2] = ctx.v24.u32[2] >> (v50.u8[8] & 0x1F);
	v33.u32[3] = ctx.v24.u32[3] >> (v50.u8[12] & 0x1F);
	// vperm128 v32,v61,v63,v0
	simde_mm_store_si128((simde__m128i*)v32.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v61.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vsrw128 v48,v25,v50
	v48.u32[0] = ctx.v25.u32[0] >> (v50.u8[0] & 0x1F);
	v48.u32[1] = ctx.v25.u32[1] >> (v50.u8[4] & 0x1F);
	v48.u32[2] = ctx.v25.u32[2] >> (v50.u8[8] & 0x1F);
	v48.u32[3] = ctx.v25.u32[3] >> (v50.u8[12] & 0x1F);
	// vperm128 v34,v62,v63,v0
	simde_mm_store_si128((simde__m128i*)v34.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v45,v60,v63,v0
	simde_mm_store_si128((simde__m128i*)v45.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v60.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// li r8,1008
	ctx.r8.s64 = 1008;
	// vperm128 v47,v62,v63,v7
	simde_mm_store_si128((simde__m128i*)v47.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// rldicl r11,r9,32,32
	r11.u64 = __builtin_rotateleft64(ctx.r9.u64, 32) & 0xFFFFFFFF;
	// vperm128 v46,v61,v63,v7
	simde_mm_store_si128((simde__m128i*)v46.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v61.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// vcuxwfp128 v42,v33,31
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v42.f32, simde_mm_mul_ps(rex::ppc::simde_mm_cvtepu32_ps_(simde_mm_load_si128((simde__m128i*)v33.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// vperm128 v41,v59,v63,v0
	simde_mm_store_si128((simde__m128i*)v41.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v59.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vcuxwfp128 v36,v48,31
	simde_mm_store_ps(v36.f32, simde_mm_mul_ps(rex::ppc::simde_mm_cvtepu32_ps_(simde_mm_load_si128((simde__m128i*)v48.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// vperm128 v43,v60,v63,v7
	simde_mm_store_si128((simde__m128i*)v43.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v60.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// vcsxwfp128 v40,v32,31
	simde_mm_store_ps(v40.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v32.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// vperm128 v39,v59,v63,v7
	simde_mm_store_si128((simde__m128i*)v39.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v59.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// vcsxwfp128 v44,v34,31
	simde_mm_store_ps(v44.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v34.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// vperm128 v37,v58,v63,v0
	simde_mm_store_si128((simde__m128i*)v37.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v58.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vcsxwfp128 v32,v45,31
	simde_mm_store_ps(v32.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v45.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// vperm128 v35,v58,v63,v7
	simde_mm_store_si128((simde__m128i*)v35.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v58.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// vcsxwfp128 v38,v47,31
	simde_mm_store_ps(v38.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v47.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// vperm128 v33,v57,v63,v0
	simde_mm_store_si128((simde__m128i*)v33.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v57.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vcsxwfp128 v34,v46,31
	simde_mm_store_ps(v34.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v46.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// vperm128 v48,v57,v63,v7
	simde_mm_store_si128((simde__m128i*)v48.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v57.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// vcsxwfp128 v45,v41,31
	simde_mm_store_ps(v45.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v41.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// vcsxwfp128 v47,v43,31
	simde_mm_store_ps(v47.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v43.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// vperm128 v46,v56,v63,v0
	simde_mm_store_si128((simde__m128i*)v46.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v56.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vcsxwfp128 v41,v39,31
	simde_mm_store_ps(v41.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v39.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// vperm128 v43,v55,v63,v0
	simde_mm_store_si128((simde__m128i*)v43.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v55.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vcsxwfp128 v39,v37,31
	simde_mm_store_ps(v39.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v37.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// stw r8,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// vcsxwfp128 v35,v35,31
	simde_mm_store_ps(v35.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v35.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// rlwinm r8,r11,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// vcsxwfp128 v33,v33,31
	simde_mm_store_ps(v33.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v33.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// vperm128 v37,v56,v63,v7
	simde_mm_store_si128((simde__m128i*)v37.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v56.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// vcsxwfp128 v48,v48,31
	simde_mm_store_ps(v48.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v48.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// vmulfp128 v11,v42,v12
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_load_ps(v42.f32), simde_mm_load_ps(ctx.v12.f32)));
	// std r7,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, ctx.r7.u64);
	// vmulfp128 v5,v44,v12
	simde_mm_store_ps(ctx.v5.f32, simde_mm_mul_ps(simde_mm_load_ps(v44.f32), simde_mm_load_ps(ctx.v12.f32)));
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// vsubfp128 v6,v40,v44
	simde_mm_store_ps(ctx.v6.f32, simde_mm_sub_ps(simde_mm_load_ps(v40.f32), simde_mm_load_ps(v44.f32)));
	// li r7,1024
	ctx.r7.s64 = 1024;
	// vmulfp128 v10,v36,v13
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(v36.f32), simde_mm_load_ps(ctx.v13.f32)));
	// add r3,r11,r3
	ctx.r3.u64 = r11.u64 + ctx.r3.u64;
	// vmulfp128 v3,v38,v13
	simde_mm_store_ps(ctx.v3.f32, simde_mm_mul_ps(simde_mm_load_ps(v38.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vperm128 v22,v55,v63,v7
	simde_mm_store_si128((simde__m128i*)ctx.v22.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v55.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// vsubfp128 v4,v34,v38
	simde_mm_store_ps(ctx.v4.f32, simde_mm_sub_ps(simde_mm_load_ps(v34.f32), simde_mm_load_ps(v38.f32)));
	// vperm128 v21,v54,v63,v0
	simde_mm_store_si128((simde__m128i*)ctx.v21.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v54.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vmulfp128 v1,v32,v12
	simde_mm_store_ps(ctx.v1.f32, simde_mm_mul_ps(simde_mm_load_ps(v32.f32), simde_mm_load_ps(ctx.v12.f32)));
	// clrldi r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 & 0xFFFFFFFF;
	// vsubfp128 v2,v45,v32
	simde_mm_store_ps(ctx.v2.f32, simde_mm_sub_ps(simde_mm_load_ps(v45.f32), simde_mm_load_ps(v32.f32)));
	// vperm128 v42,v54,v63,v7
	simde_mm_store_si128((simde__m128i*)v42.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v54.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// vsubfp128 v31,v41,v47
	simde_mm_store_ps(ctx.v31.f32, simde_mm_sub_ps(simde_mm_load_ps(v41.f32), simde_mm_load_ps(v47.f32)));
	// vperm128 v40,v53,v63,v0
	simde_mm_store_si128((simde__m128i*)v40.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v53.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vmulfp128 v30,v47,v13
	simde_mm_store_ps(ctx.v30.f32, simde_mm_mul_ps(simde_mm_load_ps(v47.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vcsxwfp128 v46,v46,31
	simde_mm_store_ps(v46.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v46.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// vmulfp128 v28,v39,v12
	simde_mm_store_ps(ctx.v28.f32, simde_mm_mul_ps(simde_mm_load_ps(v39.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vsubfp128 v29,v33,v39
	simde_mm_store_ps(ctx.v29.f32, simde_mm_sub_ps(simde_mm_load_ps(v33.f32), simde_mm_load_ps(v39.f32)));
	// vcsxwfp128 v43,v43,31
	simde_mm_store_ps(v43.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v43.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// vmulfp128 v26,v35,v13
	simde_mm_store_ps(ctx.v26.f32, simde_mm_mul_ps(simde_mm_load_ps(v35.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vsubfp128 v27,v48,v35
	simde_mm_store_ps(ctx.v27.f32, simde_mm_sub_ps(simde_mm_load_ps(v48.f32), simde_mm_load_ps(v35.f32)));
	// vmaddfp v6,v6,v11,v5
	simde_mm_store_ps(ctx.v6.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v5.f32)));
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// vmaddfp v5,v4,v10,v3
	simde_mm_store_ps(ctx.v5.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v3.f32)));
	// vcsxwfp128 v39,v37,31
	simde_mm_store_ps(v39.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v37.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// vmaddfp v4,v2,v11,v1
	simde_mm_store_ps(ctx.v4.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v1.f32)));
	// vcsxwfp128 v38,v22,31
	simde_mm_store_ps(v38.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v22.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// vmaddfp v3,v31,v10,v30
	simde_mm_store_ps(ctx.v3.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v31.f32), simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v30.f32)));
	// vmulfp128 v9,v46,v12
	simde_mm_store_ps(ctx.v9.f32, simde_mm_mul_ps(simde_mm_load_ps(v46.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vcsxwfp128 v37,v21,31
	simde_mm_store_ps(v37.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)ctx.v21.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// vmaddfp v2,v29,v11,v28
	simde_mm_store_ps(ctx.v2.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v29.f32), simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v28.f32)));
	// vsubfp128 v8,v43,v46
	simde_mm_store_ps(ctx.v8.f32, simde_mm_sub_ps(simde_mm_load_ps(v43.f32), simde_mm_load_ps(v46.f32)));
	// vmaddfp v1,v27,v10,v26
	simde_mm_store_ps(ctx.v1.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v27.f32), simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v26.f32)));
	// stvx128 v6,r10,r11
	ea = (ctx.r10.u32 + r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v5,r10,r7
	ea = (ctx.r10.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v5.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmulfp128 v31,v39,v13
	simde_mm_store_ps(ctx.v31.f32, simde_mm_mul_ps(simde_mm_load_ps(v39.f32), simde_mm_load_ps(ctx.v13.f32)));
	// stvx128 v4,r10,r14
	ea = (ctx.r10.u32 + r14.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v3,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v3.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v2,r10,r6
	ea = (ctx.r10.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmaddfp v9,v8,v11,v9
	simde_mm_store_ps(ctx.v9.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v9.f32)));
	// stvx128 v1,r10,r15
	ea = (ctx.r10.u32 + r15.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vperm128 v36,v53,v63,v7
	simde_mm_store_si128((simde__m128i*)v36.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v53.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// vcsxwfp128 v35,v42,31
	simde_mm_store_ps(v35.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v42.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// vperm128 v34,v52,v63,v0
	simde_mm_store_si128((simde__m128i*)v34.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v52.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vcsxwfp128 v33,v40,31
	simde_mm_store_ps(v33.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v40.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// vperm128 v32,v51,v63,v0
	simde_mm_store_si128((simde__m128i*)v32.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v51.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vsubfp128 v30,v38,v39
	simde_mm_store_ps(ctx.v30.f32, simde_mm_sub_ps(simde_mm_load_ps(v38.f32), simde_mm_load_ps(v39.f32)));
	// vperm128 v48,v52,v63,v7
	simde_mm_store_si128((simde__m128i*)v48.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v52.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// stvx128 v9,r10,r16
	ea = (ctx.r10.u32 + r16.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vperm128 v47,v51,v63,v7
	simde_mm_store_si128((simde__m128i*)v47.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v51.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// vcsxwfp128 v46,v36,31
	simde_mm_store_ps(v46.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v36.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// vcsxwfp128 v45,v34,31
	simde_mm_store_ps(v45.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v34.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// xor r8,r21,r3
	ctx.r8.u64 = r21.u64 ^ ctx.r3.u64;
	// vcsxwfp128 v44,v32,31
	simde_mm_store_ps(v44.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v32.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// ld r7,104(r1)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r1.u32 + 104);
	// vcsxwfp128 v43,v48,31
	simde_mm_store_ps(v43.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v48.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// rlwinm r11,r8,0,0,24
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFF80;
	// vcsxwfp128 v42,v47,31
	simde_mm_store_ps(v42.f32, simde_mm_mul_ps(simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v47.u32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x30000000)))));
	// vmulfp128 v2,v37,v12
	simde_mm_store_ps(ctx.v2.f32, simde_mm_mul_ps(simde_mm_load_ps(v37.f32), simde_mm_load_ps(ctx.v12.f32)));
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// vmulfp128 v4,v35,v13
	simde_mm_store_ps(ctx.v4.f32, simde_mm_mul_ps(simde_mm_load_ps(v35.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vsubfp128 v1,v33,v37
	simde_mm_store_ps(ctx.v1.f32, simde_mm_sub_ps(simde_mm_load_ps(v33.f32), simde_mm_load_ps(v37.f32)));
	// vmaddfp v31,v30,v10,v31
	simde_mm_store_ps(ctx.v31.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v30.f32), simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v31.f32)));
	// vsubfp128 v3,v46,v35
	simde_mm_store_ps(ctx.v3.f32, simde_mm_sub_ps(simde_mm_load_ps(v46.f32), simde_mm_load_ps(v35.f32)));
	// vmulfp128 v6,v45,v12
	simde_mm_store_ps(ctx.v6.f32, simde_mm_mul_ps(simde_mm_load_ps(v45.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vsubfp128 v5,v44,v45
	simde_mm_store_ps(ctx.v5.f32, simde_mm_sub_ps(simde_mm_load_ps(v44.f32), simde_mm_load_ps(v45.f32)));
	// vmulfp128 v9,v43,v13
	simde_mm_store_ps(ctx.v9.f32, simde_mm_mul_ps(simde_mm_load_ps(v43.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vsubfp128 v8,v42,v43
	simde_mm_store_ps(ctx.v8.f32, simde_mm_sub_ps(simde_mm_load_ps(v42.f32), simde_mm_load_ps(v43.f32)));
	// vmaddfp v2,v1,v11,v2
	simde_mm_store_ps(ctx.v2.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v2.f32)));
	// stvx128 v31,r10,r17
	ea = (ctx.r10.u32 + r17.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmaddfp v4,v3,v10,v4
	simde_mm_store_ps(ctx.v4.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v3.f32), simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v4.f32)));
	// vmaddfp v6,v5,v11,v6
	simde_mm_store_ps(ctx.v6.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v6.f32)));
	// vmaddfp v11,v8,v10,v9
	simde_mm_store_ps(ctx.v11.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v9.f32)));
	// stvx128 v2,r10,r18
	ea = (ctx.r10.u32 + r18.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v4,r10,r19
	ea = (ctx.r10.u32 + r19.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v4.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v6,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v11,r10,r20
	ea = (ctx.r10.u32 + r20.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// beq cr6,0x830083d4
	if (cr6.eq) goto loc_830083D4;
	// li r11,128
	r11.s64 = 128;
	// dcbt r11,r3
loc_830083D4:
	// lwz r11,316(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 316);
	// vadduwm v25,v25,v23
	simde_mm_store_si128((simde__m128i*)ctx.v25.u32, simde_mm_add_epi32(simde_mm_load_si128((simde__m128i*)ctx.v25.u32), simde_mm_load_si128((simde__m128i*)ctx.v23.u32)));
	// vadduwm v24,v24,v23
	simde_mm_store_si128((simde__m128i*)ctx.v24.u32, simde_mm_add_epi32(simde_mm_load_si128((simde__m128i*)ctx.v24.u32), simde_mm_load_si128((simde__m128i*)ctx.v23.u32)));
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// addic. r11,r11,-8
	xer.ca = r11.u32 > 7;
	r11.s64 = r11.s64 + -8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// vaddfp128 v13,v13,v49
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(ctx.v13.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(v49.f32)));
	// addi r5,r5,32
	ctx.r5.s64 = ctx.r5.s64 + 32;
	// vaddfp128 v12,v12,v49
	simde_mm_store_ps(ctx.v12.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(v49.f32)));
	// stw r11,316(r1)
	REX_STORE_U32(ctx.r1.u32 + 316, r11.u32);
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// bgt 0x83008170
	if (cr0.gt) goto loc_83008170;
	// lwz r31,324(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 324);
	// lbz r11,13(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 13);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rotlwi r8,r11,1
	ctx.r8.u64 = __builtin_rotateleft32(r11.u32, 1);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r7,r10,r3
	ctx.r7.u64 = ctx.r3.u64 - ctx.r10.u64;
	// twllei r8,0
	if (ctx.r8.s32 == 0 || ctx.r8.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r10,r7,r8
	ctx.r10.u64 = uint32_t(ctx.r8.u32 ? ctx.r7.u32 / ctx.r8.u32 : 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// blt cr6,0x8300842c
	if (cr6.lt) goto loc_8300842C;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
loc_8300842C:
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// subf r10,r11,r5
	ctx.r10.u64 = ctx.r5.u64 - r11.u64;
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bge cr6,0x8300844c
	if (!cr6.lt) goto loc_8300844C;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
loc_8300844C:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// stw r11,28(r31)
	REX_STORE_U32(r31.u32 + 28, r11.u32);
	// bl 0x831dccd0
	sub_831DCCD0(ctx, base);
	// lis r11,-32238
	r11.s64 = -2112749568;
	// lfd f0,-12096(r11)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(r11.u32 + -12096);
	// fmul f0,f1,f0
	f0.f64 = ctx.f1.f64 * f0.f64;
	// frsp f13,f0
	ctx.f13.f64 = double(float(f0.f64));
	// stfs f13,48(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 48, temp.u32);
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a90f30
	return;
}

DEFINE_REX_FUNC(sub_8308E780) {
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
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8308e7b0
	if (ctx.cr0.eq) goto loc_8308E7B0;
	// lwz r11,80(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r11,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r11.u32);
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// bl 0x830900d8
	sub_830900D8(ctx, base);
loc_8308E7B0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830933D4) {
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
	// addi r3,r11,196
	ctx.r3.s64 = ctx.r11.s64 + 196;
	// bl 0x83068c08
	sub_83068C08(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83094C50) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-144
	ctx.r31.s64 = ctx.r12.s64 + -144;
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
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,12
	ctx.r4.s64 = 12;
	// lwz r11,164(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 164);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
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

DEFINE_REX_FUNC(sub_83097330) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r4,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// lwz r3,0(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8309736c
	if (cr6.eq) goto loc_8309736C;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8309736C:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83097390
	if (cr6.eq) goto loc_83097390;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_83097390:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// lwz r3,0(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830973b4
	if (cr6.eq) goto loc_830973B4;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_830973B4:
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8309C110) {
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
	// lwz r3,44(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8309c144
	if (cr6.eq) goto loc_8309C144;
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
loc_8309C144:
	// lwz r3,40(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 40);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8309c164
	if (cr6.eq) goto loc_8309C164;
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
loc_8309C164:
	// lwz r3,36(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8309c184
	if (cr6.eq) goto loc_8309C184;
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
loc_8309C184:
	// lwz r3,32(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8309c1a4
	if (cr6.eq) goto loc_8309C1A4;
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
loc_8309C1A4:
	// lwz r3,28(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 28);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8309c1c4
	if (cr6.eq) goto loc_8309C1C4;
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
loc_8309C1C4:
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8309c1e4
	if (cr6.eq) goto loc_8309C1E4;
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
loc_8309C1E4:
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8309c204
	if (cr6.eq) goto loc_8309C204;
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
loc_8309C204:
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8309c224
	if (cr6.eq) goto loc_8309C224;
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
loc_8309C224:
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

DEFINE_REX_FUNC(sub_830A8490) {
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
	// bl 0x830a7b70
	sub_830A7B70(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830a84c0
	if (cr0.eq) goto loc_830A84C0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_830A84C0:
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

DEFINE_REX_FUNC(sub_830AF4C0) {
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
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r4,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// stw r5,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// li r11,4
	r11.s64 = 4;
	// li r6,5381
	ctx.r6.s64 = 5381;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_830AF4E4:
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// ori r9,r10,63
	ctx.r9.u64 = ctx.r10.u64 | 63;
	// mullw r9,r6,r9
	ctx.r9.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r9.s32);
	// lbzx r10,r11,r4
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + ctx.r4.u32);
	// add r6,r10,r9
	ctx.r6.u64 = ctx.r10.u64 + ctx.r9.u64;
	// bdnz 0x830af4e4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_830AF4E4;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x830af2e0
	sub_830AF2E0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830B3038) {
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
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x830b3064
	if (!cr6.eq) goto loc_830B3064;
	// lwz r3,120(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 120);
	// b 0x830b308c
	goto loc_830B308C;
loc_830B3064:
	// lwz r11,120(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 120);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// blt cr6,0x830b3074
	if (cr6.lt) goto loc_830B3074;
	// mr r31,r11
	r31.u64 = r11.u64;
loc_830B3074:
	// lwz r4,116(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 116);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x830b3088
	if (cr6.eq) goto loc_830B3088;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
loc_830B3088:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_830B308C:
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

DEFINE_REX_FUNC(sub_830B48F8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister temp{};
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// lfs f1,72(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 72);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830B83D0) {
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x830b83fc
	if (!cr6.eq) goto loc_830B83FC;
	// li r5,8
	ctx.r5.s64 = 8;
	// b 0x830b8424
	goto loc_830B8424;
loc_830B83FC:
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
	// ble cr6,0x830b842c
	if (!cr6.gt) goto loc_830B842C;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r5,r11,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
loc_830B8424:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830b6f78
	sub_830B6F78(ctx, base);
loc_830B842C:
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r10,4(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// and r27,r10,r30
	r27.u64 = ctx.r10.u64 & r30.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// mulli r10,r27,20
	ctx.r10.s64 = static_cast<int64_t>(r27.u64 * static_cast<uint64_t>(20));
	// stw r11,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, r11.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// lwz r8,8(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// addi r31,r10,8
	r31.s64 = ctx.r10.s64 + 8;
	// cmpwi cr6,r8,-2
	cr6.compare<int32_t>(ctx.r8.s32, -2, xer);
	// bne cr6,0x830b8488
	if (!cr6.eq) goto loc_830B8488;
	// li r11,-1
	r11.s64 = -1;
	// addi r30,r31,8
	r30.s64 = r31.s64 + 8;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,0(r25)
	ctx.r4.u64 = REX_LOAD_U32(r25.u32 + 0);
	// bl 0x826d6388
	sub_826D6388(ctx, base);
	// addi r3,r30,4
	ctx.r3.s64 = r30.s64 + 4;
	// lwz r4,4(r25)
	ctx.r4.u64 = REX_LOAD_U32(r25.u32 + 4);
	// bl 0x830a23a0
	sub_830A23A0(ctx, base);
	// b 0x830b858c
	goto loc_830B858C;
loc_830B8488:
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mr r26,r27
	r26.u64 = r27.u64;
loc_830B8490:
	// addi r10,r26,1
	ctx.r10.s64 = r26.s64 + 1;
	// and r26,r10,r9
	r26.u64 = ctx.r10.u64 & ctx.r9.u64;
	// mulli r10,r26,20
	ctx.r10.s64 = static_cast<int64_t>(r26.u64 * static_cast<uint64_t>(20));
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r7,-2
	cr6.compare<int32_t>(ctx.r7.s32, -2, xer);
	// bne cr6,0x830b8490
	if (!cr6.eq) goto loc_830B8490;
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r9,r27
	cr6.compare<uint32_t>(ctx.r9.u32, r27.u32, xer);
	// bne cr6,0x830b8518
	if (!cr6.eq) goto loc_830B8518;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x830b84f0
	if (cr6.eq) goto loc_830B84F0;
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// addi r29,r10,8
	r29.s64 = ctx.r10.s64 + 8;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r30,r31,8
	r30.s64 = r31.s64 + 8;
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r11.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x826d6388
	sub_826D6388(ctx, base);
	// addi r4,r30,4
	ctx.r4.s64 = r30.s64 + 4;
	// addi r3,r29,4
	ctx.r3.s64 = r29.s64 + 4;
	// bl 0x830a23a0
	sub_830A23A0(ctx, base);
loc_830B84F0:
	// addi r30,r31,8
	r30.s64 = r31.s64 + 8;
	// lwz r4,0(r25)
	ctx.r4.u64 = REX_LOAD_U32(r25.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826d5cb0
	sub_826D5CB0(ctx, base);
	// addi r3,r30,4
	ctx.r3.s64 = r30.s64 + 4;
	// lwz r4,4(r25)
	ctx.r4.u64 = REX_LOAD_U32(r25.u32 + 4);
	// bl 0x830a23f8
	sub_830A23F8(ctx, base);
	// stw r26,0(r31)
	REX_STORE_U32(r31.u32 + 0, r26.u32);
	// b 0x830b858c
	goto loc_830B858C;
loc_830B8514:
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 0);
loc_830B8518:
	// mulli r9,r9,20
	ctx.r9.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(20));
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + r11.u64;
	// addi r30,r9,8
	r30.s64 = ctx.r9.s64 + 8;
	// lwz r9,8(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// cmpw cr6,r9,r27
	cr6.compare<int32_t>(ctx.r9.s32, r27.s32, xer);
	// bne cr6,0x830b8514
	if (!cr6.eq) goto loc_830B8514;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x830b8564
	if (cr6.eq) goto loc_830B8564;
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// addi r28,r10,8
	r28.s64 = ctx.r10.s64 + 8;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r29,r31,8
	r29.s64 = r31.s64 + 8;
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x826d6388
	sub_826D6388(ctx, base);
	// addi r4,r29,4
	ctx.r4.s64 = r29.s64 + 4;
	// addi r3,r28,4
	ctx.r3.s64 = r28.s64 + 4;
	// bl 0x830a23a0
	sub_830A23A0(ctx, base);
loc_830B8564:
	// stw r26,0(r30)
	REX_STORE_U32(r30.u32 + 0, r26.u32);
	// addi r30,r31,8
	r30.s64 = r31.s64 + 8;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,0(r25)
	ctx.r4.u64 = REX_LOAD_U32(r25.u32 + 0);
	// bl 0x826d5cb0
	sub_826D5CB0(ctx, base);
	// addi r3,r30,4
	ctx.r3.s64 = r30.s64 + 4;
	// lwz r4,4(r25)
	ctx.r4.u64 = REX_LOAD_U32(r25.u32 + 4);
	// bl 0x830a23f8
	sub_830A23F8(ctx, base);
	// li r11,-1
	r11.s64 = -1;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_830B858C:
	// stw r27,4(r31)
	REX_STORE_U32(r31.u32 + 4, r27.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_830D61B0) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r10,76(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addic r9,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// lwz r30,20(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 20);
	// subfe r4,r9,r10
	temp.u8 = (~ctx.r9.u32 + ctx.r10.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r11,108(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 108);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,76(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 76);
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(r11.u32, 64, xer);
	// bge cr6,0x830d6204
	if (!cr6.lt) goto loc_830D6204;
	// addi r11,r11,20
	r11.s64 = r11.s64 + 20;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r29,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, r29.u32);
loc_830D6204:
	// lwz r10,76(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 76);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r9,72(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 72);
	// lwz r11,68(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 68);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r10,76(r31)
	REX_STORE_U32(r31.u32 + 76, ctx.r10.u32);
	// stw r9,72(r31)
	REX_STORE_U32(r31.u32 + 72, ctx.r9.u32);
	// stw r11,68(r31)
	REX_STORE_U32(r31.u32 + 68, r11.u32);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r28,0(r30)
	r28.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,44(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 44);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,96(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 96);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,68(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 68);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,68(r31)
	REX_STORE_U32(r31.u32 + 68, r11.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r11,112(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 112);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_830E64B0) {
	REX_FUNC_PROLOGUE();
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
	// stwu r1,-560(r1)
	ea = -560 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r31,0
	r31.s64 = 0;
	// li r30,2
	r30.s64 = 2;
	// li r28,16
	r28.s64 = 16;
	// stw r31,280(r1)
	REX_STORE_U32(ctx.r1.u32 + 280, r31.u32);
	// stw r30,272(r1)
	REX_STORE_U32(ctx.r1.u32 + 272, r30.u32);
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// stw r28,276(r1)
	REX_STORE_U32(ctx.r1.u32 + 276, r28.u32);
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// stw r31,284(r1)
	REX_STORE_U32(ctx.r1.u32 + 284, r31.u32);
	// bl 0x830e6450
	sub_830E6450(ctx, base);
	// li r11,3
	r11.s64 = 3;
	// li r29,1
	r29.s64 = 1;
	// stw r28,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r28.u32);
	// stw r31,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r31.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// stw r11,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r11.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r29,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r29.u32);
	// bl 0x830e6450
	sub_830E6450(ctx, base);
	// li r11,6
	r11.s64 = 6;
	// li r10,38
	ctx.r10.s64 = 38;
	// stw r31,376(r1)
	REX_STORE_U32(ctx.r1.u32 + 376, r31.u32);
	// stw r11,368(r1)
	REX_STORE_U32(ctx.r1.u32 + 368, r11.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// stw r10,372(r1)
	REX_STORE_U32(ctx.r1.u32 + 372, ctx.r10.u32);
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// stw r31,380(r1)
	REX_STORE_U32(ctx.r1.u32 + 380, r31.u32);
	// bl 0x830e6450
	sub_830E6450(ctx, base);
	// li r11,7
	r11.s64 = 7;
	// li r10,40
	ctx.r10.s64 = 40;
	// stw r31,152(r1)
	REX_STORE_U32(ctx.r1.u32 + 152, r31.u32);
	// stw r11,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, r11.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// stw r10,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// stw r31,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, r31.u32);
	// bl 0x830e6450
	sub_830E6450(ctx, base);
	// li r11,4
	r11.s64 = 4;
	// li r10,37
	ctx.r10.s64 = 37;
	// stw r31,312(r1)
	REX_STORE_U32(ctx.r1.u32 + 312, r31.u32);
	// stw r11,304(r1)
	REX_STORE_U32(ctx.r1.u32 + 304, r11.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// stw r10,308(r1)
	REX_STORE_U32(ctx.r1.u32 + 308, ctx.r10.u32);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// stw r31,316(r1)
	REX_STORE_U32(ctx.r1.u32 + 316, r31.u32);
	// bl 0x830e6450
	sub_830E6450(ctx, base);
	// li r11,5
	r11.s64 = 5;
	// li r10,39
	ctx.r10.s64 = 39;
	// stw r31,184(r1)
	REX_STORE_U32(ctx.r1.u32 + 184, r31.u32);
	// stw r11,176(r1)
	REX_STORE_U32(ctx.r1.u32 + 176, r11.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// stw r10,180(r1)
	REX_STORE_U32(ctx.r1.u32 + 180, ctx.r10.u32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// stw r31,188(r1)
	REX_STORE_U32(ctx.r1.u32 + 188, r31.u32);
	// bl 0x830e6450
	sub_830E6450(ctx, base);
	// li r23,8
	r23.s64 = 8;
	// li r27,33
	r27.s64 = 33;
	// stw r31,440(r1)
	REX_STORE_U32(ctx.r1.u32 + 440, r31.u32);
	// stw r23,432(r1)
	REX_STORE_U32(ctx.r1.u32 + 432, r23.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// stw r27,436(r1)
	REX_STORE_U32(ctx.r1.u32 + 436, r27.u32);
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
	// stw r31,444(r1)
	REX_STORE_U32(ctx.r1.u32 + 444, r31.u32);
	// bl 0x830e6450
	sub_830E6450(ctx, base);
	// li r11,9
	r11.s64 = 9;
	// li r24,34
	r24.s64 = 34;
	// stw r31,216(r1)
	REX_STORE_U32(ctx.r1.u32 + 216, r31.u32);
	// stw r11,208(r1)
	REX_STORE_U32(ctx.r1.u32 + 208, r11.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// stw r24,212(r1)
	REX_STORE_U32(ctx.r1.u32 + 212, r24.u32);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// stw r31,220(r1)
	REX_STORE_U32(ctx.r1.u32 + 220, r31.u32);
	// bl 0x830e6450
	sub_830E6450(ctx, base);
	// li r25,36
	r25.s64 = 36;
	// li r11,10
	r11.s64 = 10;
	// stw r31,344(r1)
	REX_STORE_U32(ctx.r1.u32 + 344, r31.u32);
	// stw r25,340(r1)
	REX_STORE_U32(ctx.r1.u32 + 340, r25.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// stw r11,336(r1)
	REX_STORE_U32(ctx.r1.u32 + 336, r11.u32);
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// stw r31,348(r1)
	REX_STORE_U32(ctx.r1.u32 + 348, r31.u32);
	// bl 0x830e6450
	sub_830E6450(ctx, base);
	// li r11,11
	r11.s64 = 11;
	// li r26,35
	r26.s64 = 35;
	// stw r31,248(r1)
	REX_STORE_U32(ctx.r1.u32 + 248, r31.u32);
	// stw r11,240(r1)
	REX_STORE_U32(ctx.r1.u32 + 240, r11.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// stw r26,244(r1)
	REX_STORE_U32(ctx.r1.u32 + 244, r26.u32);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// stw r31,252(r1)
	REX_STORE_U32(ctx.r1.u32 + 252, r31.u32);
	// bl 0x830e6450
	sub_830E6450(ctx, base);
	// li r11,12
	r11.s64 = 12;
	// stw r27,404(r1)
	REX_STORE_U32(ctx.r1.u32 + 404, r27.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// stw r11,400(r1)
	REX_STORE_U32(ctx.r1.u32 + 400, r11.u32);
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// stw r30,408(r1)
	REX_STORE_U32(ctx.r1.u32 + 408, r30.u32);
	// stw r31,412(r1)
	REX_STORE_U32(ctx.r1.u32 + 412, r31.u32);
	// bl 0x830e6450
	sub_830E6450(ctx, base);
	// li r27,13
	r27.s64 = 13;
	// stw r24,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r24.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// stw r31,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r31.u32);
	// bl 0x830e6450
	sub_830E6450(ctx, base);
	// li r11,14
	r11.s64 = 14;
	// stw r25,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r25.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// stw r11,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r30,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r30.u32);
	// stw r31,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r31.u32);
	// bl 0x830e6450
	sub_830E6450(ctx, base);
	// li r11,15
	r11.s64 = 15;
	// stw r26,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r26.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// stw r11,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r11.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stw r30,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r30.u32);
	// stw r31,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, r31.u32);
	// bl 0x830e6450
	sub_830E6450(ctx, base);
	// stw r28,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r28.u32);
	// stw r23,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, r23.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// stw r31,168(r1)
	REX_STORE_U32(ctx.r1.u32 + 168, r31.u32);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// stw r31,172(r1)
	REX_STORE_U32(ctx.r1.u32 + 172, r31.u32);
	// bl 0x830e6450
	sub_830E6450(ctx, base);
	// li r11,17
	r11.s64 = 17;
	// li r26,46
	r26.s64 = 46;
	// stw r31,200(r1)
	REX_STORE_U32(ctx.r1.u32 + 200, r31.u32);
	// stw r11,192(r1)
	REX_STORE_U32(ctx.r1.u32 + 192, r11.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// stw r26,196(r1)
	REX_STORE_U32(ctx.r1.u32 + 196, r26.u32);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// stw r31,204(r1)
	REX_STORE_U32(ctx.r1.u32 + 204, r31.u32);
	// bl 0x830e6450
	sub_830E6450(ctx, base);
	// li r11,18
	r11.s64 = 18;
	// stw r27,228(r1)
	REX_STORE_U32(ctx.r1.u32 + 228, r27.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// stw r11,224(r1)
	REX_STORE_U32(ctx.r1.u32 + 224, r11.u32);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// stw r31,232(r1)
	REX_STORE_U32(ctx.r1.u32 + 232, r31.u32);
	// stw r31,236(r1)
	REX_STORE_U32(ctx.r1.u32 + 236, r31.u32);
	// bl 0x830e6450
	sub_830E6450(ctx, base);
	// li r11,67
	r11.s64 = 67;
	// li r28,19
	r28.s64 = 19;
	// stw r30,264(r1)
	REX_STORE_U32(ctx.r1.u32 + 264, r30.u32);
	// stw r11,260(r1)
	REX_STORE_U32(ctx.r1.u32 + 260, r11.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// stw r28,256(r1)
	REX_STORE_U32(ctx.r1.u32 + 256, r28.u32);
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// stw r31,268(r1)
	REX_STORE_U32(ctx.r1.u32 + 268, r31.u32);
	// bl 0x830e6450
	sub_830E6450(ctx, base);
	// li r27,45
	r27.s64 = 45;
	// stw r28,288(r1)
	REX_STORE_U32(ctx.r1.u32 + 288, r28.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// stw r27,292(r1)
	REX_STORE_U32(ctx.r1.u32 + 292, r27.u32);
	// stw r30,296(r1)
	REX_STORE_U32(ctx.r1.u32 + 296, r30.u32);
	// stw r31,300(r1)
	REX_STORE_U32(ctx.r1.u32 + 300, r31.u32);
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// bl 0x830e6450
	sub_830E6450(ctx, base);
	// li r11,86
	r11.s64 = 86;
	// li r28,20
	r28.s64 = 20;
	// stw r30,328(r1)
	REX_STORE_U32(ctx.r1.u32 + 328, r30.u32);
	// stw r11,324(r1)
	REX_STORE_U32(ctx.r1.u32 + 324, r11.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// stw r28,320(r1)
	REX_STORE_U32(ctx.r1.u32 + 320, r28.u32);
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// stw r31,332(r1)
	REX_STORE_U32(ctx.r1.u32 + 332, r31.u32);
	// bl 0x830e6450
	sub_830E6450(ctx, base);
	// stw r28,352(r1)
	REX_STORE_U32(ctx.r1.u32 + 352, r28.u32);
	// stw r27,356(r1)
	REX_STORE_U32(ctx.r1.u32 + 356, r27.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// stw r29,360(r1)
	REX_STORE_U32(ctx.r1.u32 + 360, r29.u32);
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// stw r31,364(r1)
	REX_STORE_U32(ctx.r1.u32 + 364, r31.u32);
	// bl 0x830e6450
	sub_830E6450(ctx, base);
	// li r11,88
	r11.s64 = 88;
	// li r28,21
	r28.s64 = 21;
	// stw r30,392(r1)
	REX_STORE_U32(ctx.r1.u32 + 392, r30.u32);
	// stw r11,388(r1)
	REX_STORE_U32(ctx.r1.u32 + 388, r11.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// stw r28,384(r1)
	REX_STORE_U32(ctx.r1.u32 + 384, r28.u32);
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// stw r31,396(r1)
	REX_STORE_U32(ctx.r1.u32 + 396, r31.u32);
	// bl 0x830e6450
	sub_830E6450(ctx, base);
	// stw r28,416(r1)
	REX_STORE_U32(ctx.r1.u32 + 416, r28.u32);
	// stw r26,420(r1)
	REX_STORE_U32(ctx.r1.u32 + 420, r26.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// stw r29,424(r1)
	REX_STORE_U32(ctx.r1.u32 + 424, r29.u32);
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// stw r31,428(r1)
	REX_STORE_U32(ctx.r1.u32 + 428, r31.u32);
	// bl 0x830e6450
	sub_830E6450(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r10,65
	ctx.r10.s64 = 65;
	// stw r30,456(r1)
	REX_STORE_U32(ctx.r1.u32 + 456, r30.u32);
	// stw r11,448(r1)
	REX_STORE_U32(ctx.r1.u32 + 448, r11.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// stw r10,452(r1)
	REX_STORE_U32(ctx.r1.u32 + 452, ctx.r10.u32);
	// addi r4,r1,448
	ctx.r4.s64 = ctx.r1.s64 + 448;
	// stw r31,460(r1)
	REX_STORE_U32(ctx.r1.u32 + 460, r31.u32);
	// bl 0x830e6450
	sub_830E6450(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// addi r1,r1,560
	ctx.r1.s64 = ctx.r1.s64 + 560;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_831186C0) {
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
	// lwz r9,2736(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 2736);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8311870c
	if (cr6.eq) goto loc_8311870C;
	// lwz r11,2732(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 2732);
loc_831186F0:
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r8,r31
	cr6.compare<uint32_t>(ctx.r8.u32, r31.u32, xer);
	// beq cr6,0x83118758
	if (cr6.eq) goto loc_83118758;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x831186f0
	if (cr6.lt) goto loc_831186F0;
loc_8311870C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x83118728
	if (cr6.eq) goto loc_83118728;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x83118728;
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_83118728:
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r30,2732
	ctx.r3.s64 = r30.s64 + 2732;
	// bl 0x83114c30
	sub_83114C30(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x83118758
	if (cr6.eq) goto loc_83118758;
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
loc_83118758:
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

DEFINE_REX_FUNC(sub_8311FD90) {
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
	// lis r10,8
	ctx.r10.s64 = 524288;
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r11,0
	r11.s64 = 0;
	// ori r10,r10,7
	ctx.r10.u64 = ctx.r10.u64 | 7;
	// li r8,-1
	ctx.r8.s64 = -1;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// sth r11,88(r1)
	REX_STORE_U16(ctx.r1.u32 + 88, r11.u16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,90(r1)
	REX_STORE_U8(ctx.r1.u32 + 90, r11.u8);
	// stb r11,92(r1)
	REX_STORE_U8(ctx.r1.u32 + 92, r11.u8);
	// stb r11,93(r1)
	REX_STORE_U8(ctx.r1.u32 + 93, r11.u8);
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stb r8,91(r1)
	REX_STORE_U8(ctx.r1.u32 + 91, ctx.r8.u8);
	// lwz r11,108(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 108);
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
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83122AC0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r3,r3,-16
	ctx.r3.s64 = ctx.r3.s64 + -16;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// bne cr6,0x83122b08
	if (!cr6.eq) goto loc_83122B08;
	// li r3,0
	ctx.r3.s64 = 0;
loc_83122B08:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,148(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 148);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83122b3c
	if (cr0.eq) goto loc_83122B3C;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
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
loc_83122B3C:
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

DEFINE_REX_FUNC(sub_8312B178) {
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
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lwz r10,36(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r11,-6072
	r11.s64 = r11.s64 + -6072;
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// ble cr6,0x8312b1c8
	if (!cr6.gt) goto loc_8312B1C8;
	// li r30,0
	r30.s64 = 0;
loc_8312B1A8:
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// add r3,r11,r30
	ctx.r3.u64 = r11.u64 + r30.u64;
	// bl 0x8312eac8
	sub_8312EAC8(ctx, base);
	// lwz r11,36(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 36);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r30,r30,8
	r30.s64 = r30.s64 + 8;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// blt cr6,0x8312b1a8
	if (cr6.lt) goto loc_8312B1A8;
loc_8312B1C8:
	// lwz r3,44(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 44);
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
	// lwz r3,32(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 32);
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
	// addi r3,r31,20
	ctx.r3.s64 = r31.s64 + 20;
	// bl 0x830b5f58
	sub_830B5F58(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// addi r11,r11,-24676
	r11.s64 = r11.s64 + -24676;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_831345D0) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ee8
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// addi r10,r4,15
	ctx.r10.s64 = ctx.r4.s64 + 15;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r30,r3,16
	r30.s64 = ctx.r3.s64 + 16;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bge cr6,0x83134604
	if (!cr6.lt) goto loc_83134604;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x83134944
	goto loc_83134944;
loc_83134604:
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// rlwinm r9,r29,22,10,29
	ctx.r9.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 22) & 0x3FFFFC;
	// clrlwi r8,r29,20
	ctx.r8.u64 = r29.u32 & 0xFFF;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwzx r11,r9,r11
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	// lbzx r11,r11,r8
	r11.u64 = REX_LOAD_U8(r11.u32 + ctx.r8.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x83134650
	if (cr0.eq) goto loc_83134650;
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r11,r29
	r11.u64 = r29.u64;
	// lwz r9,12(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
loc_83134630:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r8,r11,22,10,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 22) & 0x3FFFFC;
	// clrlwi r7,r11,20
	ctx.r7.u64 = r11.u32 & 0xFFF;
	// lwzx r8,r8,r9
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lbzx r8,r8,r7
	ctx.r8.u64 = REX_LOAD_U8(ctx.r8.u32 + ctx.r7.u32);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne 0x83134630
	if (!cr0.eq) goto loc_83134630;
loc_83134650:
	// addi r27,r10,1
	r27.s64 = ctx.r10.s64 + 1;
	// addi r28,r31,36
	r28.s64 = r31.s64 + 36;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x83131328
	sub_83131328(ctx, base);
	// rotlwi r10,r27,0
	ctx.r10.u64 = __builtin_rotateleft32(r27.u32, 0);
	// stw r27,40(r31)
	REX_STORE_U32(r31.u32 + 40, r27.u32);
	// li r11,0
	r11.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// ble cr6,0x831346b0
	if (!cr6.gt) goto loc_831346B0;
loc_8313467C:
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 0);
	// add r10,r11,r29
	ctx.r10.u64 = r11.u64 + r29.u64;
	// lwz r8,0(r28)
	ctx.r8.u64 = REX_LOAD_U32(r28.u32 + 0);
	// rlwinm r7,r10,22,10,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 22) & 0x3FFFFC;
	// clrlwi r10,r10,20
	ctx.r10.u64 = ctx.r10.u32 & 0xFFF;
	// lwz r9,12(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// lwzx r9,r7,r9
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// lbzx r10,r9,r10
	ctx.r10.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// stbx r10,r11,r8
	REX_STORE_U8(r11.u32 + ctx.r8.u32, ctx.r10.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// lwz r10,40(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 40);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x8313467c
	if (cr6.lt) goto loc_8313467C;
loc_831346B0:
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 0);
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// rlwinm r8,r11,22,10,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 22) & 0x3FFFFC;
	// lwz r9,12(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// rlwinm r7,r10,22,10,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 22) & 0x3FFFFC;
	// clrlwi r5,r11,20
	ctx.r5.u64 = r11.u32 & 0xFFF;
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// clrlwi r6,r10,20
	ctx.r6.u64 = ctx.r10.u32 & 0xFFF;
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lwzx r7,r7,r9
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// rlwinm r4,r11,22,10,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 22) & 0x3FFFFC;
	// lwzx r9,r8,r9
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// rlwinm r3,r10,22,10,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 22) & 0x3FFFFC;
	// clrlwi r28,r10,20
	r28.u64 = ctx.r10.u32 & 0xFFF;
	// clrlwi r8,r11,20
	ctx.r8.u64 = r11.u32 & 0xFFF;
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// lbzx r10,r7,r6
	ctx.r10.u64 = REX_LOAD_U8(ctx.r7.u32 + ctx.r6.u32);
	// lbzx r9,r9,r5
	ctx.r9.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r5.u32);
	// rlwinm r7,r11,22,10,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 22) & 0x3FFFFC;
	// rotlwi r10,r10,8
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 8);
	// or r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 | ctx.r9.u64;
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// stw r9,48(r31)
	REX_STORE_U32(r31.u32 + 48, ctx.r9.u32);
	// clrlwi r9,r11,20
	ctx.r9.u64 = r11.u32 & 0xFFF;
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm r5,r10,22,10,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 22) & 0x3FFFFC;
	// clrlwi r27,r10,20
	r27.u64 = ctx.r10.u32 & 0xFFF;
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// rlwinm r26,r11,22,10,29
	r26.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 22) & 0x3FFFFC;
	// clrlwi r25,r11,20
	r25.u64 = r11.u32 & 0xFFF;
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// rlwinm r24,r10,22,10,29
	r24.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 22) & 0x3FFFFC;
	// clrlwi r23,r10,20
	r23.u64 = ctx.r10.u32 & 0xFFF;
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// rlwinm r22,r11,22,10,29
	r22.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 22) & 0x3FFFFC;
	// rlwinm r21,r10,22,10,29
	r21.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 22) & 0x3FFFFC;
	// lwz r6,12(r6)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + 12);
	// lwzx r4,r4,r6
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + ctx.r6.u32);
	// lbzx r8,r4,r8
	ctx.r8.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r8.u32);
	// lwzx r6,r3,r6
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + ctx.r6.u32);
	// lbzx r6,r6,r28
	ctx.r6.u64 = REX_LOAD_U8(ctx.r6.u32 + r28.u32);
	// rotlwi r6,r6,8
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r6.u32, 8);
	// or r8,r6,r8
	ctx.r8.u64 = ctx.r6.u64 | ctx.r8.u64;
	// clrlwi r6,r11,20
	ctx.r6.u64 = r11.u32 & 0xFFF;
	// stw r8,52(r31)
	REX_STORE_U32(r31.u32 + 52, ctx.r8.u32);
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// lwz r8,0(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r8,12(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 12);
	// lwzx r7,r7,r8
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// lbzx r9,r7,r9
	ctx.r9.u64 = REX_LOAD_U8(ctx.r7.u32 + ctx.r9.u32);
	// clrlwi r7,r10,20
	ctx.r7.u64 = ctx.r10.u32 & 0xFFF;
	// lwzx r8,r5,r8
	ctx.r8.u64 = REX_LOAD_U32(ctx.r5.u32 + ctx.r8.u32);
	// addi r5,r31,28
	ctx.r5.s64 = r31.s64 + 28;
	// lbzx r8,r8,r27
	ctx.r8.u64 = REX_LOAD_U8(ctx.r8.u32 + r27.u32);
	// rotlwi r8,r8,8
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r8.u32, 8);
	// or r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 | ctx.r9.u64;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// std r9,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// stfs f0,56(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 56, temp.u32);
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r9,12(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// lwzx r8,r26,r9
	ctx.r8.u64 = REX_LOAD_U32(r26.u32 + ctx.r9.u32);
	// lbzx r8,r8,r25
	ctx.r8.u64 = REX_LOAD_U8(ctx.r8.u32 + r25.u32);
	// lwzx r9,r24,r9
	ctx.r9.u64 = REX_LOAD_U32(r24.u32 + ctx.r9.u32);
	// lbzx r9,r9,r23
	ctx.r9.u64 = REX_LOAD_U8(ctx.r9.u32 + r23.u32);
	// rotlwi r9,r9,8
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 8);
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// std r9,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// stfs f0,60(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 60, temp.u32);
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r8,12(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// lwzx r4,r21,r8
	ctx.r4.u64 = REX_LOAD_U32(r21.u32 + ctx.r8.u32);
	// addi r10,r11,2
	ctx.r10.s64 = r11.s64 + 2;
	// lwzx r3,r22,r8
	ctx.r3.u64 = REX_LOAD_U32(r22.u32 + ctx.r8.u32);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// rlwinm r28,r10,22,10,29
	r28.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 22) & 0x3FFFFC;
	// rlwinm r27,r9,22,10,29
	r27.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 22) & 0x3FFFFC;
	// clrlwi r25,r9,20
	r25.u64 = ctx.r9.u32 & 0xFFF;
	// lbzx r7,r4,r7
	ctx.r7.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r7.u32);
	// clrlwi r4,r10,20
	ctx.r4.u64 = ctx.r10.u32 & 0xFFF;
	// lbzx r10,r3,r6
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r6.u32);
	// addi r8,r11,3
	ctx.r8.s64 = r11.s64 + 3;
	// rotlwi r7,r7,8
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 8);
	// rlwinm r26,r11,22,10,29
	r26.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 22) & 0x3FFFFC;
	// or r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 | ctx.r10.u64;
	// clrlwi r7,r11,20
	ctx.r7.u64 = r11.u32 & 0xFFF;
	// extsh r9,r10
	ctx.r9.s64 = ctx.r10.s16;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// std r9,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// addi r10,r11,2
	ctx.r10.s64 = r11.s64 + 2;
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// stfs f0,64(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 64, temp.u32);
	// lwz r22,0(r30)
	r22.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm r23,r10,22,10,29
	r23.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 22) & 0x3FFFFC;
	// clrlwi r21,r10,20
	r21.u64 = ctx.r10.u32 & 0xFFF;
	// addi r9,r11,3
	ctx.r9.s64 = r11.s64 + 3;
	// rlwinm r6,r8,22,10,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 22) & 0x3FFFFC;
	// rlwinm r18,r9,22,10,29
	r18.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 22) & 0x3FFFFC;
	// clrlwi r16,r9,20
	r16.u64 = ctx.r9.u32 & 0xFFF;
	// clrlwi r24,r8,20
	r24.u64 = ctx.r8.u32 & 0xFFF;
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// rlwinm r20,r11,22,10,29
	r20.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 22) & 0x3FFFFC;
	// rlwinm r19,r8,22,10,29
	r19.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 22) & 0x3FFFFC;
	// clrlwi r17,r11,20
	r17.u64 = r11.u32 & 0xFFF;
	// clrlwi r8,r8,20
	ctx.r8.u64 = ctx.r8.u32 & 0xFFF;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r10,12(r22)
	ctx.r10.u64 = REX_LOAD_U32(r22.u32 + 12);
	// lwzx r9,r28,r10
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + ctx.r10.u32);
	// lbzx r9,r9,r4
	ctx.r9.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r4.u32);
	// lwzx r28,r27,r10
	r28.u64 = REX_LOAD_U32(r27.u32 + ctx.r10.u32);
	// lwzx r27,r26,r10
	r27.u64 = REX_LOAD_U32(r26.u32 + ctx.r10.u32);
	// lwzx r10,r6,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r10.u32);
	// lbzx r6,r28,r25
	ctx.r6.u64 = REX_LOAD_U8(r28.u32 + r25.u32);
	// lbzx r7,r27,r7
	ctx.r7.u64 = REX_LOAD_U8(r27.u32 + ctx.r7.u32);
	// lbzx r10,r10,r24
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + r24.u32);
	// rotlwi r10,r10,8
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 8);
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// rlwinm r10,r10,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 | ctx.r6.u64;
	// rlwinm r10,r10,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 | ctx.r7.u64;
	// stw r10,20(r31)
	REX_STORE_U32(r31.u32 + 20, ctx.r10.u32);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r7,12(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// lwzx r6,r19,r7
	ctx.r6.u64 = REX_LOAD_U32(r19.u32 + ctx.r7.u32);
	// lwzx r7,r20,r7
	ctx.r7.u64 = REX_LOAD_U32(r20.u32 + ctx.r7.u32);
	// lwzx r4,r23,r10
	ctx.r4.u64 = REX_LOAD_U32(r23.u32 + ctx.r10.u32);
	// lbzx r4,r4,r21
	ctx.r4.u64 = REX_LOAD_U8(ctx.r4.u32 + r21.u32);
	// lwzx r10,r18,r10
	ctx.r10.u64 = REX_LOAD_U32(r18.u32 + ctx.r10.u32);
	// lwz r9,20(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lbzx r10,r10,r16
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + r16.u32);
	// rotlwi r10,r10,8
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 8);
	// lbzx r7,r7,r17
	ctx.r7.u64 = REX_LOAD_U8(ctx.r7.u32 + r17.u32);
	// or r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 | ctx.r4.u64;
	// lbzx r8,r6,r8
	ctx.r8.u64 = REX_LOAD_U8(ctx.r6.u32 + ctx.r8.u32);
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r10,r10,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 | ctx.r8.u64;
	// rlwinm r10,r10,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 | ctx.r7.u64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,24(r31)
	REX_STORE_U32(r31.u32 + 24, r11.u32);
	// add r30,r9,r11
	r30.u64 = ctx.r9.u64 + r11.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x831313f8
	sub_831313F8(ctx, base);
	// lwz r10,28(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 28);
	// add r11,r3,r30
	r11.u64 = ctx.r3.u64 + r30.u64;
	// mulli r10,r10,6
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(6));
	// subf r10,r29,r10
	ctx.r10.u64 = ctx.r10.u64 - r29.u64;
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
loc_83134944:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f38
	return;
}

DEFINE_REX_FUNC(sub_83169D58) {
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
	// stw r5,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r5.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r3,8
	r11.s64 = ctx.r3.s64 + 8;
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// addi r4,r4,8
	ctx.r4.s64 = ctx.r4.s64 + 8;
	// addi r3,r11,8
	ctx.r3.s64 = r11.s64 + 8;
	// lwz r11,12(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// bl 0x83169458
	sub_83169458(ctx, base);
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

DEFINE_REX_FUNC(sub_8316D338) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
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
	// mr r23,r9
	r23.u64 = ctx.r9.u64;
	// bl 0x8316d168
	sub_8316D168(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,2808
	r11.s64 = r11.s64 + 2808;
	// addi r10,r10,2720
	ctx.r10.s64 = ctx.r10.s64 + 2720;
	// li r30,0
	r30.s64 = 0;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r10,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// stw r30,48(r31)
	REX_STORE_U32(r31.u32 + 48, r30.u32);
	// stw r30,52(r31)
	REX_STORE_U32(r31.u32 + 52, r30.u32);
	// stw r30,56(r31)
	REX_STORE_U32(r31.u32 + 56, r30.u32);
	// beq cr6,0x8316d3a8
	if (cr6.eq) goto loc_8316D3A8;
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
loc_8316D3A8:
	// stw r28,60(r31)
	REX_STORE_U32(r31.u32 + 60, r28.u32);
	// addi r11,r31,84
	r11.s64 = r31.s64 + 84;
	// stw r30,64(r31)
	REX_STORE_U32(r31.u32 + 64, r30.u32);
	// addi r29,r31,64
	r29.s64 = r31.s64 + 64;
	// stw r30,68(r31)
	REX_STORE_U32(r31.u32 + 68, r30.u32);
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// stw r30,72(r31)
	REX_STORE_U32(r31.u32 + 72, r30.u32);
	// stw r26,76(r31)
	REX_STORE_U32(r31.u32 + 76, r26.u32);
	// stw r25,80(r31)
	REX_STORE_U32(r31.u32 + 80, r25.u32);
	// lwz r11,120(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 120);
	// lwz r3,16(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 16);
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r11.u32);
	// stw r30,84(r31)
	REX_STORE_U32(r31.u32 + 84, r30.u32);
	// stw r30,88(r31)
	REX_STORE_U32(r31.u32 + 88, r30.u32);
	// stw r30,92(r31)
	REX_STORE_U32(r31.u32 + 92, r30.u32);
	// stw r30,96(r31)
	REX_STORE_U32(r31.u32 + 96, r30.u32);
	// stw r3,100(r31)
	REX_STORE_U32(r31.u32 + 100, ctx.r3.u32);
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r11.u32);
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r11.u32);
	// bne 0x8316d414
	if (!cr0.eq) goto loc_8316D414;
	// bl 0x83162508
	sub_83162508(ctx, base);
loc_8316D414:
	// sth r30,104(r31)
	REX_STORE_U16(r31.u32 + 104, r30.u16);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// stb r30,107(r31)
	REX_STORE_U8(r31.u32 + 107, r30.u8);
	// stb r23,106(r31)
	REX_STORE_U8(r31.u32 + 106, r23.u8);
	// beq cr6,0x8316d434
	if (cr6.eq) goto loc_8316D434;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8316cd38
	sub_8316CD38(ctx, base);
loc_8316D434:
	// cmpwi cr6,r23,3
	cr6.compare<int32_t>(r23.s32, 3, xer);
	// beq cr6,0x8316d514
	if (cr6.eq) goto loc_8316D514;
	// cmpwi cr6,r23,4
	cr6.compare<int32_t>(r23.s32, 4, xer);
	// beq cr6,0x8316d514
	if (cr6.eq) goto loc_8316D514;
	// lwz r27,116(r27)
	r27.u64 = REX_LOAD_U32(r27.u32 + 116);
	// lwz r28,132(r27)
	r28.u64 = REX_LOAD_U32(r27.u32 + 132);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x8316d460
	if (!cr6.eq) goto loc_8316D460;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8315e428
	sub_8315E428(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
loc_8316D460:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x8316d474
	if (cr6.eq) goto loc_8316D474;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,0(r28)
	REX_STORE_U32(r28.u32 + 0, r11.u32);
loc_8316D474:
	// lwz r29,56(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 56);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x8316d4a0
	if (cr6.eq) goto loc_8316D4A0;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
	// bgt 0x8316d4a0
	if (cr0.gt) goto loc_8316D4A0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8315b138
	sub_8315B138(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_8316D4A0:
	// stw r28,56(r31)
	REX_STORE_U32(r31.u32 + 56, r28.u32);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// lwz r11,64(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 64);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,52(r31)
	REX_STORE_U32(r31.u32 + 52, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8316d4f0
	if (cr0.eq) goto loc_8316D4F0;
	// bl 0x826d04b0
	sub_826D04B0(ctx, base);
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8316d510
	if (cr6.eq) goto loc_8316D510;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// bne 0x8316d510
	if (!cr0.eq) goto loc_8316D510;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// b 0x8316d50c
	goto loc_8316D50C;
loc_8316D4F0:
	// lwz r3,48(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 48);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8316d510
	if (cr6.eq) goto loc_8316D510;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// bne 0x8316d510
	if (!cr0.eq) goto loc_8316D510;
loc_8316D50C:
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_8316D510:
	// stw r30,48(r31)
	REX_STORE_U32(r31.u32 + 48, r30.u32);
loc_8316D514:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_831882C4) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83188F28) {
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
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// bl 0x83163620
	sub_83163620(ctx, base);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lbz r10,24(r29)
	ctx.r10.u64 = REX_LOAD_U8(r29.u32 + 24);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r9,20(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 20);
	// lwz r8,16(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 16);
	// lwz r7,12(r29)
	ctx.r7.u64 = REX_LOAD_U32(r29.u32 + 12);
	// lwz r5,8(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r4,4(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 4);
	// bl 0x83188990
	sub_83188990(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x83164208
	sub_83164208(ctx, base);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// blt cr6,0x83189020
	if (cr6.lt) goto loc_83189020;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r8,12(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 12);
	// li r11,0
	r11.s64 = 0;
	// addi r6,r9,-12072
	ctx.r6.s64 = ctx.r9.s64 + -12072;
	// lwz r7,28(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 28);
	// subf r9,r8,r10
	ctx.r9.u64 = ctx.r10.u64 - ctx.r8.u64;
	// stw r31,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r31.u32);
	// rlwinm r10,r7,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 5) & 0xFFFFFFE0;
	// stb r11,96(r1)
	REX_STORE_U8(ctx.r1.u32 + 96, r11.u8);
	// srawi r9,r9,4
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 4;
	// stw r6,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r6.u32);
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// stb r11,132(r1)
	REX_STORE_U8(ctx.r1.u32 + 132, r11.u8);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r11,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r11.u32);
	// stw r11,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// stw r28,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r28.u32);
	// stw r29,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, r29.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r8,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r8.u32);
	// addi r31,r31,8
	r31.s64 = r31.s64 + 8;
	// stw r10,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, ctx.r10.u32);
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r5,4(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x830f4ee8
	sub_830F4EE8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830f6748
	sub_830F6748(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83164208
	sub_83164208(ctx, base);
loc_83189020:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_83194550) {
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
	// bl 0x83167838
	sub_83167838(ctx, base);
	// addi r3,r30,64
	ctx.r3.s64 = r30.s64 + 64;
	// bl 0x8316c460
	sub_8316C460(ctx, base);
	// addi r3,r30,76
	ctx.r3.s64 = r30.s64 + 76;
	// bl 0x8316c460
	sub_8316C460(ctx, base);
	// lwz r11,88(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x831945e8
	if (cr6.eq) goto loc_831945E8;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x831945e8
	if (cr6.eq) goto loc_831945E8;
	// li r31,0
	r31.s64 = 0;
	// mr r29,r11
	r29.u64 = r11.u64;
loc_83194594:
	// lwz r11,88(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 88);
	// lis r10,4096
	ctx.r10.s64 = 268435456;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwzx r3,r11,r31
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + r31.u32);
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
	// beq cr6,0x831945dc
	if (cr6.eq) goto loc_831945DC;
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
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_831945DC:
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bne 0x83194594
	if (!cr0.eq) goto loc_83194594;
loc_831945E8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8319EB98) {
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
	// lwz r11,52(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 52);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, xer);
	// bge cr6,0x8319ed44
	if (!cr6.lt) goto loc_8319ED44;
	// lwz r9,48(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// rlwinm r11,r4,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r10,36(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// li r29,0
	r29.s64 = 0;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r31,4(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// add r27,r10,r11
	r27.u64 = ctx.r10.u64 + r11.u64;
	// beq cr6,0x8319ed44
	if (cr6.eq) goto loc_8319ED44;
loc_8319EBE8:
	// lwz r10,0(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 0);
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r11,12(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// b 0x8319ec10
	goto loc_8319EC10;
loc_8319EBF8:
	// lwzu r10,4(r27)
	ea = 4 + r27.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	r27.u32 = ea;
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, xer);
	// bne cr6,0x8319ec20
	if (!cr6.eq) goto loc_8319EC20;
	// lwz r8,12(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// add r11,r8,r11
	r11.u64 = ctx.r8.u64 + r11.u64;
loc_8319EC10:
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// add r29,r9,r29
	r29.u64 = ctx.r9.u64 + r29.u64;
	// bne 0x8319ebf8
	if (!cr0.eq) goto loc_8319EBF8;
loc_8319EC20:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x8319ecb4
	if (cr6.eq) goto loc_8319ECB4;
	// rlwinm r9,r29,9,0,22
	ctx.r9.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 9) & 0xFFFFFE00;
	// subf r11,r11,r9
	r11.u64 = ctx.r9.u64 - r11.u64;
	// srawi. r11,r11,9
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1FF) != 0);
	r11.s64 = r11.s32 >> 9;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bge 0x8319ec3c
	if (!cr0.lt) goto loc_8319EC3C;
	// neg r11,r11
	r11.s64 = static_cast<int64_t>(-r11.u64);
loc_8319EC3C:
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// bne cr6,0x8319ec58
	if (!cr6.eq) goto loc_8319EC58;
	// clrlwi r11,r11,23
	r11.u64 = r11.u32 & 0x1FF;
	// cmpwi cr6,r11,256
	cr6.compare<int32_t>(r11.s32, 256, xer);
	// ble cr6,0x8319ec58
	if (!cr6.gt) goto loc_8319EC58;
	// subfic r11,r11,512
	xer.ca = r11.u32 <= 512;
	r11.u64 = static_cast<uint64_t>(512) - r11.u64;
loc_8319EC58:
	// cmpwi cr6,r11,255
	cr6.compare<int32_t>(r11.s32, 255, xer);
	// ble cr6,0x8319ec64
	if (!cr6.gt) goto loc_8319EC64;
	// li r11,255
	r11.s64 = 255;
loc_8319EC64:
	// lwz r9,12(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 12);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8319ec7c
	if (cr6.eq) goto loc_8319EC7C;
	// lwz r9,8(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
loc_8319EC7C:
	// lwz r9,76(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 76);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// subf r9,r9,r7
	ctx.r9.u64 = ctx.r7.u64 - ctx.r9.u64;
	// mullw r9,r9,r28
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(r28.s32);
	// add r9,r9,r26
	ctx.r9.u64 = ctx.r9.u64 + r26.u64;
	// beq cr6,0x8319ecb0
	if (cr6.eq) goto loc_8319ECB0;
	// clrlwi r8,r11,24
	ctx.r8.u64 = r11.u32 & 0xFF;
	// addi r11,r9,-1
	r11.s64 = ctx.r9.s64 + -1;
	// cmplwi r28,0
	cr0.compare<uint32_t>(r28.u32, 0, xer);
	// beq 0x8319ecb0
	if (cr0.eq) goto loc_8319ECB0;
	// mtctr r28
	ctr.u64 = r28.u64;
loc_8319ECA8:
	// stbu r8,1(r11)
	ea = 1 + r11.u32;
	REX_STORE_U8(ea, ctx.r8.u8);
	r11.u32 = ea;
	// bdnz 0x8319eca8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8319ECA8;
loc_8319ECB0:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
loc_8319ECB4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8319ed44
	if (cr6.eq) goto loc_8319ED44;
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r10,r7
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r7.s32, xer);
	// ble cr6,0x8319ebe8
	if (!cr6.gt) goto loc_8319EBE8;
	// rlwinm r11,r29,9,0,22
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 9) & 0xFFFFFE00;
	// srawi. r11,r11,9
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1FF) != 0);
	r11.s64 = r11.s32 >> 9;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bge 0x8319ecd8
	if (!cr0.lt) goto loc_8319ECD8;
	// neg r11,r11
	r11.s64 = static_cast<int64_t>(-r11.u64);
loc_8319ECD8:
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// bne cr6,0x8319ecf4
	if (!cr6.eq) goto loc_8319ECF4;
	// clrlwi r11,r11,23
	r11.u64 = r11.u32 & 0x1FF;
	// cmpwi cr6,r11,256
	cr6.compare<int32_t>(r11.s32, 256, xer);
	// ble cr6,0x8319ecf4
	if (!cr6.gt) goto loc_8319ECF4;
	// subfic r11,r11,512
	xer.ca = r11.u32 <= 512;
	r11.u64 = static_cast<uint64_t>(512) - r11.u64;
loc_8319ECF4:
	// cmpwi cr6,r11,255
	cr6.compare<int32_t>(r11.s32, 255, xer);
	// ble cr6,0x8319ed00
	if (!cr6.gt) goto loc_8319ED00;
	// li r11,255
	r11.s64 = 255;
loc_8319ED00:
	// lwz r9,12(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 12);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8319ed18
	if (cr6.eq) goto loc_8319ED18;
	// lwz r9,8(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
loc_8319ED18:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8319ebe8
	if (cr6.eq) goto loc_8319EBE8;
	// lwz r9,76(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 76);
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// subf r11,r7,r10
	r11.u64 = ctx.r10.u64 - ctx.r7.u64;
	// subf r10,r9,r7
	ctx.r10.u64 = ctx.r7.u64 - ctx.r9.u64;
	// mullw r5,r11,r28
	ctx.r5.s64 = int64_t(r11.s32) * int64_t(r28.s32);
	// mullw r11,r10,r28
	r11.s64 = int64_t(ctx.r10.s32) * int64_t(r28.s32);
	// add r3,r11,r26
	ctx.r3.u64 = r11.u64 + r26.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// b 0x8319ebe8
	goto loc_8319EBE8;
loc_8319ED44:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_831B3328) {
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
	// beq 0x831b338c
	if (cr0.eq) goto loc_831B338C;
	// lis r31,-31959
	r31.s64 = -2094465024;
	// lwz r6,17188(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 17188);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x831b3368
	if (!cr6.eq) goto loc_831B3368;
	// bl 0x831a7988
	sub_831A7988(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// stw r6,17188(r31)
	REX_STORE_U32(r31.u32 + 17188, ctx.r6.u32);
loc_831B3368:
	// lis r11,-31986
	r11.s64 = -2096234496;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r8,r11,30728
	ctx.r8.s64 = r11.s64 + 30728;
	// addi r4,r10,19584
	ctx.r4.s64 = ctx.r10.s64 + 19584;
	// li r7,68
	ctx.r7.s64 = 68;
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831adec0
	sub_831ADEC0(ctx, base);
	// b 0x831b3390
	goto loc_831B3390;
loc_831B338C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_831B3390:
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

DEFINE_REX_FUNC(sub_831B8ED0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// li r9,7
	ctx.r9.s64 = 7;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_831B8EE0:
	// lwzu r9,4(r11)
	ea = 4 + r11.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x831b8ee0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831B8EE0;
	// lwz r8,32(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 32);
	// li r9,7
	ctx.r9.s64 = 7;
	// addi r7,r4,32
	ctx.r7.s64 = ctx.r4.s64 + 32;
	// addi r6,r3,32
	ctx.r6.s64 = ctx.r3.s64 + 32;
	// addi r11,r4,52
	r11.s64 = ctx.r4.s64 + 52;
	// addi r10,r3,52
	ctx.r10.s64 = ctx.r3.s64 + 52;
	// stw r8,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, ctx.r8.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// lwz r5,36(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 36);
	// stw r5,36(r3)
	REX_STORE_U32(ctx.r3.u32 + 36, ctx.r5.u32);
	// lwz r9,40(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 40);
	// stw r9,40(r3)
	REX_STORE_U32(ctx.r3.u32 + 40, ctx.r9.u32);
	// lwz r8,44(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 44);
	// stw r8,44(r3)
	REX_STORE_U32(ctx.r3.u32 + 44, ctx.r8.u32);
loc_831B8F24:
	// lwzu r9,4(r11)
	ea = 4 + r11.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x831b8f24
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831B8F24;
	// lwz r8,84(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 84);
	// li r10,12
	ctx.r10.s64 = 12;
	// addi r9,r4,368
	ctx.r9.s64 = ctx.r4.s64 + 368;
	// addi r11,r3,368
	r11.s64 = ctx.r3.s64 + 368;
	// addi r7,r4,84
	ctx.r7.s64 = ctx.r4.s64 + 84;
	// addi r6,r3,84
	ctx.r6.s64 = ctx.r3.s64 + 84;
	// stw r8,84(r3)
	REX_STORE_U32(ctx.r3.u32 + 84, ctx.r8.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r5,88(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 88);
	// subf r10,r11,r9
	ctx.r10.u64 = ctx.r9.u64 - r11.u64;
	// stw r5,88(r3)
	REX_STORE_U32(ctx.r3.u32 + 88, ctx.r5.u32);
	// lwz r9,92(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 92);
	// stw r9,92(r3)
	REX_STORE_U32(ctx.r3.u32 + 92, ctx.r9.u32);
	// lwz r8,96(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 96);
	// stw r8,96(r3)
	REX_STORE_U32(ctx.r3.u32 + 96, ctx.r8.u32);
	// lwz r7,356(r4)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r4.u32 + 356);
	// stw r7,356(r3)
	REX_STORE_U32(ctx.r3.u32 + 356, ctx.r7.u32);
	// lwz r6,360(r4)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + 360);
	// stw r6,360(r3)
	REX_STORE_U32(ctx.r3.u32 + 360, ctx.r6.u32);
	// lwz r5,364(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 364);
	// stw r5,364(r3)
	REX_STORE_U32(ctx.r3.u32 + 364, ctx.r5.u32);
loc_831B8F84:
	// lfsx f0,r10,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x831b8f84
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831B8F84;
	// li r10,12
	ctx.r10.s64 = 12;
	// addi r11,r3,416
	r11.s64 = ctx.r3.s64 + 416;
	// addi r9,r4,416
	ctx.r9.s64 = ctx.r4.s64 + 416;
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - r11.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_831B8FA8:
	// lfsx f0,r9,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x831b8fa8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831B8FA8;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r3,464
	r11.s64 = ctx.r3.s64 + 464;
	// addi r9,r4,464
	ctx.r9.s64 = ctx.r4.s64 + 464;
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - r11.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_831B8FCC:
	// lfsx f0,r9,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x831b8fcc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831B8FCC;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r3,528
	r11.s64 = ctx.r3.s64 + 528;
	// addi r9,r4,528
	ctx.r9.s64 = ctx.r4.s64 + 528;
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - r11.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_831B8FF0:
	// lfsx f0,r9,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x831b8ff0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831B8FF0;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r3,592
	r11.s64 = ctx.r3.s64 + 592;
	// addi r9,r4,592
	ctx.r9.s64 = ctx.r4.s64 + 592;
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - r11.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_831B9014:
	// lfsx f0,r9,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x831b9014
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831B9014;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r3,656
	r11.s64 = ctx.r3.s64 + 656;
	// addi r9,r4,656
	ctx.r9.s64 = ctx.r4.s64 + 656;
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - r11.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_831B9038:
	// lfsx f0,r9,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x831b9038
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831B9038;
	// lwz r8,720(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 720);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r11,r3,100
	r11.s64 = ctx.r3.s64 + 100;
	// subf r9,r3,r4
	ctx.r9.u64 = ctx.r4.u64 - ctx.r3.u64;
	// li r10,16
	ctx.r10.s64 = 16;
	// stw r8,720(r3)
	REX_STORE_U32(ctx.r3.u32 + 720, ctx.r8.u32);
	// lwz r6,728(r4)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + 728);
	// stw r6,728(r3)
	REX_STORE_U32(ctx.r3.u32 + 728, ctx.r6.u32);
	// stw r7,732(r3)
	REX_STORE_U32(ctx.r3.u32 + 732, ctx.r7.u32);
	// lwz r5,736(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 736);
	// stw r5,736(r3)
	REX_STORE_U32(ctx.r3.u32 + 736, ctx.r5.u32);
	// lwz r8,740(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 740);
	// stw r8,740(r3)
	REX_STORE_U32(ctx.r3.u32 + 740, ctx.r8.u32);
	// lbz r7,744(r3)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r3.u32 + 744);
	// lbz r6,744(r4)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r4.u32 + 744);
	// rlwimi r7,r6,0,24,24
	ctx.r7.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x80) | (ctx.r7.u64 & 0xFFFFFFFFFFFFFF7F);
	// clrlwi r5,r7,24
	ctx.r5.u64 = ctx.r7.u32 & 0xFF;
	// rlwinm r5,r5,0,26,24
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFFFFFFFFFFBF;
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
	// stb r5,744(r3)
	REX_STORE_U8(ctx.r3.u32 + 744, ctx.r5.u8);
	// lbz r7,744(r4)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r4.u32 + 744);
	// rlwimi r8,r7,0,26,26
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x20) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFFDF);
	// clrlwi r6,r8,24
	ctx.r6.u64 = ctx.r8.u32 & 0xFF;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// stb r6,744(r3)
	REX_STORE_U8(ctx.r3.u32 + 744, ctx.r6.u8);
	// lbz r8,744(r4)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r4.u32 + 744);
	// rlwimi r5,r8,0,27,27
	ctx.r5.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x10) | (ctx.r5.u64 & 0xFFFFFFFFFFFFFFEF);
	// clrlwi r7,r5,24
	ctx.r7.u64 = ctx.r5.u32 & 0xFF;
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// stb r7,744(r3)
	REX_STORE_U8(ctx.r3.u32 + 744, ctx.r7.u8);
	// lbz r5,744(r4)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r4.u32 + 744);
	// rlwimi r6,r5,0,28,28
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x8) | (ctx.r6.u64 & 0xFFFFFFFFFFFFFFF7);
	// stb r6,744(r3)
	REX_STORE_U8(ctx.r3.u32 + 744, ctx.r6.u8);
loc_831B90CC:
	// lwzx r8,r9,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	// add r7,r9,r11
	ctx.r7.u64 = ctx.r9.u64 + r11.u64;
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r8,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// stw r6,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r6.u32);
	// lwz r5,8(r7)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// stw r5,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r5.u32);
	// lwz r4,12(r7)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r7.u32 + 12);
	// stw r4,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r4.u32);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// bne 0x831b90cc
	if (!cr0.eq) goto loc_831B90CC;
	// stw r3,732(r3)
	REX_STORE_U32(ctx.r3.u32 + 732, ctx.r3.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(__restvmx_24) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// li r11,-128
	ctx.r11.s64 = -128;
	// lvx v24,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v24.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-112
	ctx.r11.s64 = -112;
	// lvx v25,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v25.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-96
	ctx.r11.s64 = -96;
	// lvx v26,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v26.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-80
	ctx.r11.s64 = -80;
	// lvx v27,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-64
	ctx.r11.s64 = -64;
	// lvx v28,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v28.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-48
	ctx.r11.s64 = -48;
	// lvx v29,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-32
	ctx.r11.s64 = -32;
	// lvx v30,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-16
	ctx.r11.s64 = -16;
	// lvx v31,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831DDA48) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x831dda8c
	if (!cr6.eq) goto loc_831DDA8C;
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
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x831ddb20
	goto loc_831DDB20;
loc_831DDA8C:
	// li r30,0
	r30.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r30,0(r31)
	REX_STORE_U8(r31.u32 + 0, r30.u8);
	// bl 0x82ab0920
	sub_82AB0920(ctx, base);
	// li r10,58
	ctx.r10.s64 = 58;
	// lhz r6,88(r1)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r1.u32 + 88);
	// li r11,10
	r11.s64 = 10;
	// lhz r5,90(r1)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r1.u32 + 90);
	// lhz r4,92(r1)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r1.u32 + 92);
	// stb r10,5(r31)
	REX_STORE_U8(r31.u32 + 5, ctx.r10.u8);
	// divw r9,r5,r11
	ctx.r9.u64 = uint32_t((r11.s32 && !(ctx.r5.s32 == INT32_MIN && r11.s32 == -1)) ? ctx.r5.s32 / r11.s32 : 0);
	// stb r10,2(r31)
	REX_STORE_U8(r31.u32 + 2, ctx.r10.u8);
	// divw r10,r6,r11
	ctx.r10.u64 = uint32_t((r11.s32 && !(ctx.r6.s32 == INT32_MIN && r11.s32 == -1)) ? ctx.r6.s32 / r11.s32 : 0);
	// divw r8,r4,r11
	ctx.r8.u64 = uint32_t((r11.s32 && !(ctx.r4.s32 == INT32_MIN && r11.s32 == -1)) ? ctx.r4.s32 / r11.s32 : 0);
	// stb r30,8(r31)
	REX_STORE_U8(r31.u32 + 8, r30.u8);
	// mulli r3,r10,10
	ctx.r3.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(10));
	// mulli r30,r9,10
	r30.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(10));
	// mulli r29,r8,10
	r29.s64 = static_cast<int64_t>(ctx.r8.u64 * static_cast<uint64_t>(10));
	// divw r9,r6,r11
	ctx.r9.u64 = uint32_t((r11.s32 && !(ctx.r6.s32 == INT32_MIN && r11.s32 == -1)) ? ctx.r6.s32 / r11.s32 : 0);
	// subf r8,r3,r6
	ctx.r8.u64 = ctx.r6.u64 - ctx.r3.u64;
	// divw r7,r5,r11
	ctx.r7.u64 = uint32_t((r11.s32 && !(ctx.r5.s32 == INT32_MIN && r11.s32 == -1)) ? ctx.r5.s32 / r11.s32 : 0);
	// divw r10,r4,r11
	ctx.r10.u64 = uint32_t((r11.s32 && !(ctx.r4.s32 == INT32_MIN && r11.s32 == -1)) ? ctx.r4.s32 / r11.s32 : 0);
	// subf r6,r30,r5
	ctx.r6.u64 = ctx.r5.u64 - r30.u64;
	// subf r11,r29,r4
	r11.u64 = ctx.r4.u64 - r29.u64;
	// addi r9,r9,48
	ctx.r9.s64 = ctx.r9.s64 + 48;
	// addi r8,r8,48
	ctx.r8.s64 = ctx.r8.s64 + 48;
	// addi r7,r7,48
	ctx.r7.s64 = ctx.r7.s64 + 48;
	// stb r9,0(r31)
	REX_STORE_U8(r31.u32 + 0, ctx.r9.u8);
	// addi r6,r6,48
	ctx.r6.s64 = ctx.r6.s64 + 48;
	// stb r8,1(r31)
	REX_STORE_U8(r31.u32 + 1, ctx.r8.u8);
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// stb r7,3(r31)
	REX_STORE_U8(r31.u32 + 3, ctx.r7.u8);
	// addi r11,r11,48
	r11.s64 = r11.s64 + 48;
	// stb r6,4(r31)
	REX_STORE_U8(r31.u32 + 4, ctx.r6.u8);
	// stb r10,6(r31)
	REX_STORE_U8(r31.u32 + 6, ctx.r10.u8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r11,7(r31)
	REX_STORE_U8(r31.u32 + 7, r11.u8);
loc_831DDB20:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_831E45F0) {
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
	// addi r4,r11,28212
	ctx.r4.s64 = r11.s64 + 28212;
	// addi r3,r10,12064
	ctx.r3.s64 = ctx.r10.s64 + 12064;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-15696
	ctx.r3.s64 = r11.s64 + -15696;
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

DEFINE_REX_FUNC(sub_831E5440) {
	REX_FUNC_PROLOGUE();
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
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r11.u32);
	// stw r11,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r11.u32);
	// stw r11,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r11.u32);
	// stw r11,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r11.u32);
	// stw r11,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r11.u32);
	// stw r11,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r11.u32);
	// bl 0x824ceae8
	sub_824CEAE8(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-9944
	ctx.r3.s64 = r11.s64 + -9944;
	// bl 0x82a91380
	sub_82A91380(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831E7A10) {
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
	// addi r4,r11,32364
	ctx.r4.s64 = r11.s64 + 32364;
	// addi r3,r10,18408
	ctx.r3.s64 = ctx.r10.s64 + 18408;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-3352
	ctx.r3.s64 = r11.s64 + -3352;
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

DEFINE_REX_FUNC(sub_831E90C0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,448
	ctx.r3.s64 = r11.s64 + 448;
	// b 0x82a91380
	sub_82A91380(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831E94D8) {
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
	// addi r3,r11,-32232
	ctx.r3.s64 = r11.s64 + -32232;
	// bl 0x831a3460
	sub_831A3460(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,1568
	ctx.r3.s64 = r11.s64 + 1568;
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

DEFINE_REX_FUNC(sub_831EAFE8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-7684
	ctx.r3.s64 = r11.s64 + -7684;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831EB7B0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-5484
	ctx.r3.s64 = r11.s64 + -5484;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831EC120) {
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
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,11800
	r11.s64 = r11.s64 + 11800;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r11,12
	ctx.r3.s64 = r11.s64 + 12;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// bl 0x8232f8a8
	sub_8232F8A8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831EE7D0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,16648
	ctx.r3.s64 = r11.s64 + 16648;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831EF390) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,18476
	ctx.r3.s64 = r11.s64 + 18476;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831F0158) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32232
	r11.s64 = -2112356352;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// addi r11,r11,27492
	r11.s64 = r11.s64 + 27492;
	// stw r11,-16352(r10)
	REX_STORE_U32(ctx.r10.u32 + -16352, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831F1FD8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplwi cr6,r3,32
	cr6.compare<uint32_t>(ctx.r3.u32, 32, xer);
	// ble cr6,0x831f1fe4
	if (!cr6.gt) goto loc_831F1FE4;
	// li r3,32
	ctx.r3.s64 = 32;
loc_831F1FE4:
	// lis r11,-31953
	r11.s64 = -2094071808;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r11,15912
	r11.s64 = r11.s64 + 15912;
	// stw r3,-8(r11)
	REX_STORE_U32(r11.u32 + -8, ctx.r3.u32);
	// beqlr cr6
	if (cr6.eq) return;
	// mtctr r3
	ctr.u64 = ctx.r3.u64;
	// subf r10,r11,r4
	ctx.r10.u64 = ctx.r4.u64 - r11.u64;
loc_831F2000:
	// lwzx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x831f2000
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831F2000;
	// blr 
	return;
}

